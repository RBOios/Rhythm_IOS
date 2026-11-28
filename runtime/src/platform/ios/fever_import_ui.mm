// SPDX-License-Identifier: GPL-3.0-only
#include "fever_import.h"
#include "runtime_config.h"
#include "fever_import_session.h"
#include "platform/host_platform.h"
#import <UIKit/UIKit.h>
#import <UniformTypeIdentifiers/UniformTypeIdentifiers.h>
#include <memory>
#include <cmath>
#include <cstdint>
#include <cstring>
#include <filesystem>
#include <string>
#include <system_error>


const char* FeverHdTextureDirectory() {
  static const std::string path = [] {
    NSURL* documents = [NSFileManager.defaultManager URLsForDirectory:NSDocumentDirectory inDomains:NSUserDomainMask].firstObject;
    return std::string([[documents URLByAppendingPathComponent:@"HDTextures" isDirectory:YES] fileSystemRepresentation]);
  }();
  return path.c_str();
}

// rhythmwii.pak (Korean SOMK01 disc contents in one file): a pak copied into this app's folder
// (Files > On My iPhone > Fever) is used as is, without the ROM import.
static std::filesystem::path FeverPakPath() {
  NSURL* documents = [NSFileManager.defaultManager URLsForDirectory:NSDocumentDirectory inDomains:NSUserDomainMask].firstObject;
  if (!documents)
    return {};
  const std::filesystem::path pak = std::filesystem::path(documents.fileSystemRepresentation) / "rhythmwii.pak";
  std::error_code ec;
  if (std::filesystem::is_regular_file(pak, ec) && !ec)
    return pak;
  return {};
}

@interface FeverBurstView : UIView
@end
@implementation FeverBurstView
- (void)drawRect:(CGRect)rect {
  CGContextRef c = UIGraphicsGetCurrentContext();
  [[UIColor colorWithRed:1 green:0.88 blue:0.04 alpha:1] setFill];
  CGContextFillRect(c, self.bounds);
  CGPoint center = CGPointMake(self.bounds.size.width * 0.2, self.bounds.size.height * 0.45);
  CGFloat radius = hypot(self.bounds.size.width, self.bounds.size.height) * 2;
  [[UIColor colorWithRed:0.22 green:0.68 blue:0.91 alpha:1] setFill];
  for (int i = 0; i < 16; ++i) {
    double a = i * M_PI / 8;
    CGContextMoveToPoint(c, center.x, center.y);
    CGContextAddLineToPoint(c, center.x + cos(a) * radius, center.y + sin(a) * radius);
    CGContextAddLineToPoint(c, center.x + cos(a + 0.17) * radius, center.y + sin(a + 0.17) * radius);
    CGContextClosePath(c); CGContextFillPath(c);
  }
}
@end

@interface FeverLaunchController : UIViewController <UIDocumentPickerDelegate> {
  std::unique_ptr<FeverImport::Store> _store;
  std::atomic_bool _cancel;
  bool _busy;
  bool _setupStarted;
}
@property(nonatomic, strong) UILabel *status;
@property(nonatomic, strong) UIProgressView *progress;
@property(nonatomic, strong) UIButton *playButton;
@property(nonatomic, strong) UIButton *importButton;
@property(nonatomic, strong) UIButton *removeButton;
@property(nonatomic, strong) UIButton *cancelButton;
@property(nonatomic, strong) NSFileCoordinator *coordinator;
@property(nonatomic) BOOL ready;
@end
@implementation FeverLaunchController
- (UIButton *)button:(NSString *)title action:(SEL)action {
  UIButton *button = [UIButton buttonWithType:UIButtonTypeSystem];
  [button setTitle:title forState:UIControlStateNormal];
  button.titleLabel.font =
      [UIFont preferredFontForTextStyle:UIFontTextStyleHeadline];
  [button addTarget:self
                action:action
      forControlEvents:UIControlEventTouchUpInside];
  [button.heightAnchor constraintGreaterThanOrEqualToConstant:44].active = YES;
  [button setTitleColor:UIColor.blackColor forState:UIControlStateNormal];
  [button setTitleColor:[UIColor colorWithWhite:0 alpha:0.35] forState:UIControlStateDisabled];
  button.backgroundColor = [UIColor colorWithRed:0.2 green:0.82 blue:0.98 alpha:1];
  button.layer.cornerRadius = 14;
  button.layer.borderWidth = 2.5;
  button.layer.borderColor = UIColor.blackColor.CGColor;
  return button;
}
- (void)viewDidLoad {
  [super viewDidLoad];
  self.view = [[FeverBurstView alloc] initWithFrame:self.view.bounds];
  self.overrideUserInterfaceStyle = UIUserInterfaceStyleLight;
  _cancel = false;
  _busy = false;
  UIScrollView *scroll = [UIScrollView new];
  scroll.translatesAutoresizingMaskIntoConstraints = NO;
  [self.view addSubview:scroll];
  UILayoutGuide *safe = self.view.safeAreaLayoutGuide;
  [NSLayoutConstraint activateConstraints:@[
    [scroll.leadingAnchor constraintEqualToAnchor:safe.leadingAnchor
                                         constant:24],
    [scroll.trailingAnchor constraintEqualToAnchor:safe.trailingAnchor
                                          constant:-24],
    [scroll.topAnchor constraintEqualToAnchor:safe.topAnchor],
    [scroll.bottomAnchor constraintEqualToAnchor:safe.bottomAnchor]
  ]];
  UIImageView *title = [[UIImageView alloc] initWithImage:[UIImage imageNamed:@"FeverTitle"]];
  title.contentMode = UIViewContentModeScaleAspectFit;
  title.isAccessibilityElement = YES;
  title.accessibilityLabel = @"Fever";
  [title.heightAnchor constraintEqualToConstant:112].active = YES;
  UILabel *description = [UILabel new];
  description.numberOfLines = 0;
  description.font = [UIFont preferredFontForTextStyle:UIFontTextStyleBody];
  description.text = @"Your ROM. Your rhythm.\nChoose Rhythm Heaven Fever (USA) from Files to get started.";
  description.textAlignment = NSTextAlignmentCenter;
  self.status = [UILabel new];
  self.status.numberOfLines = 0;
  self.status.textAlignment = NSTextAlignmentCenter;
  self.status.font = [UIFont preferredFontForTextStyle:UIFontTextStyleBody];
  self.progress = [UIProgressView new];
  self.progress.accessibilityLabel = @"Game import progress";
  self.playButton = [self button:@"Play" action:@selector(play)];
  self.importButton = [self button:@"Choose ROM…"
                            action:@selector(pick)];
  self.removeButton = [self button:@"Remove Game Data…"
                            action:@selector(removeGame)];
  self.cancelButton = [self button:@"Cancel Import"
                            action:@selector(cancelImport)];
  UIButton *credits = [self button:@"Credits & Licenses"
                            action:@selector(credits)];
  UIButton *graphics = [self button:@"Graphics" action:@selector(graphics)];
  for (UIButton *secondary in @[self.removeButton, credits, graphics]) {
    secondary.backgroundColor = UIColor.clearColor;
    secondary.layer.borderWidth = 0;
    secondary.titleLabel.font = [UIFont preferredFontForTextStyle:UIFontTextStyleFootnote];
  }
  UIStackView *primary = [[UIStackView alloc]
      initWithArrangedSubviews:@[ self.playButton, self.importButton ]];
  primary.axis = UILayoutConstraintAxisHorizontal;
  primary.spacing = 16;
  primary.distribution = UIStackViewDistributionFillEqually;
  UIStackView *management = [[UIStackView alloc]
      initWithArrangedSubviews:@[ self.removeButton, graphics, credits ]];
  management.axis = UILayoutConstraintAxisHorizontal;
  management.spacing = 16;
  management.distribution = UIStackViewDistributionFillEqually;
  UIStackView *stack = [[UIStackView alloc] initWithArrangedSubviews:@[
    title, description, self.status, self.progress, primary, management,
    self.cancelButton
  ]];
  stack.axis = UILayoutConstraintAxisVertical;
  stack.spacing = 10;
  stack.backgroundColor = [UIColor colorWithRed:1 green:0.98 blue:0.86 alpha:0.96];
  stack.layer.cornerRadius = 24;
  stack.layer.borderWidth = 3;
  stack.layer.borderColor = UIColor.blackColor.CGColor;
  stack.layoutMarginsRelativeArrangement = YES;
  stack.directionalLayoutMargins = NSDirectionalEdgeInsetsMake(16, 20, 16, 20);
  stack.translatesAutoresizingMaskIntoConstraints = NO;
  [scroll addSubview:stack];
  [NSLayoutConstraint activateConstraints:@[
    [stack.leadingAnchor
        constraintEqualToAnchor:scroll.contentLayoutGuide.leadingAnchor],
    [stack.trailingAnchor
        constraintEqualToAnchor:scroll.contentLayoutGuide.trailingAnchor],
    [stack.topAnchor constraintEqualToAnchor:scroll.contentLayoutGuide.topAnchor
                                    constant:8],
    [stack.bottomAnchor
        constraintEqualToAnchor:scroll.contentLayoutGuide.bottomAnchor
                       constant:-16],
    [stack.widthAnchor
        constraintEqualToAnchor:scroll.frameLayoutGuide.widthAnchor]
  ]];
  std::error_code hdError;
  std::filesystem::create_directories(FeverHdTextureDirectory(), hdError);
  if (RuntimeConfigFile::ResolutionMultiplier(1.0f) == 1.0f)
    RuntimeConfigFile::SetResolutionMultiplier(2.0f);
  [self initializeStore];
  self.cancelButton.hidden = YES;
  self.progress.hidden = YES;
}
- (BOOL)initializeStore {
  try {
    const auto root =
        RuntimePlatform::ApplicationDataDirectory("RhythmHeavenFever") /
        "GameImports";
    _store = std::make_unique<FeverImport::Store>(root);
    _store->Recover();
    NSURL *url = [NSURL fileURLWithFileSystemRepresentation:root.c_str()
                                                isDirectory:YES
                                              relativeToURL:nil];
    [url setResourceValue:@YES forKey:NSURLIsExcludedFromBackupKey error:nil];
    [self.importButton setTitle:@"Choose ROM…" forState:UIControlStateNormal];
    [self refresh];
    return YES;
  } catch (const std::exception &e) {
    _store.reset();
    self.status.text = [NSString stringWithFormat:
        @"Fever couldn’t open its storage. Check available space and try again.\n\n%@",
        [NSString stringWithUTF8String:e.what()]];
    [self.importButton setTitle:@"Retry storage" forState:UIControlStateNormal];
    self.importButton.enabled = YES;
    self.playButton.enabled = NO;
    self.removeButton.enabled = NO;
    return NO;
  }
}
- (void)viewDidAppear:(BOOL)animated {
  [super viewDidAppear:animated];
  if (!_setupStarted && _store &&
      [NSProcessInfo.processInfo.arguments
          containsObject:@"--fever-setup-import"]) {
    _setupStarted = true;
    [self performSelector:@selector(importSetupData)
               withObject:nil
               afterDelay:0.1];
  }
}
- (void)importSetupData {
  NSURL *documents = [[[NSFileManager defaultManager]
      URLsForDirectory:NSDocumentDirectory
             inDomains:NSUserDomainMask] firstObject];
  NSURL *source = [documents URLByAppendingPathComponent:@"FeverSetupGame"
                                             isDirectory:YES];
  [self importURL:source];
}
- (void)refresh {
  self.importButton.enabled = bool(_store);
  self.removeButton.enabled = bool(_store);
  self.playButton.enabled = NO;
  if (!_store)
    return;
  try {
    auto current = _store->Current();
    const bool havePak = !FeverPakPath().empty();
    self.playButton.enabled = havePak || !current.empty();
    self.playButton.hidden = !havePak && current.empty();
    self.removeButton.hidden = current.empty();
    [self.importButton setTitle:(current.empty() ? @"Choose ROM…" : @"Replace ROM…") forState:UIControlStateNormal];
    if (havePak)
      self.status.text = @"rhythmwii.pak found. Tap Play.";
    else
      self.status.text = current.empty() ? @"Copy rhythmwii.pak to Files → On My iPhone → Fever, then reopen the app."
                                         : @"Game ready. Quit and reopen Fever "
                                           @"to manage game data after playing.";
  } catch (const std::exception &e) {
    self.status.text = [NSString stringWithUTF8String:e.what()];
  }
}
- (void)setBusy:(BOOL)busy {
  _busy = busy;
  self.playButton.enabled = !busy && self.playButton.enabled;
  self.importButton.enabled = !busy;
  self.removeButton.enabled = !busy;
  self.cancelButton.hidden = !busy;
  self.cancelButton.enabled = busy;
  self.progress.hidden = !busy;
}
- (void)graphics {
  if (_busy) return;
  const float scale = RuntimeConfigFile::ResolutionMultiplier(2.0f);
  const bool hd = RuntimeConfigFile::TextureReplacements(false);
  UIAlertController* menu = [UIAlertController alertControllerWithTitle:@"Graphics"
      message:@"2× is recommended. 3× is sharper; 4× is the most demanding. Changes apply when you tap Play.\n\nFor HD artwork, unzip the optional pack in Files and put its SOM folder in On My iPhone → Fever → HDTextures."
      preferredStyle:UIAlertControllerStyleActionSheet];
  for (NSNumber* value in @[@2, @3, @4]) {
    NSString* label = [NSString stringWithFormat:@"%@×%@",value,scale == value.floatValue ? @" ✓" : @""];
    [menu addAction:[UIAlertAction actionWithTitle:label style:UIAlertActionStyleDefault handler:^(UIAlertAction* action) {
      RuntimeConfigFile::SetResolutionMultiplier(value.floatValue);
    }]];
  }
  [menu addAction:[UIAlertAction actionWithTitle:hd ? @"HD textures: On — turn off" : @"HD textures: Off — turn on" style:UIAlertActionStyleDefault handler:^(UIAlertAction* action) {
    RuntimeConfigFile::Mutable().textureReplacements = !hd;
    RuntimeConfigFile::WriteSetting("video", "texture_replacements", !hd ? "true" : "false");
  }]];
  [menu addAction:[UIAlertAction actionWithTitle:@"Get the HD pack" style:UIAlertActionStyleDefault handler:^(UIAlertAction* action) {
    [UIApplication.sharedApplication openURL:[NSURL URLWithString:@"https://github.com/Borists1/RhythmHeavenFeverHD/archive/81b140c9da49cccdf45c203ba1a3100da088bdba.zip"] options:@{} completionHandler:nil];
  }]];
  [menu addAction:[UIAlertAction actionWithTitle:@"Cancel" style:UIAlertActionStyleCancel handler:nil]];
  menu.popoverPresentationController.sourceView = self.view;
  menu.popoverPresentationController.sourceRect = CGRectMake(self.view.bounds.size.width/2,self.view.bounds.size.height/2,1,1);
  [self presentViewController:menu animated:YES completion:nil];
}

- (void)pick {
  if (_busy)
    return;
  if (!_store) {
    if ([self initializeStore] &&
        [NSProcessInfo.processInfo.arguments containsObject:@"--fever-setup-import"])
      [self importSetupData];
    return;
  }
  UIDocumentPickerViewController *picker =
      [[UIDocumentPickerViewController alloc]
          initForOpeningContentTypes:@[ UTTypeData ]
                              asCopy:NO];
  picker.delegate = self;
  picker.allowsMultipleSelection = NO;
  [self presentViewController:picker animated:YES completion:nil];
}
- (void)documentPicker:(UIDocumentPickerViewController *)controller
    didPickDocumentsAtURLs:(NSArray<NSURL *> *)urls {
  if (urls.count != 1 || _busy)
    return;
  [self importURL:urls.firstObject];
}
- (void)importURL:(NSURL *)source {
  if (_busy || !_store)
    return;
  _cancel = false;
  [self setBusy:YES];
  self.progress.progress = 0;
  self.status.text = @"Opening your ROM…";
  self.coordinator = [[NSFileCoordinator alloc] initWithFilePresenter:nil];
  NSFileCoordinator *coordinator = self.coordinator;
  dispatch_async(dispatch_get_global_queue(QOS_CLASS_USER_INITIATED, 0), ^{
    BOOL scoped = [source startAccessingSecurityScopedResource];
    __block NSString *failure = nil;
    __block BOOL imported = NO;
    NSError *coordinationError = nil;
    [coordinator
        coordinateReadingItemAtURL:source
                           options:NSFileCoordinatorReadingWithoutChanges
                             error:&coordinationError
                        byAccessor:^(NSURL *available) {
                          try {
                            auto progress = [self](uint64_t copied, uint64_t total) {
                                  float fraction = total
                                                       ? float(double(copied) /
                                                               double(total))
                                                       : 0;
                                  dispatch_async(dispatch_get_main_queue(), ^{
                                    self.progress.progress = fraction;
                                    self.status.text =
                                        @"Copying and validating game data…";
                                  });
                                };
                            const std::filesystem::path path(available.fileSystemRepresentation);
                            NSNumber *directory = nil;
                            [available getResourceValue:&directory forKey:NSURLIsDirectoryKey error:nil];
                            if (directory.boolValue)
                              self->_store->ImportFolder(path, self->_cancel, progress);
                            else
                              self->_store->ImportDisc(path, self->_cancel, progress);
                            imported = YES;
                          } catch (const std::exception &e) {
                            failure = [NSString stringWithUTF8String:e.what()];
                          }
                        }];
    if (scoped)
      [source stopAccessingSecurityScopedResource];
    if (!imported && !failure)
      failure = coordinationError.localizedDescription
                    ?: @"Import cancelled. Your previous game is unchanged.";
    dispatch_async(dispatch_get_main_queue(), ^{
      self.coordinator = nil;
      [self setBusy:NO];
      [self refresh];
      if (failure)
        self.status.text = failure;
      else
        UIAccessibilityPostNotification(UIAccessibilityAnnouncementNotification,
                                        @"Game imported. Ready to play.");
    });
  });
}
- (void)cancelImport {
  _cancel = true;
  [self.coordinator cancel];
  self.status.text = @"Cancelling import…";
  self.cancelButton.enabled = NO;
}
- (void)play {
  if (_busy || !_store)
    return;
  try {
    auto path = FeverPakPath();
    if (path.empty())
      path = _store->Current();
    if (path.empty())
      return;
    FeverImport::SessionRoot() = path;
    self.ready = YES;
  } catch (const std::exception &e) {
    self.status.text = [NSString stringWithUTF8String:e.what()];
  }
}
- (void)removeGame {
  if (_busy || !_store)
    return;
  UIAlertController *alert = [UIAlertController
      alertControllerWithTitle:@"Remove game data?"
                       message:@"Your saves and settings will be kept. You can "
                               @"import the game again later."
                preferredStyle:UIAlertControllerStyleAlert];
  [alert addAction:[UIAlertAction actionWithTitle:@"Cancel"
                                            style:UIAlertActionStyleCancel
                                          handler:nil]];
  [alert addAction:[UIAlertAction
                       actionWithTitle:@"Remove Game Data"
                                 style:UIAlertActionStyleDestructive
                               handler:^(UIAlertAction *action) {
                                 try {
                                   self->_store->Remove();
                                   [self refresh];
                                 } catch (const std::exception &e) {
                                   self.status.text =
                                       [NSString stringWithUTF8String:e.what()];
                                 }
                               }]];
  [self presentViewController:alert animated:YES completion:nil];
}
- (void)credits {
  UIViewController *page = [UIViewController new];
  page.title = @"Credits & Licenses";
  page.view.backgroundColor = [UIColor systemBackgroundColor];
  UITextView *text = [UITextView new];
  text.editable = NO;
  text.font = [UIFont preferredFontForTextStyle:UIFontTextStyleBody];
  text.translatesAutoresizingMaskIntoConstraints = NO;
  [page.view addSubview:text];
  NSString *path = [[NSBundle mainBundle] pathForResource:@"Fever-Licenses"
                                                   ofType:@"txt"];
  text.text =
      path ? [NSString stringWithContentsOfFile:path
                                       encoding:NSUTF8StringEncoding
                                          error:nil]
           : @"Fever is an unofficial compatibility project. WiiCompiled: "
             @"GPLv3. RHF contributors: CC0 research reference. KartPad: "
             @"importer architecture and Apple build reference. Aurora, "
             @"Dolphin, SDL and Dawn retain their licenses. Nintendo retains "
             @"its game and character rights.";
  [NSLayoutConstraint activateConstraints:@[
    [text.leadingAnchor
        constraintEqualToAnchor:page.view.safeAreaLayoutGuide.leadingAnchor
                       constant:16],
    [text.trailingAnchor
        constraintEqualToAnchor:page.view.safeAreaLayoutGuide.trailingAnchor
                       constant:-16],
    [text.topAnchor
        constraintEqualToAnchor:page.view.safeAreaLayoutGuide.topAnchor],
    [text.bottomAnchor
        constraintEqualToAnchor:page.view.safeAreaLayoutGuide.bottomAnchor]
  ]];
  UINavigationController *navigation =
      [[UINavigationController alloc] initWithRootViewController:page];
  page.navigationItem.rightBarButtonItem = [[UIBarButtonItem alloc]
      initWithBarButtonSystemItem:UIBarButtonSystemItemDone
                           target:self
                           action:@selector(closeCredits)];
  [self presentViewController:navigation animated:YES completion:nil];
}
- (void)closeCredits {
  [self dismissViewControllerAnimated:YES completion:nil];
}
@end

bool FeverImportGate() {
  @autoreleasepool {
    if (![NSThread isMainThread])
      return false;
    UIWindowScene *scene = nil;
    for (UIScene *candidate in UIApplication.sharedApplication.connectedScenes)
      if ([candidate isKindOfClass:UIWindowScene.class]) {
        scene = (UIWindowScene *)candidate;
        break;
      }
    UIWindow *window =
        scene ? [[UIWindow alloc] initWithWindowScene:scene]
              : [[UIWindow alloc] initWithFrame:UIScreen.mainScreen.bounds];
    FeverLaunchController *controller = [FeverLaunchController new];
    window.rootViewController = controller;
    window.windowLevel = UIWindowLevelNormal + 1;
    [window makeKeyAndVisible];
    while (!controller.ready) {
      @autoreleasepool {
        [[NSRunLoop mainRunLoop]
            runUntilDate:[NSDate dateWithTimeIntervalSinceNow:0.02]];
      }
    }
    window.hidden = YES;
    window.rootViewController = nil;
    return true;
  }
}

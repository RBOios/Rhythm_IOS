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

// 리듬 세상 Wii 스타일 배경 (무지개 + 로고 + 캐릭터). 화면을 꽉 채운다(aspect fill).
@interface FeverBackgroundView : UIView
@end
@implementation FeverBackgroundView {
  UIImageView *_image;
}
- (instancetype)initWithFrame:(CGRect)frame {
  if ((self = [super initWithFrame:frame])) {
    self.backgroundColor = [UIColor colorWithRed:0.0 green:0.76 blue:0.2 alpha:1];
    _image = [[UIImageView alloc] initWithImage:[UIImage imageNamed:@"FeverLaunchBackground"]];
    _image.contentMode = UIViewContentModeScaleAspectFill;
    _image.clipsToBounds = YES;
    _image.autoresizingMask = UIViewAutoresizingFlexibleWidth | UIViewAutoresizingFlexibleHeight;
    _image.frame = self.bounds;
    [self addSubview:_image];
  }
  return self;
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
  button.titleLabel.font = [UIFont systemFontOfSize:20 weight:UIFontWeightBold];
  button.titleLabel.adjustsFontSizeToFitWidth = YES;
  button.titleLabel.minimumScaleFactor = 0.7;
  button.contentHorizontalAlignment = UIControlContentHorizontalAlignmentLeading;
  [button addTarget:self
                action:action
      forControlEvents:UIControlEventTouchUpInside];
  [button.heightAnchor constraintGreaterThanOrEqualToConstant:44].active = YES;
  [button setTitleColor:UIColor.whiteColor forState:UIControlStateNormal];
  [button setTitleColor:[UIColor colorWithWhite:1 alpha:0.4] forState:UIControlStateDisabled];
  button.backgroundColor = UIColor.clearColor;
  return button;
}
- (void)viewDidLoad {
  [super viewDidLoad];
  self.view = [[FeverBackgroundView alloc] initWithFrame:self.view.bounds];
  self.overrideUserInterfaceStyle = UIUserInterfaceStyleLight;
  _cancel = false;
  _busy = false;
  UIScrollView *scroll = [UIScrollView new];
  scroll.translatesAutoresizingMaskIntoConstraints = NO;
  scroll.showsVerticalScrollIndicator = NO;
  scroll.layer.cornerRadius = 28;
  scroll.clipsToBounds = YES;
  scroll.backgroundColor = [UIColor colorWithWhite:0 alpha:0.55];
  [self.view addSubview:scroll];
  UILayoutGuide *safe = self.view.safeAreaLayoutGuide;

  self.status = [UILabel new];
  self.status.numberOfLines = 0;
  self.status.textAlignment = NSTextAlignmentNatural;
  self.status.textColor = [UIColor colorWithWhite:1 alpha:0.85];
  self.status.font = [UIFont systemFontOfSize:13];
  self.progress = [UIProgressView new];
  self.progress.accessibilityLabel = @"게임 가져오기 진행률";
  self.progress.tintColor = UIColor.whiteColor;
  self.playButton = [self button:@"리듬 세상 WII 시작하기 ▶" action:@selector(play)];
  self.importButton = [self button:@"게임 파일 선택…" action:@selector(pick)];
  self.removeButton = [self button:@"게임 데이터 삭제…" action:@selector(removeGame)];
  self.cancelButton = [self button:@"가져오기 취소" action:@selector(cancelImport)];
  UIButton *credits = [self button:@"크레딧 및 라이선스" action:@selector(credits)];
  UIButton *graphics = [self button:@"그래픽 설정" action:@selector(graphics)];
  for (UIButton *secondary in @[self.removeButton, credits]) {
    secondary.titleLabel.font = [UIFont systemFontOfSize:13];
    [secondary setTitleColor:[UIColor colorWithWhite:1 alpha:0.7] forState:UIControlStateNormal];
  }
  UIStackView *stack = [[UIStackView alloc] initWithArrangedSubviews:@[
    self.playButton, self.importButton, graphics, self.status, self.progress,
    self.removeButton, credits, self.cancelButton
  ]];
  stack.axis = UILayoutConstraintAxisVertical;
  stack.spacing = 6;
  stack.layoutMarginsRelativeArrangement = YES;
  stack.directionalLayoutMargins = NSDirectionalEdgeInsetsMake(14, 20, 14, 20);
  stack.translatesAutoresizingMaskIntoConstraints = NO;
  [scroll addSubview:stack];

  // 메뉴 패널: 화면 하단 중앙, 폭은 화면의 약 28% (300~420pt)
  NSLayoutConstraint *panelWidth = [scroll.widthAnchor constraintEqualToAnchor:self.view.widthAnchor multiplier:0.28];
  panelWidth.priority = UILayoutPriorityDefaultHigh;
  NSLayoutConstraint *contentHeight = [scroll.heightAnchor constraintEqualToAnchor:scroll.contentLayoutGuide.heightAnchor];
  contentHeight.priority = UILayoutPriorityDefaultHigh;
  [NSLayoutConstraint activateConstraints:@[
    [scroll.centerXAnchor constraintEqualToAnchor:self.view.centerXAnchor],
    [scroll.bottomAnchor constraintEqualToAnchor:safe.bottomAnchor constant:-40],
    [scroll.widthAnchor constraintGreaterThanOrEqualToConstant:300],
    [scroll.widthAnchor constraintLessThanOrEqualToConstant:420],
    panelWidth,
    [scroll.heightAnchor constraintLessThanOrEqualToAnchor:safe.heightAnchor multiplier:0.7],
    contentHeight,
    [stack.leadingAnchor constraintEqualToAnchor:scroll.contentLayoutGuide.leadingAnchor],
    [stack.trailingAnchor constraintEqualToAnchor:scroll.contentLayoutGuide.trailingAnchor],
    [stack.topAnchor constraintEqualToAnchor:scroll.contentLayoutGuide.topAnchor],
    [stack.bottomAnchor constraintEqualToAnchor:scroll.contentLayoutGuide.bottomAnchor],
    [stack.widthAnchor constraintEqualToAnchor:scroll.frameLayoutGuide.widthAnchor]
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
    [self.importButton setTitle:@"게임 파일 선택…" forState:UIControlStateNormal];
    [self refresh];
    return YES;
  } catch (const std::exception &e) {
    _store.reset();
    self.status.text = [NSString stringWithFormat:
        @"저장소를 열 수 없습니다. 저장 공간을 확인한 뒤 다시 시도하세요.\n\n%@",
        [NSString stringWithUTF8String:e.what()]];
    [self.importButton setTitle:@"저장소 다시 시도" forState:UIControlStateNormal];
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
    [self.importButton setTitle:(current.empty() ? @"게임 파일 선택…" : @"게임 파일 변경…") forState:UIControlStateNormal];
    if (havePak)
      self.status.text = @"rhythmwii.pak 확인됨. 시작하기를 누르세요.";
    else
      self.status.text = current.empty() ? @"파일 앱 → 이 iPhone/iPad → Fever 폴더에 rhythmwii.pak을 넣고 앱을 다시 실행하세요."
                                         : @"게임 준비 완료.";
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
  UIAlertController* menu = [UIAlertController alertControllerWithTitle:@"그래픽 설정"
      message:@"2배를 권장합니다. 3배는 더 선명하고, 4배는 가장 높은 성능이 필요합니다. 변경 사항은 시작하기를 누를 때 적용됩니다.\n\nHD 텍스처를 사용하려면 선택 팩을 파일 앱에서 압축 해제한 뒤, SOM 폴더를 이 기기 → Fever → HDTextures 안에 넣으세요."
      preferredStyle:UIAlertControllerStyleActionSheet];
  for (NSNumber* value in @[@2, @3, @4]) {
    NSString* label = [NSString stringWithFormat:@"%@×%@",value,scale == value.floatValue ? @" ✓" : @""];
    [menu addAction:[UIAlertAction actionWithTitle:label style:UIAlertActionStyleDefault handler:^(UIAlertAction* action) {
      RuntimeConfigFile::SetResolutionMultiplier(value.floatValue);
    }]];
  }
  [menu addAction:[UIAlertAction actionWithTitle:hd ? @"HD 텍스처: 켜짐 — 끄기" : @"HD 텍스처: 꺼짐 — 켜기" style:UIAlertActionStyleDefault handler:^(UIAlertAction* action) {
    RuntimeConfigFile::Mutable().textureReplacements = !hd;
    RuntimeConfigFile::WriteSetting("video", "texture_replacements", !hd ? "true" : "false");
  }]];
  [menu addAction:[UIAlertAction actionWithTitle:@"HD 팩 받기" style:UIAlertActionStyleDefault handler:^(UIAlertAction* action) {
    [UIApplication.sharedApplication openURL:[NSURL URLWithString:@"https://github.com/Borists1/RhythmHeavenFeverHD/archive/81b140c9da49cccdf45c203ba1a3100da088bdba.zip"] options:@{} completionHandler:nil];
  }]];
  [menu addAction:[UIAlertAction actionWithTitle:@"취소" style:UIAlertActionStyleCancel handler:nil]];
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
  self.status.text = @"게임 파일을 여는 중…";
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
                                        @"게임 데이터 복사 및 확인 중…";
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
                    ?: @"가져오기가 취소되었습니다. 기존 게임은 그대로입니다.";
    dispatch_async(dispatch_get_main_queue(), ^{
      self.coordinator = nil;
      [self setBusy:NO];
      [self refresh];
      if (failure)
        self.status.text = failure;
      else
        UIAccessibilityPostNotification(UIAccessibilityAnnouncementNotification,
                                        @"게임을 가져왔습니다. 시작할 수 있습니다.");
    });
  });
}
- (void)cancelImport {
  _cancel = true;
  [self.coordinator cancel];
  self.status.text = @"가져오기 취소 중…";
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
      alertControllerWithTitle:@"게임 데이터를 삭제할까요?"
                       message:@"저장 데이터와 설정은 유지됩니다. 나중에 게임을 다시 가져올 수 있습니다."
                preferredStyle:UIAlertControllerStyleAlert];
  [alert addAction:[UIAlertAction actionWithTitle:@"취소"
                                            style:UIAlertActionStyleCancel
                                          handler:nil]];
  [alert addAction:[UIAlertAction
                       actionWithTitle:@"게임 데이터 삭제"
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
  page.title = @"크레딧 및 라이선스";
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

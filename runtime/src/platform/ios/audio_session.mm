#include "platform/ios/audio_session.h"

#include "runtime_log.h"

#import <AVFAudio/AVAudioSession.h>
#import <Foundation/Foundation.h>

#include <algorithm>
#include <atomic>
#include <string>
#include <cmath>
#include <mutex>
#include <SDL3/SDL_timer.h>

namespace IosAudioSession {
namespace {

constexpr uint32_t kSpeakerQueueMs = 32;
constexpr uint32_t kWirelessQueueMs = 48;
std::atomic<uint32_t> g_recommendedQueueMs{kSpeakerQueueMs};
id g_routeObserver = nil;
std::atomic<float> g_timingOffsetMs{0.0f};
std::atomic<float> g_reportedLatencyMs{0.0f};
std::mutex g_routeMutex;
std::string g_routeKey;

std::string RouteKey(AVAudioSession* session) {
    NSMutableArray<NSString*>* ports = [NSMutableArray array];
    for (AVAudioSessionPortDescription* output in session.currentRoute.outputs) {
        [ports addObject:[NSString stringWithFormat:@"%@:%@", output.portType, output.UID]];
    }
    [ports sortUsingSelector:@selector(compare:)];
    NSString* key = [@"RHF.InputOffsetMs.v4." stringByAppendingString:[ports componentsJoinedByString:@"|"]];
    return ports.count ? std::string(key.UTF8String) : std::string();
}

float BoundedOffset(float value) {
    return std::isfinite(value) ? std::clamp(value, -100.0f, 200.0f) : 0.0f;  // negative = judge earlier
}

void SaveOffsetLocked(float value) {
    if (g_routeKey.empty()) return;
    value = BoundedOffset(value);
    [[NSUserDefaults standardUserDefaults] setFloat:value
        forKey:[NSString stringWithUTF8String:g_routeKey.c_str()]];
    g_timingOffsetMs.store(value, std::memory_order_release);
    RT_LOG(RT_TAG_AUDIO) << "iOS input calibration: input_offset=" << value
                         << " ms (saved for active output route)" << std::endl;
}

bool IsWirelessPort(NSString* type) {
    return [type isEqualToString:AVAudioSessionPortBluetoothA2DP] ||
           [type isEqualToString:AVAudioSessionPortBluetoothLE] ||
           [type isEqualToString:AVAudioSessionPortBluetoothHFP] ||
           [type isEqualToString:AVAudioSessionPortAirPlay];
}

void UpdateRouteState(AVAudioSession* session) {
    bool wireless = false;
    for (AVAudioSessionPortDescription* output in session.currentRoute.outputs)
        wireless = wireless || IsWirelessPort(output.portType);
    std::lock_guard<std::mutex> lock(g_routeMutex);
    const std::string key = RouteKey(session);
    if (key != g_routeKey) {
        g_routeKey = key;
        NSUserDefaults* defaults = [NSUserDefaults standardUserDefaults];
        NSString* syncKey = [NSString stringWithUTF8String:key.c_str()];
        NSString* oldKey = [syncKey stringByReplacingOccurrencesOfString:@"RHF.InputOffsetMs.v4."
                                                            withString:@"RHF.TimingOffsetMs.v2."];
        if (!key.empty() && [defaults objectForKey:syncKey] == nil) {
            // Recover the user's successful input calibration, not the failed BGM
            // experiment. +20 is a provisional speaker queue-delta seed, adjustable
            // in the panel; it is not AVAudioSession.outputLatency or a measurement.
            const float prior = [defaults floatForKey:oldKey];
            [defaults setFloat:BoundedOffset(prior + (wireless ? 0.0f : 20.0f)) forKey:syncKey];
        }
        const float saved = key.empty() ? 0.0f : [defaults floatForKey:syncKey];
        g_timingOffsetMs.store(BoundedOffset(saved), std::memory_order_release);
    }
    g_reportedLatencyMs.store(static_cast<float>(session.outputLatency * 1000.0), std::memory_order_release);
    g_recommendedQueueMs.store(wireless ? kWirelessQueueMs : kSpeakerQueueMs,
                               std::memory_order_release);
}

} // namespace

void ConfigureForRhythmGame(uint32_t sampleRate, uint32_t sampleFrames) noexcept {
    @autoreleasepool {
        AVAudioSession* session = [AVAudioSession sharedInstance];
        NSError* error = nil;
        if (![session setCategory:AVAudioSessionCategoryPlayback
                          mode:AVAudioSessionModeDefault
                       options:0
                         error:&error]) {
            RT_LOG(RT_TAG_AUDIO) << "iOS audio category setup failed: "
                                 << error.localizedDescription.UTF8String << std::endl;
        }

        error = nil;
        if (![session setPreferredSampleRate:static_cast<double>(sampleRate) error:&error]) {
            RT_LOG(RT_TAG_AUDIO) << "iOS preferred sample rate failed: "
                                 << error.localizedDescription.UTF8String << std::endl;
        }

        const double preferredDuration = static_cast<double>(sampleFrames) /
                                         static_cast<double>(std::max(sampleRate, 1u));
        error = nil;
        if (![session setPreferredIOBufferDuration:preferredDuration error:&error]) {
            RT_LOG(RT_TAG_AUDIO) << "iOS preferred I/O period failed: "
                                 << error.localizedDescription.UTF8String << std::endl;
        }

        UpdateRouteState(session);
        if (g_routeObserver == nil) {
            g_routeObserver = [[NSNotificationCenter defaultCenter]
                addObserverForName:AVAudioSessionRouteChangeNotification
                            object:session
                             queue:nil
                        usingBlock:^(NSNotification*) {
                            AVAudioSession* activeSession = [AVAudioSession sharedInstance];
                            UpdateRouteState(activeSession);
                            LogActiveRoute();
                        }];
        }
    }
}

void LogActiveRoute() noexcept {
    @autoreleasepool {
        AVAudioSession* session = [AVAudioSession sharedInstance];
        std::string outputs;
        for (AVAudioSessionPortDescription* output in session.currentRoute.outputs) {
            if (!outputs.empty()) outputs += ", ";
            outputs += output.portType.UTF8String ? output.portType.UTF8String : "unknown";
            outputs += " (";
            outputs += output.portName.UTF8String ? output.portName.UTF8String : "unnamed";
            outputs += ")";
        }
        if (outputs.empty()) outputs = "none";
        UpdateRouteState(session);
        RT_LOG(RT_TAG_AUDIO) << "iOS route: " << outputs
                             << ", sample_rate=" << session.sampleRate
                             << " Hz, io_buffer=" << session.IOBufferDuration * 1000.0
                             << " ms, reported_output_latency=" << session.outputLatency * 1000.0
                             << " ms, app_queue=" << RecommendedQueueMs() << " ms"
                             << ", input_offset=" << SyncOffsetMs() << " ms" << std::endl;
    }
}

uint32_t RecommendedQueueMs() noexcept {
    return g_recommendedQueueMs.load(std::memory_order_acquire);
}

// v4 calibrates checker targets for the new queue policy; v2/v3 stay untouched.
// Reported transport latency remains informational, never applied automatically.
float SyncOffsetMs() noexcept { return g_timingOffsetMs.load(std::memory_order_acquire); }
float ReportedLatencyMs() noexcept { return g_reportedLatencyMs.load(std::memory_order_acquire); }

void AdjustSyncOffset(float deltaMs) noexcept {
    @autoreleasepool {
        std::lock_guard<std::mutex> lock(g_routeMutex);
        // round to 0.1 ms so repeated 0.1 steps do not accumulate float error
        SaveOffsetLocked(std::round((SyncOffsetMs() + deltaMs) * 10.0f) / 10.0f);
    }
}

void ResetSyncOffset() noexcept {
    @autoreleasepool {
        std::lock_guard<std::mutex> lock(g_routeMutex);
        SaveOffsetLocked(0.0f);
    }
}

void TraceJudgement(uint32_t checker, float residualMs) noexcept {
    // The guest evaluates several candidate notes for a tap. Keep all nearby
    // candidates (up to 20/s) and label them as candidates, never hit results.
    static uint64_t intervalStart=0;
    static unsigned count=0;
    const uint64_t now=SDL_GetTicksNS();
    if (now-intervalStart >= 1000000000ull) { intervalStart=now; count=0; }
    if (!std::isfinite(residualMs) || std::abs(residualMs)>500.0f || count>=20) return;
    ++count;
    RT_LOG(RT_TAG_AUDIO) << "judgement candidate: host_ms=" << now/1000000
        << ", checker=" << checker << ", residual_ms=" << residualMs
        << ", offset_ms=" << SyncOffsetMs() << std::endl;
}

} // namespace IosAudioSession

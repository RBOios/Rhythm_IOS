#pragma once

#include <cstdint>

namespace IosAudioSession {

// Ask iOS for the smallest practical hardware period before SDL activates its
// CoreAudio stream. The route is still free to grant a larger period.
void ConfigureForRhythmGame(uint32_t sampleRate, uint32_t sampleFrames) noexcept;

// Records the actual route and its latency after SDL has opened the device.
// This makes AirPods transport latency visible instead of confusing it with
// the runtime's own queue.
void LogActiveRoute() noexcept;

// Bluetooth playback arrives in larger bursts than the built-in speaker. Keep
// the speaker queue tight, but give wireless routes enough jitter cushion to
// avoid audible gaps during CoreAudio/A2DP handoff and steady playback.
uint32_t RecommendedQueueMs() noexcept;

// User-selected extra judgement delay; saved privately for each output UID.
// Uncalibrated routes, including speaker/wired, default to zero.
float SyncOffsetMs() noexcept;
float ReportedLatencyMs() noexcept;
void AdjustSyncOffset(float deltaMs) noexcept;
void ResetSyncOffset() noexcept;
void TraceJudgement(uint32_t checker, float residualMs) noexcept;


} // namespace IosAudioSession

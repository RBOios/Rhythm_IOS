#pragma once

// Android output path (RP6 lessons from the 3DS port): the game's AI DMA blocks go into a ring that
// an AAudio data callback drains at 48 kHz, and the guest produces AX frames only as fast as the
// output consumes them (BlocksWanted), so the audio clock is the device's own clock: no queue that
// fills (drops) or runs dry because the device runs a little faster or slower than the system clock.

#include <cstddef>
#include <cstdint>

namespace AndroidAudioOut {

// AAudio at 48 kHz (low latency, exclusive if allowed) fed from the game's rate. False when AAudio
// is unavailable; the caller then keeps the SDL path.
bool Open(uint32_t gameRate);
void Close();
bool IsOpen();

// AI DMA block: big-endian frames, right then left, at the game rate.
void PushWiiBE16(const uint8_t* data, size_t bytes);
// Interleaved left/right at the game rate.
void PushLE16(const int16_t* samples, size_t count);

// Game blocks of `blockFrames` (game rate) to produce now so the ring holds the lead (fixed for the
// run, [android] audio_lead_ms). Called once per audio tick on the game thread; logs tick gaps.
uint32_t BlocksWanted(uint32_t blockFrames);

void SetGain(float gain);

// A rhythm-game song is playing (the tempo manager follows a BGM): logged with the audio stats.
void NoteSongState(bool inSong);

// "Scene Change [ A ] -> [ B ]" (OSReport): B is a rhythm game or a menu scene; picks the lead
// (game / menu value). Only here does the lead change - never inside a scene.
void NoteScene(const char* scene);

// ms from now until the newest sample in the ring is heard (ring + device + output), -1 when unknown.
double HeardDelayMs();
// The heard delay (running average) - used by judging centre 2 only.
double JudgeAudioDelayMs();

} // namespace AndroidAudioOut

namespace AndroidCpu {
// Calling thread = the game (guest) thread: cores 3-7; every other thread of the process 3-6
// (cores 0-2 stay with the system's real-time threads). Re-applied every second.
void RegisterGameThread();
void RepinAll();
} // namespace AndroidCpu

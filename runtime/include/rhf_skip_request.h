#pragma once
#include <cstdint>
// Bounded, one-shot request. Never changes the game's skip-ready flag or clocks.
struct RhfSkipRequest {
    int scene = -1;
    bool wasDown = false, pending = false;
    uint64_t deadline = 0, pulseUntil = 0;
    static bool IsGame(int id) { return id >= 1 && id <= 48; }
    bool Update(uint64_t now, int id, bool down, bool ready, bool paused = false) {
        const bool eligible = IsGame(id) || id == 55; // Prologue
        if (id != scene) {
            if (!(scene == 55 && IsGame(id))) { pending = false; pulseUntil = 0; }
            scene = id;
        }
        // Pause-menu minus belongs to the game's quit handler, never practice.
        // Discard queued/pulsed skips so they cannot fire after resuming.
        if (paused) {
            wasDown = down;
            pending = false;
            pulseUntil = 0;
            return down;
        }
        const bool pressed = down && !wasDown;
        wasDown = down;
        if (!eligible) { pending = false; pulseUntil = 0; return down; }
        if (pending && now >= deadline) pending = false;
        if (pressed && (id == 55 || !ready)) { pending = true; deadline = now + 12000; }
        if (pending && ready && IsGame(id)) {
            pending = false;
            pulseUntil = now + 80;
        }
        if (now < pulseUntil) return true;
        if (pending) return false; // establish a release before the replayed edge
        return down;
    }
};

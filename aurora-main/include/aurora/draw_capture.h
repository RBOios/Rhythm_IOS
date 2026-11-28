#pragma once

// Draw capture: record a GX draw once the long way, then record it again with only its position matrix
// and vertices new, skipping the GX state decode and the per-draw pipeline, texture, bind group and
// uniform resolution. For callers that know the rest of the draw's state is what it was at capture
// (a layout pane whose material did not change): the replay checks only what the caller cannot see,
// the GX state outside the material (depth, culling, pixel format, colour/alpha updates, fog) and
// whether the captured textures' guest bytes have been written since.

#include <stdbool.h>
#include <stddef.h>
#include <stdint.h>

#ifdef __cplusplus
extern "C" {
#endif

typedef struct AuroraDrawCapture AuroraDrawCapture;

AuroraDrawCapture* aurora_draw_capture_create(void);
void aurora_draw_capture_destroy(AuroraDrawCapture* capture);

// Arms `capture` (emptying it) to take the next draw recorded the long way; one-shot. A draw that cannot
// be replayed (merged into the previous one, lines/points, EFB copy or palette textures, indexed
// attributes, frame interpolation) leaves it empty. Disarm drops a pending arm.
void aurora_draw_capture_arm(AuroraDrawCapture* capture);
void aurora_draw_capture_disarm(void);
bool aurora_draw_capture_ready(const AuroraDrawCapture* capture);

// Records the captured draw again with `posMtx` (3x4, row-major, as GXLoadPosMtxImm takes it) as the
// position matrix and `vertices` (in the captured vertex format) as its geometry. False, with nothing
// recorded, when the capture is empty or no longer valid.
bool aurora_draw_capture_replay(AuroraDrawCapture* capture, const float posMtx[12], const uint8_t* vertices,
                                uint32_t vertexBytes, uint16_t vtxCount);

// Validation: whether replaying `capture` with `posMtx` now would record exactly what `real` (a capture of
// the same draw made the long way) recorded: pipeline, textures, uniforms and vertex bytes. `why` gets the
// first difference.
bool aurora_draw_capture_equivalent(AuroraDrawCapture* capture, const AuroraDrawCapture* real,
                                    const float posMtx[12], const uint8_t* vertices, uint32_t vertexBytes,
                                    char* why, size_t whyLength);

// Sequences: every draw recorded between arm and disarm (draws merged into them included), for callers
// whose whole output is fixed by inputs they can see (a text box: its string, font, colours, size), replayed
// together with a new position matrix. Not ready when one of the draws cannot be replayed (see arm above)
// or the first draw merged into one made before the sequence began.
typedef struct AuroraDrawSequence AuroraDrawSequence;

AuroraDrawSequence* aurora_draw_sequence_create(void);
void aurora_draw_sequence_destroy(AuroraDrawSequence* sequence);
void aurora_draw_sequence_arm(AuroraDrawSequence* sequence);
void aurora_draw_sequence_disarm(void);
bool aurora_draw_sequence_ready(const AuroraDrawSequence* sequence);
bool aurora_draw_sequence_replay(AuroraDrawSequence* sequence, const float posMtx[12]);
bool aurora_draw_sequence_equivalent(AuroraDrawSequence* sequence, const AuroraDrawSequence* real,
                                     const float posMtx[12], char* why, size_t whyLength);

#ifdef __cplusplus
}
#endif

// The native GX state setters of gx_native.cpp for other native ports: each does exactly what the
// SOMK01 GX function of the same name does (shadow and FIFO), its FIFO bytes as one burst.
#pragma once
#include <cstdint>

namespace RhfGx {

// While non-zero, the wrapped GX calls run their translations (a higher-level port's reference run).
extern uint32_t g_forceTranslated;

void SetNumChans(uint32_t n);
void SetNumTexGens(uint32_t n);
void SetNumTevStages(uint32_t n);
void SetNumIndStages(uint32_t n);
void SetChanCtrl(uint32_t chan, uint32_t enable, uint32_t ambSrc, uint32_t matSrc, uint32_t lightMask, uint32_t diffFn,
                 uint32_t attnFn);
void SetChanMatColor(uint32_t chan, uint32_t colorAddr);
void SetTexCoordGen2(uint32_t dst, uint32_t func, uint32_t src, uint32_t mtx, uint32_t normalize, uint32_t ptTexMtx);
void LoadTexMtxImm(uint32_t mtxAddr, uint32_t id, uint32_t type);
void LoadPosMtxImm(uint32_t mtxAddr, uint32_t id);
void SetCurrentMtx(uint32_t id);
void SetTevColorIn(uint32_t stage, uint32_t a, uint32_t b, uint32_t c, uint32_t d);
void SetTevAlphaIn(uint32_t stage, uint32_t a, uint32_t b, uint32_t c, uint32_t d);
void SetTevColorOp(uint32_t stage, uint32_t op, uint32_t bias, uint32_t scale, uint32_t clamp, uint32_t out);
void SetTevAlphaOp(uint32_t stage, uint32_t op, uint32_t bias, uint32_t scale, uint32_t clamp, uint32_t out);
void SetTevColorS10(uint32_t id, uint32_t colorAddr);
void SetTevKColor(uint32_t id, uint32_t colorAddr);
void SetTevColor(uint32_t id, uint32_t colorAddr);
void SetTevKColorSel(uint32_t stage, uint32_t sel);
void SetTevKAlphaSel(uint32_t stage, uint32_t sel);
void SetTevSwapMode(uint32_t stage, uint32_t ras, uint32_t tex);
void SetTevSwapModeTable(uint32_t id, uint32_t r, uint32_t g, uint32_t b, uint32_t a);
void SetAlphaCompare(uint32_t comp0, uint32_t ref0, uint32_t op, uint32_t comp1, uint32_t ref1);
void SetTevOrder(uint32_t stage, uint32_t coord, uint32_t map, uint32_t color);
void SetTevIndirect(uint32_t stage, uint32_t indStage, uint32_t format, uint32_t bias, uint32_t matrix, uint32_t wrapS,
                    uint32_t wrapT, uint32_t addPrev, uint32_t utcLod, uint32_t alphaSel);
void SetTevDirect(uint32_t stage);
void SetIndTexOrder(uint32_t ind, uint32_t coord, uint32_t map);
void SetIndTexCoordScale(uint32_t ind, uint32_t ss, uint32_t st);
void SetBlendMode(uint32_t type, uint32_t src, uint32_t dst, uint32_t op);
void SetTevOp(uint32_t stage, uint32_t mode);

} // namespace RhfGx

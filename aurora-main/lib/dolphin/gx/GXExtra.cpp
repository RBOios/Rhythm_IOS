#include "gx.hpp"
#include "__gx.h"
#include "dolphin/gx/GXAurora.h"

extern "C" {
void GXDestroyTexObj(GXTexObj* obj_) {
  auto* obj = reinterpret_cast<GXTexObj_*>(obj_);
  // Destroying a GX texture descriptor must not discard cached texture pixels.
  obj->texObjId = 0;
}

void GXDestroyTlutObj(GXTlutObj* obj_) {
  auto* obj = reinterpret_cast<GXTlutObj_*>(obj_);
  // A temporary palette descriptor does not own the shared palette pixels.
  // Flockstep rebuilds one for every bird; evicting its stable palette ID here
  // discards all texture conversions and repeats HD hashing for every draw.
  // Reinitialization hashes the palette and advances its version on changes;
  // normal cache validation still detects writes to texture/palette memory.
  obj->tlutObjId = 0;
}

void GXDestroyCopyTex(void* dest) {
  if (dest != nullptr) {
    GX_WRITE_AURORA(GX_LOAD_AURORA_DESTROY_COPY_TEX);
    GX_WRITE_U64(reinterpret_cast<u64>(dest));
  }
}
}

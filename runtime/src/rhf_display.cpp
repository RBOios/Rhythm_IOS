#include "rhf_display.h"
#include "runtime_config.h"
#include "runtime_log.h"
#include <aurora/aurora.h>
namespace { float lastAspect = 0.0f; }
void RhfApplyDisplayOptions() {
#if defined(MKW_PLATFORM_IOS) || defined(__SWITCH__) || defined(__ANDROID__)
    const bool wide = RuntimeConfigFile::Display16By9();
    const float aspect = wide ? 16.0f / 9.0f : 4.0f / 3.0f;
    aurora_set_presentation_aspect(aspect);
    if (lastAspect != aspect) {
        RT_LOG(RT_TAG_RUNTIME) << "Fever display: mode=" << (wide ? "16:9" : "4:3") << std::endl;
        lastAspect = aspect;
    }
#endif
}
void RhfWidenProjection(float* matrix, uint32_t type) {
    (void)matrix;
    (void)type;
}

extern "C" uint32_t RhfGameAspectRatio() {
    const uint32_t aspect = RuntimeConfigFile::Display16By9() ? 1u : 0u;
    static uint32_t previous = 2;
    if (previous != aspect) {
        RT_LOG(RT_TAG_RUNTIME) << "RHF SCGetAspectRatio 0x80124420: " << aspect << std::endl;
        previous = aspect;
    }
    return aspect;
}

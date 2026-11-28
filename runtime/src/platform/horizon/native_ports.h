// Whether the native ports of SOMK01 code in this folder replace their translations ([switch]
// native_ports, default on). Off, every wrapper hands straight to the translation.
#pragma once
#include "runtime_config.h"

namespace RhfNative {

inline bool PortsEnabled() {
    static const bool enabled = RuntimeConfigFile::SwitchNativePorts();
    return enabled;
}

// Whether the ports compare themselves with their translations ([switch] native_validation, default
// off on the Switch). Off, each port is native from its first call and never spot-checks.
inline bool ValidationEnabled() {
    static const bool enabled = RuntimeConfigFile::SwitchNativeValidation();
    return enabled;
}

// Whether the nw4r::snd ports (voice and channel updates, NotifyVoiceUpdate) replace their translations
// ([switch] snd_native, default on; needs native_ports).
inline bool SndPortsEnabled() {
    static const bool enabled = PortsEnabled() && RuntimeConfigFile::SwitchSndNative();
    return enabled;
}

} // namespace RhfNative

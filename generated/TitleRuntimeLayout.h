// Generated from profiles/some01/profile.json and a verified private main.dol.
// Do not hand-edit; rerun tools/generate_title_runtime_layout.py.
#pragma once

#include <cstdint>

namespace TitleRuntimeLayout {
inline constexpr char kTitleId[] = "SOMK01";
inline constexpr char kDisplayName[] = "Rhythm Heaven Fever";
inline constexpr char kApplicationDirectoryName[] = "RhythmHeavenFever";
inline constexpr char kDolSha256[] = "090826dff037ae4c3341ff2cfe52e777283fafb4b6b395b7dae78a55dd1266b1";
inline constexpr uint32_t kEntryPoint = 0x80004050u;
inline constexpr uint32_t kDiscWord0 = 0x534F4D4Bu;
inline constexpr uint32_t kDiscWord1 = 0x30310000u;
inline constexpr uint32_t kIosNumber = 56u;
inline constexpr uint32_t kIosVersion = 0x0038161Eu;
inline constexpr uint32_t kIosDate = 0x00030110u;
inline constexpr uint32_t kHollywoodRevision = 0x00000011u;
inline constexpr uint32_t kInitialMem1ArenaLo = 0x803D1C20u;
inline constexpr uint32_t kMem1ArenaHi = 0x81800000u;
inline constexpr uint32_t kMem2PhysicalSize = 0x04000000u;
inline constexpr uint32_t kMem2End = 0x93600000u;
inline constexpr uint32_t kMem2ArenaLo = 0x90000800u;
inline constexpr uint32_t kMem2ArenaHi = 0x935E0000u;
inline constexpr uint32_t kIpcBufferLo = 0x935E0000u;
inline constexpr uint32_t kIpcBufferHi = 0x93600000u;
inline constexpr uint32_t kIosReservedLo = 0x93600000u;
inline constexpr uint32_t kIosReservedHi = 0x93620000u;
inline constexpr uint32_t kDvdFstReserveSize = 0x00200000u;
inline constexpr uint32_t kDspInitializedAddr = 0x8031C920u;
inline constexpr uint32_t kDspAssertPendingAddr = 0x8031C928u;
inline constexpr uint32_t kDspAssertTaskAddr = 0x8031C92Cu;
inline constexpr uint32_t kDspTempTaskAddr = 0x8031C930u;
inline constexpr uint32_t kDspLastTaskAddr = 0x8031C934u;
inline constexpr uint32_t kDspFirstTaskAddr = 0x8031C938u;
inline constexpr uint32_t kDspCurrentTaskAddr = 0x8031C93Cu;
inline constexpr uint32_t kMusicAttenuationSoundManagerPtrAddr = 0x00000000u;
inline constexpr uint32_t kNandHomeDirAddr = 0x8036BD60u;
inline constexpr uint32_t kNandInitializedAddr = 0x8031CAE0u;
inline constexpr uint32_t kGxDataPtrAddr = 0x803247A0u;
inline constexpr uint32_t kGxFifoObjAddr = 0x803646A0u;
inline constexpr uint32_t kGxDataAddr = 0x80364720u;
inline constexpr uint32_t kGxCurrentThreadPtrAddr = 0x8031C97Cu;
inline constexpr uint32_t kGxThreadQueueAddr = 0x8031C978u;
inline constexpr uint32_t kGxCpuFifoObjAddr = 0x80364D44u;
inline constexpr uint32_t kGxGpFifoObjAddr = 0x80364D20u;
inline constexpr uint32_t kGxFifoWrapFlagAddr = 0x8031C968u;
inline constexpr uint32_t kGxFifoWrapFlag2Addr = 0x8031C969u;
inline constexpr uint32_t kGxPeThreadQueueAddr = 0x8031C988u;
inline constexpr uint32_t kGxCpInterruptHandler = 0x800FC9E0u;
inline constexpr uint32_t kGxPeTokenHandler = 0x800FE790u;
inline constexpr uint32_t kGxPeFinishHandler = 0x800FE870u;
inline constexpr bool kRunManualConstructors = false;
} // namespace TitleRuntimeLayout

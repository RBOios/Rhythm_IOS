// Generated from the reviewed SOMK01 HLE whitelist.
// Do not hand-edit; rerun tools/generate_title_hle_map.py.
#pragma once

#include <cstddef>
#include <cstdint>

#define WIICOMPILED_TITLE_HLE_MAP_ENABLED 1

struct CpuContext;
inline void InvokeIndirectCpu(uint32_t target, CpuContext* ctx);

namespace WiiCompiledTitleHleMap {
struct Binding {
    uint32_t sourceAddress;
    const char* implementation;
    uint32_t targetAddress;
};

inline constexpr Binding kBindings[] = {
    {0x80006348u, "__init_hardware_80006348", 0x80004360u},
    {0x800F25E0u, "HLE_VIGetTvFormat_801bacd8", 0x800F25E0u},
    {0x80123F88u, "AIRegisterDMACallback_80123f88", 0x800F62C0u},
    {0x80123FCCu, "AIInitDMA_80123fcc", 0x800F6310u},
    {0x80124048u, "AIStartDMA_80124048", 0x800F6390u},
    {0x8012405Cu, "AIGetDMABytesLeft_8012405c", 0x800F63B0u},
    {0x8012406Cu, "AIGetDMAStartAddr_8012406c", 0x800F63C0u},
    {0x80124084u, "AIGetDMALength_80124084", 0x800F63E0u},
    {0x801240B0u, "AIInit_801240b0", 0x800F6400u},
    {0x8012E574u, "PPCMfhid0_8012e574", 0x800D8CC0u},
    {0x8012E57Cu, "PPCMthid0_8012e57c", 0x800D8CD0u},
    {0x8012E59Cu, "PPCSync_8012e59c", 0x800D8D10u},
    {0x8012E5A4u, "PPCHalt_8012E5A4", 0x800D8D20u},
    {0x8012E5B8u, "PPCMtmmcr0_8012e5b8", 0x800D8D40u},
    {0x8012E5C0u, "PPCMtmmcr1_8012e5c0", 0x800D8D50u},
    {0x8012E5C8u, "PPCMtpmc1_8012e5c8", 0x800D8D60u},
    {0x8012E5D0u, "PPCMtpmc2_8012e5d0", 0x800D8D70u},
    {0x8012E5D8u, "PPCMtpmc3_8012e5d8", 0x800D8D80u},
    {0x8012E5E0u, "PPCMtpmc4_8012e5e0", 0x800D8D90u},
    {0x8012E630u, "PPCMfhid2_HLE_8012e630", 0x800D8DF0u},
    {0x8012E638u, "PPCMthid2_8012e638", 0x800D8E00u},
    {0x8012E640u, "PPCMfwpar_8012e640", 0x800D8E10u},
    {0x8012E64Cu, "PPCMtwpar_8012e64c", 0x800D8E20u},
    {0x8012E654u, "PPCDisableSpeculation_8012e654", 0x800D8E30u},
    {0x8012E684u, "PPCMthid4_8012e684", 0x800D8E70u},
    {0x8015D3FCu, "DSPCheckMailToDSP_8015d3fc", 0x800FAD00u},
    {0x8015D40Cu, "DSPCheckMailFromDSP_8015d40c", 0x800FAD10u},
    {0x8015D41Cu, "DSPReadMailFromDSP_8015d41c", 0x800FAD20u},
    {0x8015D430u, "DSPSendMailToDSP_8015d430", 0x800FAD40u},
    {0x8015D444u, "DSPInit_8015d444", 0x800FAD60u},
    {0x8015D504u, "DSPCheckInit_8015d504", 0x800FAE20u},
    {0x8015D50Cu, "DSPAddTask_8015d50c", 0x800FAE30u},
    {0x8015D57Cu, "DSPAssertTask_8015d57c", 0x800FAEA0u},
    {0x8015E74Cu, "DVD__ReadAsyncPrio_HLE_8015e74c", 0x800E78E0u},
    {0x8015E834u, "DVDReadPrio_8015E834", 0x800E79D0u},
    {0x8015EA1Cu, "DVDInit_8015EA1C", 0x800E7BE0u},
    {0x801628CCu, "DVD__ReadAbsAsyncPrio_HLE_801628cc", 0x800EBB70u},
    {0x801643FCu, "DVDCheckDevice_801643FC", 0x800ED6E0u},
    {0x80164848u, "DVDLowInit_80164848", 0x800EDB30u},
    {0x80164AACu, "DVDLowReadDiskID_80164AAC", 0x800EDDA0u},
    {0x80165708u, "DVDLowUnencryptedRead_80165708", 0x800EEA30u},
    {0x80165A30u, "DVDLowInquiry_80165A30", 0x800EED70u},
    {0x80166330u, "DVDLowRead_80166330", 0x800EF6B0u},
    {0x80166964u, "DVDLowClearCoverInterrupt_80166964", 0x800EFE90u},
    {0x80167E78u, "SetExiInterruptMask_80167e78", 0x80110710u},
    {0x80167F68u, "EXIImm_80167f68", 0x80110800u},
    {0x80168288u, "EXIDma_80168288", 0x80110B30u},
    {0x80168380u, "EXISync_80168380", 0x80110C30u},
    {0x801689D0u, "EXISelect_801689d0", 0x801112A0u},
    {0x80168B00u, "EXIDeselect_80168b00", 0x801113D0u},
    {0x80168FA0u, "EXIInit_80168fa0", 0x80111880u},
    {0x80169260u, "EXIUnlock_80169260", 0x80111B50u},
    {0x8016B850u, "GX__Init_8016b850", 0x800FBC10u},
    {0x8016D3A4u, "GX__SetVtxDesc_8016d3a4", 0x800FD570u},
    {0x8016DC34u, "GX__ClearVtxDesc_8016dc34", 0x800FD9C0u},
    {0x8016DC68u, "GX__SetVtxAttrFmt_8016dc68", 0x800FDA00u},
    {0x8016EAB0u, "GX__DrawDone_8016eab0", 0x800FE510u},
    {0x8016F0F0u, "GX__Begin_8016f0f0", 0x800FEBE0u},
    {0x8016F478u, "GX__SetTexCopySrc_8016f478", 0x800FF110u},
    {0x8016F4DCu, "GX__SetTexCopyDst_8016f4dc", 0x800FF180u},
    {0x8016FC38u, "GX__CopyDisp_8016fc38", 0x800FF870u},
    {0x8016FD74u, "GX__CopyTex_8016fd74", 0x800FF9B0u},
    {0x801707F8u, "GX__InitTexObj_801707f8", 0x80100380u},
    {0x80170A04u, "GX__InitTexObjCI_80170a04", 0x80100590u},
    {0x80170B64u, "GX__InitTexObjTlut_80170b64", 0x80100710u},
    {0x80170DC8u, "GX__LoadTexObjPreLoaded_80170dc8", 0x80100950u},
    {0x80170F2Cu, "GX__LoadTexObj_80170f2c", 0x80100AC0u},
    {0x80170F80u, "GX__InitTlutObj_80170f80", 0x80100B20u},
    {0x80170FA8u, "GX__LoadTlut_80170fa8", 0x80100B50u},
    {0x80172E00u, "GX__BeginDisplayList_80172e00", 0x80102500u},
    {0x80172EB4u, "GX__EndDisplayList_80172eb4", 0x801025C0u},
    {0x80172F64u, "GX__CallDisplayList_80172f64", 0x80102670u},
    {0x8017301Cu, "GX__SetProjection_8017301c", 0x80102740u},
    {0x80193478u, "IPCCltInit_80193478", 0x8011CD10u},
    {0x80197380u, "KPAD__Read_HLE", 0x8016F3C0u},
    {0x8019B43Cu, "NANDCreate_HLE", 0x8011EDA0u},
    {0x8019B7A4u, "NANDRead_HLE", 0x8011F130u},
    {0x8019B884u, "NANDWrite_HLE", 0x8011F220u},
    {0x8019BEE8u, "NANDMove_HLE", 0x8011F7E0u},
    {0x8019BF4Cu, "NANDGetLength_HLE", 0x8011F850u},
    {0x8019C380u, "NANDGetStatus_HLE", 0x8011FCC0u},
    {0x8019C800u, "NANDOpen_HLE", 0x801202A0u},
    {0x8019CA80u, "NANDClose_HLE", 0x80120540u},
    {0x8019E18Cu, "NANDInit_HLE", 0x801217C0u},
    {0x8019EAD0u, "NANDCheck_HLE", 0x80122030u},
    {0x8019F33Cu, "OS__GetConsoleType_8019f33c", 0x800D9060u},
    {0x801A00E0u, "OS__ExceptionInit_801a00e0", 0x800D9EE0u},
    {0x801A04A0u, "OS____PSInit_801a04a0", 0x800DA270u},
    {0x801A1358u, "OSInitAudioSystem_801A1358", 0x800DB2B0u},
    {0x801A15ECu, "Cache_Maintenance_Stub", 0x800DB550u},
    {0x801A1600u, "DCInvalidateRange_801a1600", 0x800DB570u},
    {0x801A162Cu, "DCFlushRange_801a162c", 0x800DB5A0u},
    {0x801A165Cu, "DCStoreRange_801a165c", 0x800DB5D0u},
    {0x801A168Cu, "DCFlushRangeNoSync_801a168c", 0x800DB600u},
    {0x801A16E4u, "DCZeroRange_HLE_801a16e4", 0x800DB630u},
    {0x801A1710u, "Cache_Maintenance_Stub", 0x800DB660u},
    {0x801A1744u, "Cache_Maintenance_Stub", 0x800DB6A0u},
    {0x801A1754u, "Cache_Maintenance_Stub", 0x800DB6B0u},
    {0x801A1AE4u, "Cache_Maintenance_Stub", 0x800DB970u},
    {0x801A1E70u, "OS__SetCurrentContext_801a1e70", 0x800DBCD0u},
    {0x801A1F58u, "OS__LoadContext_801a1f58", 0x800DBDC0u},
    {0x801A2098u, "OS__ClearContext_801a2098", 0x800DBF10u},
    {0x801A25D0u, "OS__Report_801a25d0", 0x800DC330u},
    {0x801A4EC4u, "OSFatal_HLE_801a4ec4", 0x800DE620u},
    {0x801A65ACu, "OS__DisableInterrupts_801a65ac", 0x800DFCF0u},
    {0x801A65C0u, "OS__EnableInterrupts_801a65c0", 0x800DFD10u},
    {0x801A65D4u, "OS__RestoreInterrupts_801a65d4", 0x800DFD30u},
    {0x801A65F8u, "__OSSetInterruptHandler_801a65f8_hle", 0x800DFD60u},
    {0x801A661Cu, "OS____InterruptInit_801a661c", 0x800DFD90u},
    {0x801A66E0u, "SetInterruptMask_801a66e0", 0x800DFE60u},
    {0x801A693Cu, "OS____MaskInterrupts_801a693c", 0x800E00C0u},
    {0x801A69BCu, "__OSUnmaskInterrupts_801a69bc_hle", 0x800E0140u},
    {0x801A7DFCu, "OS____InitMemoryProtection_801a7dfc", 0x800E0DC0u},
    {0x801A8A50u, "OSGetResetCode_801a8a50", 0x800E1B20u},
    {0x801A98B0u, "OS__GetCurrentThread_801a98b0_hle", 0x800E2950u},
    {0x801A9C08u, "SelectThread_801a9c08", 0x800E2CC0u},
    {0x801A9E84u, "OSCreateThread_HLE_801a9e84", 0x800E2F50u},
    {0x801AACA8u, "OS__SleepTicks_HLE_801aaca8", 0x800E3C80u},
    {0x801AF0DCu, "PAD__Reset_HLE", 0x800F52A0u},
    {0x801AF1E4u, "PAD__Recalibrate_HLE", 0x800F53B0u},
    {0x801AF2F0u, "PAD__Init_HLE", 0x800F54C0u},
    {0x801AF44Cu, "PAD__Read_HLE", 0x800F5620u},
    {0x801B0220u, "SCCheckStatus_HLE", 0x80122B30u},
    {0x801B2DE0u, "SIInit_801b2de0", 0x80112DA0u},
    {0x801B3ACCu, "HLE_SISetSamplingRate_801b3acc", 0x80113AD0u},
    {0x801B90F4u, "VISetPreRetraceCallback_HLE_801b90f4", 0x800F09C0u},
    {0x801B9138u, "VISetPostRetraceCallback_HLE_801b9138", 0x800F0A10u},
    {0x801B9294u, "__VIInit_HLE_801b9294", 0x800F0B80u},
    {0x801B94A4u, "VIInit_HLE_801b94a4", 0x800F0D80u},
    {0x801B99ECu, "VIWaitForRetrace_HLE_801b99ec", 0x800F12D0u},
    {0x801B9F6Cu, "VIConfigure_HLE_801b9f6c", 0x800F1860u},
    {0x801BA9A4u, "VIFlush_HLE_801ba9a4", 0x800F2290u},
    {0x801BAAB8u, "VISetNextFrameBuffer_HLE_801baab8", 0x800F23B0u},
    {0x801BAB2Cu, "VISetBlack_HLE_801bab2c", 0x800F2420u},
    {0x801BABA4u, "VIGetRetraceCount_HLE_801baba4", 0x800F24A0u},
    {0x801BABACu, "VIGetNextField_HLE_801babac", 0x800F24B0u},
    {0x801BAC48u, "VIGetCurrentLine_HLE_801bac48", 0x800F2550u},
    {0x801BAD38u, "VIGetDTVStatus_HLE_801bad38", 0x800F2640u},
    {0x801BF5C4u, "WPADInit_HLE", 0x801284B0u},
    {0x801BF64Cu, "WPADGetStatus_HLE", 0x80128580u},
    {0x801C0990u, "WPADProbe_HLE", 0x80129AC0u},
    {0x801C0B54u, "WPADGetDataFormat_HLE", 0x80129CD0u},
    {0x801C0B9Cu, "WPADSetDataFormat_HLE", 0x80129D20u},
    {0x801C0CA4u, "WPADGetInfoAsync_HLE", 0x80129E40u},
    {0x801C0EC4u, "WPADControlMotor_HLE", 0x8012A060u},
};

constexpr bool SameString(const char* left, const char* right) {
    if (left == nullptr || right == nullptr) return left == right;
    while (*left != '\0' && *right != '\0') {
        if (*left++ != *right++) return false;
    }
    return *left == *right;
}

constexpr uint32_t ResolveNative(uint32_t sourceAddress, const char* implementation) {
    for (const Binding& binding : kBindings) {
        if (binding.sourceAddress == sourceAddress &&
            SameString(binding.implementation, implementation)) {
            return binding.targetAddress;
        }
    }
    return 0;
}
} // namespace WiiCompiledTitleHleMap

// Translated direct calls use the conventional func_ADDRESS(CpuContext*) ABI.
// Native bodies have typed host signatures, so each reviewed target gets a
// small bridge through the registered raw-CPU thunk.
extern "C" inline void func_80004360(CpuContext* ctx) { InvokeIndirectCpu(0x80004360u, ctx); }
extern "C" inline void func_800F25E0(CpuContext* ctx) { InvokeIndirectCpu(0x800F25E0u, ctx); }
extern "C" inline void func_800F62C0(CpuContext* ctx) { InvokeIndirectCpu(0x800F62C0u, ctx); }
extern "C" inline void func_800F6310(CpuContext* ctx) { InvokeIndirectCpu(0x800F6310u, ctx); }
extern "C" inline void func_800F6390(CpuContext* ctx) { InvokeIndirectCpu(0x800F6390u, ctx); }
extern "C" inline void func_800F63B0(CpuContext* ctx) { InvokeIndirectCpu(0x800F63B0u, ctx); }
extern "C" inline void func_800F63C0(CpuContext* ctx) { InvokeIndirectCpu(0x800F63C0u, ctx); }
extern "C" inline void func_800F63E0(CpuContext* ctx) { InvokeIndirectCpu(0x800F63E0u, ctx); }
extern "C" inline void func_800F6400(CpuContext* ctx) { InvokeIndirectCpu(0x800F6400u, ctx); }
extern "C" inline void func_800D8CC0(CpuContext* ctx) { InvokeIndirectCpu(0x800D8CC0u, ctx); }
extern "C" inline void func_800D8CD0(CpuContext* ctx) { InvokeIndirectCpu(0x800D8CD0u, ctx); }
extern "C" inline void func_800D8D10(CpuContext* ctx) { InvokeIndirectCpu(0x800D8D10u, ctx); }
extern "C" inline void func_800D8D20(CpuContext* ctx) { InvokeIndirectCpu(0x800D8D20u, ctx); }
extern "C" inline void func_800D8D40(CpuContext* ctx) { InvokeIndirectCpu(0x800D8D40u, ctx); }
extern "C" inline void func_800D8D50(CpuContext* ctx) { InvokeIndirectCpu(0x800D8D50u, ctx); }
extern "C" inline void func_800D8D60(CpuContext* ctx) { InvokeIndirectCpu(0x800D8D60u, ctx); }
extern "C" inline void func_800D8D70(CpuContext* ctx) { InvokeIndirectCpu(0x800D8D70u, ctx); }
extern "C" inline void func_800D8D80(CpuContext* ctx) { InvokeIndirectCpu(0x800D8D80u, ctx); }
extern "C" inline void func_800D8D90(CpuContext* ctx) { InvokeIndirectCpu(0x800D8D90u, ctx); }
extern "C" inline void func_800D8DF0(CpuContext* ctx) { InvokeIndirectCpu(0x800D8DF0u, ctx); }
extern "C" inline void func_800D8E00(CpuContext* ctx) { InvokeIndirectCpu(0x800D8E00u, ctx); }
extern "C" inline void func_800D8E10(CpuContext* ctx) { InvokeIndirectCpu(0x800D8E10u, ctx); }
extern "C" inline void func_800D8E20(CpuContext* ctx) { InvokeIndirectCpu(0x800D8E20u, ctx); }
extern "C" inline void func_800D8E30(CpuContext* ctx) { InvokeIndirectCpu(0x800D8E30u, ctx); }
extern "C" inline void func_800D8E70(CpuContext* ctx) { InvokeIndirectCpu(0x800D8E70u, ctx); }
extern "C" inline void func_800FAD00(CpuContext* ctx) { InvokeIndirectCpu(0x800FAD00u, ctx); }
extern "C" inline void func_800FAD10(CpuContext* ctx) { InvokeIndirectCpu(0x800FAD10u, ctx); }
extern "C" inline void func_800FAD20(CpuContext* ctx) { InvokeIndirectCpu(0x800FAD20u, ctx); }
extern "C" inline void func_800FAD40(CpuContext* ctx) { InvokeIndirectCpu(0x800FAD40u, ctx); }
extern "C" inline void func_800FAD60(CpuContext* ctx) { InvokeIndirectCpu(0x800FAD60u, ctx); }
extern "C" inline void func_800FAE20(CpuContext* ctx) { InvokeIndirectCpu(0x800FAE20u, ctx); }
extern "C" inline void func_800FAE30(CpuContext* ctx) { InvokeIndirectCpu(0x800FAE30u, ctx); }
extern "C" inline void func_800FAEA0(CpuContext* ctx) { InvokeIndirectCpu(0x800FAEA0u, ctx); }
extern "C" inline void func_800E78E0(CpuContext* ctx) { InvokeIndirectCpu(0x800E78E0u, ctx); }
extern "C" inline void func_800E79D0(CpuContext* ctx) { InvokeIndirectCpu(0x800E79D0u, ctx); }
extern "C" inline void func_800E7BE0(CpuContext* ctx) { InvokeIndirectCpu(0x800E7BE0u, ctx); }
extern "C" inline void func_800EBB70(CpuContext* ctx) { InvokeIndirectCpu(0x800EBB70u, ctx); }
extern "C" inline void func_800ED6E0(CpuContext* ctx) { InvokeIndirectCpu(0x800ED6E0u, ctx); }
extern "C" inline void func_800EDB30(CpuContext* ctx) { InvokeIndirectCpu(0x800EDB30u, ctx); }
extern "C" inline void func_800EDDA0(CpuContext* ctx) { InvokeIndirectCpu(0x800EDDA0u, ctx); }
extern "C" inline void func_800EEA30(CpuContext* ctx) { InvokeIndirectCpu(0x800EEA30u, ctx); }
extern "C" inline void func_800EED70(CpuContext* ctx) { InvokeIndirectCpu(0x800EED70u, ctx); }
extern "C" inline void func_800EF6B0(CpuContext* ctx) { InvokeIndirectCpu(0x800EF6B0u, ctx); }
extern "C" inline void func_800EFE90(CpuContext* ctx) { InvokeIndirectCpu(0x800EFE90u, ctx); }
extern "C" inline void func_80110710(CpuContext* ctx) { InvokeIndirectCpu(0x80110710u, ctx); }
extern "C" inline void func_80110800(CpuContext* ctx) { InvokeIndirectCpu(0x80110800u, ctx); }
extern "C" inline void func_80110B30(CpuContext* ctx) { InvokeIndirectCpu(0x80110B30u, ctx); }
extern "C" inline void func_80110C30(CpuContext* ctx) { InvokeIndirectCpu(0x80110C30u, ctx); }
extern "C" inline void func_801112A0(CpuContext* ctx) { InvokeIndirectCpu(0x801112A0u, ctx); }
extern "C" inline void func_801113D0(CpuContext* ctx) { InvokeIndirectCpu(0x801113D0u, ctx); }
extern "C" inline void func_80111880(CpuContext* ctx) { InvokeIndirectCpu(0x80111880u, ctx); }
extern "C" inline void func_80111B50(CpuContext* ctx) { InvokeIndirectCpu(0x80111B50u, ctx); }
extern "C" inline void func_800FBC10(CpuContext* ctx) { InvokeIndirectCpu(0x800FBC10u, ctx); }
extern "C" inline void func_800FD570(CpuContext* ctx) { InvokeIndirectCpu(0x800FD570u, ctx); }
extern "C" inline void func_800FD9C0(CpuContext* ctx) { InvokeIndirectCpu(0x800FD9C0u, ctx); }
extern "C" inline void func_800FDA00(CpuContext* ctx) { InvokeIndirectCpu(0x800FDA00u, ctx); }
extern "C" inline void func_800FE510(CpuContext* ctx) { InvokeIndirectCpu(0x800FE510u, ctx); }
extern "C" inline void func_800FEBE0(CpuContext* ctx) { InvokeIndirectCpu(0x800FEBE0u, ctx); }
extern "C" inline void func_800FF110(CpuContext* ctx) { InvokeIndirectCpu(0x800FF110u, ctx); }
extern "C" inline void func_800FF180(CpuContext* ctx) { InvokeIndirectCpu(0x800FF180u, ctx); }
extern "C" inline void func_800FF870(CpuContext* ctx) { InvokeIndirectCpu(0x800FF870u, ctx); }
extern "C" inline void func_800FF9B0(CpuContext* ctx) { InvokeIndirectCpu(0x800FF9B0u, ctx); }
extern "C" inline void func_80100380(CpuContext* ctx) { InvokeIndirectCpu(0x80100380u, ctx); }
extern "C" inline void func_80100590(CpuContext* ctx) { InvokeIndirectCpu(0x80100590u, ctx); }
extern "C" inline void func_80100710(CpuContext* ctx) { InvokeIndirectCpu(0x80100710u, ctx); }
extern "C" inline void func_80100950(CpuContext* ctx) { InvokeIndirectCpu(0x80100950u, ctx); }
extern "C" inline void func_80100AC0(CpuContext* ctx) { InvokeIndirectCpu(0x80100AC0u, ctx); }
extern "C" inline void func_80100B20(CpuContext* ctx) { InvokeIndirectCpu(0x80100B20u, ctx); }
extern "C" inline void func_80100B50(CpuContext* ctx) { InvokeIndirectCpu(0x80100B50u, ctx); }
extern "C" inline void func_80102500(CpuContext* ctx) { InvokeIndirectCpu(0x80102500u, ctx); }
extern "C" inline void func_801025C0(CpuContext* ctx) { InvokeIndirectCpu(0x801025C0u, ctx); }
extern "C" inline void func_80102670(CpuContext* ctx) { InvokeIndirectCpu(0x80102670u, ctx); }
extern "C" inline void func_80102740(CpuContext* ctx) { InvokeIndirectCpu(0x80102740u, ctx); }
extern "C" inline void func_8011CD10(CpuContext* ctx) { InvokeIndirectCpu(0x8011CD10u, ctx); }
extern "C" inline void func_8016F3C0(CpuContext* ctx) { InvokeIndirectCpu(0x8016F3C0u, ctx); }
extern "C" inline void func_8011EDA0(CpuContext* ctx) { InvokeIndirectCpu(0x8011EDA0u, ctx); }
extern "C" inline void func_8011F130(CpuContext* ctx) { InvokeIndirectCpu(0x8011F130u, ctx); }
extern "C" inline void func_8011F220(CpuContext* ctx) { InvokeIndirectCpu(0x8011F220u, ctx); }
extern "C" inline void func_8011F7E0(CpuContext* ctx) { InvokeIndirectCpu(0x8011F7E0u, ctx); }
extern "C" inline void func_8011F850(CpuContext* ctx) { InvokeIndirectCpu(0x8011F850u, ctx); }
extern "C" inline void func_8011FCC0(CpuContext* ctx) { InvokeIndirectCpu(0x8011FCC0u, ctx); }
extern "C" inline void func_801202A0(CpuContext* ctx) { InvokeIndirectCpu(0x801202A0u, ctx); }
extern "C" inline void func_80120540(CpuContext* ctx) { InvokeIndirectCpu(0x80120540u, ctx); }
extern "C" inline void func_801217C0(CpuContext* ctx) { InvokeIndirectCpu(0x801217C0u, ctx); }
extern "C" inline void func_80122030(CpuContext* ctx) { InvokeIndirectCpu(0x80122030u, ctx); }
extern "C" inline void func_800D9060(CpuContext* ctx) { InvokeIndirectCpu(0x800D9060u, ctx); }
extern "C" inline void func_800D9EE0(CpuContext* ctx) { InvokeIndirectCpu(0x800D9EE0u, ctx); }
extern "C" inline void func_800DA270(CpuContext* ctx) { InvokeIndirectCpu(0x800DA270u, ctx); }
extern "C" inline void func_800DB2B0(CpuContext* ctx) { InvokeIndirectCpu(0x800DB2B0u, ctx); }
extern "C" inline void func_800DB550(CpuContext* ctx) { InvokeIndirectCpu(0x800DB550u, ctx); }
extern "C" inline void func_800DB570(CpuContext* ctx) { InvokeIndirectCpu(0x800DB570u, ctx); }
extern "C" inline void func_800DB5A0(CpuContext* ctx) { InvokeIndirectCpu(0x800DB5A0u, ctx); }
extern "C" inline void func_800DB5D0(CpuContext* ctx) { InvokeIndirectCpu(0x800DB5D0u, ctx); }
extern "C" inline void func_800DB600(CpuContext* ctx) { InvokeIndirectCpu(0x800DB600u, ctx); }
extern "C" inline void func_800DB630(CpuContext* ctx) { InvokeIndirectCpu(0x800DB630u, ctx); }
extern "C" inline void func_800DB660(CpuContext* ctx) { InvokeIndirectCpu(0x800DB660u, ctx); }
extern "C" inline void func_800DB6A0(CpuContext* ctx) { InvokeIndirectCpu(0x800DB6A0u, ctx); }
extern "C" inline void func_800DB6B0(CpuContext* ctx) { InvokeIndirectCpu(0x800DB6B0u, ctx); }
extern "C" inline void func_800DB970(CpuContext* ctx) { InvokeIndirectCpu(0x800DB970u, ctx); }
extern "C" inline void func_800DBCD0(CpuContext* ctx) { InvokeIndirectCpu(0x800DBCD0u, ctx); }
extern "C" inline void func_800DBDC0(CpuContext* ctx) { InvokeIndirectCpu(0x800DBDC0u, ctx); }
extern "C" inline void func_800DBF10(CpuContext* ctx) { InvokeIndirectCpu(0x800DBF10u, ctx); }
extern "C" inline void func_800DC330(CpuContext* ctx) { InvokeIndirectCpu(0x800DC330u, ctx); }
extern "C" inline void func_800DE620(CpuContext* ctx) { InvokeIndirectCpu(0x800DE620u, ctx); }
extern "C" inline void func_800DFCF0(CpuContext* ctx) { InvokeIndirectCpu(0x800DFCF0u, ctx); }
extern "C" inline void func_800DFD10(CpuContext* ctx) { InvokeIndirectCpu(0x800DFD10u, ctx); }
extern "C" inline void func_800DFD30(CpuContext* ctx) { InvokeIndirectCpu(0x800DFD30u, ctx); }
extern "C" inline void func_800DFD60(CpuContext* ctx) { InvokeIndirectCpu(0x800DFD60u, ctx); }
extern "C" inline void func_800DFD90(CpuContext* ctx) { InvokeIndirectCpu(0x800DFD90u, ctx); }
extern "C" inline void func_800DFE60(CpuContext* ctx) { InvokeIndirectCpu(0x800DFE60u, ctx); }
extern "C" inline void func_800E00C0(CpuContext* ctx) { InvokeIndirectCpu(0x800E00C0u, ctx); }
extern "C" inline void func_800E0140(CpuContext* ctx) { InvokeIndirectCpu(0x800E0140u, ctx); }
extern "C" inline void func_800E0DC0(CpuContext* ctx) { InvokeIndirectCpu(0x800E0DC0u, ctx); }
extern "C" inline void func_800E1B20(CpuContext* ctx) { InvokeIndirectCpu(0x800E1B20u, ctx); }
extern "C" inline void func_800E2950(CpuContext* ctx) { InvokeIndirectCpu(0x800E2950u, ctx); }
extern "C" inline void func_800E2CC0(CpuContext* ctx) { InvokeIndirectCpu(0x800E2CC0u, ctx); }
extern "C" inline void func_800E2F50(CpuContext* ctx) { InvokeIndirectCpu(0x800E2F50u, ctx); }
extern "C" inline void func_800E3C80(CpuContext* ctx) { InvokeIndirectCpu(0x800E3C80u, ctx); }
extern "C" inline void func_800F52A0(CpuContext* ctx) { InvokeIndirectCpu(0x800F52A0u, ctx); }
extern "C" inline void func_800F53B0(CpuContext* ctx) { InvokeIndirectCpu(0x800F53B0u, ctx); }
extern "C" inline void func_800F54C0(CpuContext* ctx) { InvokeIndirectCpu(0x800F54C0u, ctx); }
extern "C" inline void func_800F5620(CpuContext* ctx) { InvokeIndirectCpu(0x800F5620u, ctx); }
extern "C" inline void func_80122B30(CpuContext* ctx) { InvokeIndirectCpu(0x80122B30u, ctx); }
extern "C" inline void func_80112DA0(CpuContext* ctx) { InvokeIndirectCpu(0x80112DA0u, ctx); }
extern "C" inline void func_80113AD0(CpuContext* ctx) { InvokeIndirectCpu(0x80113AD0u, ctx); }
extern "C" inline void func_800F09C0(CpuContext* ctx) { InvokeIndirectCpu(0x800F09C0u, ctx); }
extern "C" inline void func_800F0A10(CpuContext* ctx) { InvokeIndirectCpu(0x800F0A10u, ctx); }
extern "C" inline void func_800F0B80(CpuContext* ctx) { InvokeIndirectCpu(0x800F0B80u, ctx); }
extern "C" inline void func_800F0D80(CpuContext* ctx) { InvokeIndirectCpu(0x800F0D80u, ctx); }
extern "C" inline void func_800F12D0(CpuContext* ctx) { InvokeIndirectCpu(0x800F12D0u, ctx); }
extern "C" inline void func_800F1860(CpuContext* ctx) { InvokeIndirectCpu(0x800F1860u, ctx); }
extern "C" inline void func_800F2290(CpuContext* ctx) { InvokeIndirectCpu(0x800F2290u, ctx); }
extern "C" inline void func_800F23B0(CpuContext* ctx) { InvokeIndirectCpu(0x800F23B0u, ctx); }
extern "C" inline void func_800F2420(CpuContext* ctx) { InvokeIndirectCpu(0x800F2420u, ctx); }
extern "C" inline void func_800F24A0(CpuContext* ctx) { InvokeIndirectCpu(0x800F24A0u, ctx); }
extern "C" inline void func_800F24B0(CpuContext* ctx) { InvokeIndirectCpu(0x800F24B0u, ctx); }
extern "C" inline void func_800F2550(CpuContext* ctx) { InvokeIndirectCpu(0x800F2550u, ctx); }
extern "C" inline void func_800F2640(CpuContext* ctx) { InvokeIndirectCpu(0x800F2640u, ctx); }
extern "C" inline void func_801284B0(CpuContext* ctx) { InvokeIndirectCpu(0x801284B0u, ctx); }
extern "C" inline void func_80128580(CpuContext* ctx) { InvokeIndirectCpu(0x80128580u, ctx); }
extern "C" inline void func_80129AC0(CpuContext* ctx) { InvokeIndirectCpu(0x80129AC0u, ctx); }
extern "C" inline void func_80129CD0(CpuContext* ctx) { InvokeIndirectCpu(0x80129CD0u, ctx); }
extern "C" inline void func_80129D20(CpuContext* ctx) { InvokeIndirectCpu(0x80129D20u, ctx); }
extern "C" inline void func_80129E40(CpuContext* ctx) { InvokeIndirectCpu(0x80129E40u, ctx); }
extern "C" inline void func_8012A060(CpuContext* ctx) { InvokeIndirectCpu(0x8012A060u, ctx); }

// Translator-only registration index. RuntimeNativeIndex scans source text
// without preprocessing, while the C++ compiler discards this block. Point
// native_registration_root at the staging directory containing this header,
// never at the address-bound shared runtime source tree.
#if 0
REGISTER_NATIVE_FUNCTION(0x80004360, __init_hardware_80006348);
REGISTER_NATIVE_FUNCTION(0x800F25E0, HLE_VIGetTvFormat_801bacd8);
REGISTER_NATIVE_FUNCTION(0x800F62C0, AIRegisterDMACallback_80123f88);
REGISTER_NATIVE_FUNCTION(0x800F6310, AIInitDMA_80123fcc);
REGISTER_NATIVE_FUNCTION(0x800F6390, AIStartDMA_80124048);
REGISTER_NATIVE_FUNCTION(0x800F63B0, AIGetDMABytesLeft_8012405c);
REGISTER_NATIVE_FUNCTION(0x800F63C0, AIGetDMAStartAddr_8012406c);
REGISTER_NATIVE_FUNCTION(0x800F63E0, AIGetDMALength_80124084);
REGISTER_NATIVE_FUNCTION(0x800F6400, AIInit_801240b0);
REGISTER_NATIVE_FUNCTION(0x800D8CC0, PPCMfhid0_8012e574);
REGISTER_NATIVE_FUNCTION(0x800D8CD0, PPCMthid0_8012e57c);
REGISTER_NATIVE_FUNCTION(0x800D8D10, PPCSync_8012e59c);
REGISTER_NATIVE_FUNCTION(0x800D8D20, PPCHalt_8012E5A4);
REGISTER_NATIVE_FUNCTION(0x800D8D40, PPCMtmmcr0_8012e5b8);
REGISTER_NATIVE_FUNCTION(0x800D8D50, PPCMtmmcr1_8012e5c0);
REGISTER_NATIVE_FUNCTION(0x800D8D60, PPCMtpmc1_8012e5c8);
REGISTER_NATIVE_FUNCTION(0x800D8D70, PPCMtpmc2_8012e5d0);
REGISTER_NATIVE_FUNCTION(0x800D8D80, PPCMtpmc3_8012e5d8);
REGISTER_NATIVE_FUNCTION(0x800D8D90, PPCMtpmc4_8012e5e0);
REGISTER_NATIVE_FUNCTION(0x800D8DF0, PPCMfhid2_HLE_8012e630);
REGISTER_NATIVE_FUNCTION(0x800D8E00, PPCMthid2_8012e638);
REGISTER_NATIVE_FUNCTION(0x800D8E10, PPCMfwpar_8012e640);
REGISTER_NATIVE_FUNCTION(0x800D8E20, PPCMtwpar_8012e64c);
REGISTER_NATIVE_FUNCTION(0x800D8E30, PPCDisableSpeculation_8012e654);
REGISTER_NATIVE_FUNCTION(0x800D8E70, PPCMthid4_8012e684);
REGISTER_NATIVE_FUNCTION(0x800FAD00, DSPCheckMailToDSP_8015d3fc);
REGISTER_NATIVE_FUNCTION(0x800FAD10, DSPCheckMailFromDSP_8015d40c);
REGISTER_NATIVE_FUNCTION(0x800FAD20, DSPReadMailFromDSP_8015d41c);
REGISTER_NATIVE_FUNCTION(0x800FAD40, DSPSendMailToDSP_8015d430);
REGISTER_NATIVE_FUNCTION(0x800FAD60, DSPInit_8015d444);
REGISTER_NATIVE_FUNCTION(0x800FAE20, DSPCheckInit_8015d504);
REGISTER_NATIVE_FUNCTION(0x800FAE30, DSPAddTask_8015d50c);
REGISTER_NATIVE_FUNCTION(0x800FAEA0, DSPAssertTask_8015d57c);
REGISTER_NATIVE_FUNCTION(0x800E78E0, DVD__ReadAsyncPrio_HLE_8015e74c);
REGISTER_NATIVE_FUNCTION(0x800E79D0, DVDReadPrio_8015E834);
REGISTER_NATIVE_FUNCTION(0x800E7BE0, DVDInit_8015EA1C);
REGISTER_NATIVE_FUNCTION(0x800EBB70, DVD__ReadAbsAsyncPrio_HLE_801628cc);
REGISTER_NATIVE_FUNCTION(0x800ED6E0, DVDCheckDevice_801643FC);
REGISTER_NATIVE_FUNCTION(0x800EDB30, DVDLowInit_80164848);
REGISTER_NATIVE_FUNCTION(0x800EDDA0, DVDLowReadDiskID_80164AAC);
REGISTER_NATIVE_FUNCTION(0x800EEA30, DVDLowUnencryptedRead_80165708);
REGISTER_NATIVE_FUNCTION(0x800EED70, DVDLowInquiry_80165A30);
REGISTER_NATIVE_FUNCTION(0x800EF6B0, DVDLowRead_80166330);
REGISTER_NATIVE_FUNCTION(0x800EFE90, DVDLowClearCoverInterrupt_80166964);
REGISTER_NATIVE_FUNCTION(0x80110710, SetExiInterruptMask_80167e78);
REGISTER_NATIVE_FUNCTION(0x80110800, EXIImm_80167f68);
REGISTER_NATIVE_FUNCTION(0x80110B30, EXIDma_80168288);
REGISTER_NATIVE_FUNCTION(0x80110C30, EXISync_80168380);
REGISTER_NATIVE_FUNCTION(0x801112A0, EXISelect_801689d0);
REGISTER_NATIVE_FUNCTION(0x801113D0, EXIDeselect_80168b00);
REGISTER_NATIVE_FUNCTION(0x80111880, EXIInit_80168fa0);
REGISTER_NATIVE_FUNCTION(0x80111B50, EXIUnlock_80169260);
REGISTER_NATIVE_FUNCTION(0x800FBC10, GX__Init_8016b850);
REGISTER_NATIVE_FUNCTION(0x800FD570, GX__SetVtxDesc_8016d3a4);
REGISTER_NATIVE_FUNCTION(0x800FD9C0, GX__ClearVtxDesc_8016dc34);
REGISTER_NATIVE_FUNCTION(0x800FDA00, GX__SetVtxAttrFmt_8016dc68);
REGISTER_NATIVE_FUNCTION(0x800FE510, GX__DrawDone_8016eab0);
REGISTER_NATIVE_FUNCTION(0x800FEBE0, GX__Begin_8016f0f0);
REGISTER_NATIVE_FUNCTION(0x800FF110, GX__SetTexCopySrc_8016f478);
REGISTER_NATIVE_FUNCTION(0x800FF180, GX__SetTexCopyDst_8016f4dc);
REGISTER_NATIVE_FUNCTION(0x800FF870, GX__CopyDisp_8016fc38);
REGISTER_NATIVE_FUNCTION(0x800FF9B0, GX__CopyTex_8016fd74);
REGISTER_NATIVE_FUNCTION(0x80100380, GX__InitTexObj_801707f8);
REGISTER_NATIVE_FUNCTION(0x80100590, GX__InitTexObjCI_80170a04);
REGISTER_NATIVE_FUNCTION(0x80100710, GX__InitTexObjTlut_80170b64);
REGISTER_NATIVE_FUNCTION(0x80100950, GX__LoadTexObjPreLoaded_80170dc8);
REGISTER_NATIVE_FUNCTION(0x80100AC0, GX__LoadTexObj_80170f2c);
REGISTER_NATIVE_FUNCTION(0x80100B20, GX__InitTlutObj_80170f80);
REGISTER_NATIVE_FUNCTION(0x80100B50, GX__LoadTlut_80170fa8);
REGISTER_NATIVE_FUNCTION(0x80102500, GX__BeginDisplayList_80172e00);
REGISTER_NATIVE_FUNCTION(0x801025C0, GX__EndDisplayList_80172eb4);
REGISTER_NATIVE_FUNCTION(0x80102670, GX__CallDisplayList_80172f64);
REGISTER_NATIVE_FUNCTION(0x80102740, GX__SetProjection_8017301c);
REGISTER_NATIVE_FUNCTION(0x8011CD10, IPCCltInit_80193478);
REGISTER_NATIVE_FUNCTION(0x8016F3C0, KPAD__Read_HLE);
REGISTER_NATIVE_FUNCTION(0x8011EDA0, NANDCreate_HLE);
REGISTER_NATIVE_FUNCTION(0x8011F130, NANDRead_HLE);
REGISTER_NATIVE_FUNCTION(0x8011F220, NANDWrite_HLE);
REGISTER_NATIVE_FUNCTION(0x8011F7E0, NANDMove_HLE);
REGISTER_NATIVE_FUNCTION(0x8011F850, NANDGetLength_HLE);
REGISTER_NATIVE_FUNCTION(0x8011FCC0, NANDGetStatus_HLE);
REGISTER_NATIVE_FUNCTION(0x801202A0, NANDOpen_HLE);
REGISTER_NATIVE_FUNCTION(0x80120540, NANDClose_HLE);
REGISTER_NATIVE_FUNCTION(0x801217C0, NANDInit_HLE);
REGISTER_NATIVE_FUNCTION(0x80122030, NANDCheck_HLE);
REGISTER_NATIVE_FUNCTION(0x800D9060, OS__GetConsoleType_8019f33c);
REGISTER_NATIVE_FUNCTION(0x800D9EE0, OS__ExceptionInit_801a00e0);
REGISTER_NATIVE_FUNCTION(0x800DA270, OS____PSInit_801a04a0);
REGISTER_NATIVE_FUNCTION(0x800DB2B0, OSInitAudioSystem_801A1358);
REGISTER_NATIVE_FUNCTION(0x800DB550, Cache_Maintenance_Stub);
REGISTER_NATIVE_FUNCTION(0x800DB570, DCInvalidateRange_801a1600);
REGISTER_NATIVE_FUNCTION(0x800DB5A0, DCFlushRange_801a162c);
REGISTER_NATIVE_FUNCTION(0x800DB5D0, DCStoreRange_801a165c);
REGISTER_NATIVE_FUNCTION(0x800DB600, DCFlushRangeNoSync_801a168c);
REGISTER_NATIVE_FUNCTION(0x800DB630, DCZeroRange_HLE_801a16e4);
REGISTER_NATIVE_FUNCTION(0x800DB660, Cache_Maintenance_Stub);
REGISTER_NATIVE_FUNCTION(0x800DB6A0, Cache_Maintenance_Stub);
REGISTER_NATIVE_FUNCTION(0x800DB6B0, Cache_Maintenance_Stub);
REGISTER_NATIVE_FUNCTION(0x800DB970, Cache_Maintenance_Stub);
REGISTER_NATIVE_FUNCTION(0x800DBCD0, OS__SetCurrentContext_801a1e70);
REGISTER_NATIVE_FUNCTION(0x800DBDC0, OS__LoadContext_801a1f58);
REGISTER_NATIVE_FUNCTION(0x800DBF10, OS__ClearContext_801a2098);
REGISTER_NATIVE_FUNCTION(0x800DC330, OS__Report_801a25d0);
REGISTER_NATIVE_FUNCTION(0x800DE620, OSFatal_HLE_801a4ec4);
REGISTER_NATIVE_FUNCTION(0x800DFCF0, OS__DisableInterrupts_801a65ac);
REGISTER_NATIVE_FUNCTION(0x800DFD10, OS__EnableInterrupts_801a65c0);
REGISTER_NATIVE_FUNCTION(0x800DFD30, OS__RestoreInterrupts_801a65d4);
REGISTER_NATIVE_FUNCTION(0x800DFD60, __OSSetInterruptHandler_801a65f8_hle);
REGISTER_NATIVE_FUNCTION(0x800DFD90, OS____InterruptInit_801a661c);
REGISTER_NATIVE_FUNCTION(0x800DFE60, SetInterruptMask_801a66e0);
REGISTER_NATIVE_FUNCTION(0x800E00C0, OS____MaskInterrupts_801a693c);
REGISTER_NATIVE_FUNCTION(0x800E0140, __OSUnmaskInterrupts_801a69bc_hle);
REGISTER_NATIVE_FUNCTION(0x800E0DC0, OS____InitMemoryProtection_801a7dfc);
REGISTER_NATIVE_FUNCTION(0x800E1B20, OSGetResetCode_801a8a50);
REGISTER_NATIVE_FUNCTION(0x800E2950, OS__GetCurrentThread_801a98b0_hle);
REGISTER_NATIVE_FUNCTION(0x800E2CC0, SelectThread_801a9c08);
REGISTER_NATIVE_FUNCTION(0x800E2F50, OSCreateThread_HLE_801a9e84);
REGISTER_NATIVE_FUNCTION(0x800E3C80, OS__SleepTicks_HLE_801aaca8);
REGISTER_NATIVE_FUNCTION(0x800F52A0, PAD__Reset_HLE);
REGISTER_NATIVE_FUNCTION(0x800F53B0, PAD__Recalibrate_HLE);
REGISTER_NATIVE_FUNCTION(0x800F54C0, PAD__Init_HLE);
REGISTER_NATIVE_FUNCTION(0x800F5620, PAD__Read_HLE);
REGISTER_NATIVE_FUNCTION(0x80122B30, SCCheckStatus_HLE);
REGISTER_NATIVE_FUNCTION(0x80112DA0, SIInit_801b2de0);
REGISTER_NATIVE_FUNCTION(0x80113AD0, HLE_SISetSamplingRate_801b3acc);
REGISTER_NATIVE_FUNCTION(0x800F09C0, VISetPreRetraceCallback_HLE_801b90f4);
REGISTER_NATIVE_FUNCTION(0x800F0A10, VISetPostRetraceCallback_HLE_801b9138);
REGISTER_NATIVE_FUNCTION(0x800F0B80, __VIInit_HLE_801b9294);
REGISTER_NATIVE_FUNCTION(0x800F0D80, VIInit_HLE_801b94a4);
REGISTER_NATIVE_FUNCTION(0x800F12D0, VIWaitForRetrace_HLE_801b99ec);
REGISTER_NATIVE_FUNCTION(0x800F1860, VIConfigure_HLE_801b9f6c);
REGISTER_NATIVE_FUNCTION(0x800F2290, VIFlush_HLE_801ba9a4);
REGISTER_NATIVE_FUNCTION(0x800F23B0, VISetNextFrameBuffer_HLE_801baab8);
REGISTER_NATIVE_FUNCTION(0x800F2420, VISetBlack_HLE_801bab2c);
REGISTER_NATIVE_FUNCTION(0x800F24A0, VIGetRetraceCount_HLE_801baba4);
REGISTER_NATIVE_FUNCTION(0x800F24B0, VIGetNextField_HLE_801babac);
REGISTER_NATIVE_FUNCTION(0x800F2550, VIGetCurrentLine_HLE_801bac48);
REGISTER_NATIVE_FUNCTION(0x800F2640, VIGetDTVStatus_HLE_801bad38);
REGISTER_NATIVE_FUNCTION(0x801284B0, WPADInit_HLE);
REGISTER_NATIVE_FUNCTION(0x80128580, WPADGetStatus_HLE);
REGISTER_NATIVE_FUNCTION(0x80129AC0, WPADProbe_HLE);
REGISTER_NATIVE_FUNCTION(0x80129CD0, WPADGetDataFormat_HLE);
REGISTER_NATIVE_FUNCTION(0x80129D20, WPADSetDataFormat_HLE);
REGISTER_NATIVE_FUNCTION(0x80129E40, WPADGetInfoAsync_HLE);
REGISTER_NATIVE_FUNCTION(0x8012A060, WPADControlMotor_HLE);
#endif

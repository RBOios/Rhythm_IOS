#pragma once
#include "memory.h"
#include "rhf_bgm_sync_state.h"
#include "runtime_log.h"
#include <unordered_map>
float RhfSyncOffsetMs();
uint64_t RhfSyncHostNowNs();
#if defined(__ANDROID__)
void RhfNoteTempoUpdate();
#endif
inline bool RhfSyncTitle() {
 return MemoryInline::FlatRead32(0x80000000u)==0x534F4D4Bu && MemoryInline::FlatRead32(0x80000004u)==0x30310000u;
}
inline uint32_t RhfDelayedBgmPosition(uint32_t pos,uint32_t waveInfo,uint32_t len,uint32_t manager,uint32_t previousOffset) {
 if(!RhfSyncTitle())return pos;
#if defined(__ANDROID__)
 RhfNoteTempoUpdate();
#endif
 const uint32_t prevAddr=manager+previousOffset;
 static std::unordered_map<uint32_t,RhfBgmSync::Wave> states;
 auto& state=states[prevAddr];
 if (int32_t(pos)<0) { state.active=false; return pos; }
 const auto rate=MemoryInline::FlatRead16(waveInfo+2);
 const float ms=RhfSyncOffsetMs();
 const uint32_t result=state.Step(pos,len,rate,ms,MemoryInline::FlatRead32(prevAddr),waveInfo,
                                MemoryInline::FlatRead32(manager+0xF0)==0);
 static uint64_t lastReport=0;
 const uint64_t now=RhfSyncHostNowNs();
 if (now-lastReport>=2000000000ULL) {
  RT_LOG(RT_TAG_AUDIO) << "BGM sync: manager=" << manager << ", raw=" << pos
   << ", delayed=" << result << ", sync_ms=" << ms << ", effective_ms=" << (rate?state.delay*1000/rate:0)
   << std::endl;
  lastReport=now;
 }
 return ms==0 && state.delay==0 ? pos : result;
}
inline uint32_t RhfDelayedSeqTick(uint32_t tick,uint32_t manager) {
 if(!RhfSyncTitle())return tick;
#if defined(__ANDROID__)
 RhfNoteTempoUpdate();
#endif
 static std::unordered_map<uint32_t,RhfBgmSync::Seq> states;
 auto& state=states[manager];
 const uint32_t handle=MemoryInline::FlatRead32(manager+0x58);
 const uint32_t sound=handle ? MemoryInline::FlatRead32(handle) : 0;
 return state.Step(tick,RhfSyncHostNowNs(),RhfSyncOffsetMs(),MemoryInline::FlatRead32(manager+0x28),sound,
                   MemoryInline::FlatRead32(manager+0xF0)==0);
}

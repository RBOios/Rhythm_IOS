#include "rhf_audio_queue_guard.h"
#include <cstdlib>
#include <iostream>
#include <unordered_map>
static void require(bool ok, const char* message) {
    if (!ok) { std::cerr << message << '\n'; std::exit(1); }
}
struct Guest {
    std::unordered_map<uint32_t,uint32_t> words;
    Guest() { words[0x80000000]=0x534F4D4B; words[0x80000004]=0x30310000; }
    bool blocked() { return RhfAudioQueueGuard::ShouldDefer([&](uint32_t a) {
        const auto it=words.find(a); return it==words.end()?0u:it->second;
    }); }
};
// Reproduce a renderer holding scheduling for 24 ms while 3 ms DMA blocks
// keep arriving. Then drain on safe boundaries; no elapsed credit may vanish.
static unsigned simulate(bool guard, bool home) {
    Guest g; const uint32_t q=home?0x90014680u:0x803D1AB0u;
    if(home) {g.words[0x8031C88C]=0x801772E0;g.words[0x803B0C48]=0x90000000;}
    g.words[q+20]=4;
    unsigned due=0,produced=0,processed=0,dropped=0;
    for(unsigned ms=1;ms<=3000;++ms) {
        if(ms%3==0)++due;
        // Scheduling resumes only once per 24 ms rendering burst.
        if(ms%24==0) {processed+=g.words[q+28];g.words[q+28]=0;}
        while(due && !(guard && g.blocked())) {
            --due;++produced;
            if(g.words[q+28]<4)++g.words[q+28];else ++dropped;
        }
    }
    while(due || g.words[q+28]) {
        processed+=g.words[q+28];g.words[q+28]=0;
        while(due && !(guard && g.blocked())) {
            --due;++produced;
            if(g.words[q+28]<4)++g.words[q+28];else ++dropped;
        }
    }
    require(produced==1000,"pending DMA credit lost");
    require(processed+dropped==produced,"notification accounting mismatch");
    if(guard)require(processed==1000,"sound ticks did not catch up");
    return dropped;
}
int main() {
    require(simulate(false,false)>0,"old failure was not reproduced");
    require(simulate(true,false)==0,"game sound queue lost updates");
    require(simulate(true,true)==0,"HOME sound queue lost updates");
    Guest g; g.words[0x803D1AC4]=4;g.words[0x803D1ACC]=4;
    require(g.blocked(),"full game queue not protected");
    g.words[0x80000000]=0;require(!g.blocked(),"unrelated title was changed");
    Guest h;h.words[0x803B0C48]=0x90000000;h.words[0x90014694]=4;h.words[0x9001469C]=4;
    require(!h.blocked(),"inactive HOME queue blocked audio");
    h.words[0x8031C88C]=0x801772E0;require(h.blocked(),"active HOME queue not protected");
    h.words[0x803B0C48]=0xFFFFFFFF;require(!h.blocked(),"invalid HOME pointer wrapped");
    std::cout<<"PASS: renderer-stall regression, both sound consumers, title/lifecycle guards\n";
}

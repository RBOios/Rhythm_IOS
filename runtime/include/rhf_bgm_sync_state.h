#pragma once
#include <algorithm>
#include <array>
#include <cmath>
#include <cstdint>

namespace RhfBgmSync {
inline double BoundedMs(float ms) { return std::isfinite(ms) ? std::clamp<double>(ms,0,200) : 0; }
// An unwrapped sample timeline. Offset changes slew at half the source's
// advance, so compensation cannot create a backwards position / false loop.
struct Wave {
    bool active=false;
    uint32_t raw=0, returned=0, length=0, rate=0;
    uint64_t identity=0;
    int64_t source=0, output=0;
    double delay=0;
    uint32_t Step(uint32_t position,uint32_t len,uint32_t hz,float ms,
                  uint32_t previous,uint64_t song,bool reset) {
        if (int32_t(position)<0 || !len || !hz || position>len) { active=false; return position; }
        // Match the original manager's pos==len normalization before caching.
        if(position==len) --position;
        const double wanted=std::min<double>(BoundedMs(ms)*hz/1000.0,len-1);
        const bool fresh=!active || reset || identity!=song || length!=len || rate!=hz || previous!=returned;
        if(fresh) {
            active=true;identity=song;length=len;rate=hz;raw=position;
            source=position;delay=wanted;output=std::max<int64_t>(0,source-std::llround(delay));
        } else {
            const int64_t advance=position>=raw ? position-raw : int64_t(len)-raw+position;
            source+=advance; raw=position;
            delay+=std::clamp(wanted-delay,-advance*0.5,advance*0.5);
            output=std::max<int64_t>(output,source-static_cast<int64_t>(std::llround(delay)));
        }
        returned=uint32_t(output%len);
        return returned;
    }
};
struct Seq {
    struct Sample { uint64_t ns; uint32_t tick; };
    std::array<Sample,128> ring{};
    size_t count=0;
    uint64_t identity=0,lastNow=0,lastTarget=0;
    uint32_t returned=0;
    uint32_t Step(uint32_t tick,uint64_t now,float ms,uint32_t previous,uint64_t song,bool reset) {
        if(count && (reset || song!=identity || now<lastNow || previous!=returned ||
                     tick<ring[(count-1)%ring.size()].tick)) count=0;
        const bool fresh=count==0;
        identity=song;
        if(count && ring[(count-1)%ring.size()].ns==now) ring[(count-1)%ring.size()].tick=tick;
        else ring[count++%ring.size()]={now,tick};
        const uint64_t delay=uint64_t(BoundedMs(ms)*1000000.0);
        uint64_t target=now>delay ? now-delay : 0;
        if(!fresh) target=std::clamp(target,lastTarget,lastTarget+2*(now-lastNow));
        lastNow=now;lastTarget=target;
        const size_t available=std::min(count,ring.size());
        Sample older=ring[(count-available)%ring.size()];
        double value=older.tick;
        for(size_t i=count-available+1;i<count;++i) {
            const Sample newer=ring[i%ring.size()];
            if(target<older.ns) break;
            if(target<=newer.ns && newer.ns>older.ns) {
                value=older.tick+double(newer.tick-older.tick)*double(target-older.ns)/double(newer.ns-older.ns);break;
            }
            older=newer;value=older.tick;
        }
        returned=uint32_t(std::llround(value));return returned;
    }
};
}

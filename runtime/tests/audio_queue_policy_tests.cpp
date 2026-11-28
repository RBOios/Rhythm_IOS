#include "audio_queue_policy.h"
#include "audio_poll_clock.h"
#include <algorithm>
#include <cstdlib>
#include <iostream>
#include <limits>
#define CHECK(x) do { if (!(x)) { std::cerr << "Failed line " << __LINE__ << ": " #x "\n"; std::exit(1); } } while (0)
int main() {
    AudioPollClock clock;
    CHECK(clock.Consume(0)==0);
    uint64_t elapsedUs=0;
    for (int64_t ns=500; ns<=100000000; ns+=500) elapsedUs+=clock.Consume(ns);
    CHECK(elapsedUs==100000); // old per-poll truncation produced zero here
    CHECK(clock.Consume(600000500)==100000); // bounded long pause
    CHECK(clock.Consume(600001000)==0);
    CHECK(clock.Consume(600001500)==1);
    CHECK(clock.Consume(1)==0); // time reversal resets safely
    using namespace AudioQueuePolicy;
    CHECK(Fits(29,3,32)); CHECK(!Fits(30,3,32)); CHECK(!Fits(0,33,32));
    CHECK(!Fits(std::numeric_limits<uint64_t>::max(),3,32));
    Backpressure pressure;
    CHECK(pressure.Defer(0,true,32));
    CHECK(pressure.Defer(63999999,true,32));
    CHECK(!pressure.Defer(64000000,true,32)); // paused device escapes without a sleep
    CHECK(!pressure.Defer(65000000,false,32));
    CHECK(pressure.Defer(66000000,true,32)); // drain starts a fresh bounded episode
    pressure.Reset();
    CHECK(pressure.Defer(1,true,48));
    CHECK(!pressure.Defer(96000001,true,48));
    // Frame-batched 3ms producer, a 26ms prefill and a 32ms cap: every block
    // reaches output once, no queue overflow and no normal-cadence starvation.
    // The same run with a 90ms host stall must retain PCM but expose the silence.
    for (bool stall : {false,true}) {
        pressure.Reset();
        int queued=26, due=0, pushed=0, played=0, empty=0, deferred=0;
        for (int ms=1;ms<=6000;++ms) {
            if (queued) { --queued; ++played; } else ++empty;
            ++due;
            if (ms%16 != 0 || (stall && ms>=2000 && ms<2090)) continue;
            for (int block=0; block<8 && due>=3; ++block) {
                if (pressure.Defer(uint64_t(ms)*1000000, !Fits(queued,3,32),32)) { ++deferred; break; }
                CHECK(Fits(queued,3,32));
                due-=3; queued+=3; ++pushed;
            }
            CHECK(queued<=32);
        }
        CHECK(pushed*3+due==6000); // deferring does not consume elapsed DMA/callback
        CHECK(played+queued==26+pushed*3); // no PCM was discarded or duplicated
        if (stall) { CHECK(empty>0); CHECK(deferred>0); }
        else CHECK(empty==0);
    }
    std::cout << "queue policy passed\n";
}

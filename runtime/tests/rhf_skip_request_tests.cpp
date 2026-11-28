#include "rhf_skip_request.h"
#include <cstdlib>
#include <iostream>
#define CHECK(x) do { if (!(x)) { std::cerr << "Failed line " << __LINE__ << "\n"; std::exit(1); } } while(0)
int main() {
 RhfSkipRequest q;
 CHECK(!q.Update(0,55,true,false)); // early press during game-entry screen
 CHECK(!q.Update(100,55,false,false));
 CHECK(!q.Update(2000,2,false,false)); // request survives Prologue -> Golf
 CHECK(q.Update(6000,2,false,true)); // normal skip gate finally opens
 CHECK(q.Update(6030,2,false,true));
 CHECK(!q.Update(6100,2,false,true)); // one bounded pulse, not repeated
 CHECK(q.Update(6200,2,true,true)); // ordinary ready press untouched
 CHECK(!q.Update(6300,2,false,true));
 CHECK(!q.Update(6400,2,true,false));
 CHECK(!q.Update(6500,53,false,false)); // return to menu cancels
 CHECK(!q.Update(6600,2,false,true));
 CHECK(!q.Update(6700,2,true,false));
 CHECK(!q.Update(19000,2,false,true)); // stale request expires
 CHECK(q.Update(20000,53,true,false)); // menu minus passes through, never queued
 CHECK(!q.Update(21000,2,false,true));
 RhfSkipRequest held;
 CHECK(!held.Update(0,7,true,false));
 CHECK(held.Update(500,7,true,true)); // held early press gets a fresh edge
 CHECK(held.Update(600,7,true,true));
 CHECK(!held.Update(700,7,false,true));
 CHECK(!held.Update(800,7,false,true));
 RhfSkipRequest cancel;
 CHECK(!cancel.Update(0,55,true,true)); // Prologue's own gate is not practice
 CHECK(!cancel.Update(10,55,false,true));
 CHECK(!cancel.Update(20,53,false,false));
 CHECK(!cancel.Update(30,7,false,true));
 RhfSkipRequest pause;
 CHECK(pause.Update(0,7,true,false,true)); // minus quits immediately while paused
 CHECK(!pause.Update(10,7,false,false,true));
 CHECK(!pause.Update(20,7,false,true,false)); // no delayed skip after unpausing
 CHECK(!pause.Update(30,7,true,false,false)); // early practice request
 CHECK(!pause.Update(40,7,false,false,true)); // opening pause cancels it
 CHECK(!pause.Update(50,7,false,true,false));
 CHECK(!pause.Update(60,7,true,false,false));
 CHECK(pause.Update(70,7,false,true,false)); // replay pulse begins
 CHECK(!pause.Update(80,7,false,false,true)); // pause also cancels a live pulse
 CHECK(!pause.Update(90,7,false,true,false));
 CHECK(pause.Update(100,7,true,false,true));
 CHECK(pause.Update(110,7,true,false,false)); // held quit is not requeued on resume
 CHECK(!pause.Update(120,7,false,true,false));
}

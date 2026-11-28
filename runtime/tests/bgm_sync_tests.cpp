#include "rhf_bgm_sync_state.h"
#include <cstdio>
#include <cstdlib>
#define CHECK(x) do { if(!(x)) { std::fprintf(stderr,"failed line %d: %s\n",__LINE__,#x);std::exit(1); } } while(0)
int main() {
 using namespace RhfBgmSync;
 for(float offset: {0.f,55.f,200.f}) {
  Wave w;uint32_t prev=0;int64_t total=0;
  for(int i=0;i<1200;++i) {
   auto raw=uint32_t((int64_t(i)*32000/60)%64000);
   auto out=w.Step(raw,64000,32000,offset,prev,1,i==0);
   int d=int(out)-int(prev);if(d<0)d+=64000;
   CHECK(d>=0 && d<=534);total+=d;prev=out;
   CHECK(total==std::max<int64_t>(0,int64_t(i)*32000/60-std::llround(offset*32)));
  }
 }
 Wave w;uint32_t prev=0;
 for(int i=0;i<600;++i) {
  const float ms=i<60?55.f:i<120?200.f:i<180?0.f:100.f;
  const auto raw=uint32_t((int64_t(i)*32000/60)%64000);
  auto out=w.Step(raw,64000,32000,ms,prev,1,i==0);
  int d=int(out)-int(prev);if(d<0)d+=64000;
  CHECK(d<=802);prev=out;
 }
 CHECK(w.Step(0,64000,32000,55,0,2,true)==0);
 CHECK(w.Step(uint32_t(-1),64000,32000,55,0,2,false)==uint32_t(-1));
 Seq a,b;uint32_t pa=0,pb=0;
 for(int i=0;i<300;++i) {
  const uint64_t ns=uint64_t(i)*16666667;
  const float ms=i<100?55.f:i<160?200.f:0.f;
  auto out=a.Step(i*8,ns,ms,pa,1,i==0);CHECK(out>=pa && out-pa<=17);pa=out;
  pb=b.Step(1000+i*8,ns,55,pb,2,i==0);CHECK(pb>=1000);
  CHECK(a.Step(i*8,ns,ms,pa,1,false)==pa);
 }
 CHECK(a.Step(0,6000000000ULL,55,0,3,true)==0);
 CHECK(a.Step(10,6016666667ULL,55,0,3,false)==0);
 std::puts("BGM sync startup, steady loops, live offsets, reset and isolated sequence checks passed");
}

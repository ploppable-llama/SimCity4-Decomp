//@@block 004487F0
#include <hash_set>
#define VP_(a,b) a##b
#define VP(a,b) VP_(a,b)
#define V1 virtual void VP(vslot,__COUNTER__)();
#define V4 V1 V1 V1 V1
#define V16 V4 V4 V4 V4
typedef unsigned int uint;
struct Unit_004487F0 { V1 V1 V1 virtual void s3(void*); };
struct PtrHash_004487F0 { uint operator()(Unit_004487F0* p) const { return (uint)p; } };
typedef std::hash_set<Unit_004487F0*, PtrHash_004487F0> Set;
struct Timer_004487F0 { char _[0x18]; uint FUN_00890198(); void FUN_0088ff0a(); };
struct Aud_004487F0 { V16 virtual void s16(uint); V4 virtual void s21(float); };
struct LNode_004487F0 { LNode_004487F0* next; };
template<class T> __forceinline const T& minr_004487F0(const T& a, const T& b) { return b < a ? b : a; }
template<class T> __forceinline const T& maxr_004487F0(const T& a, const T& b) { return a < b ? b : a; }
struct Am_004487F0 {
  char _0[0x2d]; char busy; char _2e[2]; Aud_004487F0* aud; int _34; Timer_004487F0 t38;
  uint x50, x54, x58, x5c; float x60; uint x64[8]; uint x84, x88; char x8c, x8d; char _8e[2];
  uint x90; int _94; Timer_004487F0 t98; LNode_004487F0* xb0; Set sb4; Set sets[4]; uint x118[4];
  void FUN_00448730_004487F0();
  uint DoAnimationTick();
};
#pragma code_seg(".text$004487F0")
uint Am_004487F0::DoAnimationTick()
{
    uint t;
    uint result = 0;
    bool failed = false;
    uint idx;
    if (busy)
    {
        goto fin;
    }
    {
        uint prev = x58;
        {
            t = x50;
            idx = (x5c = x5c + 1) & 7;
            busy = 1;
            try {
    x58 = t38.FUN_00890198();
    if (idx == 0) {
      float r = 1000000.0f / (float)(x58 - prev + 3);
      x60 = (r - x60) * 0.125f + x60;
    }
    if (x8d) {
      if (x84 == 0)
        goto all;
      if (t98.FUN_00890198() >= x90) {
        x8c = 1;
        t98.FUN_0088ff0a();
      }
    }
    if (x84 != 0 && !x8c)
      goto out;
all:
    result = x50;
    for (uint i = 0; i < 4; i++) {
      uint mask = 1u << i;
      if (x64[idx] & mask) {
        if (sets[i].size() != 0) {
          uint last = x118[i];
          if (x8c)
            x58 = x88 + last;
          uint d = x58 - last;
          t = minr_004487F0(x54, d);
          t = maxr_004487F0(x50, t);
          float dt = (float)t * 0.001f;
          aud->s16(t);
          aud->s21(dt);
          Set& set = sets[i];
          for (Set::iterator it = set.begin(); it != set.end(); ) {
            Unit_004487F0* u = *it;
            ++it;
            if (sb4.size() != 0 && sb4.find(u) != sb4.end())
              continue;
            u->s3(aud);
          }
          if (result <= x50)
            result = t;
        }
        x118[i] = x58;
      }
    }
    if (x8c)
      x8c = 0;
out:
    ;
  } catch (...) {
    if (!failed) {
      busy = 0;
      LNode_004487F0* l = xb0;
      if (l->next != l)
        FUN_00448730_004487F0();
    }
    throw;
  }
  if (!failed) {
    busy = 0;
    LNode_004487F0* l = xb0;
    if (l->next != l)
      FUN_00448730_004487F0();
  }
fin:
  return result;
        }
    }
}
#pragma code_seg()
// submitted: noratheexplora
// fixes-bug: the busy early-out returned an uninitialised result (orig zeroes it before the busy test), and the catch(...) handler only set a flag and swallowed the exception; the original handler clears busy, flushes the pending list (FUN_00448730_004487F0) and rethrows
// improves: 004487F0
// submitted: ploppable-llama; model claude-opus-5-5

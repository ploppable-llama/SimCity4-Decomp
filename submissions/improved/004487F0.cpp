// ---- generated vtable types (work/gx/vtypes.py): use these, do not redefine; adjust param/return types only ----
struct cSC4AnimationTickManager_00a866ec_VT {        // vtable 00a866ec, 6 slots (OpenSC4 ABI tables)
    virtual int slot0(int, int);   // +0x0
    virtual int slot1();   // +0x4
    virtual int slot2();   // +0x8
    virtual int slot3(int);   // +0xc
    virtual int RemoveRef();   // +0x10
    virtual int ToChar();   // +0x14
};
struct cSC4AnimationTickManager_00a86704_VT {        // vtable 00a86704, 13 slots (OpenSC4 ABI tables)
    virtual int slot0(int, int);   // +0x0
    virtual int slot1();   // +0x4
    virtual int slot2();   // +0x8
    virtual int GetParameterCount();   // +0xc
    virtual int SetCountry(int);   // +0x10
    virtual int GetID();   // +0x14
    virtual int IsServiceRunning();   // +0x18
    virtual int SetServiceRunning(int);   // +0x1c
    virtual int slot8();   // +0x20
    virtual int slot9();   // +0x24
    virtual int DoMessage(int);   // +0x28
    virtual int SetVolumeNoLock(int);   // +0x2c
    virtual int SetSegmentID();   // +0x30
};
struct cSC4AnimationTickManager_00a86760_VT {        // vtable 00a86760, 17 slots (OpenSC4 ABI tables)
    virtual int QueryInterface(int, int);   // +0x0
    virtual int AddRef();   // +0x4
    virtual int Release();   // +0x8
    virtual int Init();   // +0xc
    virtual int Shutdown();   // +0x10
    virtual int AddTickableObject(int, int);   // +0x14
    virtual int RemoveTickableObject(int, int);   // +0x18
    virtual int FindTickableObject(int, int);   // +0x1c
    virtual int SetNewPriority(int, int);   // +0x20
    virtual int DoAnimationTick();   // +0x24
    virtual int GetFlammabilityGrid__COMDAT_folded_mov_eax__ecx_0x58__();   // +0x28
    virtual int SetMinAndMaxTickTimeDeltas(int, int);   // +0x2c
    virtual int PauseAnimationSystem(int);   // +0x30
    virtual int IsAnimationSystemPaused();   // +0x34
    virtual int EnableAutoStep(int, int);   // +0x38
    virtual int SetStepTickTimeDelta(int);   // +0x3c
    virtual int StepAnimationSystem();   // +0x40
};
struct cSC4AnimationTickManager_VT {        // interface, 6 slots (OpenSC4 ABI tables)
    virtual int slot0();   // +0x0
    virtual int slot1();   // +0x4
    virtual int slot2();   // +0x8
    virtual int slot3();   // +0xc
    virtual int slot4();   // +0x10
    virtual int AddTickableObject(int, int);   // +0x14
};
// ---- end generated types ----
//@@block 004487F0
#define VP_(a,b) a##b
#define VP(a,b) VP_(a,b)
#define V1 virtual void VP(vslot,__COUNTER__)();
#define V4 V1 V1 V1 V1
#define V16 V4 V4 V4 V4
typedef unsigned int uint;
struct Node { Node* next; void* val; };
struct It { Node* n; void* s; void FUN_00448230(); };
struct Unit { V1 V1 V1 virtual void s3(void*); };
struct Set {
  int _0[4]; uint count;
  void FUN_004b0390(It*);
  It* FUN_006f1530(It*, Unit* const*);
};
struct Timer { char _[0x18]; uint FUN_00890198(); void FUN_0088ff0a(); };
struct Aud { V16 virtual void s16(uint); V4 virtual void s21(float); };
struct LNode { LNode* next; };
template<class T> __forceinline const T& minr(const T& a, const T& b) { return b < a ? b : a; }
template<class T> __forceinline const T& maxr(const T& a, const T& b) { return a < b ? b : a; }
struct Am {
  char _0[0x2d]; char busy; char _2e[2]; Aud* aud; int _34; Timer t38;
  uint x50, x54, x58, x5c; float x60; uint x64[8]; uint x84, x88; char x8c, x8d; char _8e[2];
  uint x90; int _94; Timer t98; LNode* xb0; Set sb4; Set sets[4]; uint x118[4];
  void FUN_00448730();
  uint FUN_004487F0();
};
#pragma code_seg(".text$004487F0")
uint Am::FUN_004487F0()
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
    uint now = t38.FUN_00890198();
    x58 = now;
    if (idx == 0) {
      float r = 1000000.0f / (float)(now - prev + 3);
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
        uint cnt = sets[i].count;
        if (cnt != 0) {
          uint last = x118[i];
          if (x8c)
            x58 = x88 + last;
          uint d = x58 - last;
          t = minr(x54, d);
          t = maxr(x50, t);
          float dt = (float)t * 0.001f;
          aud->s16(t);
          aud->s21(dt);
          Set* set = &sets[i];
          It it;
          set->FUN_004b0390((&it));
          for (;;) {
            It e;
            e.n = 0;
            e.s = set;
            if (it.n == e.n)
              break;
            Unit* u = (Unit*)it.n->val;
            it.FUN_00448230();
            uint c2 = sb4.count;
            if (c2 != 0) {
              It e2;
              e2.n = 0;
              e2.s = &sb4;
              It f;
              It* pf = sb4.FUN_006f1530(&f, &u);
              if (pf->n != e2.n)
                continue;
            }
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
      LNode* l = xb0;
      if (l->next != l)
        FUN_00448730();
    }
    throw;
  }
  if (!failed) {
    busy = 0;
    LNode* l = xb0;
    if (l->next != l)
      FUN_00448730();
  }
fin:
  return result;
        }
    }
}
#pragma code_seg()
// submitted: noratheexplora
// fixes-bug: the busy early-out returned an uninitialised result (orig zeroes it before the busy test), and the catch(...) handler only set a flag and swallowed the exception; the original handler clears busy, flushes the pending list (FUN_00448730) and rethrows
// improves: 004487F0

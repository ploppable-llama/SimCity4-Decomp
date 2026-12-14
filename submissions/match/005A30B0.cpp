//@@block 005A30B0
#define VP_(a,b) a##b
#define VP(a,b) VP_(a,b)
#define V1 virtual void VP(vslot,__COUNTER__)();
#define V4 V1 V1 V1 V1
extern "C" int __cdecl memcmp(const void*, const void*, unsigned int);
#pragma intrinsic(memcmp)
__declspec(noreturn) void __stdcall CxxThrow(void*, void*);
#include <vector>
#include <string>
#include "cRZString.h"
struct Err { int a[7]; };
typedef std::vector<cRZString> Args;
typedef std::vector<unsigned long> UV;
struct Flt5A3 { float v; __forceinline Flt5A3& operator=(float x) { v = x; return *this; } __forceinline operator float() const { return v; } };
struct cDesc {
    V4 virtual void AddRef(); virtual void Release();
    void* operator new(unsigned int);
    cDesc();
    int f4, f8; unsigned flags; int f10;
    int demolish; unsigned f18; float minSize; float maxSize;
    int burn, toxic; unsigned extinguish; unsigned msg0, msg1;
    int count; float a; Flt5A3 b, c; float d; float pause;
};
struct cParser { char pad[0x430]; cRZString state; unsigned AddAnonDescription(Args*, cDesc*, int); };
extern UV gIdx;
extern char gErrType;
void __cdecl ErrCtor(Err*, const char*, ...);
void __cdecl FindNonSwitch(UV*, Args*, int);
char __cdecl FindSwitch(UV*, Args*, const char*, int);
float __cdecl ParseFloat(const cRZString&);
unsigned int __cdecl ParseUint(const cRZString&);
int __cdecl ParseInt(const cRZString&);
#define A(i) (*args)[gIdx[i]]
__forceinline int IntArg(const cRZString& s, int lo, int hi)
{
    int v = ParseInt(s);
    if (v < lo || v > hi)
    {
        Err e;
        ErrCtor(&e, "argument out of range: expecting [%d..%d], got %d", lo, hi, v);
        CxxThrow(&e, &gErrType);
    }
    return v;
}
#pragma code_seg(".text$005A30B0")
void __stdcall FUN_005a30b0(Args* args, cParser* parser)
{
    unsigned eff;
    std::string* s = &parser->state;
    if (*s == "")
    {
        Err e;
        ErrCtor(&e, "Not in effects block");
        CxxThrow(&e, &gErrType);
    }
    FindNonSwitch(&gIdx, args, 0);
    cDesc* d = new cDesc;
    if (d)
    {
        d->AddRef();
    }
    char any = 0;
    if (FindSwitch(&gIdx, args, "demolish", 1))
    {
        d->demolish = (int)ParseFloat(A(0));
        any = 1;
    }
    if (FindSwitch(&gIdx, args, "burn", 1))
    {
        d->burn = (int)ParseFloat(A(0));
        any = 1;
    }
    if (FindSwitch(&gIdx, args, "toxic", 1))
    {
        d->toxic = (int)ParseFloat(A(0));
        any = 1;
    }
    if (FindSwitch(&gIdx, args, "extinguishFire", 1))
    {
        d->extinguish = ParseUint(A(0));
        any = 1;
    }
    if (FindSwitch(&gIdx, args, "pauseSim", 0))
    {
        d->flags |= 0x10;
        if (gIdx.size() > 0)
        {
            d->pause = ParseFloat(A(0));
        }
        any = 1;
    }
    if (FindSwitch(&gIdx, args, "pauseSimHidden", 0))
    {
        d->flags |= 0x20;
        if (gIdx.size() > 0)
        {
            d->pause = ParseFloat(A(0));
        }
        any = 1;
    }
    if (FindSwitch(&gIdx, args, "pauseClock", 0))
    {
        d->flags |= 0x40;
        if (gIdx.size() > 0)
        {
            d->pause = ParseFloat(A(0));
        }
        any = 1;
    }
    if (FindSwitch(&gIdx, args, "message", 1))
    {
        d->msg0 = ParseUint(A(0));
        if (gIdx.size() > 1)
        {
            d->msg1 = ParseUint(A(1));
        }
        any = 1;
    }
    if (FindSwitch(&gIdx, args, "blob", 3))
    {
        d->count = IntArg(A(0), 1, 8);
        d->a = ParseFloat(A(1));
        d->b = ParseFloat(A(2));
        d->c = d->b;
        if (gIdx.size() > 3)
        {
            d->d = ParseFloat(A(3));
        }
        any = 1;
    }
    if (FindSwitch(&gIdx, args, "rect", 4))
    {
        d->count = IntArg(A(0), 1, 8);
        d->a = ParseFloat(A(1));
        d->b = ParseFloat(A(2));
        d->c = ParseFloat(A(3));
        if (gIdx.size() > 4)
        {
            d->d = ParseFloat(A(4));
        }
    }
    else
    {
        if (!any)
        {
            Err e;
            ErrCtor(&e, "Need some options for anonymous scrubber effect");
            CxxThrow(&e, &gErrType);
        }
    }
    if (FindSwitch(&gIdx, args, "noNetworks", 0))
    {
        d->flags |= 1;
    }
    if (FindSwitch(&gIdx, args, "noFlora", 0))
    {
        d->flags |= 2;
    }
    if (FindSwitch(&gIdx, args, "dezone", 0))
    {
        d->flags |= 4;
    }
    if (FindSwitch(&gIdx, args, "single", 0))
    {
        d->flags |= 8;
    }
    {
        unsigned fl = 0;
        eff = 1;
        if (FindSwitch(&gIdx, args, "explode", 0))
        {
            fl = 0x1300;
            eff = 2;
        }
        if (FindSwitch(&gIdx, args, "createRubble", 0))
        {
            fl |= 0x1300;
        }
        if (FindSwitch(&gIdx, args, "createBurntRubble", 0))
        {
            fl |= 0x300;
        }
        if (FindSwitch(&gIdx, args, "demolishEffectID", 0))
        {
            eff = ParseUint(A(0)) & 0xff;
        }
        d->f18 = eff | fl;
    }
    if (FindSwitch(&gIdx, args, "minDemolishSize", 1))
    {
        d->minSize = ParseFloat(A(0));
    }
    if (FindSwitch(&gIdx, args, "maxDemolishSize", 1))
    {
        d->maxSize = ParseFloat(A(0));
    }
    parser->AddAnonDescription(args, d, 1);
    d->Release();
}
#pragma code_seg()
// submitted: noratheexplora

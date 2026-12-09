// flags: o1
// Small methods of the sound stream/buffer class (service FDED7F31; names
// inferred). See dec/f19_snd1.cpp for the notation.
#include <stddef.h>
#include "gzcom.h"
#include <string.h>

template <int N> struct SlotIdx {};
template <int N> struct Fill : Fill<N - 1> { virtual void f(SlotIdx<N>) = 0; };
template <> struct Fill<0> {};
#define IFACE(name, slot, ret, args) struct name : Fill<slot> { virtual ret m args = 0; }
#define FLD(T, off) (*(T *)((char *)this + (off)))
IFACE(S23b, 23, bool, ());
IFACE(S7v, 7, bool, ());
IFACE(S42v, 42, void, ());
IFACE(S8v, 8, void, ());
IFACE(S3b, 3, bool, ());
IFACE(S9b, 9, bool, ());

class cRZCriticalSection
{
public:
	virtual ~cRZCriticalSection();
	virtual uint32_t Lock();
	virtual uint32_t Unlock();
private:
	void *platformData;
};
class cRZCriticalSectionHolder
{
public:
	cRZCriticalSectionHolder(cRZCriticalSection &cs);
	~cRZCriticalSectionHolder() { cs->Unlock(); }
private:
	const void *vtable;
	cRZCriticalSection *cs;
};

struct IComBase
{
	virtual long __stdcall QI(const void *, void **) = 0;
	virtual uint32_t __stdcall AddRef() = 0;
	virtual uint32_t __stdcall Release() = 0;
};
template <int N> struct CFill : CFill<N - 1> { virtual void f(SlotIdx<N>) = 0; };
template <> struct CFill<3> : IComBase {};
#define CIFACE(name, slot, ret, args) struct name : CFill<slot> { virtual ret __stdcall m args = 0; }
CIFACE(DSGetCurPos, 4, long, (uint32_t *, uint32_t *));
CIFACE(DSGetPan, 7, long, (long *));
CIFACE(DSGetFreq, 8, long, (uint32_t *));
CIFACE(DSGetStatus, 9, long, (uint32_t *));
CIFACE(DSSetCurPos, 13, long, (uint32_t));
CIFACE(DSSetVol, 15, long, (long));
CIFACE(DSSetPan, 16, long, (long));
CIFACE(DSSetFreq, 17, long, (uint32_t));
extern "C" double __cdecl sqrt(double);
int SndVolToDb(int v);   // 0x00875FFF
IFACE(S18b, 18, bool, ());
IFACE(S28i, 28, int, ());

extern uint32_t gSndB11DD8;   // 0x00B11DD8

IFACE(S4v, 4, void, ());
IFACE(S37d, 37, void, (int));
IFACE(S6r, 6, uint32_t, ());
IFACE(S7r, 7, uint32_t, ());
IFACE(S35v, 35, void, (uint32_t, uint32_t, uint32_t));

struct sZero44
{
	uint32_t a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a14, a15, a16;
	sZero44();
};

struct sRC { uint32_t n; };
struct sWaveFmt { uint16_t tag, channels; uint32_t rate, avgBytes; uint16_t align, bits; uint16_t cb; };
IFACE(S16b, 16, bool, ());
#include <string.h>
IFACE(S4p, 4, void *, ());
IFACE(S47b, 47, bool, ());
IFACE(S44b2, 44, bool, (int));
IFACE(S3cb, 3, void, (void *));
CIFACE(DSCreate, 3, long, (void *, void **, void *));
CIFACE(DSDup, 5, long, (void *, void **));
CIFACE(DSSetFormat2, 14, long, (void *));
CIFACE(DSPlay, 12, long, (uint32_t, uint32_t, uint32_t));
CIFACE(DSStop, 18, long, ());
extern void *gSndDS;   // 0x00B54088
extern "C" double __cdecl sqrt(double);

struct sDSDesc
{
	uint32_t size, flags, bytes, reserved;
	void *fmt;
	uint32_t guid[4];
};
struct sBufState
{
	uint32_t pad[0xC];
	uint32_t f30, f34;
};

struct SV3b
{
	void UpdateState();   // 0x008760C3
	bool M6603(void *src);
	bool M66D8(sDSDesc *d);
	bool M6894(int v);
	bool M6A11(void **out);
	bool M6A7B();
	bool M6B22();
	bool M6BB1(bool f, int vol);
};






IFACE(S38b, 38, bool, ());
IFACE(S10u2, 10, uint32_t, ());
IFACE(S16p, 16, void *, ());
IFACE(S14d, 14, void, (void *, uint32_t));
IFACE(S49b, 49, bool, (int));
CIFACE(DSLock, 11, long, (uint32_t, uint32_t, void **, uint32_t *, void **, uint32_t *, uint32_t));
CIFACE(DSUnlock, 19, long, (void *, uint32_t, void *, uint32_t));
struct sFmt5 { uint32_t d[5]; };

struct SV2b
{
	bool M6504();
};

#pragma code_seg(".text$00876504")
bool SV2b::M6504()
{
    void *p1 = 0, *p2 = 0;
    uint32_t l1, l2;
    if (!((S3b *)FLD(void *, 0xD4))->m())
    {
        return true;
    }
    if (!FLD(void *, 0x18))
    {
        if (!((S38b *)this)->m())
        {
            return false;
        }
    }
    if (!((S9b *)FLD(void *, 0x18))->m() && !((S7v *)FLD(void *, 0x18))->m())
    {
        return false;
    }
    FLD(uint32_t, 0xA0) = ((S10u2 *)FLD(void *, 0x18))->m();
    FLD(sFmt5, 0xA4) = *(sFmt5 *)((S16p *)FLD(void *, 0x18))->m();
    if (!((S49b *)this)->m(0))
        goto fail;
    if (((DSLock *)FLD(void *, 0x80))->m(0, FLD(uint32_t, 0xA0), &p1, &l1, &p2, &l2, 0))
        goto fail;
    ((S14d *)FLD(void *, 0x18))->m(p1, FLD(uint32_t, 0xA0));
    if (((DSUnlock *)FLD(void *, 0x80))->m(p1, l1, p2, l2))
        goto fail;
    ((S8v *)FLD(void *, 0x18))->m();
    return true;
fail:
    ((S42v *)this)->m();
    return false;
}
#pragma code_seg()
#pragma code_seg()
#pragma code_seg()
// submitted: noratheexplora; model claude-opus-5-5

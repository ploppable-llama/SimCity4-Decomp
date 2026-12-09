// flags: o1
// 0x876180 SV::Pause: for(;;) wrapper fixes early return layout; remaining diff: original keeps a zero byte in cl (xor cl,cl after first vcall) for the 3 compares, cl folds it to cmp [m],0
// Small methods of the sound stream/buffer class (service FDED7F31; names
// inferred). See dec/f19_snd1.cpp for the notation.
#include <stddef.h>
#include "gzcom.h"

template <int N> struct SlotIdx {};
template <int N> struct Fill : Fill<N - 1> { virtual void f(SlotIdx<N>) = 0; };
template <> struct Fill<0> {};
#define IFACE(name, slot, ret, args) struct name : Fill<slot> { virtual ret m args = 0; }
#define FLD(T, off) (*(T *)((char *)this + (off)))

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

struct SV
{
	uint32_t Release();
	uint32_t GetGlobal();
	bool SetGlobal(uint32_t v);
	bool Set74(uint32_t v);
	bool Has80();
	void SetClamped(uint32_t v);
	void *GetLocked();
	void Fwd(void *a, uint32_t b);
	int GetPan();
	bool SetPan(int v);
	bool SetFreq(int v);
	uint32_t GetPos();
	bool SetPos(uint32_t v);
	bool AnyPlaying();
	void *FirstReady();
	int GetFreq();
	bool ReleaseAll();
	bool SetVolume(int v);
	bool Pause();
	void UpdateState();
};
struct cIGZUnknownLike
{
	virtual bool QueryInterface(uint32_t iid, void **out) = 0;
	virtual uint32_t AddRef() = 0;
	virtual uint32_t Release() = 0;
};
struct SV3
{
	bool Attach(cIGZUnknownLike *o);
	bool Detach();
};
struct SV4
{
	bool Ready();
};
uint32_t __cdecl FUN_0091a3e2(void *p);
IFACE(S10u, 10, uint32_t, ());
IFACE(S30v, 30, void, (void *, int));
IFACE(S31v, 31, void, (void *));
struct SV2
{
	uint32_t GetPlayPos();
};
IFACE(S7b, 7, bool, ());
IFACE(S16b, 16, bool, ());
IFACE(S43b, 43, bool, ());
IFACE(S44b, 44, bool, (int));
#pragma code_seg(".text$00876180")
bool SV::Pause()
{
    for (;;)
    {
        if (!((S18b *)FLD(void *, 0xD0))->m())
        {
            return true;
        }
        cRZCriticalSectionHolder lock(*(cRZCriticalSection *)&FLD(char, 0x64));
        bool result;
        bool m = ((S16b *)this)->m();
        if (m && !FLD(bool, 0x49))
            result = true;
        else if (!m && !FLD(bool, 0x49))
            result = ((S43b *)this)->m();
        else if (FLD(bool, 0xBC))
            result = true;
        else
            result = ((S44b *)this)->m(1);
        return result;
    }
}
#pragma code_seg()
// submitted: noratheexplora; model claude-opus-5-5
// fixes-bug: wrong branch logic
// improves: 00876180

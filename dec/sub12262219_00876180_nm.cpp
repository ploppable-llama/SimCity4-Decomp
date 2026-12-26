// flags: o1
#include "gzcom.h"
template <int N> struct SlotIdx {};
template <int N> struct Fill : Fill<N - 1> { virtual void f(SlotIdx<N>) = 0; };
template <> struct Fill<0> {};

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
struct SoundService : Fill<18> {
    virtual bool IsActive() = 0;
};
struct SV : Fill<16> {
    virtual bool QueryState() = 0;
    virtual void vfn_0x44() = 0;
    virtual void vfn_0x48() = 0;
    virtual void vfn_0x4C() = 0;
    virtual void vfn_0x50() = 0;
    virtual void vfn_0x54() = 0;
    virtual void vfn_0x58() = 0;
    virtual void vfn_0x5C() = 0;
    virtual void vfn_0x60() = 0;
    virtual void vfn_0x64() = 0;
    virtual void vfn_0x68() = 0;
    virtual void vfn_0x6C() = 0;
    virtual void vfn_0x70() = 0;
    virtual void vfn_0x74() = 0;
    virtual void vfn_0x78() = 0;
    virtual void vfn_0x7C() = 0;
    virtual void vfn_0x80() = 0;
    virtual void vfn_0x84() = 0;
    virtual void vfn_0x88() = 0;
    virtual void vfn_0x8C() = 0;
    virtual void vfn_0x90() = 0;
    virtual void vfn_0x94() = 0;
    virtual void vfn_0x98() = 0;
    virtual void vfn_0x9C() = 0;
    virtual void vfn_0xA0() = 0;
    virtual void vfn_0xA4() = 0;
    virtual void vfn_0xA8() = 0;
    virtual bool PauseDefault() = 0;
    virtual bool SetPaused(int enabled) = 0;
    char pad_0x04[0x45];
    bool flag49;
    char pad_0x4A[0x1A];
    cRZCriticalSection section;
    char pad_0x6C[0x50];
    bool flagBC;
    char pad_0xBD[0x13];
    SoundService* service;
    bool Pause();
};
#pragma code_seg(".text$00876180")
bool SV::Pause()
{
    if (!service->IsActive())
        return true;

    cRZCriticalSectionHolder lock(section);
    bool result;
    bool active = QueryState();
    if (active && !flag49)
        result = true;
    else if (flag49) {
        if (flagBC)
            result = true;
        else
            result = SetPaused(1);
    } else
        result = PauseDefault();
    return result;
}
#pragma code_seg()
// submitted: noratheexplora; model GPT-6.3 Astra
// improves: 00876180

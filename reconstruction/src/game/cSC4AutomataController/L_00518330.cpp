#include "gzcom.h"

template <int N> struct Idx {};
template <int N> struct Fill : Fill<N - 1> { virtual void f(Idx<N>) = 0; };
template <> struct Fill<0> { virtual void f(Idx<0>) = 0; };

struct cThing : Fill<11>
{
    virtual uint32_t VirtualFunc(uint32_t) = 0; // slot 12 (0x30)
    uint32_t IsTickable();
};

#pragma code_seg(".text$00518330")
uint32_t cThing::IsTickable()
{
    return VirtualFunc(1);
}
#pragma code_seg()

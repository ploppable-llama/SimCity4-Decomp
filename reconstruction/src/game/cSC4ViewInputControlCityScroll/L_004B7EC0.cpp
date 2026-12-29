#include "gzcom.h"

template <int N> struct Idx {};
template <int N> struct Fill : Fill<N - 1> { virtual void f(Idx<N>) = 0; };
template <> struct Fill<0> { virtual void f(Idx<0>) = 0; };

struct cThing_004B7EC0 : Fill<26>
{
    virtual void VirtualCall() = 0; // slot 27 (0x6c)
    bool OnMouseUpR(uint32_t a, uint32_t b, uint32_t c);
};

#pragma code_seg(".text$004B7EC0")
bool cThing_004B7EC0::OnMouseUpR(uint32_t a, uint32_t b, uint32_t c)
{
    VirtualCall();
    return true;
}
#pragma code_seg()

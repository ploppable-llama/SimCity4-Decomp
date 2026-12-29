#include "gzcom.h"
template <int N> struct Idx {};
template <int N> struct Fill : Fill<N - 1> { virtual void f(Idx<N>) = 0; };
template <> struct Fill<0> { virtual void f(Idx<0>) = 0; };

struct cThing_006EAD50 : Fill<36>
{
    virtual uint32_t Target() = 0;
    uint32_t GetSupplyValue();
};

#pragma code_seg(".text$006EAD50")
uint32_t cThing_006EAD50::GetSupplyValue()
{
    return Target();
}
#pragma code_seg()

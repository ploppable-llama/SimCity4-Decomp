#include "gzcom.h"
template <int N> struct Idx_00725710 {};
template <int N> struct Fill_00725710 : Fill_00725710<N - 1> { virtual void f(Idx_00725710<N>) = 0; };
template <> struct Fill_00725710<0> { virtual void f(Idx_00725710<0>) = 0; };

struct cTarget_00725710 : Fill_00725710<21>
{
    virtual uint32_t Slot22(uint32_t) = 0;
    uint32_t GetWindAtCell(uint32_t a, uint32_t b, uint32_t c);
};

#pragma code_seg(".text$00725710")
uint32_t cTarget_00725710::GetWindAtCell(uint32_t a, uint32_t b, uint32_t c)
{
    uint32_t v = c;
    return Slot22(v);
}
#pragma code_seg()

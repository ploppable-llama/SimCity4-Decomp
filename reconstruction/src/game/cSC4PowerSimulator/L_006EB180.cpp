#include "gzcom.h"

template <int N> struct Idx {};
template <int N> struct Fill : Fill<N - 1> { virtual void f(Idx<N>) = 0; };
template <> struct Fill<0> { virtual void f(Idx<0>) = 0; };

struct cTarget_006EB180 : Fill<9> {
    virtual void Call() = 0;
};

struct cOwner_006EB180
{
    uint8_t pad0[0x20];
    cTarget_006EB180 *target;

    void GetFundingPercent();
};

#pragma code_seg(".text$006EB180")
void cOwner_006EB180::GetFundingPercent()
{
    target->Call();
}
#pragma code_seg()

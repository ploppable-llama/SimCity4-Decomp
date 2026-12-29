#include "gzcom.h"

template <int N> struct Idx {};
template <int N> struct Fill : Fill<N - 1> { virtual void f(Idx<N>) = 0; };
template <> struct Fill<0> { virtual void f(Idx<0>) = 0; };

struct cOwner_006C20E0 : Fill<28>
{
    virtual void called(uint32_t) = 0;
    void HasRoadAccess();
};

#pragma code_seg(".text$006C20E0")
void cOwner_006C20E0::HasRoadAccess()
{
    called(0);
}
#pragma code_seg()

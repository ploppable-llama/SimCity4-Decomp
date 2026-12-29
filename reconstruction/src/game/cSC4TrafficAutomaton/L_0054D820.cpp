#include "gzcom.h"

template <int N> struct Idx {};
template <int N> struct Fill : Fill<N - 1> { virtual void f(Idx<N>) = 0; };
template <> struct Fill<0> { virtual void f(Idx<0>) = 0; };

struct cIUnknown : Fill<12> { virtual void Set(uint32_t v) = 0; };

struct cThing : cIUnknown
{
    void HandleNetworkOccupantRemoved();
};

#pragma code_seg(".text$0054D820")
void cThing::HandleNetworkOccupantRemoved()
{
    Set(0);
}
#pragma code_seg()

#include "gzcom.h"

template <int N> struct Idx_00695910 {};
template <int N> struct Fill_00695910 : Fill_00695910<N - 1> { virtual void f(Idx_00695910<N>) = 0; };
template <> struct Fill_00695910<0> { virtual void f(Idx_00695910<0>) = 0; };

struct cIView_00695910 : Fill_00695910<7> { virtual double GetDouble() = 0; }; // slot 8 (0x20)

struct cOwner_00695910
{
    uint8_t pad0[0x70];
    cIView_00695910 *view; // +0x70

    int GetTotalConstructionResources();
};

#pragma code_seg(".text$00695910")
int cOwner_00695910::GetTotalConstructionResources()
{
    return (int)view->GetDouble();
}
#pragma code_seg()

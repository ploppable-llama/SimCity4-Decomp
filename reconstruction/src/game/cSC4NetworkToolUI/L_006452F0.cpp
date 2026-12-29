#include "gzcom.h"

template <int N> struct Idx {};
template <int N> struct Fill : Fill<N - 1> { virtual void f(Idx<N>) = 0; };
template <> struct Fill<0> { virtual void f(Idx<0>) = 0; };

struct cIObject_006452F0 : Fill<42> { virtual void f() = 0; }; // slot 43 (0xac)

struct cOwner_006452F0
{
    uint8_t pad0[0x14];
    cIObject_006452F0 *obj; // +0x14
    void CursorId();
};

#pragma code_seg(".text$006452F0")
void cOwner_006452F0::CursorId()
{
    obj->f();
}
#pragma code_seg()

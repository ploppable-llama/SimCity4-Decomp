#include "gzcom.h"

template <int N> struct Idx {};
template <int N> struct Fill : Fill<N - 1> { virtual void f(Idx<N>) = 0; };
template <> struct Fill<0> { virtual void f(Idx<0>) = 0; };

struct cIObject_006452E0 : Fill<41> { virtual uint32_t Get() = 0; };

struct cOwner_006452E0
{
    uint8_t pad0[0x14];
    cIObject_006452E0 *obj;
    uint32_t ViewInputControlId();
};

#pragma code_seg(".text$006452E0")
uint32_t cOwner_006452E0::ViewInputControlId()
{
    return obj->Get();
}
#pragma code_seg()

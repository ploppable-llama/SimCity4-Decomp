#include <vector>
#define VP_(a,b) a##b
#define VP(a,b) VP_(a,b)
#define V1 virtual void VP(vslot,__COUNTER__)();
#define V4 V1 V1 V1 V1
struct Prop11_006911D0 { Prop11_006911D0 *Ctor_005fde50(unsigned id); };
void *__cdecl FUN_005fd840_006911D0(unsigned n);
struct Props11_006911D0 { V4 V4 V4 V1 V1 V1 virtual void Add(Prop11_006911D0 *, int); };
typedef std::vector<unsigned> VU11_006911D0;
typedef std::vector<float> VF11_006911D0;
typedef std::vector<int> VI11_006911D0;
bool __cdecl FUN_005ff510_006911D0(void *, unsigned, VU11_006911D0 *);
bool __cdecl FUN_005ffd80_006911D0(void *, unsigned, VF11_006911D0 *);
bool __cdecl FUN_005ffcc0_006911D0(void *, unsigned, VI11_006911D0 *);
void __cdecl FUN_005fe6b0_006911D0(Props11_006911D0 *, unsigned, VU11_006911D0 *);
void __cdecl FUN_005fe7f0_006911D0(Props11_006911D0 *, unsigned, VF11_006911D0 *);
void __cdecl FUN_005fe750_006911D0(Props11_006911D0 *, unsigned, VI11_006911D0 *);
inline Prop11_006911D0 *NewProp11_006911D0(unsigned id)
{
    void *m = FUN_005fd840_006911D0(0x1c);
    return m ? ((Prop11_006911D0 *)m)->Ctor_005fde50(id) : 0;
}
#pragma code_seg(".text$006911D0")
void __stdcall CopyBudgetItemProperties_006911D0_006911D0(void *src, Props11_006911D0 *dst)
{
    VU11_006911D0 a, b, c;
    VF11_006911D0 d;
    VI11_006911D0 e;
    if (FUN_005ff510_006911D0(src, 0xea54d283, &a))
    {
        dst->Add(NewProp11_006911D0(0xea54d283), 0);
        FUN_005fe6b0_006911D0(dst, 0xea54d283, &a);
    }
    if (FUN_005ff510_006911D0(src, 0xea54d284, &b))
    {
        dst->Add(NewProp11_006911D0(0xea54d284), 0);
        FUN_005fe6b0_006911D0(dst, 0xea54d284, &b);
    }
    if (FUN_005ff510_006911D0(src, 0xea54d285, &c))
    {
        dst->Add(NewProp11_006911D0(0xea54d285), 0);
        FUN_005fe6b0_006911D0(dst, 0xea54d285, &c);
    }
    if (FUN_005ffd80_006911D0(src, 0xea54d286, &d))
    {
        dst->Add(NewProp11_006911D0(0xea54d286), 0);
        FUN_005fe7f0_006911D0(dst, 0xea54d286, &d);
    }
    if (FUN_005ffcc0_006911D0(src, 0xea54d287, &e))
    {
        dst->Add(NewProp11_006911D0(0xea54d287), 0);
        FUN_005fe750_006911D0(dst, 0xea54d287, &e);
    }
}
#pragma code_seg()

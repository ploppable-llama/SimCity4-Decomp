#include <list>
#include <algorithm>
struct G164F_00612780_00612780 {
    virtual void s0_00612780();
    virtual void AddRef();
    virtual void Release();
};
struct G164Oc_00612780_00612780 {
    virtual void s0_00612780();
    virtual void s1();
    virtual void s2();
    virtual void s3_00612780();
    virtual void s4_00612780();
    virtual void s5_00612780();
    virtual void s6_00612780();
    virtual void s7_00612780();
    virtual void s8_00612780();
    virtual void s9_00612780();
    virtual void s10_00612780();
    virtual void s11_00612780();
    virtual void s12_00612780();
    virtual void s13_00612780();
    virtual void s14_00612780();
    virtual void s15_00612780();
    virtual void s16_00612780();
    virtual void s17_00612780();
    virtual void s18_00612780();
    virtual void s19_00612780();
    virtual void s20_00612780();
    virtual void s21_00612780();
    virtual void s22_00612780();
    virtual void s23_00612780();
    virtual void s24_00612780();
    virtual void s25_00612780();
    virtual void s26_00612780();
    virtual void s27_00612780();
    virtual void s28_00612780();
    virtual void s29_00612780();
    virtual void s30_00612780();
    virtual void s31_00612780();
    virtual void s32_00612780();
    virtual void s33_00612780();
    virtual void s34_00612780();
    virtual void s35_00612780();
    virtual void s36_00612780();
    virtual void s37_00612780();
    virtual void s38_00612780();
    virtual void s39_00612780();
    virtual void s40_00612780();
    virtual void s41_00612780();
    virtual void s42_00612780();
    virtual void s43_00612780();
    virtual void s44_00612780();
    virtual void s45_00612780();
    virtual void s46_00612780();
    virtual void s47_00612780();
    virtual G164Oc_00612780_00612780 *M0c0();
};
typedef std::list<G164Oc_00612780_00612780*> G164Li_00612780_00612780;
struct G164Fm_00612780_00612780 { G164F_00612780_00612780 *Ctor_0061f530(unsigned id); };
void *__cdecl G164_New_005e55e0_00612780(unsigned n);
extern void *DAT_00b43d0c_00612780;
struct G164N_00612780_00612780 {
    void Sub_00612300_00612780(G164Oc_00612780_00612780 *a, G164Li_00612780_00612780 *l, void *m, G164Oc_00612780_00612780 *b, G164F_00612780_00612780 *f);
    bool GetAllIntersectionPieces(G164Oc_00612780_00612780 *a, G164Li_00612780_00612780 *l, void *m, G164Oc_00612780_00612780 *b);
};
#pragma code_seg(".text$00612780")
bool G164N_00612780_00612780::GetAllIntersectionPieces(G164Oc_00612780_00612780 *a, G164Li_00612780_00612780 *l, void *m, G164Oc_00612780_00612780 *b)
{
    if (!m)
    {
        m = DAT_00b43d0c_00612780;
    }
    if (!b)
    {
        b = a;
    }
    void *mem = G164_New_005e55e0_00612780(0x10);
    G164F_00612780_00612780 *f = mem ? ((G164Fm_00612780_00612780*)mem)->Ctor_0061f530(0x1f4f) : 0;
    if (f)
    {
        f->AddRef();
    }
    if (std::find(l->begin(), l->end(), a->M0c0()) == l->end())
    {
        Sub_00612300_00612780(a, l, m, b, f);
    }
    if (f)
    {
        f->Release();
    }
    return true;
}
#pragma code_seg()








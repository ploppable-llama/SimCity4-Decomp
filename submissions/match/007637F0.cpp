template <int N> struct Idx {};
template <int N> struct Fill : Fill<N - 1> { virtual void f(Idx<N>) = 0; };
template <> struct Fill<0> {};
struct Eff : Fill<11> { virtual void Set(float *v, int z) = 0; };
struct Mgr1 : Fill<20> { virtual void A(unsigned __int64 t) = 0; virtual void B(unsigned __int64 t) = 0; };
struct Mgr : Mgr1 {
    virtual void s22(); virtual void s23(); virtual void s24(); virtual void s25(); virtual void s26(); virtual void s27();
    virtual Eff *Get(unsigned id) = 0;
};
struct Ent { unsigned id; int p[3]; int v; int pad; unsigned __int64 t; char flag; char pad2[7]; };
extern Ent g_tab[7];
extern const float K;
struct W { char pad[0x14]; Mgr *mgr; char pad1[8]; unsigned __int64 base; void F(); };
#pragma code_seg(".text$007637F0")
void W::F()
{
    unsigned __int64 sum;
    sum = 0;
    for (int i = 0; i < 7; ++i)
    {
        Ent *e = &g_tab[i];
        sum += e->t;
        if (e->flag)
        {
            Eff *x = mgr->Get(e->id);
            if (x)
            {
                float f = (float)e->v * K;
                x->Set(&f, 0);
            }
        }
    }
    sum += base;
    if (mgr)
    {
        Mgr * c_38 = mgr;
        c_38->A(sum);
        mgr->B(sum * 12);
    }
}
#pragma code_seg()

// submitted: noratheexplora; model claude-opus-5-5

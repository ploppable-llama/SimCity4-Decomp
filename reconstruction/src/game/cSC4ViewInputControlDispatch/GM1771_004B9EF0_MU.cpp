struct U_4B9_004B9EF0 {
    virtual bool QueryInterface(unsigned id, void **pp) = 0;
    virtual unsigned AddRef() = 0;
    virtual unsigned Release() = 0;
};
template<int N> struct Idx_4B9_004B9EF0 {};
template<int N> struct Fill_4B9_004B9EF0 : Fill_4B9_004B9EF0<N-1> { virtual void f(Idx_4B9_004B9EF0<N>) = 0; };
template<> struct Fill_4B9_004B9EF0<0> : U_4B9_004B9EF0 {};
struct S1c_4B9_004B9EF0 : Fill_4B9_004B9EF0<38> { virtual void V41(unsigned id) = 0; };
struct G1_4B9_004B9EF0 : Fill_4B9_004B9EF0<3> { virtual void V6(void *p, unsigned id) = 0; };
struct C_4B9_004B9EF0 : Fill_4B9_004B9EF0<6> { virtual void V9(void *p) = 0; };
struct B_4B9_004B9EF0 : U_4B9_004B9EF0 { virtual C_4B9_004B9EF0 *V3() = 0; virtual void f4_004B9EF0() = 0; virtual void f5_004B9EF0() = 0; virtual void f6_004B9EF0() = 0; virtual void f7() = 0; virtual void f8_004B9EF0() = 0; virtual void f9_004B9EF0() = 0; virtual void f10() = 0; virtual void V11(int v) = 0; };
struct A_4B9_004B9EF0 : Fill_4B9_004B9EF0<14> { virtual void V17(int v) = 0; virtual B_4B9_004B9EF0 *V18() = 0; virtual void V19(int v) = 0; };
struct G2_4B9_004B9EF0 : Fill_4B9_004B9EF0<36> { virtual A_4B9_004B9EF0 *V39() = 0; };
extern G1_4B9_004B9EF0 *g_b43ccc_004B9EF0;   // 0xB43CCC
extern G2_4B9_004B9EF0 *g_b43cec_004B9EF0;   // 0xB43CEC
struct T_4B9_004B9EF0 {
    void *vt;
    bool m4;
    char pad_0x5[0x1c - 5];
    S1c_4B9_004B9EF0 *m1c;
    char pad_0x20[0x28 - 0x20];
    char m28[4];
    int m2c;
    char pad_0x30[0x5c - 0x30];
    U_4B9_004B9EF0 *m5c;
    char pad_0x60[0x78 - 0x60];
    U_4B9_004B9EF0 *m78;
    char m7c[0xc];
    int m88;
    void FUN_005fafd0_004B9EF0();
    bool Shutdown();
};
#pragma code_seg(".text$004B9EF0")
bool T_4B9_004B9EF0::Shutdown()
{
//<<
    if (m4)
    {
        if (m1c)
            m1c->V41(0x49d02c4d);
        G1_4B9_004B9EF0 *g = g_b43ccc_004B9EF0;
        if (g)
        {
            g->V6(m28, 0x9c8b8ea);
            g->V6(m28, 0xe94671eb);
            g->V6(m28, 0xe94671ec);
            g->V6(m28, 0xe94671ed);
            g->V6(m28, 0x894671f6);
        }
        if (m5c)
        {
            m5c->Release();
            m5c = 0;
        }
        A_4B9_004B9EF0 *a = g_b43cec_004B9EF0->V39();
        B_4B9_004B9EF0 *b = a->V18();
        if (b)
        {
            b->V3()->V9(m7c);
            b->V11(m88);
            a->V19(0);
        }
        a->V17(m2c);
        if (m78)
        {
            m78->Release();
            m78 = 0;
        }
        FUN_005fafd0_004B9EF0();
    }
    return true;
//>>
}
#pragma code_seg()

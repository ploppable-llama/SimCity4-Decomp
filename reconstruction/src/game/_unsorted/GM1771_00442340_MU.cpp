#include "cRZAutoRefCount.h"
struct U_442_00442340 {
    virtual bool QueryInterface(unsigned id, void **pp) = 0;
    virtual unsigned AddRef() = 0;
    virtual unsigned Release() = 0;
};
template<int N> struct Idx_442_00442340 {};
template<int N> struct Fill_442_00442340 : Fill_442_00442340<N-1> { virtual void f(Idx_442_00442340<N>) = 0; };
template<> struct Fill_442_00442340<0> : U_442_00442340 {};
struct Q_442_00442340 : Fill_442_00442340<41> { virtual void Vb0(int a, int b) = 0; };
struct P_442_00442340 : U_442_00442340 {
    virtual U_442_00442340 *V3() = 0;
};
struct P2_442_00442340 : Fill_442_00442340<17> { virtual void V20(int v) = 0; };
struct PP_442_00442340 : P_442_00442340 {};
struct L_442_00442340 : Fill_442_00442340<16> { virtual int V13() = 0; };
struct M_442_00442340 : Fill_442_00442340<18> { virtual void V21(int a, int b, int c) = 0; };
struct T_442_00442340 {
    char pad_0xad[0x2c];
    M_442_00442340 *m2c;
    int m30;
    cRZAutoRefCount<U_442_00442340> m34;
    bool m38;
    bool m39;
    char pad_0x3a[0x48 - 0x3a];
    L_442_00442340 **m48;
    void FUN_00442200_00442340(int a, int v, int b, P_442_00442340 *p, P_442_00442340 *q);
    void HandleCatalogView(P_442_00442340 *p);
};
#pragma code_seg(".text$00442340")
void T_442_00442340::HandleCatalogView(P_442_00442340 *p)
{
//<<
    U_442_00442340 *cur = m34;
    m39 = 0;
    if (cur != p->V3())
    {
        cRZAutoRefCount<Q_442_00442340> q;
        if (m34)
        {
            if (m34->QueryInterface(0x8810, (void **)&q.p))
                q->Vb0(0, 200);
            m34 = 0;
            q = 0;
        }
        m34 = p->V3();
        int v = m48[m30]->V13();
        if (m2c)
            m2c->V21(-1, 0, 0);
        m38 = 1;
        ((P2_442_00442340 *)p)->V20(v);
        FUN_00442200_00442340(3, v, 1, p, p);
    }
//>>
}
#pragma code_seg()

#include <vector>
#define V1(n) virtual void v##n();
#define V10(n) V1(n##0) V1(n##1) V1(n##2) V1(n##3) V1(n##4) V1(n##5) V1(n##6) V1(n##7) V1(n##8) V1(n##9)
struct V_6ea { V1(0) V1(1) V1(2) V1(3) virtual int Count(); V10(1) V10(2) V10(3) V10(4) V10(5) V10(6) V10(7) V10(8) V10(9) V1(a0) V1(a1) V1(a2) V1(a3) V1(a4) V1(a5) V1(a6) V1(a7) virtual unsigned *Data(); };
struct P_6ea { V1(0) V1(1) V1(2) V1(3) V1(4) virtual V_6ea *Val(); };
struct E_6ea { V1(0) V1(1) V1(2) V1(3) V1(4) V1(5) V1(6) V1(7) V1(8) virtual P_6ea *Find(unsigned); };
struct R_6ea { V1(0) V1(1) virtual void Release(); V1(3) V1(4) V1(5) V1(6) virtual E_6ea *Root(); };
struct K_6ea { unsigned t, g, i; };
struct RM_6ea { V1(0) V1(1) V1(2) virtual bool Load(K_6ea *, unsigned, R_6ea **, int, int); };
extern RM_6ea *g_6ea_b43ca8;
struct PD_6ea {
    void *vt; char p4[8]; bool m0c; char p0d[7]; unsigned m14; int m18; char p1c[0x54 - 0x1c];
    std::vector<unsigned> v54;
    void readTunableVars(); bool LoadLot(int);
};
#pragma code_seg(".text$006EA840")
void PD_6ea::readTunableVars()
{
    if (!m0c)
    {
        if (m14)
        {
            R_6ea *res = 0;
            K_6ea k;
            k.t = 0x6534284a;
            k.g = 0x67cd5fa1;
            k.i = m14;
            if (g_6ea_b43ca8->Load(&k, 0xa52160f5, &res, 0, 0))
            {
                P_6ea *p = res->Root()->Find(0x8a270fc3);
                if (p)
                {
                    V_6ea *v = p->Val();
                    unsigned *d = v->Data();
                    m18 = v->Count();
                    for (int i = 0; i < m18; i++, d++)
                        v54.push_back(*d);
                }
                res->Release();
                res = 0;
                for (int j = 0; j < m18; j++)
                    LoadLot(j);
            }
            m0c = true;
        }
    }
}
#pragma code_seg()
// submitted: noratheexplora; model claude-opus-5-5

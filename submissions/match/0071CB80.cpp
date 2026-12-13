// NM 0071CB80: clean rewrite (draft read uninit c_204 for t.q, inverted rect test with goto found); float T71::e, named db local; remains eax/edx swap in two vcall arg setups (6 lines)
//@@block 0071CB80
#define VP_(a,b) a##b
#define VP(a,b) VP_(a,b)
#define V1 virtual void VP(vslot,__COUNTER__)();
#define V4 V1 V1 V1 V1
#define V16 V4 V4 V4 V4
template <class T> struct W_prmw { T v; W_prmw() {} W_prmw(T x) : v(x) {} operator T &() { return v; } operator const T &() const { return v; } W_prmw &operator=(T x) { v = x; return *this; } };
struct T71 { int m0; int a, b, c; __int64 q; int d; float e; __forceinline T71() { e = 0.0f; } };
struct PH71; struct K71 { V4 V1 V1 virtual PH71 *s6(); };
struct F71 { V4 V4 V1 V1 virtual float *s10(); };
struct D71 {
    V16 V4 V4 V4
    virtual F71 *s28(unsigned);
    V16 V4 V1 V1
    virtual char s51(PH71 *, unsigned, T71 *);
};
struct E71 { K71 *k; char pad[8]; W_prmw<float> mc; W_prmw<int> pad10; float m14; int m18; };
struct Map71 { E71 *FUN_006d90f0(int *); };
struct L71 { V4 V1 V1 V1 virtual int s7(int, int); };
struct Sub71 { V1 V1 V1 virtual K71 *s3(); };
struct Lot71 {
    V4 V4 V4 V1 V1
    virtual void s14(int *);
    V16 V16 V1
    virtual Sub71 *s48();
};
struct Lots71 { V4 V1 V1 virtual Lot71 *s6(int, int, int); };
struct Node71 { Node71 *next; char pad[0x1c]; unsigned short m20; char pad22[2]; unsigned char m24, m25; };
extern int DAT_00b4b2e8;
extern int DAT_00b0d478;
extern D71 *DAT_00b43d64;
extern Lots71 *DAT_00b43d08;
struct C71 {
    char pad0[0x104]; Node71 *m104; char pad108[0x5fc]; L71 *m704; char pad708[4]; Map71 m70c; char pad70d[0x97]; int m7a4;
    char Get(int x, int y, int *out);
};
#pragma code_seg(".text$0071CB80")
char C71::Get(int x, int y, int *out)
{
    int key = m704->s7(x, y);
    if (key)
    {
        E71 *e = m70c.FUN_006d90f0(&key);
        out[1] = (int)e->mc;
        if (m7a4 == 1)
        {
            out[0] = 0;
            out[3] = 0;
            out[2] = DAT_00b4b2e8;
        }
        else
        {
            out[0] = (int)e->mc;
            out[3] = (int)e->m14;
            out[2] = e->m18;
        }
        out[4] = 0;
        D71 *db = DAT_00b43d64;
        T71 t;
        if (db->s51(e->k->s6(), 0xca550301, &t))
        {
            F71 *f = DAT_00b43d64->s28(t.m0);
            if (f)
            {
                out[4] = (int)((float)t.q * *f->s10());
                return 1;
            }
        }
        return 1;
    }
    Lot71 *lot = DAT_00b43d08->s6(x, y, 0);
    if (lot)
    {
        int r[4];
        lot->s14(r);
        Node71 *head = m104;
        for (Node71 *n = head->next; n != head; n = n->next)
        {
            int a = n->m24;
            int b = n->m25;
            if (a >= r[0] && b >= r[1] && a <= r[2] && b <= r[3])
            {
                if (m7a4 == 1)
                {
                    out[0] = 0;
                    out[1] = 0;
                    out[3] = 0;
                    out[2] = DAT_00b4b2e8;
                }
                else
                {
                    int v = n->m20;
                    out[0] = v;
                    out[1] = v;
                    out[3] = n->m20;
                    out[2] = DAT_00b0d478;
                }
                out[4] = 0;
                Sub71 *sub = lot->s48();
                if (sub)
                {
                    T71 t2;
                    K71 *k = sub->s3();
                    D71 *db2 = DAT_00b43d64;
                    if (db2->s51(k->s6(), 0xca550301, &t2))
                    {
                        F71 *f2 = DAT_00b43d64->s28(t2.m0);
                        if (f2)
                            out[4] = (int)((float)t2.q * *f2->s10());
                    }
                }
                return 1;
            }
        }
    }
    return 0;
}
#pragma code_seg()
// submitted: noratheexplora

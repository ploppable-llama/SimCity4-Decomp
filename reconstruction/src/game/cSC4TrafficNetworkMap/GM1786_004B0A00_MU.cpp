//@@block 004B0A00
#include <hash_map>
#ifndef VP
#define VP_(a,b) a##b
#define VP(a,b) VP_(a,b)
#define V1 virtual void VP(vslot,__COUNTER__)();
#define V4 V1 V1 V1 V1
#define V16 V4 V4 V4 V4
#define V64 V16 V16 V16 V16
#endif
template <class T> struct W_prmw_004B0A00 { T v; W_prmw_004B0A00() {} W_prmw_004B0A00(T x) : v(x) {} operator T &() { return v; } operator const T &() const { return v; } W_prmw_004B0A00 &operator=(T x) { v = x; return *this; } };
struct P_4B0A00_004B0A00 { float x, y, z; P_4B0A00_004B0A00(float a, float b, float c) { x = a; y = b; z = c; } };
struct Q_4B0A00_004B0A00 { V4 V4 virtual void f8(P_4B0A00_004B0A00 *); };
struct Occ_4B0A00_004B0A00 { V1 V1 V1 virtual Q_4B0A00_004B0A00 *f3(); };
struct Lt_4B0A00_004B0A00 { int type; bool on; float a; float b; float cur; };
struct LA_4B0A00_004B0A00 { Lt_4B0A00_004B0A00 lt[4]; };
struct Cell_4B0A00_004B0A00 { unsigned id; char p[0x50]; Cell_4B0A00_004B0A00 *next; };
extern float DAT_00b217f0_004B0A00;
struct S_4B0A00_004B0A00 {
    V4 V4 V4 V1 V1 virtual Cell_4B0A00_004B0A00 *f14(int, int);
    char pad_u1[0x24];
    std::hash_map<unsigned, LA_4B0A00_004B0A00> m;
    void FUN_004ae850_004B0A00(unsigned, Lt_4B0A00_004B0A00 *, bool);
    void SwitchStoplightStates(Occ_4B0A00_004B0A00 *o);
};
#pragma code_seg(".text$004B0A00")
void S_4B0A00_004B0A00::SwitchStoplightStates(Occ_4B0A00_004B0A00 *o)
{
    if (!o)
    {
        return;
    }
    P_4B0A00_004B0A00 p(DAT_00b217f0_004B0A00, DAT_00b217f0_004B0A00, DAT_00b217f0_004B0A00);
    o->f3()->f8(&p);
    int a = (int)(p.x * 0.0625f);
    int b = (int)(p.z * 0.0625f);
    for (Cell_4B0A00_004B0A00 *c = f14(a, b); c; c = c->next)
    {
        unsigned id = c->id;
        if (!id)
        {
            continue;
        }
        std::hash_map<unsigned, LA_4B0A00_004B0A00>::iterator it = m.find(id);
        if (it == m.end())
            continue;
        bool ch = false;
        Lt_4B0A00_004B0A00 *L = (*it).second.lt;
        Lt_4B0A00_004B0A00 *q = L;
        for (int k = 0; k < 4; k++, q++)
        {
            if (q->type == 2)
            {
                q->on = !q->on;
                q->cur = q->on ? q->a : q->b;
                ch = true;
            }
            else
            {
                if (q->type == 3)
                {
                    ch = true;
                    q->on = false;
                    q->cur = 5.0f;
                }
            }
        }
        if (ch)
        {
            FUN_004ae850_004B0A00(c->id, L, false);
        }
    }
}
#pragma code_seg()

#include <list>
#define VP_(a,b) a##b
#define VP(a,b) VP_(a,b)
#define V1 virtual void VP(vslot,__COUNTER__)();
#define V4 V1 V1 V1 V1
#define V16 V4 V4 V4 V4
struct O29_00529ED0 { V1 virtual void AddRef(); virtual void Release(); V1 virtual void f10(int); };
struct R29_00529ED0 {
    O29_00529ED0 *p;
    ~R29_00529ED0() { if (p) p->Release(); }
    void Reset() { if (p) { O29_00529ED0 *t = p; p = 0; t->Release(); } }
};
struct K29_00529ED0 {
    R29_00529ED0 a; R29_00529ED0 b; int c;
    K29_00529ED0(O29_00529ED0 *p);
};
struct E29_00529ED0 { O29_00529ED0 *key; R29_00529ED0 b; int c; };
struct A29_00529ED0 { void F46d3a0(int, unsigned char); };
inline bool operator==(const E29_00529ED0 &e, const K29_00529ED0 &k) { return e.key == k.a.p; }
#include <algorithm>
struct cSC4CitySituationManager_00529ED0 {
    V16 V16 V4 V1 V1 virtual void f98_00529ED0();
    char pad_0x4[0x9f0 - 4];
    unsigned char b9f0;
    char pad_u1[3];
    O29_00529ED0 *f9f4;
    char pad_0x9f8[0xa04 - 0x9f8];
    std::list<E29_00529ED0> lst;
    char pad_0xa08[0xa2c - 0xa08];
    A29_00529ED0 *fa2c;
    char pad_0xa30[0xa4c - 0xa30];
    int fa4c;
    char pad_0xa50[0xa94 - 0xa50];
    int fa94;
    char pad_u2[4];
    R29_00529ED0 fa9c;
    R29_00529ED0 faa0;
    void F528ed0_00529ED0(int, int *, int);
    void EndSituation();
};
#pragma code_seg(".text$00529ED0")
void cSC4CitySituationManager_00529ED0::EndSituation()
{
    fa9c.Reset();
    fa94 = 0;
    if (faa0.p)
    {
        faa0.p->f10(1);
        faa0.Reset();
    }
    if (f9f4)
    {
        if (fa4c)
        {
            std::list<E29_00529ED0>::iterator it = std::find(lst.begin(), lst.end(), K29_00529ED0(f9f4));
            if (it != lst.end())
            {
                F528ed0_00529ED0(fa4c, &(*it).c, 0);
                (*it).b.Reset();
            }
        }
        f98_00529ED0();
    }
    if (fa2c)
        fa2c->F46d3a0(4, b9f0);
}
#pragma code_seg()

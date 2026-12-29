#include <hash_set>
#include <algorithm>
#define V1_ virtual void d##__LINE__();
struct Cell658_00658040 { char pad_0xad[0x51]; bool b51; char p52; bool b53; char pad_0x54[2]; bool b56; char p57; unsigned x58[4]; float r68; float r6c[15]; unsigned a8[4]; };
struct Ter658_00658040 {
    virtual void d0_00658040(); virtual void d1_00658040(); virtual void d2_00658040(); virtual void d3_00658040(); virtual void d4_00658040(); virtual void d5_00658040();
    virtual void d6_00658040(); virtual void d7_00658040(); virtual void d8_00658040(); virtual void d9_00658040(); virtual void d10_00658040(); virtual void d11_00658040();
    virtual float Slot12(unsigned v);
};
struct Sat658_00658040
{
    void FUN_00660360(unsigned a, unsigned b);
    void FUN_0065fb60(unsigned a, unsigned b);
    void FUN_0065fed0(unsigned a, float b, float c);
    void FUN_0065ebe0(unsigned a, float b, float c);
    void FUN_0065eb90(unsigned a, unsigned b);
};
struct T658_00658040
{
    char pad_u1[0x44];
    Ter658_00658040 *m44;
    char pad_0x48[0xb8 - 0x48];
    std::hash_set<unsigned> set;
    char pad_0xcc[0x124 - 0xb8 - sizeof(std::hash_set<unsigned>)];
    Sat658_00658040 sat;
    char pad_0x125[0x36c - 0x125];
    float f36c;
    Cell658_00658040 *FUN_00633220_00658040(int a);
    void FUN_006360c0_00658040(int a);
    void InsertRangeConstraintsForCell(int a);
};
#pragma code_seg(".text$00658040")
void T658_00658040::InsertRangeConstraintsForCell(int a)
{
    Cell658_00658040 *c = FUN_00633220_00658040(a);
    if (!c)
        return;
    if (c->b56) {
        FUN_006360c0_00658040(a);
        return;
    }
    unsigned *vid = c->a8;
    if (c->b53) {
        for (int n = 0; n < 4; n++) {
            sat.FUN_00660360(*vid, vid[-20]);
            vid++;
        }
        return;
    }
    Sat658_00658040 *s = &sat;
    float *r = c->r6c;
    for (int n = 0; n < 4; n++) {
        s->FUN_0065fb60(*vid, vid[-20]);
        if (set.find(*vid) != set.end()) {
            s->FUN_00660360(*vid, vid[-20]);
        } else {
            float h = m44->Slot12(*vid) - f36c;
            float lo = std::min(r[-1], h);
            s->FUN_0065fed0(*vid, lo, std::min(r[0], h));
            s->FUN_0065ebe0(*vid, std::min(r[7], h), std::min(r[8], h));
            if (c->b51)
                s->FUN_0065eb90(*vid, vid[-20]);
        }
        r += 2;
        vid++;
    }
}
#pragma code_seg()

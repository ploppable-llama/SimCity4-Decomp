//@@block 00644710
#include <hash_map>
struct Sat {
    void FUN_0065fb60(int, int);
    void FUN_0065fdb0(int, int);
    void FUN_0065ff60(int, int, float);
    void FUN_00660010(int, int, int, int);
};
struct Tun { char p[0x100]; float s100; float s104; };
struct Cell { char p[0x56]; int a58[4]; char p2[0xa8 - 0x68]; int a8[4]; };
struct Off { int x; int y; };
struct BVec { unsigned char* b; unsigned char* e; char pad[4]; unsigned size() const { return e - b; } unsigned char operator[](unsigned i) const { return b[i]; } };
struct HVal {
    char p0[0x4c]; Off* b4c; Off* b50; char p54[0x9c - 0x54];
    BVec d; int a8; int ac; int b0;
    __forceinline unsigned At(int x, int y) { unsigned i = (b0 + y) * a8 + x + ac; if (i >= d.size()) return 0; return d[i]; }
};
extern std::hash_map<unsigned, HVal> DAT_00b452b0;
struct Item { unsigned key; int x; int y; char p[0x1c]; };
struct NTool {
    char p0[0xcc]; Item* mcc; Item* md0; char pd4[0x358 - 0xd4]; Tun* m358;
    Cell* FUN_00633220(int);
    void FUN_00644710(Sat* sat);
};
__forceinline int gm959_key(const int &x, const int &y) { return (y << 16) + x; }
#pragma code_seg(".text$00644710")
void NTool::FUN_00644710(Sat* sat)
{
    HVal* v;
    Item* it = mcc;
    Item* end = md0;
    std::hash_map<unsigned, HVal>::iterator f;
    if (it != end)
    {
        do
        {
            f = DAT_00b452b0.find(it->key);
            v = (f == DAT_00b452b0.end()) ? 0 : &(*f).second;
            {
                if (v)
                {
                    FUN_00633220((it->y << 16) + it->x);
                    Off* p = v->b4c;
                    Off* pe = v->b50;
                    if (p != pe)
                    {
                        do
                        {
                            int dy = p->y;
                            unsigned t = v->At(p->x, dy);
                            Cell* c = FUN_00633220(gm959_key(it->x + p->x, it->y + dy));
                            if (c)
                            {
                                int* aa = c->a8;
                                int* q = aa;
                                {
                                    int k = 4;
                                    do
                                    {
                                        sat->FUN_0065fb60(*q, q[-0x14]);
                                        ++q;
                                    }
                                    while (--k);
                                }
                                switch (t)
                                {
                                    case 1:
                                    sat->FUN_0065fdb0(*aa, c->a8[1]);
                                    sat->FUN_0065fdb0(c->a8[2], c->a8[3]);
                                    sat->FUN_0065ff60(*aa, c->a8[3], m358->s100);
                                    sat->FUN_0065ff60(c->a8[1], c->a8[2], m358->s100);
                                    break;
                                    case 2:
                                    sat->FUN_0065fdb0(*aa, c->a8[3]);
                                    sat->FUN_0065fdb0(c->a8[1], c->a8[2]);
                                    sat->FUN_0065ff60(*aa, c->a8[1], m358->s100);
                                    sat->FUN_0065ff60(c->a8[3], c->a8[2], m358->s100);
                                    break;
                                    case 3:
                                    sat->FUN_0065fdb0(*aa, c->a8[2]);
                                    sat->FUN_0065ff60(c->a8[1], c->a8[3], m358->s104);
                                    break;
                                    case 4:
                                    sat->FUN_0065fdb0(c->a8[1], c->a8[3]);
                                    sat->FUN_0065ff60(*aa, c->a8[2], m358->s104);
                                    break;
                                    case 5:
                                    sat->FUN_0065fdb0(*aa, c->a8[2]);
                                    sat->FUN_0065ff60(c->a8[1], c->a8[3], m358->s104);
                                    sat->FUN_00660010(c->a8[1], *aa, c->a8[3], 0);
                                    break;
                                    case 6:
                                    sat->FUN_0065fdb0(c->a8[1], c->a8[3]);
                                    sat->FUN_0065ff60(*aa, c->a8[2], m358->s104);
                                    sat->FUN_00660010(*aa, c->a8[1], c->a8[2], 0);
                                    break;
                                    case 7:
                                    {
                                        {
                                            int* e = &c->a8[1];
                                            unsigned k = 3;
                                            do
                                            {
                                                sat->FUN_0065fdb0(*aa, *e);
                                                ++e;
                                            }
                                            while (--k);
                                        }
                                        break;
                                    }
                                    case 8:
                                    sat->FUN_0065ff60(*aa, c->a8[1], m358->s100);
                                    sat->FUN_0065ff60(*aa, c->a8[3], m358->s100);
                                    sat->FUN_0065ff60(c->a8[1], c->a8[2], m358->s100);
                                    sat->FUN_0065ff60(c->a8[3], c->a8[2], m358->s100);
                                    break;
                                }
                            }
                            ++p;
                        }
                        while (p != pe);
                    }
                }
            }
            ++it;
        }
        while (it != end);
    }
}
#pragma code_seg()
// submitted: devol-tool; model none (volatile removed by script)
// improves: 00644710
// cleaner: volatile removed (automatic)
// submitted: noratheexplora
// fixes-bug: HVal field offsets were wrong (b4c at 0x40 instead of 0x4c, a8/ac/b0 shifted by padding) and At() took a char

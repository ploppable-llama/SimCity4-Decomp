#include <hash_map>
struct HV_00625640 { char p[0xb4]; int x; };
extern std::hash_map<unsigned, HV_00625640> g_netMap_00625640;
struct Ter_00625640 { virtual void vfn_0x0(); virtual void vfn_0x4(); virtual void vfn_0x8(); virtual void vfn_0xc(); virtual void vfn_0x10(); virtual void vfn_0x14(); virtual void vfn_0x18(); virtual void vfn_0x1c(); virtual void vfn_0x20(); virtual void vfn_0x24(); virtual void vfn_0x28(); virtual void vfn_0x2c(); virtual float H(float); };
struct E98_00625640 { int a; int b; int cell; };
struct Cell_00625640 { char pad_u1[8]; unsigned mask; char pc[4]; char b10; char pad_0x11[0x41]; char b52; char pad_0x53[5]; float h[4]; char pad_0x68[0x40]; float k[4]; };
struct Ed8_00625640 { int a; int b; int c; int d; char pad_0x10[0x18]; };
struct Ee4_00625640 { int a; int b; int x; int y; };
struct Ecc_00625640 { unsigned key; char p[0x24]; };
struct HN_00625640 { HN_00625640* next; unsigned key; char val[0xb4]; int x; };
struct HIt_00625640 { HN_00625640* n; void* t; };
struct NetDef_00625640 { char pad_u2[0x150]; int x150; int x154; char pad_0x158[0x20]; };
struct NetType_00625640 { NetDef_00625640* defs; };
extern unsigned DAT_00b453a4_00625640[];
extern unsigned DAT_00aa835c_00625640[];
extern unsigned DAT_00aa8390_00625640[];
extern char DAT_00b452f8_00625640[];
extern char DAT_00b452b0_00625640[];
extern HN_00625640** DAT_00b452b4_00625640;
extern HN_00625640** DAT_00b452b8_00625640;
struct Tool_00625640 {
    char pad_u3[0x44]; Ter_00625640* ter; char pad_0x48[0x50]; E98_00625640* eb; E98_00625640* ee; char pad_0xa0[0x2c];
    Ecc_00625640* cb; Ecc_00625640* ce; char pad_0xd4[4]; Ed8_00625640* db; Ed8_00625640* de; char pad_0xe0[4]; Ee4_00625640* fb; Ee4_00625640* fe;
    char pad_0xec[0x134]; int x220; char pad_0x224[0xfc]; int x320; int x324; float x328;
    Cell_00625640* FUN_00633220(int);
    int GetCostOfSolution();
};
#pragma code_seg(".text$00625640")
int Tool_00625640::GetCostOfSolution()
{
    Tool_00625640* self = this;
    int total = 0;
    float err = 0;
    E98_00625640* it = eb;
    E98_00625640* ie = ee;
    if (it != ie)
    {
        do
        {
            Cell_00625640* c = self->FUN_00633220(it->cell);
            if (c)
            {
                if (!(!c->b10 || c->b52))
                {
                    unsigned mask = c->mask;
                    unsigned best = 0;
                    unsigned* pc = DAT_00b453a4_00625640;
                    unsigned* pm = DAT_00aa835c_00625640;
                    do
                    {
                        if ((*pm & mask) && best < *pc)
                        {
                            best = *pc;
                        }
                        pm++;
                        pc += 0x45;
                    }
                    while ((int)pm < (int)DAT_00aa8390_00625640);
                    total += best;
                }
                float* ph = c->h;
                int n = 4;
                do
                {
                    float v = self->ter->H(ph[0x14]);
                    float h = *ph;
                    err = (v > h ? v - h : h - v) + err;
                    ph++;
                }
                while (--n);
            }
            ++it;
        }
        while (it != ie);
    }
    Ed8_00625640* d = self->db;
    Ed8_00625640* de = self->de;
    if (d != de)
    {
        int k = self->x320;
        do
        {
            NetDef_00625640* nd = (*(NetType_00625640*)(DAT_00b452f8_00625640 + d->a * 0x114)).defs + d->d;
            total += (d->c - d->b) * (nd->x154 + k) + nd->x150;
            d++;
        }
        while (d != de);
    }
    Ee4_00625640* f = self->fb;
    Ee4_00625640* fe = self->fe;
    if (f != fe)
    {
        int k = self->x324;
        do
        {
            total += (f->y - f->x) * k;
            f++;
        }
        while (f != fe);
    }
    Ecc_00625640* cc = self->cb;
    Ecc_00625640* ce = self->ce;
    std::hash_map<unsigned, HV_00625640>::iterator i;
    if (cc != ce)
    {
        do
        {
            i = g_netMap_00625640.find(cc->key);
            HV_00625640* p = (i == g_netMap_00625640.end()) ? 0 : &(*i).second;
            total += p->x;
            cc++;
        }
        while (cc != ce);
    }
    float t = err * self->x328 + 12582912.0f;
    return self->x220 + *(int*)&t + total - 0x4b400000;
}
#pragma code_seg()
// submitted: wave17-c; model claude-opus-5-5

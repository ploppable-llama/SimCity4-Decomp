// flags: vc6 /Og /Oi /Ot /Oy /Ob1 /Gs /GF /MT /Zl
struct G1778D_0086DB40 {
    char pad0[3];
    char chans;          // 0x03
    char pad4[0x13 - 4];
    unsigned char fmt;   // 0x13
    char pad14[0x56 - 0x14];
    unsigned short rate; // 0x56
    int a58, a5c, a60;   // 0x58
    char pad64[4];
    int base[4];         // 0x68
    char pad78[0x9c - 0x78];
    int list;            // 0x9c
};
struct G1778E_0086DB40 { int a; int h; };
extern "C" unsigned FUN_00870eb0(int *state, G1778D_0086DB40 *d);
extern "C" G1778E_0086DB40 *FUN_0086aaf0(int list);
extern "C" int FUN_0086a890(unsigned fmt, unsigned rate, int a, int b, int c, int base);
extern "C" void FUN_0086ab30(int list);
#pragma code_seg(".text$0086DB40")
extern "C" int G1778_Open_0086DB40(G1778D_0086DB40 *d, int off)
{
    int addr[4];
    int i;
    unsigned r;
    int *s = d->base;
    for (i = 0; i < d->chans; i++)
        addr[i] = *s++ + off;
    int state = 0;
    r = FUN_00870eb0(&state, d);
    while (r) {
        if ((r & 1) && d->chans == 1) {
            G1778E_0086DB40 *e = FUN_0086aaf0(d->list);
            e->h = FUN_0086a890(d->fmt, d->rate, d->a58, d->a5c, d->a60, addr[0]);
            if (!e->h) FUN_0086ab30(d->list);
        }
        r = FUN_00870eb0(&state, d);
    }
    return 8;
}
#pragma code_seg()

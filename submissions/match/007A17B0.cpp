//@@block 007A17B0
struct A1Atm { virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4(); virtual void s5(); virtual void s6(); virtual void s7(); virtual void f(void *, int); };
struct A1Lis { virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4(); virtual void f(void *, unsigned long); };
A1Atm *FUN_00602600();
void FUN_0047eb60(unsigned long *, unsigned long *);
extern const unsigned long DAT_00ab7df0;
extern const unsigned long DAT_00ab7df4;
extern const unsigned long DAT_00ab7df8;
extern const unsigned long DAT_00ab7dfc;
static const unsigned long DAT_00ab7dec = 0x86ad10ee;
struct A1Vec {
    unsigned long *b, *e, *c;
    void FUN_007ebd30(const unsigned long &);
    void FUN_0051ca60(unsigned long *, const unsigned long &, const char &, unsigned, bool);
    __forceinline void push_back(const unsigned long &x)
    {
        if (e != c)
        {
            if (e)
            {
                *e = x;
            }
            ++e;
        }
        else
        {
            char t;
            FUN_0051ca60(e, x, t, 1, true);
        }
    }
};
struct A1View {
    int p0;
    char sub[0x134];
    A1Lis *lis;
    char p13c[8];
    int mode;
    char p148[0x9bc - 0x148];
    A1Vec v;
    void FUN_007a17b0();
};
#pragma code_seg(".text$007A17B0")
void A1View::FUN_007a17b0()
{
    char *s = sub;
    if (mode == 0x4c)
    {
        FUN_00602600()->f(s, 0xc0);
    }
    else
    {
        FUN_00602600()->f(s, 0);
    }
    unsigned long id;
    switch (mode)
    {
    case 7:
        id = 0x6a07c2ee;
        v.FUN_007ebd30(id);
        break;
    case 2:
        id = 0x87cc75b3;
        v.FUN_007ebd30(id);
        break;
    case 8:
        v.FUN_007ebd30(DAT_00ab7df0);
        break;
    case 0x18:
        v.FUN_007ebd30(DAT_00ab7df4);
        break;
    case 0x19:
        v.FUN_007ebd30(DAT_00ab7df8);
        break;
    case 0x1a:
        v.FUN_007ebd30(DAT_00ab7dfc);
        break;
    case 9:
    case 0x4c:
        id = 0x69247dc7;
        v.FUN_007ebd30(id);
        break;
    case 10:
        id = 0x6946dc34;
        v.FUN_007ebd30(id);
        break;
    case 0x1d:
        id = 0x9b6d58e;
        v.FUN_007ebd30(id);
        break;
    case 1:
        id = 0x2a09b21a;
        v.FUN_007ebd30(id);
        break;
    case 4:
        id = 0x88ea4dff;
        v.FUN_007ebd30(id);
        break;
    default:
        v.push_back(DAT_00ab7dec);
        break;
    }
    FUN_0047eb60(v.b, v.e);
    for (unsigned long *it = v.b, *end = v.e; it != end; ++it)
    {
        lis->f(s, *it);
    }
}
#pragma code_seg()
// submitted: noratheexplora

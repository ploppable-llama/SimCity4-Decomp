// flags: vc6 /Og /Oi /Ot /Oy /Ob1 /Gs /GF /MT /Zl
//@@block 00868560
struct SndCaps1501 {
    unsigned short minrate, maxrate;
    unsigned char minch, maxch, maxe;
    char p7[3];
    unsigned char maxf11;
    char pb;
    unsigned char f1c;
};
struct SndCfg1501 {
    char p0[0xa];
    unsigned short rate;
    char p1[2];
    unsigned char e;
    char p2[2];
    unsigned char f11;
    char p3[2];
    unsigned char f14;
    char p4[8];
    unsigned char f1d;
    unsigned char f1e;
    char p5;
    unsigned char f20;
    unsigned char f21;
    char p6[5];
    unsigned char f27;
    unsigned char ch;
    char p8[4];
    unsigned char n;
    char p9[2];
    unsigned short list[52];
 SndCfg1501() { f1d = 0; } };
extern "C" {
extern SndCaps1501 DAT_00b50910;
extern SndCfg1501 DAT_00b50930;
extern SndCfg1501 DAT_00b509e0;
extern char DAT_00b50a78;
extern unsigned char DAT_00b50a7f;
extern short DAT_00b50a80;
extern char DAT_00b508e7;
extern char DAT_00b508e8;
extern char DAT_00b508e9;
void __cdecl FUN_0086bc50(int);
int __cdecl FUN_0086d610(void);
}
#pragma code_seg(".text$00868560")
extern "C" int __cdecl FUN_00868560(void)
{
    int i, j, v;
    FUN_0086bc50(DAT_00b50930.f21);
    if (DAT_00b50a78)
    {
        int keep = DAT_00b50930.f21;
        DAT_00b50930 = DAT_00b509e0;
        DAT_00b50930.f21 = keep;
        return 0;
    }
    DAT_00b508e7 = 0;
    DAT_00b508e8 = 0;
    DAT_00b508e9 = 0;
    if (DAT_00b50930.ch < DAT_00b50910.minch)
    {
        DAT_00b50930.ch = DAT_00b50910.minch;
    }
    if (DAT_00b50930.ch > DAT_00b50910.maxch)
    {
        DAT_00b50930.ch = DAT_00b50910.maxch;
    }
    if (!DAT_00b50930.f20 && DAT_00b50930.ch > 2)
    {
        DAT_00b50930.ch = 2;
    }
    if (DAT_00b50930.rate < DAT_00b50910.minrate)
    {
        DAT_00b50930.rate = DAT_00b50910.minrate;
    }
    if (DAT_00b50930.rate > DAT_00b50910.maxrate)
    {
        DAT_00b50930.rate = DAT_00b50910.maxrate;
    }
    if (DAT_00b50930.e > DAT_00b50910.maxe)
    {
        DAT_00b50930.e = DAT_00b50910.maxe;
    }
    if (DAT_00b50930.f11 > DAT_00b50910.maxf11)
    {
        DAT_00b50930.f11 = DAT_00b50910.maxf11;
    }
    if (DAT_00b50930.f27 > 32)
    {
        DAT_00b50930.f27 = 32;
    }
    if (!(!DAT_00b50930.f1e || DAT_00b50910.f1c))
    {
        DAT_00b50930.f1e = 0;
    }
    if (DAT_00b50930.f20 && DAT_00b50910.maxf11 <= 4)
    {
        DAT_00b50930.f20 = 0;
    }
    short sum = (unsigned short)DAT_00b50930.e + (unsigned short)DAT_00b50930.f11;
    DAT_00b50a80 = sum;
    if (sum > 0x100)
    {
        DAT_00b50a80 = 0x100;
        DAT_00b50930.f11 -= sum;
    }
again:
    for (i = 0; i < DAT_00b50930.n; i++)
    {
        if (!DAT_00b50930.f11 && (DAT_00b50930.list[i] & 0x10))
            DAT_00b50930.list[i] = 0;
        if (DAT_00b50930.list[i] & 0x10)
        {
            DAT_00b508e7 = 1;
            if (DAT_00b50930.list[i] & 1) DAT_00b508e9 = 1;
            else if (DAT_00b50930.list[i] & 2) DAT_00b508e8 = 1;
        }
        if (DAT_00b50930.list[i] == 0)
        {
            DAT_00b50930.n--;
            for (j = i; j < DAT_00b50930.n; j++)
                DAT_00b50930.list[j] = DAT_00b50930.list[j + 1];
            goto again;
        }
    }
    if (!DAT_00b508e7)
    {
        DAT_00b50930.f11 = 0;
    }
    v = DAT_00b50930.f14;
    if (v < 1)
    {
        v = 1;
    }
    else
    {
        if (v > 200)
        {
            v = 200;
        }
    }
    DAT_00b50930.f14 = (unsigned char)v;
    if (DAT_00b50930.f1d && (FUN_0086d610() & 2))
    {
        DAT_00b50a7f |= 2;
        return 0;
    }
    DAT_00b50930.f1d = 0;
    DAT_00b50a7f &= ~2;
    return 0;
}
#pragma code_seg()
// submitted: ploppable-llama; model claude-opus-5-5
// fixes-bug: best draft subtracts 0 from f11 after clamping the sum (should subtract sum-0x100), shifts list[j+1]=list[j+2] (off by one), and never clears the f1d byte (b5094d) on the fallthrough path
// improves: 00868560

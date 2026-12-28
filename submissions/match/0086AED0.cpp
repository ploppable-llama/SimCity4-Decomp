// flags: vc70
//@@block 0086AED0
extern "C" {
extern unsigned int DAT_00b50958;
extern unsigned short DAT_00b5093a;
extern char DAT_00b50950;
extern char DAT_00b508e9;
extern int DAT_00b51028;
extern int DAT_00b5102c;
extern int DAT_00b51030;
void __cdecl FUN_00864b60(void);
void __cdecl FUN_0086c220(char **, int);
void __cdecl FUN_0086e630(void);
void __cdecl FUN_0086a9a0(void);
}
#pragma code_seg(".text$0086AED0")
extern "C" void __cdecl FUN_0086aed0(char **in, int n)
{
    char *bufs[4];
    int i;
    for (i = 0; i < (int)(DAT_00b50958 & 0xff); i++)
        bufs[i] = in[i];
    while (n > 0) {
        if (DAT_00b51028 <= 0) {
            DAT_00b5102c++;
            FUN_00864b60();
            DAT_00b51028 = (DAT_00b5093a * DAT_00b5102c / 100 - DAT_00b51030) & 0xffffff0;
            DAT_00b51030 += DAT_00b51028;
            if (DAT_00b5102c > 30000) {
                DAT_00b5102c = 0;
                DAT_00b51030 = 0;
            }
        }
        int take = DAT_00b51028 < n ? DAT_00b51028 : n;
        n -= take;
        DAT_00b51028 -= take;
        FUN_0086c220(bufs, take);
        FUN_0086e630();
        if (DAT_00b50950) {
            for (i = 0; i < (int)(DAT_00b50958 & 0xff); i++)
                bufs[i] += take * 2;
        } else {
            bufs[0] += take << (unsigned char)DAT_00b50958;
        }
    }
    if (DAT_00b508e9)
        FUN_0086a9a0();
}


// submitted: noratheexplora; model Claude Opus 5.6

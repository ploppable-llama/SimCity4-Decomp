// flags: vc6 /Og /Oi /Ot /Oy /Ob1 /Gs /GF /MT /Zl
struct ReverbTap {
    unsigned char delay[2];
    signed char pan;
    signed char gain;
};
struct ReverbConfig {
    char pad_0x00[2];
    char mode;
    char pad_0x03;
    unsigned char counts[3];
    unsigned char level;
    ReverbTap taps[1];
};
struct ReverbLine {
    int pos;
    int length;
    int length2;
    void *buffer;
    float panL;
    float panR;
    int f18;
    float gainL;
    float gainR;
};
typedef void (__cdecl *ReverbProc)();
extern "C" {
extern ReverbProc DAT_00b52890;
extern ReverbProc DAT_00b52894;
extern char DAT_00b5288f;
extern unsigned int DAT_00b52e20[3];
extern ReverbLine DAT_00b52e68[];
void __cdecl FUN_0086f2f0();
void __cdecl FUN_0086f410();
void __cdecl FUN_0086f620();
void __cdecl FUN_0086f480();
void __cdecl FUN_0086efb0(unsigned int rate, ReverbConfig *cfg);
int __cdecl FUN_008723a0(const void *p, int bytes);
int __cdecl FUN_0086f0e0(unsigned int rate, int delay);
}
void *__cdecl FUN_00868a60(int size);
void __cdecl FUN_008688b0(void *dst, int size);

#pragma code_seg(".text$0086F140")
void __cdecl FUN_0086f140(unsigned int rate, ReverbConfig *cfg)
{
    FUN_0086f2f0();
    DAT_00b52890 = FUN_0086f410;
    if (cfg->mode != 0)
    {
        if (cfg->mode == 10)
        {
            FUN_0086efb0(rate, cfg);
            DAT_00b52894 = FUN_0086f480;
            DAT_00b5288f = 1;
            return;
        }
    }
    else
        DAT_00b52894 = FUN_0086f620;
    int tap = 0;
    for (int g = 0; g < 3; g++)
    {
        DAT_00b52e20[g] = cfg->counts[g];
        for (int j = 0; j < (int)DAT_00b52e20[g]; j++)
        {
            float gain = cfg->taps[tap].gain * (1.0f / 127.0f);
            DAT_00b52e68[tap].gainL = gain;
            DAT_00b52e68[tap].gainR = 1.0f - gain;
            DAT_00b52e68[tap].gainL = (float)(cfg->level + 100) * DAT_00b52e68[tap].gainL * (1.0f / 350.0f);
            DAT_00b52e68[tap].gainR = (float)(cfg->level + 100) * DAT_00b52e68[tap].gainR * (1.0f / 350.0f);
            DAT_00b52e68[tap].panR = -(DAT_00b52e68[tap].panL = cfg->taps[tap].pan * (1.0f / 127.0f));
            int n = FUN_0086f0e0(rate, FUN_008723a0(cfg->taps[tap].delay, 2));
            DAT_00b52e68[tap].buffer = FUN_00868a60(n * 4);
            FUN_008688b0(DAT_00b52e68[tap].buffer, n * 4);
            DAT_00b52e68[tap].pos = 0;
            DAT_00b52e68[tap].f18 = 0;
            DAT_00b52e68[tap].length2 = n;
            DAT_00b52e68[tap].length = n;
            tap++;
        }
    }
    ((void (__cdecl *)(ReverbConfig *))FUN_0086f410)(cfg);
    DAT_00b5288f = 2;
}
#pragma code_seg()
// submitted: noratheexplora; model Claude Opus 5.5
// improves: 0086F140

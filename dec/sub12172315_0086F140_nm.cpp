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
        int j = 0;
        DAT_00b52e20[g] = cfg->counts[g];
        if ((int)DAT_00b52e20[g] > 0)
        {
            ReverbTap *t = &cfg->taps[tap];
            ReverbLine *line = &DAT_00b52e68[tap];
            do
            {
                line->gainR = 1.0f - (line->gainL = t->gain * (1.0f / 127.0f));
                line->gainL = (float)(cfg->level + 100) * line->gainL * (1.0f / 350.0f);
                line->gainR = (float)(cfg->level + 100) * line->gainR * (1.0f / 350.0f);
                line->panR = -(line->panL = t->pan * (1.0f / 127.0f));
                int n = FUN_0086f0e0(rate, FUN_008723a0(t->delay, 2));
                line->buffer = FUN_00868a60(n * 4);
                FUN_008688b0(line->buffer, n * 4);
                tap++;
                line->pos = 0;
                line->f18 = 0;
                line->length2 = n;
                line->length = n;
                t++;
                line++;
                j++;
            } while (j < (int)DAT_00b52e20[g]);
        }
    }
    ((void (__cdecl *)(ReverbConfig *))FUN_0086f410)(cfg);
    DAT_00b5288f = 2;
}
#pragma code_seg()
// submitted: ploppable-llama; model claude-opus-5-5
// improves: 0086F140

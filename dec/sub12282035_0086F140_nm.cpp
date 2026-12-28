// flags: vc70
struct ReverbTap {
    unsigned char delay[2];   // big-endian
    signed char feedback;
    signed char damping;
};
struct ReverbConfig {
    char pad_0x00[2];
    char mode;
    char pad_0x03;
    unsigned char counts[3];
    unsigned char dampingScale;
    ReverbTap taps[1];
};
struct ReverbLine {
    int writeLeft;  // samples until the write position wraps
    int readLeft;   // samples until the read position wraps
    int size;
    void *buffer;
    float feedback;
    float feedForward;
    float state;
    float damping;      // state = state * damping + (input + output * feedback) * dampingGain; also written to the buffer
    float dampingGain;
};
typedef void (__cdecl *ConfigProc)(ReverbConfig *cfg);
typedef void (__cdecl *EffectProc)(int count);
extern "C" {
extern ConfigProc DAT_00b52890;
extern EffectProc DAT_00b52894;
extern char DAT_00b5288f;
extern int DAT_00b52e20[3];
extern ReverbLine DAT_00b52e68[];
void __cdecl FUN_0086f2f0();
void __cdecl FUN_0086f410(ReverbConfig *cfg);
void __cdecl FUN_0086f620(int count);
void __cdecl FUN_0086f480(int count);
void __cdecl FUN_0086efb0(unsigned int rate, ReverbConfig *cfg);
int __cdecl FUN_008723a0(const void *p, int bytes);
int __cdecl FUN_0086f0e0(unsigned int rate, int delay);
}
void *__cdecl FUN_00868a60(int size);
void __cdecl FUN_008688b0(void *dst, int size);

#pragma code_seg(".text$0086F140")
// Sets up the effect: mode 0 is a reverb of up to three stages of delay lines, mode 10 the configurable processor effect.
void __cdecl FUN_0086f140(unsigned int rate, ReverbConfig *cfg)
{
    FUN_0086f2f0();
    DAT_00b52890 = FUN_0086f410;
    if (cfg->mode == 0)
        DAT_00b52894 = FUN_0086f620;
    else if (cfg->mode == 10) {
        FUN_0086efb0(rate, cfg);
        DAT_00b52894 = FUN_0086f480;
        DAT_00b5288f = 1;
        return;
    }
    int tap = 0;
    for (int stage = 0; stage < 3; stage++)
    {
        DAT_00b52e20[stage] = cfg->counts[stage];
        for (int line = 0; line < DAT_00b52e20[stage]; line++)
        {
            DAT_00b52e68[tap].damping = cfg->taps[tap].damping / 127.0f;
            DAT_00b52e68[tap].dampingGain = 1.0f - DAT_00b52e68[tap].damping;
            DAT_00b52e68[tap].damping = (cfg->dampingScale + 100) * DAT_00b52e68[tap].damping / 350.0f;
            DAT_00b52e68[tap].dampingGain = (cfg->dampingScale + 100) * DAT_00b52e68[tap].dampingGain / 350.0f;
            DAT_00b52e68[tap].feedback = cfg->taps[tap].feedback / 127.0f;
            DAT_00b52e68[tap].feedForward = -DAT_00b52e68[tap].feedback;
            int size = FUN_0086f0e0(rate, FUN_008723a0(cfg->taps[tap].delay, 2));
            DAT_00b52e68[tap].buffer = FUN_00868a60(size * 4);
            FUN_008688b0(DAT_00b52e68[tap].buffer, size * 4);
            DAT_00b52e68[tap].writeLeft = 0;
            DAT_00b52e68[tap].state = 0;
            DAT_00b52e68[tap].size = size;
            DAT_00b52e68[tap].readLeft = size;
            tap++;
        }
    }
    FUN_0086f410(cfg);
    DAT_00b5288f = 2;
}
#pragma code_seg()
// submitted: alfrothull; model claude-opus-5-6
// improves: 0086F140

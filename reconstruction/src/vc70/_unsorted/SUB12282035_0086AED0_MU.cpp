// flags: vc70
// Origin: probably EA's sound library (SNDSYS/AEMS); probable Mac name SNDDRV_mixaudio (from a fuzzy name map).
// Sound layer: mixes the requested number of samples into the output channel buffers, running the sequencer tick every 1/100 s.
struct Timing_0086AED0 { int samplesLeft; int tick; int samplesDone; };
extern unsigned g_b50958_0086AED0;
extern unsigned short g_b5093a_0086AED0;
extern char g_b50950_0086AED0;
extern char g_b508e9_0086AED0;
extern Timing_0086AED0 g_b51028_0086AED0;
void FUN_00864b60_0086AED0();
void FUN_0086c220_0086AED0(char** buffers, int count);
void FUN_0086e630_0086AED0();
void FUN_0086a9a0_0086AED0();
#pragma code_seg(".text$0086AED0")
void FUN_0086aed0_0086AED0(char** out, int count)
{
    char* buffers[4];
    int i;
    for (i = 0; i < (int)(g_b50958_0086AED0 & 0xff); i++)
        buffers[i] = out[i];
    while (count > 0) {
        int available = g_b51028_0086AED0.samplesLeft;
        if (available <= 0) {
            g_b51028_0086AED0.tick++;
            FUN_00864b60_0086AED0();
            int block = (g_b5093a_0086AED0 * g_b51028_0086AED0.tick / 100 - g_b51028_0086AED0.samplesDone) & 0xffffff0;
            g_b51028_0086AED0.samplesDone += block;
            available = block;
            if (g_b51028_0086AED0.tick > 30000) {
                g_b51028_0086AED0.tick = 0;
                g_b51028_0086AED0.samplesDone = 0;
            }
        }
        int take = available;
        if (take >= count)
            take = count;
        count -= take;
        g_b51028_0086AED0.samplesLeft = available - take;

        FUN_0086c220_0086AED0(buffers, take);
        FUN_0086e630_0086AED0();
        if (g_b50950_0086AED0) {
            for (i = 0; i < (int)(g_b50958_0086AED0 & 0xff); i++)
                buffers[i] += take * 2;
        } else {
            buffers[0] += take << (unsigned char)g_b50958_0086AED0;
        }
    }
    if (g_b508e9_0086AED0)
        FUN_0086a9a0_0086AED0();
}
#pragma code_seg()
// submitted: alfrothull; model claude-opus-5-6

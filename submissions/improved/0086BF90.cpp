// flags: vc70
struct Src_BF90 { int (*fn)(Src_BF90 *self, int n, void *a, void *b, int c); };
struct Voice_BF90 { char state; char reset; char p2[0x12]; float send[4]; char p24[4]; float sendA; int last; Src_BF90 *src; char p34[0x1c]; };
struct Mixer_BF90 {                 // 0xB52884
    unsigned char nVoices, nBuses;
    char pad_0x02[9];
    char hasReverb;                 // 0x0b
    char pad_0x0c[4];
    void (*post)(int n);            // 0x10
    char pad_0x14[0x110];
    void *tmp;                      // 0x124
    int *src;                       // 0x128
    int pad_0x12c[4];
    int *bus[5];                    // 0x13c
    float gain[4];                  // 0x150
    float reverbGain;               // 0x160
    Src_BF90 *out[4];               // 0x164
    Src_BF90 *fx[4];                // 0x174
    char pad_0x184[0x70];
    Voice_BF90 *voices;             // 0x1f4
    void (*mix)(int n, float gain, int *src, int *dst);  // 0x1f8
};
extern Mixer_BF90 g_mix_b52884;
extern int g_bufA_b53020[];
extern int g_b53c20;
void FUN_0086b520(float *gain, int *buf);
void FUN_008688b0(void *p, int bytes);
int FUN_0086b850(Voice_BF90 *v);
void FUN_0086be70(int i);
#pragma code_seg(".text$0086BF90")
void FUN_0086bf90(int **outs, int n)
{
    int i, j;
    if (g_mix_b52884.hasReverb && g_mix_b52884.reverbGain != 0.0f)
        FUN_0086b520(&g_mix_b52884.reverbGain, g_bufA_b53020);
    for (j = 0; j < g_mix_b52884.nBuses; j++)
    {
        FUN_008688b0(g_mix_b52884.bus[j], n * 4);
        if (g_mix_b52884.gain[j] != 0.0f)
            FUN_0086b520(&g_mix_b52884.gain[j], g_mix_b52884.bus[j]);
    }
    for (i = 0; i < g_mix_b52884.nVoices; i++)
    {
        Voice_BF90 *v = &g_mix_b52884.voices[i];
        if (v->state == 2)
        {
            int skip, count;
            if (v->reset)
            {
                skip = FUN_0086b850(v);
                count = n - skip;
                v->reset = 0;
            }
            else
            {
                skip = 0;
                count = n;
            }
            if (count)
            {
                int r = v->src->fn(v->src, count, g_mix_b52884.tmp, g_mix_b52884.src, 0);
                if (r < 0)
                    FUN_0086be70(i);
                else if (r)
                {
                    v->last = g_mix_b52884.src[r - 1];
                    for (j = 0; j < g_mix_b52884.nBuses; j++)
                    {
                        if (v->send[j] != 0.0f)
                            g_mix_b52884.mix(r, v->send[j], g_mix_b52884.src, g_mix_b52884.bus[j] + skip);
                    }
                    if (g_mix_b52884.hasReverb && v->sendA != 0.0f)
                    {
                        g_mix_b52884.mix(r, v->sendA, g_mix_b52884.src, g_bufA_b53020 + skip);
                        g_b53c20 = 0;
                    }
                }
            }
        }
    }
    if (g_mix_b52884.post) g_mix_b52884.post(n);
    for (j = 0; j < g_mix_b52884.nBuses; j++)
    {
        if (g_mix_b52884.fx[j])
        {
            g_mix_b52884.fx[j]->fn(g_mix_b52884.fx[j], n, g_mix_b52884.bus[j], g_mix_b52884.tmp, 0);
            g_mix_b52884.out[j]->fn(g_mix_b52884.out[j], n, g_mix_b52884.tmp, outs[j], 0);
        }
        else
            g_mix_b52884.out[j]->fn(g_mix_b52884.out[j], n, g_mix_b52884.bus[j], outs[j], 0);
    }
}
#pragma code_seg()
// submitted: noratheexplora; model Claude Opus 5.6
// improves: 0086BF90

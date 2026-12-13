// flags: icl /Od
extern int g_b50120;
extern unsigned int g_bb8ae4;
extern int g_bb8ae8;
extern unsigned short *g_bb8ae0;
extern int g_b50124;
extern int g_b104a0[64];
extern int g_bbd080[64];
extern double g_bbd000;
extern int g_bb89e0[64];
void FUN_00823f78();
#pragma code_seg(".text$008246C8")
void FUN_008246c8(unsigned short *src, int p2, int q)
{
    int i;
    if (!g_b50120)
        FUN_00823f78();
    g_bb8ae4 = (src[0] << 16) | src[1];
    g_bb8ae8 = 32;
    g_bb8ae0 = src + 2;
    g_b50124 = p2;
    g_bb89e0[0] = (int)((double)(g_b104a0[0] << 15) * (double)g_bbd080[0] * g_bbd000);
    for (i = 1; i < 64; i++)
        g_bb89e0[i] = (int)((double)(q * g_b104a0[i] << 12) * (double)g_bbd080[i] * g_bbd000);
}
#pragma code_seg()
// submitted: noratheexplora; model claude-opus-5-5

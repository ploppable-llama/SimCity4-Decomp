// flags: icl /Od
extern int g_bb88e0[64];
extern int g_b50740[64];
void FUN_00824f08(int *in, int *out);
void FUN_00825228(int *in, int *out);
#pragma code_seg(".text$008254A8")
void FUN_008254a8(int *out, int stride)
{
    FUN_00824f08(&g_bb88e0[0], &g_b50740[0]);
    FUN_00824f08(&g_bb88e0[8], &g_b50740[1]);
    FUN_00824f08(&g_bb88e0[16], &g_b50740[2]);
    FUN_00824f08(&g_bb88e0[24], &g_b50740[3]);
    FUN_00824f08(&g_bb88e0[32], &g_b50740[4]);
    FUN_00824f08(&g_bb88e0[40], &g_b50740[5]);
    FUN_00824f08(&g_bb88e0[48], &g_b50740[6]);
    FUN_00824f08(&g_bb88e0[56], &g_b50740[7]);
    FUN_00825228(&g_b50740[0], out);
    FUN_00825228(&g_b50740[8], out + stride);
    FUN_00825228(&g_b50740[16], out + 2 * stride);
    FUN_00825228(&g_b50740[24], out + 3 * stride);
    FUN_00825228(&g_b50740[32], out + 4 * stride);
    FUN_00825228(&g_b50740[40], out + 5 * stride);
    FUN_00825228(&g_b50740[48], out + 6 * stride);
    FUN_00825228(&g_b50740[56], out + 7 * stride);
}
#pragma code_seg()
// submitted: noratheexplora; model claude-opus-5-5

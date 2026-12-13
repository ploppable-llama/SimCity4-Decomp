// flags: icl /Od
extern int g_bb88e0;
#pragma code_seg(".text$008243B8")
void FUN_008243b8(int *p, int stride)
{
    int i;
    for (i = 0; i < 8; i++) {
        p[0] = g_bb88e0;
        p[1] = g_bb88e0;
        p[2] = g_bb88e0;
        p[3] = g_bb88e0;
        p[4] = g_bb88e0;
        p[5] = g_bb88e0;
        p[6] = g_bb88e0;
        p[7] = g_bb88e0;
        p += stride;
    }
}
#pragma code_seg()
// submitted: noratheexplora; model claude-opus-5-5

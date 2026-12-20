// flags: vc6 /Og /Oi /Ot /Oy /Ob1 /Gs /GF /MT /Zl
extern unsigned char g_n_00b50958;
extern signed char g_tbl_00b50be0[][4];
#pragma code_seg(".text$00869880")
void G92M_00869880(int vol, short *out)
{
    int i;
    for (i = 0; i < g_n_00b50958; i++)
        out[i] = g_tbl_00b50be0[(vol >> 8) & 0xff][i] * 258;
}
#pragma code_seg()
// submitted: noratheexplora; model Claude Opus 5.5
// improves: 00869880

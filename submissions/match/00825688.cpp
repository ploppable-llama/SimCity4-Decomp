// flags: icl /Od
extern unsigned int g_bb8ae4;
extern int g_bb8ae8;
extern unsigned short *g_bb8ae0;
#pragma code_seg(".text$00825688")
void FUN_00825688(int n)
{
    g_bb8ae4 <<= n;
    g_bb8ae8 -= n;
    if (g_bb8ae8 < 16) {
        g_bb8ae4 |= *g_bb8ae0 << (16 - g_bb8ae8);
        g_bb8ae8 += 16;
        g_bb8ae0++;
    }
}
#pragma code_seg()
// submitted: noratheexplora; model claude-opus-5-5

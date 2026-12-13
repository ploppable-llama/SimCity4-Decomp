// flags: icl /Od
extern unsigned int g_bb8ae4;
extern int g_bb9c00[];
void FUN_00825688(int v);
#pragma code_seg(".text$00824388")
int FUN_00824388()
{
    int v = g_bb9c00[g_bb8ae4 >> 26];
    FUN_00825688((unsigned char)v);
    return v >> 22;
}
#pragma code_seg()
// submitted: noratheexplora; model claude-opus-5-5

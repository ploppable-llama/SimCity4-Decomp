// flags: vc6 /Og /Oi /Ot /Oy /Ob1 /Gs /GF /MT /Zl
struct V { int f0; char pad[0x22 - 4]; unsigned char grp; char pad2[0x5d - 0x23]; char f5d; char pad3[0x80 - 0x5e]; };
extern V *g_b50ae4;
extern short g_b50a80;
extern unsigned char g_b53c34;
#pragma code_seg(".text$008708D0")
unsigned FUN_008708d0()
{
    V *t = g_b50ae4;
    int n = g_b50a80;
again:
    g_b53c34++;
    if (g_b53c34 == 0) g_b53c34 = 1;
    int i = 0;
    unsigned char *p = &t->grp;
    for (; i < n; i++, p += 0x80) {
        if (p[0x3b] && *p == g_b53c34) goto again;
    }
    return *(unsigned *)&g_b53c34 & 0xff;
}
#pragma code_seg()
// submitted: noratheexplora; model claude-opus-5-5

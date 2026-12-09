// flags: vc6 /Og /Oi /Ot /Oy /Ob1 /Gs /GF /MT /Zl
struct V { int f0; char pad[0x22 - 4]; unsigned char grp; char pad2[0x5d - 0x23]; char f5d; char pad3[0x80 - 0x5e]; };
extern V *g_b50ae4;
extern short g_b50a80;
#pragma code_seg(".text$0086C310")
int FUN_0086c310(int i, int *pidx)
{
    unsigned grp = g_b50ae4[i].grp;
    if (grp) {
        for (++*pidx; *pidx < g_b50a80; ++*pidx) {
            V *v = &g_b50ae4[*pidx];
            if (v->grp == grp && v->f5d == 1 && v->f0 >= 0) return 1;
        }
        return 0;
    }
    if (*pidx < 0) { *pidx = i; return 1; }
    return 0;
}
#pragma code_seg()
// submitted: noratheexplora; model claude-opus-5-5

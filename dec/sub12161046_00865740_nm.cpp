// flags: vc6 /Og /Oi /Ot /Oy /Ob1 /Gs /GF /MT /Zl
struct Voice_00865740 { int **slots; int pad4; char **p8; };
struct Chan_00865740 { short pad0; short n; char pad4[0xc]; Voice_00865740 *v; };
struct Chan14_00865740 { Chan_00865740 c; char pad_0x14[0x14 - sizeof(Chan_00865740)]; };
struct Chan1C_00865740 { Chan_00865740 c; char pad_0x14[0x1c - sizeof(Chan_00865740)]; };
struct Seq_00865740 { char pad0[2]; char ver; char pad3[0xd]; void *chans; short id; };
struct Ctrl_00865740 { int min; int max; char pad8[8]; short key; char pad12[2]; unsigned short chan; unsigned short slot; };
struct Glob_00865740 { int *list; short n; };
struct SysGlob_00865740 { char pad0[0xe]; short nGlobals; Ctrl_00865740 *ctrls; char pad14[8]; Glob_00865740 *globs; };
extern char g_b50a78_00865380;
extern Seq_00865740 **g_b508a4_00865380;
extern SysGlob_00865740 *g_b508a0_00865380;
extern int *DAT_00b508ac;
#pragma code_seg(".text$00865740")
int __cdecl SNDAEMSI_setglobal(int idx, int value)
{
    Glob_00865740 *g;
    Ctrl_00865740 *c;
    Chan_00865740 *ch;
    int i, j, k;
    int *e;
    if (!g_b50a78_00865380)
        return -10;
    if (idx >= g_b508a0_00865380->nGlobals)
        return -8;
    g = &g_b508a0_00865380->globs[idx];
    for (i = 0; i < g->n; i++) {
        c = &g_b508a0_00865380->ctrls[g->list[i]];
        if (value > c->max)
            value = c->max;
        else if (value < c->min)
            value = c->min;
        for (j = 0; j < 16; j++)
            if (g_b508a4_00865380[j] && g_b508a4_00865380[j]->id == c->key)
                break;
        if (j < 16) {
            if (g_b508a4_00865380[j]->ver >= 8)
                ch = &((Chan1C_00865740 *)g_b508a4_00865380[j]->chans)[c->chan].c;
            else
                ch = &((Chan14_00865740 *)g_b508a4_00865380[j]->chans)[c->chan].c;
            for (k = 0; k < ch->n; k++) {
                e = ch->v->slots[k];
                if (e) {
                    *(int *)(ch->v->p8[c->slot] + e[2] + 0x10) = value;
                    *((char *)e + 4) = 1;
                }
            }
        }
    }
    DAT_00b508ac[idx] = value;
    return 0;
}
#pragma code_seg()
// submitted: ploppable-llama; model claude-opus-5-5
// improves: 00865740

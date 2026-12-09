// flags: vc6 /Og /Oi /Ot /Oy /Ob1 /Gs /GF /MT /Zl
struct V { int f0; short link[13]; char p1e; char n1f; char pad[0x45 - 0x20]; signed char f45; char pad2[0x56 - 0x46]; short f56; char pad3[0x80 - 0x58]; };
struct Ev { int f0; short idx; };
extern V *g_b50ae4;
void FUN_0086bf50(int v, int a, float f);
#pragma code_seg(".text$0086CE40")
void FUN_0086ce40(Ev *p)
{
    V *v = &g_b50ae4[p->idx];
    int i = 0;
    float f = (float)v->f56 * (float)v->f45 * (1.0f / 4161409.0f);
    for (; i < (unsigned char)v->n1f; i++)
        FUN_0086bf50(v->link[i], 0, f);
}
#pragma code_seg()
// submitted: noratheexplora; model claude-opus-5-5

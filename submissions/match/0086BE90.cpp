// flags: vc70
struct Nd { int a; void (*fn)(Nd *); Nd *next; };
struct Em { unsigned char on; char p0[3]; float lv[8]; float f24; int p28; float f2c; Nd *list; char p1[0x1c]; };
struct MG { char x; unsigned char n; char pad[0x14a]; float a[6]; };
extern Em *g_b52a78;
extern MG g_b52884;
void Free_868b80(Nd *n);
#pragma code_seg(".text$0086BE90")
void FUN_0086BE90(int i)
{
    Em *e = &g_b52a78[i];
    int j;
    g_b52884.a[5] += e->f24 * e->f2c;
    for (j = 0; j < g_b52884.n; j++) { float level = e->lv[j]; level *= e->f2c; g_b52884.a[j + 1] += level; }
    Nd *nx;
    do {
        if (e->list->fn) e->list->fn(e->list);
        nx = e->list->next;
        Free_868b80(e->list);
        e->list = nx;
    } while (nx);
    e->on = 0;
}
#pragma code_seg()
// submitted: noratheexplora; model Claude Opus 5.6

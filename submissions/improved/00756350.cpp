//@@block 00756350
struct V972a {
    int a[8];
    __forceinline void operator=(const V972a &s) { a[0] = s.a[0]; a[1] = s.a[1]; a[2] = s.a[2]; a[3] = s.a[3]; a[4] = s.a[4]; a[5] = s.a[5]; a[6] = s.a[6]; a[7] = s.a[7]; }
};
struct C972a { V972a v[4]; };
struct P972a { int idx; int val; };
struct R972a { char *p; int b; int c; };
extern R972a *g_b4c6b0;
extern R972a *g_b4c6ac;
extern V972a *g_b4c758;
extern int g_b4c74c;
#pragma code_seg(".text$00756350")
void __stdcall FUN_00756350(int row, int from, int to)
{
    V972a *r0 = g_b4c758 + g_b4c74c * row;
    R972a *dr = &g_b4c6b0[row];
    R972a *sr = &g_b4c6ac[row];
    V972a *r1 = r0 + g_b4c74c;
    for (int i = from; i < to; i++)
    {
        C972a *d = (C972a *)dr->p + i;
        P972a *s = (P972a *)sr->p + i;
        d->v[0] = r0[s->idx];
        d->v[1] = r1[s->idx];
        d->v[2] = r1[s->idx + 1];
        d->v[3] = r0[s->idx + 1];
        d->v[0].a[1] = s->val;
        d->v[1].a[1] = s->val;
        d->v[2].a[1] = s->val;
        d->v[3].a[1] = s->val;
    }
}
#pragma code_seg()
// submitted: noratheexplora
// improves: 00756350

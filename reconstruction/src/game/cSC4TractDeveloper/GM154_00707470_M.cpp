struct G154_Vec_00707470 { int *b, *e, *c; void Assign_00462C10(const G154_Vec_00707470 *o); };
struct cSC4TractDeveloper_00707470 {
    char pad_0xad[0x118];
    G154_Vec_00707470 v;
    unsigned idx;
    void SetActiveStyles(const G154_Vec_00707470 *o);
};
#pragma code_seg(".text$00707470")
void cSC4TractDeveloper_00707470::SetActiveStyles(const G154_Vec_00707470 *o)
{
    unsigned keep = idx;
    unsigned n = o->e - o->b;
    if (keep >= n) keep = 0;
    int cur = v.b[idx];
    for (unsigned i = 0; i < n; i++)
        if (o->b[i] == cur) keep = i;
    v.Assign_00462C10(o);
    idx = keep;
}
#pragma code_seg()

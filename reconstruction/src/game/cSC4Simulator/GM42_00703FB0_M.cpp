struct G42Nd { int a, b, c, d; };
struct G42Slot { G42Nd *n; int cnt; int z; void Clr(int x); };
struct G42W {
    char pad_0xad[0x114];
    G42Slot slot[11];
    char pad_0xad2[0x1b0 - 0x114 - 11*12];
    G42Nd *cur[11];
    bool RemoveAllAgents(int i);
};
#pragma code_seg(".text$00703FB0")
bool G42W::RemoveAllAgents(int i)
{
    if (i < 11) {
        G42Slot *s = &slot[i];
        if (s->cnt != 0) {
            s->Clr(s->n->b);
            s->n->c = (int)s->n;
            s->n->b = 0;
            s->n->d = (int)s->n;
            s->cnt = 0;
        }
        cur[i] = s->n;
    }
    return true;
}
#pragma code_seg()

struct R62EB80 { int p0, p4; unsigned m8; int pc, p10, p14; unsigned arr[16]; };
struct E62EB80 { unsigned lo, hi, x; };
struct T62EB80 { unsigned a, b; unsigned Key() const { return (b << 16) + a; } };
extern unsigned g_aa88b8[]; // 0xaa88b8
struct C62EB80 {
  char pad[0x54]; E62EB80 *ents; char p58[8]; T62EB80 *tab; char p64[0x18]; unsigned flags;
  R62EB80 *F633220(unsigned key); // 0x633220
  bool F(int i, int k);
};
#pragma code_seg(".text$0062EB80")
bool C62EB80::F(int i, int k)
{
    E62EB80 * entries = ents;
    E62EB80 *e = &entries[i];
    for (unsigned j = e->lo; j <= e->hi; ++j)
    {
        unsigned key = tab[j].Key();
        R62EB80 *r = F633220(key);
        if (r)
        {
            unsigned lo = e->lo, hi = e->hi;
            if (~g_aa88b8[k] & r->m8 & 0x1fff)
            {
                return false;
            }
            unsigned c;
            if (flags & 2)
            {
                c = 0x2000200;
                if (hi != lo)
                {
                    if (lo == j)
                    {
                        c = 0x2040200;
                    }
                    else
                    {
                        c = ((j == hi ? 0xffffffffu : 0) & 0xfffc0000) + 0x2040204;
                    }
                }
            }
            else
            {
                c = 0x20002;
                if (hi != lo)
                {
                    if (lo == j)
                    {
                        c = 0x4020002;
                    }
                    else
                    {
                        c = ((j == hi ? 0xffffffffu : 0) & 0xfc000000) + 0x4020402;
                    }
                }
            }
            if (~c & r->arr[k])
            {
                return false;
            }
        }
    }
    return true;
}
#pragma code_seg()
// submitted: noratheexplora; model GPT-6
// improves: 0062EB80

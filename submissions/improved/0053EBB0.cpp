#include <hash_set>
#define V4(p) virtual void p##0(); virtual void p##1(); virtual void p##2(); virtual void p##3();
#define V16(p) V4(p##a) V4(p##b) V4(p##c) V4(p##d)
struct O { V16(a) V16(b) V16(c) V4(d) virtual void d4(); virtual void d5(); virtual void v54(int, unsigned, unsigned); };
typedef std::hash_set<unsigned> HS;
struct P { char pad[0x1c]; HS h; void F(O *o); };
#pragma code_seg(".text$0053EBB0")
void P::F(O *o)
{
    for (HS::iterator it = h.begin(); it != h.end(); ++it)
    {
        unsigned k = *it;
        if ((k & 0xf0000000) == 0)
            o->v54((k >> 24) & 0xf, k >> 8, k);
    }
}
#pragma code_seg()
// submitted: noratheexplora; model claude-opus-5-5
// improves: 0053EBB0

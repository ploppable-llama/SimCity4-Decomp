#include <new>
struct Tag_7C6E { Tag_7C6E() {} };
struct E16_7C6E { float a, b, c, d; E16_7C6E(const E16_7C6E &o) : a(o.a), b(o.b), c(o.c), d(o.d) {} };
#define CC __cdecl
E16_7C6E * CC FUN_004f5310(E16_7C6E *first, E16_7C6E *last, E16_7C6E *result, const Tag_7C6E &t, int *d);
struct Vec_7C6E
{
    E16_7C6E *start, *finish, *eos;
    void Ovf(E16_7C6E *pos, const E16_7C6E &x, const Tag_7C6E &t, unsigned n, bool atEnd);
    E16_7C6E *insert(E16_7C6E *pos, const E16_7C6E &x);
};
#pragma code_seg(".text$007C6EC0")
E16_7C6E *Vec_7C6E::insert(E16_7C6E *pos, const E16_7C6E &x)
{
    E16_7C6E * c_5 = start;
    unsigned n = pos - c_5;
    if (finish != eos)
    {
        if (pos == finish)
        {
            new (finish) E16_7C6E(x);
            ++finish;
        }
        else
        {
            new (finish) E16_7C6E(finish[-1]);
            ++finish;
            E16_7C6E x_copy = x;
            FUN_004f5310(pos, finish - 2, finish - 1, Tag_7C6E(), 0);
            *pos = x_copy;
        }
    }
    else
    {
        Ovf(pos, x, Tag_7C6E(), 1, false);
    }
    return start + n;
}
#pragma code_seg()
// submitted: noratheexplora
// fixes-bug: best draft assigns *pos = x without the x_copy, which breaks when x aliases an element
// improves: 007C6EC0

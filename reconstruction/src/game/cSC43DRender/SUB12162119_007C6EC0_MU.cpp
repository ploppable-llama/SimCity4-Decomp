#include <new>
struct Tag_7C6E_007C6EC0 { Tag_7C6E_007C6EC0() {} };
struct E16_7C6E_007C6EC0 { float a, b, c, d; E16_7C6E_007C6EC0(const E16_7C6E_007C6EC0 &o) : a(o.a), b(o.b), c(o.c), d(o.d) {} E16_7C6E_007C6EC0& operator=(const E16_7C6E_007C6EC0&o){a=o.a;b=o.b;c=o.c;d=o.d;return *this;} };
#define CC __cdecl
E16_7C6E_007C6EC0 * CC FUN_004f5310_007C6EC0(E16_7C6E_007C6EC0 *first, E16_7C6E_007C6EC0 *last, E16_7C6E_007C6EC0 *result, const Tag_7C6E_007C6EC0 &t, int *d);
struct Vec_7C6E_007C6EC0
{
    E16_7C6E_007C6EC0 *start, *finish, *eos;
    void Ovf_007C6EC0(E16_7C6E_007C6EC0 *pos, const E16_7C6E_007C6EC0 &x, const Tag_7C6E_007C6EC0 &t, unsigned n, bool atEnd);
    E16_7C6E_007C6EC0 *insert(E16_7C6E_007C6EC0 *pos, const E16_7C6E_007C6EC0 &x);
};
#pragma code_seg(".text$007C6EC0")
E16_7C6E_007C6EC0 *Vec_7C6E_007C6EC0::insert(E16_7C6E_007C6EC0 *pos, const E16_7C6E_007C6EC0 &x)
{
    E16_7C6E_007C6EC0 * c_5 = start;
    unsigned n = pos - c_5;
    if (finish != eos)
    {
        if (pos == finish)
        {
            new (finish) E16_7C6E_007C6EC0(x);
            ++finish;
        }
        else
        {
            new (finish) E16_7C6E_007C6EC0(finish[-1]);
            ++finish;
            E16_7C6E_007C6EC0 x_copy = x;
            FUN_004f5310_007C6EC0(pos, finish - 2, finish - 1, Tag_7C6E_007C6EC0(), 0);
            *pos = x_copy;
        }
    }
    else
    {
        Ovf_007C6EC0(pos, x, Tag_7C6E_007C6EC0(), 1, false);
    }
    return start + n;
}
#pragma code_seg()
// submitted: ploppable-llama; model claude-opus-5-5

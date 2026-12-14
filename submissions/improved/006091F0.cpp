//@@block 006091F0
#include <hash_map>
#include <vector>
struct Pr8 { int a; int b; };
struct Pr12 { int a; int b; int c; };
struct C4 { int k; unsigned char dir; bool flip; char p6[2]; float x; float y; };
struct E2 { int a; unsigned b; };
struct A { char f[2]; char pa[2]; E2 e[2]; };
struct B { int k; char c; };
struct Pt { int x, y; };
int __cdecl FUN_00608c50(int);
void __cdecl FUN_00608f20(void *, void *, void *, int);
struct S {
    int f0;
    std::vector<C4> c4;
    int f10, f14;
    int f18, f1c, f20, f24;
    std::vector<Pr8> v28;
    char p34[0x18];
    std::vector<Pr8> v4c;
    std::vector<Pr12> v58;
    std::hash_map<unsigned char, A> m64;
    char p78[0x1c];
    int f94, f98;
    char f9c[0xc];
    int fa8;
    char fac[0xc];
    char fb8[0xc];
    char fc4[0xc];
    std::hash_map<unsigned char, B> md0;
    unsigned char fe8;
    void Run();
};
__forceinline unsigned Swiz(unsigned v)
{
    unsigned char *b = (unsigned char *)&v;
    unsigned r = b[2]; r <<= 8; r += v >> 24; r <<= 8; r += v & 0xff; r <<= 8; r += b[1];
    return r;
}
#pragma code_seg(".text$006091F0")
void S::Run()
{
    for (Pr8 *p = v28.begin(), *pe = v28.end(); p != pe; ++p)
    {
        int t = p->b; int u = p->a; p->a = t; p->b = u;
    }
    for (Pr8 *q = v4c.begin(), *qe = v4c.end(); q != qe; ++q)
    {
        int t = q->b; int u = q->a; q->a = t; q->b = u;
    }
    for (Pr12 *r = v58.begin(), *re = v58.end(); r != re; ++r)
    {
        int t = r->b; int u = r->a; r->a = t; r->b = u;
    }
    for (std::hash_map<unsigned char, A>::iterator i = m64.begin(); i != m64.end(); ++i)
    {
        for (int j = 0; j < 2; j++)
        {
            if ((*i).second.f[j] >= 0)
            {
                (*i).second.e[j].a = FUN_00608c50((*i).second.e[j].a);
                (*i).second.e[j].b = Swiz((*i).second.e[j].b);
            }
        }
    }
    for (C4 *c = c4.begin(), *ce = c4.end(); c != ce; ++c)
    {
        float t = c->x; c->x = c->y; c->y = t;
        c->flip = !c->flip;
        c->dir = (c->flip ? c->dir + 1 : c->dir - 1) & 3;
    }
    for (std::hash_map<unsigned char, B>::iterator h = md0.begin(); h != md0.end(); ++h)
    {
        char v = (*h).second.c;
        if (v & 0x80) v = (v - 1) & 3;
        else v = (v - 0x7f) & 0x83;
        (*h).second.c = v;
    }
    { int t = f94; f94 = f98; f98 = t; }
    FUN_00608f20(f9c, &fa8, fac, 1);
    {
    Pt pt;
    pt.x = -f18;
    pt.y = -f1c;
    FUN_00608f20(fb8, fc4, &pt, 0);
    }
    { int t = f18; f18 = f1c; f1c = t; }
    { int t = f20; f20 = f24; f24 = t; }
    fe8 = (unsigned char)((0xfe - fe8) & 7);
}
#pragma code_seg()

// submitted: noratheexplora
// fixes-bug: best draft never visits hash bucket 0 (begin() skipped bucket[0]), its 0x94/0x98 swap was a plain copy, and it relies on volatile; rewritten with STLport hash_map/vector iterators
// improves: 006091F0

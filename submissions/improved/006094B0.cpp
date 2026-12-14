//@@block 006094B0
#include <hash_map>
#include <vector>
struct C4 { int k; unsigned char rot; bool flip; char p6[2]; float x; float y; };
struct B { int k; unsigned char c; };
struct A { signed char f[2]; char pa[2]; unsigned c, d, e, g; };
struct N1 { N1 *next; unsigned char key; char p5[3]; signed char f[2]; char pa[2]; unsigned c, d, e, g; };
struct H64;
struct It1 {
    N1 *cur;
    const H64 *ht;
    It1() {}
    __forceinline It1 &operator++();
};
struct H64 {
    char hf[4];
    std::vector<N1 *> b;
    unsigned num;
    It1 begin() const;
};
__forceinline It1 &It1::operator++()
{
    const N1 *old = cur;
    cur = cur->next;
    if (!cur)
    {
        unsigned bucket = old->key % ht->b.size();
        while (!cur && ++bucket < ht->b.size())
            cur = ht->b[bucket];
    }
    return *this;
}
struct Pt { int x, y; };
struct Vec;
void __cdecl FUN_00608e00(void *, unsigned);
void __cdecl FUN_00608e60(void *, unsigned);
void __cdecl FUN_00609040(void *, void *, void *, unsigned, int);
__forceinline void SwapF(float *a, float *b) { float t = *a; *a = *b; *b = t; }
__forceinline void NegF(float *a) { *a = -*a; }
__forceinline void SwapI(int *a, int *b) { int t = *a; *a = *b; *b = t; }
__forceinline unsigned Rot(unsigned v, unsigned s)
{
    return (v >> (32 - s)) | (v << s);
}
struct Piece {
    int f0;
    std::vector<C4> c4;
    int f10, f14;
    int f18, f1c, f20, f24;
    char v28[0xc];
    char p34[0x18];
    char v4c[0xc];
    char v58[0xc];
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
    void Rotate(unsigned r);
};

#pragma code_seg(".text$006094B0")
void Piece::Rotate(unsigned r)
{
    r &= 3;
    if (!r)
        return;
    FUN_00608e00(v28, r);
    FUN_00608e00(v4c, r);
    FUN_00608e60(v58, r);
    {
    for (std::hash_map<unsigned char, A>::iterator i = m64.begin(); i != m64.end(); ++i)
    {
        A &n = (*i).second;
        if (n.f[0] >= 0)
        {
            unsigned s = r * 8;
            n.c = Rot(n.c, s);
            n.d = Rot(n.d, s);
        }
        if (n.f[1] >= 0)
        {
            unsigned s = r * 8;
            n.e = Rot(n.e, s);
            n.g = Rot(n.g, s);
        }
    }
    }
    for (C4 *c = c4.begin(), *ce = c4.end(); c != ce; ++c)
    {
        int d = r;
        if (c->flip)
            d = -(int)r;
        c->rot = (c->rot + d) & 3;
        switch (r)
        {
        case 1:
        {
            float t = c->x; c->x = c->y; c->y = t;
            c->x = -c->x;
            break;
        }
        case 2:
            c->x = -c->x;
            c->y = -c->y;
            break;
        case 3:
        {
            float t = c->x; c->x = c->y; c->y = t;
            c->y = -c->y;
            break;
        }
        }
    }
    for (std::hash_map<unsigned char, B>::iterator h = md0.begin(); h != md0.end(); ++h)
    {
        unsigned char v = (*h).second.c;
        if (v & 0x80)
            v = ((v - r) & 3) | 0x80;
        else
            v = (v + r) & 3;
        (*h).second.c = v;
    }
    int x = f94, y = f98;
    switch (r)
    {
    case 1:
    {
        int t = -y;
        y = x;
        x = t;
        break;
    }
    case 2:
        x = -x;
        y = -y;
        break;
    case 3:
    {
        int t = -x;
        x = y;
        y = t;
        break;
    }
    }
    f98 = y;
    f94 = x;
    FUN_00609040(f9c, &fa8, fac, r, 1);
    {
        Pt pt;
        pt.x = -f18;
        pt.y = -f1c;
        FUN_00609040(fb8, fc4, &pt, r, 0);
    }
    if (r & 2)
    {
        int t = f18; f18 = f20; f20 = t;
        t = f1c; f1c = f24; f24 = t;
        f18 = -f18;
        f1c = -f1c;
        f20 = -f20;
        f24 = -f24;
    }
    if (r & 1)
    {
        int o18 = f18, o24 = f24, o20 = f20;
        f1c = o18;
        f18 = -o24;
        f20 = -o18;
        f24 = o20;
    }
    fe8 = (unsigned char)(((r << 1) + fe8) & 7);
}
#pragma code_seg()

// submitted: noratheexplora
// fixes-bug: best draft relies on volatile, overwrites r with r*8 inside the hash loop, never stores the rotated cell byte (c->rot) nor the new direction byte in the 0xd0 hash map; clean STLport hash_map/vector rewrite
// improves: 006094B0

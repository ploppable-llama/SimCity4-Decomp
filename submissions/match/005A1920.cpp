//@@block 005A1920
struct A1Str {
    char *b; char *e; char *c;
    void copy(const A1Str &o);
    A1Str &assign(const A1Str &o);
};
void __cdecl A1_free(void *p);
struct A1El {
    A1Str s; int v;
    A1El(const A1El &o) { s.copy(o.s); v = o.v; }
    A1El &operator=(const A1El &o) { s.assign(o.s); v = o.v; return *this; }
    ~A1El() { if (s.b) A1_free(s.b); }
};
struct A1False {};
inline void *operator new(unsigned, void *p) { return p; }
struct A1Vec {
    A1El *first; A1El *last; A1El *eos;
    void ovf(A1El *pos, const A1El &x, const A1False &tag, unsigned n, bool atEnd);
    A1El *insert(A1El *pos, const A1El &x);
};
template <class T> __forceinline T *CopyBack(T *f, T *l, T *r)
{
    for (int c = l - f; c > 0; --c)
        *--r = *--l;
    return r;
}
#pragma code_seg(".text$005A1920")
A1El *A1Vec::insert(A1El *pos, const A1El &x)
{
    int n = pos - first;
    if (last != eos) {
        if (pos == last) {
            new (last) A1El(x);
            ++last;
        } else {
            A1El *pv = last - 1;
            new (last) A1El(*pv);
            ++last;
            A1El xc = x;
            CopyBack(pos, last - 2, last - 1);
            *pos = xc;
        }
    } else
        { A1False f; ovf(pos, x, f, 1, false); }
    return first + n;
}
#pragma code_seg()
// submitted: noratheexplora

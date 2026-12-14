struct Alloc_6638F0 { Alloc_6638F0() {} };
struct RZStr_6638F0 {
    void *vt; char *b; char *e; char *c; int rc;
};
struct Str_6638F0 {
    char *b; char *e; char *c;
    Str_6638F0 *Copy(const Str_6638F0 *src, unsigned pos, unsigned n, const Alloc_6638F0 &a);
};
struct Pair_6638F0 { RZStr_6638F0 first; unsigned long second; };
struct Node_6638F0 { Node_6638F0 *l, *p, *r; int color; Pair_6638F0 v; };
struct It_6638F0 { Node_6638F0 *n; It_6638F0() {} It_6638F0(const It_6638F0 &o) : n(o.n) {} };
extern "C" bool __cdecl F4b5ca0(const Str_6638F0 *a, const Str_6638F0 *b);
extern "C" void __cdecl FFree(void *);
struct Map_6638F0 {
    Node_6638F0 *head;
    Node_6638F0 *lower_bound(const RZStr_6638F0 *k);
    It_6638F0 insert_unique(It_6638F0 pos, const Pair_6638F0 &v);
    unsigned long &operator[](const RZStr_6638F0 *k);
};
#pragma code_seg(".text$006638F0")
unsigned long &Map_6638F0::operator[](const RZStr_6638F0 *k)
{
    It_6638F0 i;
    i.n = lower_bound(k);
    if (i.n == head || F4b5ca0(k ? (const Str_6638F0 *)&k->b : 0, &i.n->v ? (const Str_6638F0 *)&i.n->v.first.b : 0))
    {
        Pair_6638F0 v;
        ((Str_6638F0 *)&v.first.b)->Copy(k ? (const Str_6638F0 *)&k->b : 0, 0, (unsigned)-1, Alloc_6638F0());
        v.first.vt = (void *)0xa80810;
        v.first.rc = 0;
        v.second = 0;
        i = insert_unique(i, v);
        if (v.first.b)
            FFree(v.first.b);
    }
    return i.n->v.second;
}
#pragma code_seg()
// submitted: noratheexplora
// improves: 006638F0

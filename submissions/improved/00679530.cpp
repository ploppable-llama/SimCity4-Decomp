//@@block 00679530
void *RZSTLAlloc(unsigned n);
void RZSTLFree(void *p);
struct Tag9530 {};
struct d26Str {
    char *b; char *e; char *c;
    void Range_408420(char *f, char *l, const Tag9530 &tag);
};
struct Pair9530 { d26Str first; d26Str second; };
struct Node9530 { int color; Node9530 *parent; Node9530 *left; Node9530 *right; d26Str key; d26Str val; };
struct It9530 {
    Node9530 *n;
    It9530() {}
    It9530(Node9530 *x) : n(x) {}
    It9530(const It9530 &o) : n(o.n) {}
};
bool G1748Less_4B5CA0(const d26Str *a, const d26Str *b);
struct Map9530 {
    Node9530 *header;
    Node9530 *lower_bound(d26Str *k);
    It9530 insert(It9530 hint, const Pair9530 &v);
    d26Str *Get(d26Str *k);
};
#pragma code_seg(".text$00679530")
d26Str *Map9530::Get(d26Str *k)
{
    It9530 it = lower_bound(k);
    if (it.n == header || G1748Less_4B5CA0(k, &it.n->key)) {
        char *p = (char *)RZSTLAlloc(8);
        *p = 0;
        Pair9530 v;
        v.first.b = 0; v.first.e = 0; v.first.c = 0;
        v.first.Range_408420(k->b, k->e, Tag9530());
        v.second.b = 0; v.second.e = 0; v.second.c = 0;
        v.second.Range_408420(p, p, Tag9530());
        it = insert(it, v);
        if (v.second.b) RZSTLFree(v.second.b);
        if (v.first.b) RZSTLFree(v.first.b);
        RZSTLFree(p);
    }
    return &it.n->val;
}
#pragma code_seg()
// submitted: noratheexplora
// fixes-bug: best draft writes through an uninitialised pointer (*puVar4 = 0 before the alloc) and frees the default string after return; rewritten as map<string,string>::operator[] (lower_bound, insert(hint, pair(k, string())))
// improves: 00679530

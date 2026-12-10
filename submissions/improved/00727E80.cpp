//@@block 00727E80
struct K_727 {
    int k; float a; float b;
    __forceinline K_727() {}
    __forceinline K_727(const K_727& o) : k(o.k), a(o.a), b(o.b) {}
    __forceinline bool operator<(const K_727& o) const {
        if (k < o.k) return true;
        if (o.k < k) return false;
        if (a < o.a) return true;
        if (o.a < a) return false;
        return b < o.b;
    }
};
struct Tag_727 {};
K_727* FUN_00614430(K_727* f, K_727* l, K_727* r, const Tag_727&, int*);
void FUN_00726780(K_727* last, K_727 v, int cmp);
#pragma code_seg(".text$00727E80")
void FUN_00727e80(K_727* first, K_727* last, K_727 v, int cmp)
{
    if (v < *first) {
        Tag_727 t;
        FUN_00614430(first, last, last + 1, t, (int*)0);
        *first = v;
    } else {
        FUN_00726780(last, v, cmp);
    }
}
#pragma code_seg()






// submitted: noratheexplora; model claude-opus-5-5
// improves: 00727E80

extern "C" int __cdecl memcmp(const void*, const void*, unsigned);
#pragma intrinsic(memcmp)
struct SS {
    char* b; char* e; char* c;
    unsigned size() const { return e - b; }
};
struct IStr { virtual void f(); };
struct cRZString : IStr, SS {};
struct Node { Node* next; cRZString key; };
struct HashF { unsigned operator()(const cRZString&) const { return 0; } };
struct Vec { Node** b; Node** e; Node** c; unsigned size() const { return e - b; } Node*& operator[](unsigned i) { return *(b + i); } };
__forceinline bool eq(const cRZString& a, const cRZString& b) {
    const SS* x = &a;
    if (x->size() != b.size()) return false;
    return memcmp(x->b, b.b, x->size()) == 0;
}
struct H {
    HashF hf; Vec bk;
    unsigned bkt(const cRZString& k) const { return bkt(k, bk.size()); }
    unsigned bkt(const cRZString& k, unsigned n) const { return hf(k) % n; }
    Node* Find(const cRZString& k);
};
#pragma code_seg(".text$0063C0F0")
    Node* H::Find(const cRZString& k) {
        unsigned n = bkt(k);
        Node* p;
        for (p = bk[n]; p && !eq(p->key, k); p = p->next) {}
        return p;
    }
#pragma code_seg()
// submitted: noratheexplora
// improves: 0063C0F0

// submitted: noratheexplora
// improves: 0063C0F0

#pragma intrinsic(memcmp)
extern "C" int __cdecl memcmp(const void *, const void *, unsigned);
struct Str { char *b, *e; int cap; };
struct K0 { int k; };
struct Val : K0, Str {};
struct Node { Node *next; Val val; };
__forceinline const Str &GetKey(const Val &v) { return v; }
__forceinline bool Eq(const Str &a, const Str &b) { return a.e - a.b == b.e - b.b && memcmp(a.b, b.b, a.e - a.b) == 0; }
struct H {
    int pad; Node **bb, **be;
    Node *Find(const Str &key);
    unsigned Hash(const Str &) { return 0; }
    unsigned Bkt(const Str &k) { return Hash(k) % (be - bb); }
};
#pragma code_seg(".text$0063C0F0")
Node *H::Find(const Str &key)
{
    Node *p;
    for (p = bb[Bkt(key)]; p && !Eq(GetKey(p->val), key); p = p->next) {}
    return p;
}
#pragma code_seg()
// submitted: noratheexplora
// improves: 0063C0F0

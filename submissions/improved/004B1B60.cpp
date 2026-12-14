//@@block 004B1B60
void* FUN_009eeb70(void*, const void*, unsigned);
__forceinline void* copy_trivial1B60(const void* f, const void* l, void* r) {
    return (l == f) ? r : (char*)FUN_009eeb70(r, f, (const char*)l - (const char*)f) + ((const char*)l - (const char*)f);
}
struct UIt1B60 { unsigned* p;
    __forceinline UIt1B60(unsigned* q) : p(q) {}
    __forceinline UIt1B60(const UIt1B60& o) : p(o.p) {} };
struct VecU1B60 { unsigned* b; unsigned* e; unsigned* c;
    VecU1B60& operator=(const VecU1B60&);
    __forceinline unsigned* erase(UIt1B60 first, UIt1B60 last) {
        unsigned* r = (unsigned*)copy_trivial1B60(last.p, e, first.p);
        e = r;
        return first.p;
    }
    __forceinline void clear() { erase(UIt1B60(b), UIt1B60(e)); }
};
struct Slot1B60 { VecU1B60 v; short n; short pad; };
struct Node1B60 { Node1B60* next; unsigned key; Slot1B60 s[1]; };
struct C1B60 { char pad[0x44]; Node1B60** hb; Node1B60** he;
    int Get(unsigned key, unsigned char idx, VecU1B60* out, short* n); };
#pragma code_seg(".text$004B1B60")
int C1B60::Get(unsigned key, unsigned char idx, VecU1B60* out, short* n)
{
    out->clear();
    *n = 0;
    Node1B60* nd = hb[key % (unsigned)(he - hb)];
    for (; nd; nd = nd->next)
    {
        if (nd->key == key)
            break;
    }
    if (!nd)
        return 0;
    Slot1B60* s = &nd->s[idx];
    if (s->v.b == s->v.e)
        return 0;
    *out = s->v;
    *n = s->n;
    return out->e - out->b;
}
#pragma code_seg()
// submitted: noratheexplora
// fixes-bug: best draft reads the hash buckets at +0x4c/+0x50; the original reads +0x44/+0x48 (and the draft uses volatile)
// improves: 004B1B60

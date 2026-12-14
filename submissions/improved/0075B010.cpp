extern "C" void *__cdecl FNew(unsigned);
extern "C" void __cdecl FFree(void *);
struct SpanB { int lo, hi; __forceinline SpanB(int l, int h) : lo(l), hi(h) {} };
struct SNode { SNode *next, *prev; SpanB v; };
#ifndef __PLACEMENT_NEW_INLINE
#define __PLACEMENT_NEW_INLINE
inline void* __cdecl operator new(unsigned int, void* p) { return p; }
#endif
struct SpanList {
    SNode *hdr;
    __forceinline SpanList() { hdr = (SNode *)FNew(0x10); hdr->next = hdr; hdr->prev = hdr; }
    __forceinline ~SpanList() {
        SNode *q = hdr->next;
        while (q != hdr) { SNode *t = q; q = q->next; FFree(t); }
        hdr->next = hdr; hdr->prev = hdr;
        FFree(hdr);
    }
    __forceinline void push_back(const SpanB &s) {
        SNode *pos = hdr;
        SNode *n = (SNode *)FNew(0x10);
        new (&n->v) SpanB(s);
        n->next = pos; n->prev = pos->prev;
        pos->prev->next = n; pos->prev = n;
    }
};
struct ElemB {
    int idx; SpanList spans;
    __forceinline ElemB() {}
    ElemB(const ElemB &o);
};
struct FalseT {};
struct ElemVec {
    ElemB *b, *e, *c;
    void InsOverflow(ElemB *, const ElemB &, const FalseT &, unsigned, bool);
    __forceinline void push_back(const ElemB &x) {
        if (e != c) { if (e) new (e) ElemB(x); ++e; }
        else { FalseT tag; InsOverflow(e, x, tag, 1, true); }
    }
    __forceinline ElemB &back() { return e[-1]; }
};
struct RNodeB { RNodeB *next, *prev; int lo, hi; };
struct RListB { int pad; RNodeB *hdr; };
extern int *g_b4c6d8;
extern int *g_b4c6d4;
#pragma code_seg(".text$0075B010")
bool __stdcall BuildSpans(int idx, RListB *l, ElemVec *v)
{
    RNodeB *head = l->hdr;
    ElemB *cur = 0;
    for (RNodeB *it = head->next; it != head; it = it->next)
    {
        int lo = it->lo > g_b4c6d8[idx] ? it->lo : g_b4c6d8[idx];
        int lim = g_b4c6d4[idx] - 1;
        int hi = it->hi < lim ? it->hi : lim;
        if (lo > hi)
            continue;
        if (!cur)
        {
            v->push_back(ElemB());
            cur = &v->back();
            cur->idx = idx;
        }
        cur->spans.push_back(SpanB(lo, hi));
    }
    return cur != 0;
}
#pragma code_seg()
// submitted: noratheexplora
// fixes-bug: best draft compares lo with an uninitialised hi and applies the min/max clamps after using them; rewritten with clamped lo/hi, ElemB{idx, list<Span>} push_back and list push_back of the span (stdcall, ret 0xc)
// improves: 0075B010

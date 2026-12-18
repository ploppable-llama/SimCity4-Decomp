#include <list>
#include <vector>
struct SpanB { int lo, hi; SpanB(int l, int h) : lo(l), hi(h) {} };
typedef std::list<SpanB> SpanList;
struct RListB { int pad; SpanList spans; };
extern int *g_b4c6d8;
extern int *g_b4c6d4;
struct ElemB {
    SpanList::iterator src; SpanList spans;
    ElemB() {}
    ElemB(const ElemB &o);
};
typedef std::vector<ElemB> ElemVec;
#pragma code_seg(".text$0075B010")
bool __stdcall BuildSpans(int idx, RListB *l, ElemVec *v)
{
    ElemB *cur = 0;
    for (SpanList::iterator it = l->spans.begin(); it != l->spans.end(); ++it)
    {
        int lo = (*it).lo > g_b4c6d8[idx] ? (*it).lo : g_b4c6d8[idx];
        int lim = g_b4c6d4[idx] - 1;
        int hi = (*it).hi < lim ? (*it).hi : lim;
        if (lo > hi)
            continue;
        if (!cur)
        {
            v->push_back(ElemB());
            cur = &v->back();
            cur->src = it;
        }
        cur->spans.push_back(SpanB(lo, hi));
    }
    return cur != 0;
}
#pragma code_seg()
// submitted: ploppable-llama; model claude-opus-5-5
// fixes-bug: best draft stores idx into the new element's first field; the original stores the source list iterator (it._M_node)
// improves: 0075B010

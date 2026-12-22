struct SetNode_0065F720 { int color; SetNode_0065F720 *parent, *left, *right; int key; };
struct SetIter_0065F720 { SetNode_0065F720 *node; };
struct InsertResult_0065F720 { SetIter_0065F720 it; bool inserted; };
struct IntSet_0065F720 { InsertResult_0065F720 insert_unique(const int *v); };
struct LinkNode_0065F720 { LinkNode_0065F720 *next, *prev; int a, b; float radius; };
struct Range { float lo, hi; };
struct RangeEntry_0065F720 { RangeEntry_0065F720 *next; int key; Range range; };
struct RangeMap_0065F720;
struct RangeIter_0065F720 { RangeEntry_0065F720 *cur; RangeMap_0065F720 *map; RangeIter_0065F720(RangeEntry_0065F720 *n, RangeMap_0065F720 *m) : cur(n), map(m) {} bool operator!=(const RangeIter_0065F720 &o) const { return cur != o.cur; } };
struct RangeBuckets_0065F720 {
    RangeEntry_0065F720 **start; RangeEntry_0065F720 **finish; RangeEntry_0065F720 **eos;
    __forceinline unsigned size() const { return (unsigned)(finish - start); }
    __forceinline RangeEntry_0065F720 *operator[](unsigned i) const { return start[i]; }
};
struct RangeMap_0065F720 {
    char pad_0x00[0x2c]; RangeBuckets_0065F720 buckets; char pad_0x38[0x40 - 0x38]; LinkNode_0065F720 *head;
    __forceinline RangeIter_0065F720 find(int key) {
        unsigned n = (unsigned)key % buckets.size();
        RangeEntry_0065F720 *first;
        for (first = buckets[n]; first && first->key != key; first = first->next) {}
        return RangeIter_0065F720(first, this);
    }
    __forceinline RangeIter_0065F720 end() { return RangeIter_0065F720(0, this); }
    bool Propagate(int id, float value, IntSet_0065F720 *changedSet);
};
void __cdecl FUN_0090cf63_0065F720(void *);
#pragma code_seg(".text$0065F720")
bool RangeMap_0065F720::Propagate(int id, float value, IntSet_0065F720 *changedSet)
{
    bool changed;
    LinkNode_0065F720 *n = head->next;
    while (n != head)
    {
        int key;
        if (n->a == id)
            key = n->b;
        else if (n->b == id)
            key = n->a;
        else { n = n->next; continue; }
        if (key >= 0)
        {
            Range r;
            r.lo = value - n->radius;
            r.hi = value + n->radius;
            RangeIter_0065F720 it = find(key);
            if (it != end())
            {
                RangeEntry_0065F720 *e = it.cur;
                changed = false;
                if (e->range.lo < r.lo) { e->range.lo = r.lo; changed = true; }
                if (e->range.hi > r.hi) { e->range.hi = r.hi; changed = true; }
                if (e->range.hi < e->range.lo)
                {
                    if (e->range.lo - e->range.hi <= 0.01f)
                        e->range.hi = e->range.lo;
                    else
                        return false;
                }
            }
            if (changed)
                changedSet->insert_unique(&key);
            LinkNode_0065F720 *d = n;
            n = n->next;
            LinkNode_0065F720 *next = d->next;
            LinkNode_0065F720 *prev = d->prev;
            prev->next = next;
            next->prev = prev;
            FUN_0090cf63_0065F720(d);
        }
        else
            n = n->next;
    }
    return true;
}
#pragma code_seg()
// submitted: noratheexplora; model Claude Opus 5.5

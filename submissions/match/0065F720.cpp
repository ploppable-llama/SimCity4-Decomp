struct SetNode { int color; SetNode *parent, *left, *right; int key; };
struct SetIter { SetNode *node; };
struct InsertResult { SetIter it; bool inserted; };
struct IntSet { InsertResult insert_unique(const int *v); };
struct LinkNode { LinkNode *next, *prev; int a, b; float radius; };
struct Range { float lo, hi; };
struct RangeEntry { RangeEntry *next; int key; Range range; };
struct RangeMap;
struct RangeIter { RangeEntry *cur; RangeMap *map; RangeIter(RangeEntry *n, RangeMap *m) : cur(n), map(m) {} bool operator!=(const RangeIter &o) const { return cur != o.cur; } };
struct RangeBuckets {
    RangeEntry **start; RangeEntry **finish; RangeEntry **eos;
    __forceinline unsigned size() const { return (unsigned)(finish - start); }
    __forceinline RangeEntry *operator[](unsigned i) const { return start[i]; }
};
struct RangeMap {
    char pad_0x00[0x2c]; RangeBuckets buckets; char pad_0x38[0x40 - 0x38]; LinkNode *head;
    __forceinline RangeIter find(int key) {
        unsigned n = (unsigned)key % buckets.size();
        RangeEntry *first;
        for (first = buckets[n]; first && first->key != key; first = first->next) {}
        return RangeIter(first, this);
    }
    __forceinline RangeIter end() { return RangeIter(0, this); }
    bool Propagate(int id, float value, IntSet *changedSet);
};
void __cdecl FUN_0090cf63(void *);
#pragma code_seg(".text$0065F720")
bool RangeMap::Propagate(int id, float value, IntSet *changedSet)
{
    bool changed;
    LinkNode *n = head->next;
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
            RangeIter it = find(key);
            if (it != end())
            {
                RangeEntry *e = it.cur;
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
            LinkNode *d = n;
            n = n->next;
            LinkNode *next = d->next;
            LinkNode *prev = d->prev;
            prev->next = next;
            next->prev = prev;
            FUN_0090cf63(d);
        }
        else
            n = n->next;
    }
    return true;
}
#pragma code_seg()
// submitted: noratheexplora; model Claude Opus 5.5

struct G222N_0046C0E0 { int color; G222N_0046C0E0 *parent, *left, *right; int key; };
struct G222I_0046C0E0 {
    G222N_0046C0E0 *node;
    G222I_0046C0E0() {}
    G222I_0046C0E0(G222N_0046C0E0 *n) : node(n) {}
    G222I_0046C0E0(const G222I_0046C0E0 &o) : node(o.node) {}
};
struct G222P_0046C0E0 {
    G222I_0046C0E0 first; bool second;
    G222P_0046C0E0(const G222I_0046C0E0 &i, bool b) : first(i), second(b) {}
    G222P_0046C0E0(const G222P_0046C0E0 &o) : first(o.first), second(o.second) {}
};
// std::set<int> (rb tree); insert_unique is integrated at 0046C0E0
struct G222T_0046C0E0 {
    G222N_0046C0E0 *head;
    G222P_0046C0E0 insert_unique(const int *v);
};
// node of the pending pair list (std::list<Pair>)
struct PairNode_f510 { PairNode_f510 *next, *prev; int a, b; float lo, hi; };
// hash_map<int, Range> bucket entry
struct RangeEntry_f510 { RangeEntry_f510 *next; int key; float lo, hi; };
void __cdecl RZSTLFree(void *);
// TODO(layout): only the members this function touches
struct RangeMap_f510 {
    char pad_0x0[0x2c];
    RangeEntry_f510 **bucketsBegin;
    RangeEntry_f510 **bucketsEnd;
    char pad_0x34[0x48 - 0x34];
    PairNode_f510 *pending;
    __forceinline RangeEntry_f510 *Find(int key)
    {
        RangeEntry_f510 *e = bucketsBegin[(unsigned)key % (unsigned)(bucketsEnd - bucketsBegin)];
        while (e && e->key != key)
            e = e->next;
        return e;
    }
    __forceinline PairNode_f510 *Erase(PairNode_f510 *cur)
    {
        PairNode_f510 *next = cur->next;
        PairNode_f510 *prev = cur->prev;
        prev->next = next;
        next->prev = prev;
        RZSTLFree(cur);
        return next;
    }
    bool Narrow(int id, float delta, G222T_0046C0E0 *touched);
};
#pragma code_seg(".text$0065F510")
bool RangeMap_f510::Narrow(int id, float delta, G222T_0046C0E0 *touched)
{
    PairNode_f510 *node = pending->next;
    while (node != pending)
    {
        bool changed;
        int other;
        if (node->a == id)
            other = node->b;
        else if (node->b == id)
            other = node->a;
        else
        {
            node = node->next;
            continue;
        }
        if (other < 0)
        {
            node = node->next;
            continue;
        }
        float lo = node->lo - delta;
        float hi = node->hi - delta;
        RangeEntry_f510 *e = Find(other);
        if (e)
        {
            changed = false;
            if (e->lo < lo)
            {
                e->lo = lo;
                changed = true;
            }
            if (e->hi > hi)
            {
                e->hi = hi;
                changed = true;
            }
            if (e->hi < e->lo)
            {
                if (!(e->lo - e->hi <= 0.01f))
                    return false;
                e->hi = e->lo;
            }
        }
        if (changed)
            touched->insert_unique(&other);
        PairNode_f510 *cur = node;
        node = node->next;
        PairNode_f510 *next = cur->next;
        PairNode_f510 *prev = cur->prev;
        prev->next = next;
        next->prev = prev;
        RZSTLFree(cur);
    }
    return true;
}
#pragma code_seg()
// submitted: noratheexplora; model Claude Opus 5.5
// fixes-bug: best draft clears the changed flag after the first update (orig clears it before the first compare) and overwrites param f with n->hi - f so later iterations subtract a modified delta
// improves: 0065F510

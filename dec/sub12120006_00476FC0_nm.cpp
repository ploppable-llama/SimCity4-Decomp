struct LN { LN* next; LN* prev; int v[2]; };
struct LIt { LN* n; LIt(LN* x) : n(x) {} LIt(const LIt& o) : n(o.n) {} };
struct List {
    LN* head; int max;
    LIt erase(LIt f, LIt l);
    int size() const { int c = 0; for (LN* q = head->next; q != head; q = q->next) ++c; return c; }
    int size2() const { LN* q = head->next; int c = 0; while (q != head) { q = q->next; ++c; } return c; }
};
struct MN { char p[0x14]; List list; };
struct MIt { MN* n; MIt() {} MIt(MN *x) : n(x) {} bool operator==(const MIt &o) const { return n == o.n; } };
struct Hist {
    char p0[0xc]; MN* head;
    MIt GetKeyVector(unsigned key);
    MIt end() { return MIt(head); }
    bool SetSize(unsigned key, int size);
};
#pragma code_seg(".text$00476FC0")
bool Hist::SetSize(unsigned key, int size)
{
    MIt it = GetKeyVector(key);
    if (it == end())
        return false;
    List &l = it.n->list;
    l.max = size;
    if (size > 0) {
        LN *first = l.head->next;
        int n = l.size();
        if (n > size) {
            n -= size;
            do first = first->next; while (--n);
            l.erase(LIt(l.head->next), LIt(first));
        }
    }
    return true;
}
#pragma code_seg()
// submitted: noratheexplora
// improves: 00476FC0

struct L_Node { L_Node* next; unsigned key; };
struct L_HT;
struct L_It { L_Node* cur; L_HT* ht; L_It() {} L_It(L_Node* n, L_HT* t) : cur(n), ht(t) {} bool operator!=(const L_It& o) const { return cur != o.cur; } bool operator==(const L_It& o) const { return cur == o.cur; } };
struct L_Buckets {
    L_Node** start; L_Node** finish; L_Node** eos;
    __forceinline unsigned size() const { return (unsigned)(finish - start); }
    __forceinline L_Node* operator[](unsigned i) const { return start[i]; }
};
struct L_HT {
    int hasher; L_Buckets buckets;
    __forceinline L_It find(unsigned k) {
        unsigned n = k % buckets.size();
        L_Node* first;
        for (first = buckets[n]; first && first->key != k; first = first->next) {}
        return L_It(first, this);
    }
    __forceinline L_It end() { return L_It(0, this); }
};
struct L_Info { char pad[0x1c]; L_HT h; unsigned GetUniquePathKey(int a, unsigned char b, unsigned char c, int d); };
#pragma code_seg(".text$0053DDE0")
unsigned L_Info::GetUniquePathKey(int a, unsigned char b, unsigned char c, int d)
{
    unsigned key = ((a << 8 | (unsigned char)d) << 8 | b) << 8 | c;
    for (L_It it = h.find(key); it != h.end(); it = h.find(key)) {
        if (d >= 0x1a)
            break;
        ++d;
        key = ((a << 8 | (unsigned char)d) << 8 | b) << 8 | c;
    }
    return key;
}
#pragma code_seg()
// submitted: noratheexplora; model Claude Opus 5.5

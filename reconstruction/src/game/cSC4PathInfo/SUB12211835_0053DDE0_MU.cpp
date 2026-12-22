struct L_Node_0053DDE0 { L_Node_0053DDE0* next; unsigned key; };
struct L_HT_0053DDE0;
struct L_It_0053DDE0 { L_Node_0053DDE0* cur; L_HT_0053DDE0* ht_0053DDE0; L_It_0053DDE0() {} L_It_0053DDE0(L_Node_0053DDE0* n, L_HT_0053DDE0* t) : cur(n), ht_0053DDE0(t) {} bool operator!=(const L_It_0053DDE0& o) const { return cur != o.cur; } bool operator==(const L_It_0053DDE0& o) const { return cur == o.cur; } };
struct L_Buckets_0053DDE0 {
    L_Node_0053DDE0** start; L_Node_0053DDE0** finish; L_Node_0053DDE0** eos;
    __forceinline unsigned size() const { return (unsigned)(finish - start); }
    __forceinline L_Node_0053DDE0* operator[](unsigned i) const { return start[i]; }
};
struct L_HT_0053DDE0 {
    int hasher; L_Buckets_0053DDE0 buckets;
    __forceinline L_It_0053DDE0 find(unsigned k) {
        unsigned n = k % buckets.size();
        L_Node_0053DDE0* first;
        for (first = buckets[n]; first && first->key != k; first = first->next) {}
        return L_It_0053DDE0(first, this);
    }
    __forceinline L_It_0053DDE0 end() { return L_It_0053DDE0(0, this); }
};
struct L_Info_0053DDE0 { char pad[0x1c]; L_HT_0053DDE0 h; unsigned GetUniquePathKey(int a, unsigned char b, unsigned char c, int d); };
#pragma code_seg(".text$0053DDE0")
unsigned L_Info_0053DDE0::GetUniquePathKey(int a, unsigned char b, unsigned char c, int d)
{
    unsigned key = ((a << 8 | (unsigned char)d) << 8 | b) << 8 | c;
    for (L_It_0053DDE0 it = h.find(key); it != h.end(); it = h.find(key)) {
        if (d >= 0x1a)
            break;
        ++d;
        key = ((a << 8 | (unsigned char)d) << 8 | b) << 8 | c;
    }
    return key;
}
#pragma code_seg()
// submitted: noratheexplora; model Claude Opus 5.5

// hash-container find(k) != end() with the bucket search (_M_find, 0x58EFE0) out of line;
// the iterator must be a non-POD (has a ctor) for the xor/setne cl/mov al,cl shape.
struct Nd_0058EFE0_00493700;
struct HT_0058EFE0_00493700 { Nd_0058EFE0_00493700 *_M_find(const unsigned &k) const; };  // 0x0058EFE0
struct It_0058EFE0_00493700 {
    Nd_0058EFE0_00493700 *n; const HT_0058EFE0_00493700 *h;
    It_0058EFE0_00493700(Nd_0058EFE0_00493700 *a, const HT_0058EFE0_00493700 *b) : n(a), h(b) {}
};
inline bool operator==(const It_0058EFE0_00493700 &a, const It_0058EFE0_00493700 &b) { return a.n == b.n; }
inline bool operator!=(const It_0058EFE0_00493700 &a, const It_0058EFE0_00493700 &b) { return !(a == b); }
struct HM_0058EFE0_00493700 {
    HT_0058EFE0_00493700 ht;
    It_0058EFE0_00493700 find(const unsigned &k) const { return It_0058EFE0_00493700(ht._M_find(k), &ht); }
    It_0058EFE0_00493700 end() const { return It_0058EFE0_00493700(0, &ht); }
};
struct G103C_00493700_00493700 { char pad_0xad[0xc]; HM_0058EFE0_00493700 m; bool IsOccupantTypeIncluded(unsigned k); };
struct C_0069E5B0_00493700 { char pad_0xad[0x18]; HM_0058EFE0_00493700 m; bool IsBuildingExcluded(unsigned k); };

#pragma code_seg(".text$00493700")
bool G103C_00493700_00493700::IsOccupantTypeIncluded(unsigned k)
{
    return m.find(k) != m.end();
}
#pragma code_seg()

#pragma code_seg(".text$0069E5B0")
bool C_0069E5B0_00493700::IsBuildingExcluded(unsigned k)
{
    return m.find(k) != m.end();
}
#pragma code_seg()

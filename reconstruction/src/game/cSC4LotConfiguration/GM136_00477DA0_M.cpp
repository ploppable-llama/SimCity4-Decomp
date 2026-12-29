struct G136It_00477DA0 {
    unsigned* p; unsigned off;
    void adv(int n) {
        int d = n + (int)off;
        p += d / 32;
        d = d % 32;
        off = d;
        if (d < 0) { off = d + 32; --p; }
    }
    bool test() const { return (*p & (1u << off)) != 0; }
};
struct cSC4LotConfiguration_00477DA0 {
    char pad_0xad[0x6c];
    unsigned* base;
    unsigned off;
    bool IsCompatibleWithPurposeType(int idx);
};
#pragma code_seg(".text$00477DA0")
bool cSC4LotConfiguration_00477DA0::IsCompatibleWithPurposeType(int idx)
{
    G136It_00477DA0 it; it.p = base; it.off = off;
    it.adv(idx);
    G136It_00477DA0 j = it;
    return j.test();
}
#pragma code_seg()

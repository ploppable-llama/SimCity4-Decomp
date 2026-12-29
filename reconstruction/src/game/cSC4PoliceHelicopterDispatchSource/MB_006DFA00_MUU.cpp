//@@block 006DFA00
#define VP_(a,b) a##b
#define VP(a,b) VP_(a,b)
#define V1 virtual void VP(vslot,__COUNTER__)();
#define V4 V1 V1 V1 V1
struct cIPropHolder_006DFA00_006DFA00;
struct cObj_006DFA00_006DFA00 { V4 V1 V1 virtual cIPropHolder_006DFA00_006DFA00 *GetPropHolder(); };
extern bool FUN_005fe3c0_006DFA00_006DFA00(cIPropHolder_006DFA00_006DFA00 *h, unsigned id, unsigned v);
struct cBits_006DFA00_006DFA00 {
    V4 V1 V1 V1 virtual void Get(cObj_006DFA00_006DFA00 *o, unsigned *mask, unsigned *base, unsigned *count);
    bool DispatchFromStation(cObj_006DFA00_006DFA00 *o, unsigned *pIdx);
};
#pragma code_seg(".text$006DFA00")
bool cBits_006DFA00_006DFA00::DispatchFromStation(cObj_006DFA00_006DFA00 *o, unsigned *pIdx)
{
    unsigned base = 0;
    unsigned mask;
    unsigned count;
    Get(o, &mask, &base, &count);
    int t = 1;
    do { t <<= 1; } while (t != 0);
    unsigned idx;
    unsigned bit;
    if (*pIdx > 0) {
        idx = *pIdx - base;
        if (idx <= count)
            bit = 1 << idx;
        else
            return false;
    } else {
        idx = 0;
        if (count > 0) {
            do {
                bit = 1 << idx;
                if (mask & bit) break;
                idx++;
            } while (idx < count);
        } else {
            bit = *(volatile unsigned *)&count;
        }
    }
    unsigned r = idx + base;
    mask &= ~bit;
    FUN_005fe3c0_006DFA00_006DFA00(o->GetPropHolder(), 0xec0b0709, mask);
    *pIdx = r;
    return true;
}
#pragma code_seg()








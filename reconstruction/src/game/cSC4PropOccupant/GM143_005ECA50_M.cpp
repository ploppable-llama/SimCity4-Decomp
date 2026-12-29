struct G143Rng_005ECA50 { unsigned Rand_00913A06(unsigned n); };
extern G143Rng_005ECA50 DAT_00b231b0;
struct cSC4PropOccupant_005ECA50 {
    virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4();
    virtual void v5(); virtual void v6(); virtual void v7(); virtual void v8(); virtual void v9();
    virtual void v10(); virtual void Set(int v);
    char pad_0x4[0x60 - 4]; unsigned char bits; unsigned char p1; unsigned char lim;
    void SetPropTimerState(unsigned char mask, char on);
};
#pragma code_seg(".text$005ECA50")
void cSC4PropOccupant_005ECA50::SetPropTimerState(unsigned char mask, char on)
{
    unsigned char old = bits;
    bool was = (old & 0xf) == 0xf;
    if (on != 0) bits = old | mask;
    else bits = ~mask & old;
    bool nw = (bits & 0xf) == 0xf;
    if (nw != was) {
        if (nw) {
            if (DAT_00b231b0.Rand_00913A06(100) < lim) Set(0);
        } else Set(1);
    }
}
#pragma code_seg()

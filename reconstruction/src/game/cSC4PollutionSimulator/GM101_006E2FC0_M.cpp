struct cSC4PollutionSimulator_006E2FC0 {
    virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3();
    virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7(); virtual void v8();
    virtual void V9(unsigned a, unsigned b, unsigned *c);
    unsigned char IsGarbageAccumulated(unsigned a, unsigned b);
};
extern unsigned DAT_00b49b80;
#pragma code_seg(".text$006E2FC0")
unsigned char cSC4PollutionSimulator_006E2FC0::IsGarbageAccumulated(unsigned a, unsigned b)
{
    V9(a, b, &b);
    return b >= DAT_00b49b80;
}
#pragma code_seg()

struct G151_M_006E30F0 { virtual void d0(); virtual void d1(); virtual void d2(); virtual void d3(); virtual void d4(); virtual void d5(); virtual void d6(); virtual short V1c(unsigned x, unsigned z); virtual void d8(); virtual void d9(); virtual void d10(); virtual unsigned V2c(); virtual void d12(); virtual void d13(); virtual void d14(); virtual void d15(); virtual void d16(); virtual void d17(); virtual void d18(); virtual void d19(); virtual void d20(); virtual void d21(); virtual void d22(); virtual void d23(); virtual void d24(); virtual void d25(); virtual void V68(unsigned x, unsigned z, int v); };
struct G151_B_006E30F0 {
    char pad_0xad[0x58]; G151_M_006E30F0 *m; char pad_0x5c[0x20b-0x5c]; char dirty;
    void SetGarbageValue(unsigned x, unsigned z, int v);
};
#pragma code_seg(".text$006E30F0")
void G151_B_006E30F0::SetGarbageValue(unsigned x, unsigned z, int v)
{
    unsigned sh = m->V2c();
    short s = m->V1c(x, z);
    m->V68(x >> sh, z >> sh, ((int)s & 0xffff8000) | v);
    dirty = 1;
}
#pragma code_seg()

struct G130G_006E3070 { virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7(); virtual void v8(); virtual void v9(); virtual void v10(); virtual unsigned Shift(); virtual void w12(); virtual void w13(); virtual void w14(); virtual void w15(); virtual void w16(); virtual void w17(); virtual void w18(); virtual void w19(); virtual void w20(); virtual void w21(); virtual void w22(); virtual void w23(); virtual void w24(); virtual void w25(); virtual void Set(unsigned x, unsigned y, int v); };
struct G130P_006E3070 {
    char pad_0xad[0x50];
    G130G_006E3070 *g;
    char pad_0x54[0x209 - 0x54];
    char dirty;
    void SetAirValue(unsigned x, unsigned y, int v);
};
#pragma code_seg(".text$006E3070")
void G130P_006E3070::SetAirValue(unsigned x, unsigned y, int v)
{
    unsigned s = g->Shift();
    g->Set(x >> s, y >> s, v);
    dirty = 1;
}
#pragma code_seg()

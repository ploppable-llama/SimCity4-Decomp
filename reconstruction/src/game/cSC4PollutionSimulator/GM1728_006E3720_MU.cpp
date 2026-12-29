struct G109V_006E3720_006E3720 {
    virtual void d0_006E3720(); virtual void d1_006E3720(); virtual void d2_006E3720(); virtual void d3_006E3720(); virtual void d4_006E3720(); virtual void d5_006E3720(); virtual void d6_006E3720(); virtual void d7_006E3720(); virtual void d8_006E3720(); virtual void d9_006E3720();
    virtual void e0_006E3720(); virtual void e1_006E3720(); virtual void e2_006E3720(); virtual void e3_006E3720(); virtual void e4_006E3720(); virtual void e5_006E3720(); virtual void e6_006E3720(); virtual void e7_006E3720(); virtual void e8_006E3720(); virtual void e9_006E3720();
    virtual void f0_006E3720(); virtual void f1(); virtual void f2(); virtual void f3_006E3720(); virtual void f4_006E3720(); virtual void f5_006E3720(); virtual void f6_006E3720(); virtual void f7(); virtual void f8_006E3720(); virtual void f9_006E3720();
    virtual void g0_006E3720(); virtual void g1_006E3720(); virtual void g2_006E3720(); virtual void g3_006E3720(); virtual void g4_006E3720(); virtual void g5_006E3720(); virtual void g6_006E3720(); virtual void g7_006E3720(); virtual void g8_006E3720(); virtual void g9_006E3720();
    virtual void h0_006E3720(); virtual void h1_006E3720(); virtual void h2_006E3720(); virtual void h3_006E3720(); virtual void h4_006E3720(); virtual void h5_006E3720(); virtual void h6_006E3720(); virtual void h7_006E3720(); virtual void h8_006E3720(); virtual void h9_006E3720();
    virtual void i0_006E3720(); virtual void i1(); virtual void i2();
    virtual bool Get(unsigned id, int idx, int *out);
    bool GetRecyclingCenterCurrentCapacity(int idx, float *out);
};
extern const float DAT_00a823a4_006E3720;
extern unsigned DAT_00b49bc4_006E3720;
#pragma code_seg(".text$006E3720")
bool G109V_006E3720_006E3720::GetRecyclingCenterCurrentCapacity(int idx, float *out) { unsigned v; bool ok = Get(0x88ed1059, idx, (int*)&v); if (ok) { float f = (float)v; *out = f * DAT_00a823a4_006E3720; } else *(unsigned *)out = DAT_00b49bc4_006E3720; return ok; }
#pragma code_seg()

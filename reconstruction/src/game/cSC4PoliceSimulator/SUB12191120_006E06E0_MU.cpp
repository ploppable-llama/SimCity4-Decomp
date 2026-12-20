struct Efficiency_006E06E0 { float value; Efficiency_006E06E0(float v) : value(v) {} };
struct JailItem_006E06E0 { virtual void d0_006E06E0();
    virtual void d1_006E06E0();
    virtual void d2_006E06E0();
    virtual void d3_006E06E0();
    virtual void d4_006E06E0();
    virtual void d5_006E06E0();
    virtual void d6_006E06E0();
    virtual void d7_006E06E0();
    virtual void d8_006E06E0();
    virtual void d9_006E06E0();
    virtual float* M28();
    virtual void d11_006E06E0();
    virtual void d12_006E06E0();
    virtual void d13_006E06E0();
    virtual void d14_006E06E0();
    virtual void d15();
    virtual void d16();
    virtual void d17_006E06E0();
    virtual void d18_006E06E0();
    virtual void d19_006E06E0();
    virtual void d20_006E06E0();
    virtual void d21_006E06E0();
    virtual void d22_006E06E0();
    virtual void d23_006E06E0();
    virtual void d24_006E06E0();
    virtual void d25_006E06E0();
    virtual void d26_006E06E0();
    virtual void d27_006E06E0();
    virtual bool M70(void* h, unsigned id); };
struct JailManager_006E06E0 { virtual void d0_006E06E0();
    virtual void d1_006E06E0();
    virtual void d2_006E06E0();
    virtual void d3_006E06E0();
    virtual void d4_006E06E0();
    virtual void d5_006E06E0();
    virtual void d6_006E06E0();
    virtual void d7_006E06E0();
    virtual void d8_006E06E0();
    virtual void d9_006E06E0();
    virtual void d10_006E06E0();
    virtual void d11_006E06E0();
    virtual void d12_006E06E0();
    virtual void d13_006E06E0();
    virtual void d14_006E06E0();
    virtual void d15();
    virtual void d16();
    virtual void d17_006E06E0();
    virtual void d18_006E06E0();
    virtual void d19_006E06E0();
    virtual void d20_006E06E0();
    virtual void d21_006E06E0();
    virtual void d22_006E06E0();
    virtual void d23_006E06E0();
    virtual void d24_006E06E0();
    virtual void d25_006E06E0();
    virtual void d26_006E06E0();
    virtual void d27_006E06E0();
    virtual JailItem_006E06E0* GetItem(unsigned id);
    virtual void d29_006E06E0();
    virtual void d30_006E06E0();
    virtual void d31_006E06E0();
    virtual void d32_006E06E0();
    virtual void d33_006E06E0();
    virtual void d34_006E06E0();
    virtual void d35_006E06E0();
    virtual void d36_006E06E0();
    virtual void d37_006E06E0();
    virtual void d38_006E06E0();
    virtual void d39_006E06E0();
    virtual void d40_006E06E0();
    virtual void d41_006E06E0();
    virtual void d42_006E06E0();
    virtual void d43_006E06E0();
    virtual void d44_006E06E0();
    virtual void d45_006E06E0();
    virtual void d46_006E06E0();
    virtual void d47_006E06E0();
    virtual void d48_006E06E0();
    virtual void d49_006E06E0();
    virtual void d50_006E06E0();
    virtual bool Find(void* h, unsigned id, void* out); };
extern float DAT_00b0d3fc_006E06E0;
struct Curve_006E06E0 { float Out_005F4250(float v); };
struct cSC4PoliceSimulator_006E06E0 {
    char pad_0x00[0x74]; JailManager_006E06E0 *mgr; char pad2[0x110 - 0x78]; Curve_006E06E0 curve;
    Efficiency_006E06E0 CalculateJailEfficiency(void *h);
};
#pragma code_seg(".text$006E06E0")
Efficiency_006E06E0 cSC4PoliceSimulator_006E06E0::CalculateJailEfficiency(void *h)
{
    struct { float v; struct { unsigned id[6]; unsigned pad; float zero; } q; } s;
    s.v = DAT_00b0d3fc_006E06E0;
    s.q.zero = 0.0f;
    if (mgr->Find(h, 0xea56768a, &s.q)) {
        JailItem_006E06E0 *it = mgr->GetItem(s.q.id[0]);
        if (it) {
            s.v = it->M70(h, 0xea56768a) ? s.q.zero : *it->M28();
        }
    }
    Curve_006E06E0 *cv = &curve;
    float t = cv->Out_005F4250(s.v * 100.0f);

    return Efficiency_006E06E0(t * 0.01f);
}
#pragma code_seg()
// submitted: noratheexplora; model GPT-6

struct Efficiency { float value; Efficiency(float v) : value(v) {} };
struct JailItem { virtual void d0();
    virtual void d1();
    virtual void d2();
    virtual void d3();
    virtual void d4();
    virtual void d5();
    virtual void d6();
    virtual void d7();
    virtual void d8();
    virtual void d9();
    virtual float* M28();
    virtual void d11();
    virtual void d12();
    virtual void d13();
    virtual void d14();
    virtual void d15();
    virtual void d16();
    virtual void d17();
    virtual void d18();
    virtual void d19();
    virtual void d20();
    virtual void d21();
    virtual void d22();
    virtual void d23();
    virtual void d24();
    virtual void d25();
    virtual void d26();
    virtual void d27();
    virtual bool M70(void* h, unsigned id); };
struct JailManager { virtual void d0();
    virtual void d1();
    virtual void d2();
    virtual void d3();
    virtual void d4();
    virtual void d5();
    virtual void d6();
    virtual void d7();
    virtual void d8();
    virtual void d9();
    virtual void d10();
    virtual void d11();
    virtual void d12();
    virtual void d13();
    virtual void d14();
    virtual void d15();
    virtual void d16();
    virtual void d17();
    virtual void d18();
    virtual void d19();
    virtual void d20();
    virtual void d21();
    virtual void d22();
    virtual void d23();
    virtual void d24();
    virtual void d25();
    virtual void d26();
    virtual void d27();
    virtual JailItem* GetItem(unsigned id);
    virtual void d29();
    virtual void d30();
    virtual void d31();
    virtual void d32();
    virtual void d33();
    virtual void d34();
    virtual void d35();
    virtual void d36();
    virtual void d37();
    virtual void d38();
    virtual void d39();
    virtual void d40();
    virtual void d41();
    virtual void d42();
    virtual void d43();
    virtual void d44();
    virtual void d45();
    virtual void d46();
    virtual void d47();
    virtual void d48();
    virtual void d49();
    virtual void d50();
    virtual bool Find(void* h, unsigned id, void* out); };
extern float DAT_00b0d3fc;
struct Curve { float Out_005F4250(float v); };
struct cSC4PoliceSimulator {
    char pad_0x00[0x74]; JailManager *mgr; char pad2[0x110 - 0x78]; Curve curve;
    Efficiency CalculateJailEfficiency(void *h);
};
#pragma code_seg(".text$006E06E0")
Efficiency cSC4PoliceSimulator::CalculateJailEfficiency(void *h)
{
    struct { float v; struct { unsigned id[6]; unsigned pad; float zero; } q; } s;
    s.v = DAT_00b0d3fc;
    s.q.zero = 0.0f;
    if (mgr->Find(h, 0xea56768a, &s.q)) {
        JailItem *it = mgr->GetItem(s.q.id[0]);
        if (it) {
            s.v = it->M70(h, 0xea56768a) ? s.q.zero : *it->M28();
        }
    }
    Curve *cv = &curve;
    float t = cv->Out_005F4250(s.v * 100.0f);

    return Efficiency(t * 0.01f);
}
#pragma code_seg()
// submitted: noratheexplora; model GPT-6

struct Pct { float v; Pct() {} Pct(float f) : v(f) {} Pct(const Pct& o) : v(o.v) {} };
extern Pct DAT_00b0d3fc;
struct cSC4PoliceSimulator { char pad[0xd8]; int total; char pad2[4]; int used; Pct GetJailedPercentage(); };
#pragma code_seg(".text$006E0B30")
Pct cSC4PoliceSimulator::GetJailedPercentage()
{
    int a = used, b = total;
    Pct t;
    const Pct* r;
    if (a <= b) { t.v = (float)a / b; r = &t; } else r = &DAT_00b0d3fc;
    return *r;
}
#pragma code_seg()
// submitted: noratheexplora

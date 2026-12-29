struct G96H_006DF770;
struct G96O_006DF770 { virtual void o0(); virtual void o1(); virtual void o2(); virtual void o3(); virtual void o4(); virtual void o5(); virtual G96H_006DF770 *Holder(); };
bool G96Prop_006DF770(G96H_006DF770 *h, unsigned id, unsigned *out);
struct G96S_006DF770 { bool GetDispatchesAtStation(G96O_006DF770 *o, unsigned *p2, unsigned *p3, unsigned *p4); };
#pragma code_seg(".text$006DF770")
bool G96S_006DF770::GetDispatchesAtStation(G96O_006DF770 *o, unsigned *p2, unsigned *p3, unsigned *p4)
{
    unsigned a, b, c;
    G96H_006DF770 *h = o->Holder();
    if (!G96Prop_006DF770(h, 0xcc0b0705, &a)) return false;
    if (p4) *p4 = a;
    if (p2) {
        if (!G96Prop_006DF770(h, 0xec0b0709, &b)) return false;
        b &= (1 << a) - 1;
        *p2 = b;
    }
    if (p3) {
        if (!G96Prop_006DF770(h, 0xac0b070e, &c)) return false;
        *p3 = c;
    }
    return true;
}
#pragma code_seg()

struct G120_Sim_006E37E0 { virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5(); virtual void v6();
    virtual short Get(int a, int b); };
struct cSC4PollutionSimulator_006E37E0 {
    char pad_0xad[0x40];
    G120_Sim_006E37E0 *s[8];
    short GetPollutionValue(int i, int a, int b);
};
template<class T_006E37E0> inline const T_006E37E0 &mx(const T_006E37E0 &a, const T_006E37E0 &b) { return (a < b) ? b : a; }
template<class T_006E37E0> inline const T_006E37E0 &mn(const T_006E37E0 &a, const T_006E37E0 &b) { return (b < a) ? b : a; }
template<class T_006E37E0> inline const T_006E37E0 &mx2(const T_006E37E0 &a, const T_006E37E0 &b) { return (b < a) ? a : b; }
#pragma code_seg(".text$006E37E0")
short cSC4PollutionSimulator_006E37E0::GetPollutionValue(int i, int a, int b)
{
    short zero = 0; short r = s[i]->Get(a, b); return mx(r, zero);
}
#pragma code_seg()

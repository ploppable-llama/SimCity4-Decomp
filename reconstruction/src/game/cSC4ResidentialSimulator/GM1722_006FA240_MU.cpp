struct Sub_006FA070_006FA240 { int x; };
struct cSC4ResidentialSimulator_006FA240 {
    char pad_0xad[0x1a8]; Sub_006FA070_006FA240 s1a8; char pad_0x1ac[0x1b4 - 0x1ac]; Sub_006FA070_006FA240 s1b4;
    void G006FA070_006FA240(Sub_006FA070_006FA240 *s, int a, int b, int c);  // 0x006FA070
    void GetSchoolSystemTotals(int a, int b);
    void GetHospitalSystemTotals(int a, int b);
};

#pragma code_seg(".text$006FA240")
void cSC4ResidentialSimulator_006FA240::GetSchoolSystemTotals(int a, int b) { G006FA070_006FA240(&s1a8, a, 1, b); }
#pragma code_seg()

#pragma code_seg(".text$006FA260")
void cSC4ResidentialSimulator_006FA240::GetHospitalSystemTotals(int a, int b) { G006FA070_006FA240(&s1b4, a, 0, b); }
#pragma code_seg()

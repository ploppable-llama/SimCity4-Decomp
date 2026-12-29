struct G102Y_G_006E2ED0 { virtual void vfn_0x0(); virtual void vfn_0x4(); virtual void vfn_0x8(); virtual void vfn_0xc(); virtual void vfn_0x10(); virtual void vfn_0x14(); virtual void vfn_0x18(); virtual short Get(int a, int b); };
struct G102Y_006E2ED0 {
    char pad_0xad[0x4c]; G102Y_G_006E2ED0* g;
    bool IsRadioactive(int a, int b);
};
#pragma code_seg(".text$006E2ED0")
bool G102Y_006E2ED0::IsRadioactive(int a, int b) {
    if (g->Get(a, b)) return true;
    return false;
}
#pragma code_seg()

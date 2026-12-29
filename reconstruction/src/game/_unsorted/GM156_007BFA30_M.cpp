struct G156S_007BFA30 {
    virtual void d0(); virtual void A(float f); virtual void B(float f); virtual void d3(); virtual void d4(); virtual void d5(); virtual void d6(); virtual void d7();
    virtual void C(int a, int b);
    char f4, f5;
};
struct G156T_007BFA30 {
    char pad_0xad[0xfc];
    G156S_007BFA30 s;
    bool GZOnKeyDown(int key, int b);
};
#pragma code_seg(".text$007BFA30")
bool G156T_007BFA30::GZOnKeyDown(int key, int b)
{
    if (key == 0x6b) {
        if (s.f4) s.A(2.0f);
    } else if (key == 0x6d) {
        if (s.f4) s.B(2.0f);
    } else if (key == 0x25) {
        if (s.f5) s.C(-1, 0);
    } else if (key == 0x26) {
        if (s.f5) s.C(0, -1);
    } else if (key == 0x27) {
        if (s.f5) s.C(1, 0);
    } else if (key == 0x28) {
        if (s.f5) s.C(0, 1);
    }
    return true;
}
#pragma code_seg()

template<int N> struct Idx_005335F0 {};
template<int N> struct Fill : Fill<N-1> { virtual void f(Idx_005335F0<N>); };
template<> struct Fill<0> { virtual void f(Idx_005335F0<0>); };
struct C5335_005335F0 : Fill<24> {
    virtual void SetState_005335F0(int);   // 0x64
    virtual int GetState_005335F0();       // 0x68
    virtual void s1A_005335F0();
    virtual void s1B_005335F0();

    virtual void Stop_005335F0();          // 0x74
    virtual void s1E_005335F0(); virtual void s1F_005335F0();
    virtual void s20_005335F0(); virtual void s21_005335F0(); virtual void s22_005335F0(); virtual void s23_005335F0();
    virtual void s24_005335F0(); virtual void s25_005335F0(); virtual void s26_005335F0(); virtual void s27_005335F0();
    virtual void s28_005335F0(); virtual void s29_005335F0(); virtual void s2A_005335F0(); virtual void s2B_005335F0();
    virtual void s2C_005335F0(); virtual void s2D_005335F0(); virtual void s2E_005335F0(); virtual void s2F_005335F0();
    virtual void s30_005335F0(); virtual void s31_005335F0(); virtual void s32_005335F0(); virtual void s33_005335F0();
    virtual void s34_005335F0(); virtual void s35_005335F0(); virtual void s36_005335F0(); virtual void s37_005335F0();
    virtual void s38_005335F0(); virtual void s39_005335F0(); virtual void s3A_005335F0();
    virtual int GetKind_005335F0();        // 0xec
    char pad_0x4[0x2e0 - 4];
    int m2e0;
    void GetA_005335F0(int *a, int *b);    // 0x533410
    void GetB(int *a, int *b);    // 0x532ae0
    bool DoHandlingEventTick(int);
};

#pragma code_seg(".text$005335F0")
bool C5335_005335F0::DoHandlingEventTick(int)
{
    int a0, a1, b0, b1;
    GetA_005335F0(&b0, &a0);
    GetB(&b1, &a1);
    if (GetState_005335F0() == 2 && m2e0 == 0 && (a0 > 0 || a1 > 0)) {
        SetState_005335F0(5);
        return true;
    }
    if (a0 == 0 && a1 == 0 && GetState_005335F0() == 5 && GetKind_005335F0() != 0x10) {
        SetState_005335F0(2);
        return true;
    }
    if (GetState_005335F0() == 2 && b0 == 0 && b1 == 0)
        Stop_005335F0();
    return true;
}
#pragma code_seg()

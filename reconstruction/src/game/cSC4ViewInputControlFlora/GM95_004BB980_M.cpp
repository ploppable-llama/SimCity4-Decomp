struct G95O_004BB980 { virtual void d0_0(); virtual void d0_1(); virtual void d0_2(); virtual void d0_3(); virtual void d0_4(); virtual void d0_5(); virtual void d0_6(); virtual void d0_7(); virtual void d0_8(); virtual void d0_9(); virtual void d0_10(); virtual void d0_11(); virtual void d0_12(); virtual void d0_13(); virtual void d0_14(); virtual void d0_15(); virtual void d0_16(); virtual void d0_17(); virtual void d0_18(); virtual void d0_19(); virtual void d0_20(); virtual void d0_21(); virtual void d0_22(); virtual void d0_23(); virtual void d0_24(); virtual void d0_25(); virtual void d0_26(); virtual void d0_27(); virtual void d0_28(); virtual void d0_29(); virtual void d0_30(); virtual void d0_31(); virtual void d0_32(); virtual void d0_33(); virtual void d0_34(); virtual void d0_35(); virtual void d0_36(); virtual void d0_37(); virtual void d0_38(); virtual void d0_39(); virtual void d0_40(); virtual void d0_41(); virtual void A(int a, int b); virtual void d_b(); virtual void B(int a); };
struct G95_004BB980 {
    char pad_0xad0[0x1c]; G95O_004BB980 *o; char pad_0x20[0x31 - 0x20]; char f31; char pad_0x32[0x38 - 0x32]; int v; char pad_0xad3[4];
    __int64 t; char f48;
    bool OnMouseUpL(int a, int b, int c);
};
#pragma code_seg(".text$004BB980")
bool G95_004BB980::OnMouseUpL(int a, int b, int c)
{
    f31 = 0;
    if (t > 0) o->B(1);
    else o->A(v, v);
    f48 = 0;
    t = 0;
    return 1;
}
#pragma code_seg()

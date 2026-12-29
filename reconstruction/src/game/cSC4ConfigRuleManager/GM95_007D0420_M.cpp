struct G95F_007D0420 { virtual void d0_0(); virtual void d0_1(); virtual void d0_2(); virtual void A(int a, int b, int c); virtual bool B(); virtual void C(); virtual void d1_0(); virtual void d1_1(); virtual void d1_2(); virtual void d1_3(); virtual void d1_4(); virtual void d1_5(); virtual void d1_6(); virtual void d1_7(); virtual void d1_8(); virtual void d1_9(); virtual void d1_10(); virtual void d1_11(); virtual void d1_12(); virtual void d1_13(); virtual void d1_14(); virtual void d1_15(); virtual void d1_16(); virtual void d1_17(); virtual void d1_18(); virtual void d1_19(); virtual void d1_20(); virtual void S(int x); };
struct G95_007D0420 { char pad_0xad[0x6c]; G95F_007D0420 f; void Pre(); void Post(); bool LogConfigurationToFile(int x); };
#pragma code_seg(".text$007D0420")
bool G95_007D0420::LogConfigurationToFile(int x)
{
    Pre();
    f.S(x);
    f.A(2, 1, 1);
    if (f.B()) {
        Post();
        f.C();
        return true;
    }
    return false;
}
#pragma code_seg()

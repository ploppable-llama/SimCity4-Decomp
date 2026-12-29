struct G_5572D0_Fill_005572D0 { virtual void f0_005572D0(); virtual void f1(); virtual void f2(); virtual void f3_005572D0(); virtual void f4_005572D0(); virtual void f5_005572D0(); virtual void f6_005572D0(); virtual void f7(); virtual void f8_005572D0(); virtual void f9_005572D0(); virtual bool s10(); };
extern G_5572D0_Fill_005572D0 *DAT_00b43d3c_005572D0;
struct G_5572D0_R_005572D0 { char pad_0xad[0x10]; float v; };
template<int N> struct Idx_005572D0 {};
template<int N> struct Fill : Fill<N-1> { virtual void f(Idx_005572D0<N>) = 0; };
template<> struct Fill<0> { virtual void f(Idx_005572D0<0>) = 0; };
struct S_5572D0_005572D0 : Fill<55> {
    virtual G_5572D0_R_005572D0 *s56_005572D0() = 0;
    void DoCollideTick(unsigned a);
    void G_0055B740_005572D0(unsigned a);
};
#pragma code_seg(".text$005572D0")
void S_5572D0_005572D0::DoCollideTick(unsigned a)
{
    if (DAT_00b43d3c_005572D0->s10())
    {
        G_5572D0_R_005572D0 *r = s56_005572D0();
        if (r->v < 10000.0f)
            r->v = 10000.0f;
    }
    G_0055B740_005572D0(a);
}
#pragma code_seg()

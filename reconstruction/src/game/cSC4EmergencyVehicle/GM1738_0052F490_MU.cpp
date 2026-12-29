template<int N> struct Idx_52F_0052F490 {};
template<int N> struct Fill_52F_0052F490 : Fill_52F_0052F490<N-1> { virtual void f(Idx_52F_0052F490<N>); };
template<> struct Fill_52F_0052F490<0> { virtual void f(Idx_52F_0052F490<0>); };
struct E_52F_0052F490 { int a; int type; };
struct C_52F_0052F490 : Fill_52F_0052F490<55> {
    virtual E_52F_0052F490 *Top_0052F490();
    virtual void g57_0052F490(); virtual void g58_0052F490(); virtual void g59_0052F490();
    // slots 0xf0..0x308
    virtual void h60_0052F490(); virtual void h61_0052F490(); virtual void h62_0052F490(); virtual void h63_0052F490(); virtual void h64_0052F490(); virtual void h65_0052F490(); virtual void h66_0052F490(); virtual void h67_0052F490(); virtual void h68_0052F490(); virtual void h69_0052F490();
    virtual void h70_0052F490(); virtual void h71_0052F490(); virtual void h72_0052F490(); virtual void h73_0052F490(); virtual void h74_0052F490(); virtual void h75_0052F490(); virtual void h76_0052F490(); virtual void h77_0052F490(); virtual void h78_0052F490(); virtual void h79_0052F490();
    virtual void h80_0052F490(); virtual void h81_0052F490(); virtual void h82_0052F490(); virtual void h83_0052F490(); virtual void h84_0052F490(); virtual void h85_0052F490(); virtual void h86_0052F490(); virtual void h87_0052F490(); virtual void h88_0052F490(); virtual void h89_0052F490();
    virtual void h90_0052F490(); virtual void h91_0052F490(); virtual void h92_0052F490(); virtual void h93_0052F490(); virtual void h94_0052F490(); virtual void h95_0052F490(); virtual void h96_0052F490(); virtual void h97_0052F490(); virtual void h98_0052F490(); virtual void h99_0052F490();
    virtual void i00_0052F490(); virtual void i01_0052F490(); virtual void i02_0052F490(); virtual void i03_0052F490(); virtual void i04_0052F490(); virtual void i05_0052F490(); virtual void i06_0052F490(); virtual void i07_0052F490(); virtual void i08_0052F490(); virtual void i09_0052F490();
    virtual void i10_0052F490(); virtual void i11_0052F490(); virtual void i12_0052F490(); virtual void i13_0052F490(); virtual void i14_0052F490(); virtual void i15_0052F490(); virtual void i16_0052F490(); virtual void i17_0052F490(); virtual void i18_0052F490(); virtual void i19_0052F490();
    virtual void i20_0052F490(); virtual void i21_0052F490(); virtual void i22_0052F490(); virtual void i23_0052F490(); virtual void i24_0052F490(); virtual void i25_0052F490(); virtual void i26_0052F490(); virtual void i27_0052F490(); virtual void i28_0052F490(); virtual void i29_0052F490();
    virtual void i30_0052F490(); virtual void i31_0052F490(); virtual void i32_0052F490(); virtual void i33_0052F490(); virtual void i34_0052F490(); virtual void i35_0052F490(); virtual void i36_0052F490(); virtual void i37_0052F490(); virtual void i38_0052F490(); virtual void i39_0052F490();
    virtual void i40_0052F490(); virtual void i41_0052F490(); virtual void i42_0052F490(); virtual void i43_0052F490(); virtual void i44_0052F490(); virtual void i45_0052F490(); virtual void i46_0052F490(); virtual void i47_0052F490(); virtual void i48_0052F490(); virtual void i49_0052F490();
    virtual void i50_0052F490(); virtual void i51_0052F490(); virtual void i52_0052F490(); virtual void i53_0052F490(); virtual void i54_0052F490(); virtual void i55_0052F490(); virtual void i56_0052F490(); virtual void i57_0052F490(); virtual void i58_0052F490(); virtual void i59_0052F490();
    virtual void i60_0052F490(); virtual void i61_0052F490(); virtual void i62_0052F490(); virtual void i63_0052F490(); virtual void i64(); virtual void i65_0052F490(); virtual void i66_0052F490(); virtual void i67_0052F490(); virtual void i68_0052F490(); virtual void i69_0052F490();
    virtual void i70_0052F490(); virtual void i71_0052F490(); virtual void i72_0052F490(); virtual void i73_0052F490(); virtual void i74_0052F490(); virtual void i75_0052F490(); virtual void i76_0052F490(); virtual void i77_0052F490(); virtual void i78_0052F490(); virtual void i79_0052F490();
    virtual void i80_0052F490(); virtual void i81_0052F490(); virtual void i82_0052F490(); virtual void i83_0052F490(); virtual void i84_0052F490(); virtual void i85_0052F490(); virtual void i86_0052F490(); virtual void i87_0052F490(); virtual void i88_0052F490(); virtual void i89_0052F490();
    virtual void i90_0052F490(); virtual void i91_0052F490(); virtual void i92_0052F490(); virtual void i93_0052F490(); virtual void i94_0052F490();
    virtual bool S100_0052F490(unsigned); virtual bool S101_0052F490(unsigned); virtual bool S102_0052F490(unsigned); virtual bool S103_0052F490(unsigned);
    char pad_0x4[0xb4 - 4];
    void **vb, **ve;
    bool F55ca90_0052F490(unsigned p);
    bool DoStateTick(unsigned p);
};
#pragma code_seg(".text$0052F490")
bool C_52F_0052F490::DoStateTick(unsigned p)
{
    if (vb == ve)
        return false;
    bool r = false;
    E_52F_0052F490 *e = Top_0052F490();
    if (e)
    {
        switch (e->type)
        {
        case 100: r = S100_0052F490(p); break;
        case 101: r = S101_0052F490(p); break;
        case 102: r = S102_0052F490(p); break;
        case 103: r = S103_0052F490(p); break;
        default:
            r = F55ca90_0052F490(p);
            if (!r)
                r = e != Top_0052F490();
        }
    }
    return r;
}
#pragma code_seg()

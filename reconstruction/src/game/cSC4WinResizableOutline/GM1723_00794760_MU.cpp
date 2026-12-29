struct cSC4WinResizableOutline_00794760 { virtual void d0_00794760(); virtual void d1_00794760(); virtual void d2_00794760(); virtual void d3_00794760(); virtual void d4_00794760(); virtual void d5_00794760(); virtual void d6_00794760(); virtual void d7_00794760(); virtual void d8_00794760(); virtual void d9_00794760(); virtual void d10_00794760(); virtual void d11_00794760(); virtual void d12_00794760(); virtual void d13_00794760(); virtual void d14_00794760(); virtual void d15(); virtual void d16(); virtual void d17_00794760(); virtual void d18_00794760(); virtual void d19_00794760(); virtual void d20_00794760(); virtual void d21_00794760(); virtual void d22_00794760(); virtual void d23_00794760(); virtual void d24_00794760(); virtual void d25_00794760(); virtual void d26_00794760(); virtual void d27_00794760(); virtual void d28_00794760(); virtual void d29_00794760(); virtual void d30_00794760(); virtual void d31_00794760(); virtual void d32_00794760(); virtual void d33_00794760(); virtual void d34_00794760(); virtual void d35_00794760(); virtual void d36_00794760(); virtual void d37_00794760(); virtual void d38_00794760(); virtual void d39_00794760(); virtual void d40_00794760(); virtual void d41_00794760(); virtual void d42_00794760(); virtual void d43_00794760(); virtual void d44_00794760(); virtual void d45_00794760(); virtual void d46_00794760(); virtual void d47_00794760(); virtual void d48_00794760(); virtual void d49_00794760(); virtual void d50_00794760(); virtual void d51_00794760(); virtual void d52_00794760(); virtual void d53_00794760(); virtual void d54_00794760(); virtual void d55_00794760(); virtual void d56_00794760(); virtual void d57_00794760(); virtual void d58_00794760(); virtual void d59_00794760(); virtual void d60_00794760(); virtual void d61_00794760(); virtual void d62_00794760(); virtual void d63_00794760(); virtual void d64_00794760(); virtual void d65_00794760(); virtual void d66_00794760(); virtual void d67_00794760(); virtual void d68_00794760(); virtual void d69_00794760(); virtual void d70_00794760(); virtual void d71_00794760(); virtual void d72_00794760(); virtual void d73_00794760(); virtual void d74_00794760(); virtual void d75_00794760(); virtual void d76_00794760(); virtual void d77_00794760(); virtual void d78_00794760(); virtual void d79_00794760(); virtual void d80_00794760(); virtual void d81_00794760(); virtual void d82_00794760(); virtual void d83_00794760(); virtual void d84_00794760(); virtual void d85_00794760(); virtual void d86_00794760(); virtual void d87_00794760(); virtual void d88_00794760(); virtual void d89_00794760(); virtual void d90_00794760(); virtual void d91_00794760(); virtual void V170_00794760(); char pad_0x4[0xda-4]; char f_da; char p2; int f_dc; char pad_0xe0[0xf0-0xe0]; int f_f0; int f_f4; bool Q_007944C0_00794760(int, int, int *, int *); void Sub_0099BDFE_00794760(); bool GZOnMouseDownL(int x, int y, int z); };
#pragma code_seg(".text$00794760")
bool cSC4WinResizableOutline_00794760::GZOnMouseDownL(int x, int y, int z)
{
    int l = 0;
    int t;
    if (Q_007944C0_00794760(x, y, &l, &t)) {
        f_dc = l;
        f_da = 1;
        Sub_0099BDFE_00794760();
        f_f0 = x;
        f_f4 = y;
        V170_00794760();
    }
    return true;
}
#pragma code_seg()

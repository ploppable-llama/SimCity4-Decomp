struct G196D_00768670_00768670 { virtual void a0_00768670(); virtual void a1_00768670(); virtual void a2(); virtual void a3_00768670(); virtual void a4_00768670(); virtual void a5_00768670(); virtual void a6_00768670(); virtual void a7_00768670(); virtual void a8(); virtual void a9_00768670(); virtual void a10_00768670(); virtual void a11_00768670(); virtual void a12_00768670(); virtual void a13_00768670(); virtual void a14_00768670(); virtual void a15_00768670(); virtual void a16_00768670(); virtual void a17_00768670(); virtual void a18_00768670(); virtual void a19_00768670(); virtual void a20_00768670(); virtual void a21_00768670(); virtual void a22_00768670(); virtual void a23_00768670(); virtual void a24_00768670(); virtual void a25_00768670(); virtual void a26_00768670(); virtual void a27_00768670(); virtual void a28_00768670(); virtual void a29_00768670(); virtual void a30_00768670(); virtual void a31_00768670(); virtual void a32_00768670(); virtual void a33_00768670(); virtual void a34_00768670(); virtual void a35_00768670(); virtual void a36_00768670(); virtual void a37_00768670(); virtual void a38_00768670(); virtual void a39_00768670(); virtual void a40_00768670(); virtual void a41_00768670(); virtual void a42_00768670(); virtual void a43_00768670(); virtual void a44_00768670(); virtual void a45_00768670(); virtual void a46_00768670(); virtual void a47_00768670(); virtual void a48_00768670(); virtual void a49_00768670(); virtual void a50_00768670(); virtual void a51_00768670(); virtual void a52_00768670(); virtual void a53_00768670(); virtual void a54_00768670(); virtual void a55_00768670(); virtual void a56_00768670(); virtual void a57_00768670(); virtual void a58_00768670(); virtual void a59_00768670(); virtual void a60_00768670(); virtual void a61_00768670(); virtual void a62_00768670(); virtual void a63_00768670(); virtual void a64_00768670(); virtual void a65_00768670(); virtual void a66_00768670(); virtual void a67_00768670(); virtual void Set(int a, int b); };
struct G196C_00768670_00768670 { virtual void a0_00768670(); virtual void a1_00768670(); virtual void a2(); virtual void a3_00768670(); virtual void a4_00768670(); virtual void a5_00768670(); virtual void a6_00768670(); virtual void a7_00768670(); virtual void a8(); virtual void a9_00768670(); virtual void a10_00768670(); virtual void a11_00768670(); virtual void a12_00768670(); virtual void a13_00768670(); virtual void a14_00768670(); virtual void a15_00768670(); virtual void a16_00768670(); virtual void a17_00768670(); virtual void a18_00768670(); virtual void a19_00768670(); virtual void a20_00768670(); virtual void a21_00768670(); virtual void a22_00768670(); virtual void a23_00768670(); virtual void a24_00768670(); virtual void a25_00768670(); virtual void a26_00768670(); virtual void a27_00768670(); virtual void a28_00768670(); virtual void a29_00768670(); virtual void a30_00768670(); virtual void a31_00768670(); virtual void a32_00768670(); virtual void a33_00768670(); virtual void a34_00768670(); virtual G196D_00768670_00768670 *Get(unsigned id); };
struct G196B_00768670_00768670 { virtual void a0_00768670(); virtual void a1_00768670(); virtual void a2(); virtual void a3_00768670(); virtual void a4_00768670(); virtual void a5_00768670(); virtual void a6_00768670(); virtual void a7_00768670(); virtual void a8(); virtual void a9_00768670(); virtual void a10_00768670(); virtual G196C_00768670_00768670 *Get(); };
struct G196A_00768670_00768670 { virtual void a0_00768670(); virtual void a1_00768670(); virtual void a2(); virtual G196B_00768670_00768670 *Get(); };
struct G196F_00768670_00768670 { virtual void a0_00768670(); virtual void a1_00768670(); virtual void a2(); virtual void a3_00768670(); virtual void a4_00768670(); virtual void a5_00768670(); virtual void a6_00768670(); virtual void a7_00768670(); virtual void a8(); virtual void a9_00768670(); virtual void a10_00768670(); virtual void a11_00768670(); virtual void a12_00768670(); virtual void a13_00768670(); virtual void a14_00768670(); virtual void a15_00768670(); virtual void a16_00768670(); virtual void a17_00768670(); virtual void a18_00768670(); virtual void a19_00768670(); virtual void a20_00768670(); virtual void a21_00768670(); virtual void a22_00768670(); virtual void a23_00768670(); virtual void a24_00768670(); virtual void a25_00768670(); virtual void a26_00768670(); virtual void a27_00768670(); virtual void a28_00768670(); virtual void a29_00768670(); virtual void a30_00768670(); virtual void a31_00768670(); virtual void a32_00768670(); virtual void a33_00768670(); virtual void a34_00768670(); virtual void a35_00768670(); virtual void a36_00768670(); virtual void Use(void *p); };
struct G196S_00768670_00768670 { virtual void a0_00768670(); virtual void a1_00768670(); virtual void a2(); virtual void *Get(); };
extern G196S_00768670_00768670 *DAT_00b43dc4_00768670;
G196F_00768670_00768670 *FUN_00913c46_00768670();
struct G196W_00768670_00768670 {
    char pad_0xad[0x10]; G196A_00768670_00768670 *p; char pad_0x14[0x194-0x14]; char flag; char pad_0x195[0x19d-0x195]; char done;
    void FUN_00767990_00768670();
    void ShowWindow();
};
#pragma code_seg(".text$00768670")
void G196W_00768670_00768670::ShowWindow()
{
    G196C_00768670_00768670 *c;
    G196D_00768670_00768670 *d;
    if (flag)
    {
        c = p->Get()->Get();
        c->Get(0xaa3ac000)->Set(1, 0);
        d = c->Get(0xaa3ac001);
        d->Set(1, 1);
        d->Set(0x800, 0);
    }
    else
    {
        c = p->Get()->Get();
        c->Get(0xaa3ac001)->Set(1, 0);
        d = c->Get(0xaa3ac000);
        d->Set(1, 1);
        d->Set(0x800, 0);
    }
    FUN_00767990_00768670();
    G196S_00768670_00768670 *s = DAT_00b43dc4_00768670;
    G196F_00768670_00768670 *f = FUN_00913c46_00768670();
    f->Use(s->Get());
    done = 1;
}
#pragma code_seg()

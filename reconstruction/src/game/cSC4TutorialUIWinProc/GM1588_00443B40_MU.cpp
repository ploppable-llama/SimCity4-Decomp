//@@block 00443B40
// ---- generated vtable types (work/gx/vtypes.py): use these, do not redefine; adjust param/return types only ----
struct cSC4TutorialUIWinProc_VT_00443B40 {        // vtable 00a86378, 5 slots (OpenSC4 ABI tables)
    virtual int slot0_00443B40(int, int);   // +0x0
    virtual int slot1_00443B40();   // +0x4
    virtual int slot2_00443B40();   // +0x8
    virtual int DoWinProcMessage_00443B40(int, int);   // +0xc
    virtual int DoWinMsg_00443B40(int, int, int, int, int);   // +0x10
};
// ---- end generated types ----
template <class T> struct W_prmw_00443B40 { T v; W_prmw_00443B40() {} W_prmw_00443B40(T x) : v(x) {} operator T &() { return v; } operator const T &() const { return v; } W_prmw_00443B40 &operator=(T x) { v = x; return *this; } };
struct G147R_00443B40_00443B40 { char pad_0xad[8]; int a8; int ac; };
struct G147Q_00443B40_00443B40 { G147R_00443B40_00443B40 *Look_004b5d10(int k); };
struct G147Svc_00443B40_00443B40 { virtual void a0_00443B40(); virtual void a1_00443B40(); virtual void a2(); virtual void a3_00443B40(); virtual void a4_00443B40(); virtual void a5_00443B40(); virtual void a6_00443B40(); virtual void a7_00443B40(); virtual void a8(); virtual void a9_00443B40(); virtual void a10_00443B40(); virtual void a11_00443B40(); virtual void a12_00443B40(); virtual void a13_00443B40(); virtual void a14_00443B40(); virtual void a15_00443B40(); virtual void a16_00443B40(); virtual void a17_00443B40(); virtual void a18_00443B40(); virtual void a19_00443B40(); virtual void a20_00443B40(); virtual void a21_00443B40(); virtual void a22_00443B40(); virtual void a23_00443B40(); virtual void a24_00443B40(); virtual void a25_00443B40(); virtual void a26_00443B40(); virtual void a27_00443B40(); virtual void a28_00443B40(); virtual void a29_00443B40(); virtual void a30_00443B40(); virtual void a31_00443B40(); virtual void a32_00443B40(); virtual void a33_00443B40(); virtual void a34_00443B40(); virtual void a35_00443B40(); virtual void a36_00443B40(); virtual void a37_00443B40(); virtual void a38_00443B40(); virtual void a39_00443B40(); virtual void a40_00443B40(); virtual void a41_00443B40(); virtual void a42_00443B40(); virtual void a43_00443B40(); virtual void a44_00443B40(); virtual void a45_00443B40(); virtual void a46_00443B40(); virtual void a47_00443B40(); virtual void a48_00443B40(); virtual G147Q_00443B40_00443B40 *Get(); };
extern G147Svc_00443B40_00443B40 *DAT_00b43c94_00443B40;
struct G147W_00443B40_00443B40 { virtual void w0_00443B40(); virtual void w1_00443B40(); virtual void w2_00443B40(); virtual void w3_00443B40(); virtual void w4_00443B40(); virtual void w5_00443B40(); virtual void w6_00443B40(); virtual void w7_00443B40(); virtual void w8_00443B40(); virtual void w9_00443B40(); virtual void w10_00443B40(); virtual void w11_00443B40(); virtual void w12_00443B40(); virtual void w13_00443B40(); virtual void w14_00443B40(); virtual void w15_00443B40(); virtual void w16_00443B40(); virtual void w17_00443B40(); virtual void w18_00443B40(); virtual void w19_00443B40(); virtual void w20_00443B40(); virtual void w21_00443B40(); virtual void w22_00443B40(); virtual void w23_00443B40(); virtual void w24_00443B40(); virtual void w25_00443B40(); virtual void w26_00443B40(); virtual void w27_00443B40(); virtual void w28_00443B40(); virtual void w29_00443B40(); virtual void w30_00443B40(); virtual void w31_00443B40(); virtual void w32_00443B40(); virtual void w33_00443B40(); virtual void w34_00443B40(); virtual void w35_00443B40(); virtual void w36_00443B40(); virtual void w37_00443B40(); virtual void w38_00443B40(); virtual void w39_00443B40(); virtual void w40_00443B40(); virtual void w41_00443B40(); virtual void w42_00443B40(); virtual void w43_00443B40(); virtual void w44_00443B40(); virtual void w45_00443B40(); virtual void w46_00443B40(); virtual void w47_00443B40(); virtual void w48_00443B40(); virtual void w49_00443B40(); virtual void w50_00443B40(); virtual void w51_00443B40(); virtual void w52_00443B40(); virtual void w53_00443B40(); virtual void w54_00443B40(); virtual void w55_00443B40(); virtual void w56_00443B40(); virtual void w57_00443B40(); virtual void w58_00443B40(); virtual void w59_00443B40(); virtual void w60_00443B40(); virtual void w61_00443B40(); virtual void w62_00443B40(); virtual void w63_00443B40(); virtual void w64_00443B40(); virtual void w65_00443B40(); virtual void w66_00443B40(); virtual void w67_00443B40(); virtual void w68_00443B40(); virtual void w69_00443B40(); virtual void Hide(); };
struct G147X_00443B40_00443B40 { virtual void x0(); virtual void x1(); virtual void x2(); virtual void x3_00443B40(); virtual void x4_00443B40(); virtual void x5_00443B40(); virtual void x6_00443B40(); virtual void x7(); virtual void x8_00443B40(); virtual void x9_00443B40(); virtual void x10(); virtual void x11_00443B40(); virtual void x12(); virtual void x13_00443B40(); virtual void x14(); virtual void x15_00443B40(); virtual void Act(); };
struct G147T_00443B40_00443B40 {
	virtual void v0_00443B40();
	virtual void t1(); virtual void t2(); virtual void t3(); virtual void t4_00443B40(); virtual void t5_00443B40(); virtual void t6_00443B40(); virtual void t7_00443B40(); virtual void t8_00443B40();
	virtual G147X_00443B40_00443B40 *GetX_00443B40();
	char pad_0x4[0x18 - 4];
	G147W_00443B40_00443B40 *w;
	char pad_0x1c[0x30 - 0x1c];
	W_prmw_00443B40<int> cur;
	char pad_0x34[0x48 - 0x34];
	int *b48, *b4c;
	void Fn_004439f0_00443B40();
	int ResetTutorialNumAndIndex(int a, int b);
};
#pragma code_seg(".text$00443B40")
int G147T_00443B40_00443B40::ResetTutorialNumAndIndex(int a, int b)
{
    {
        G147X_00443B40_00443B40 *c_67;
        {
            G147X_00443B40_00443B40 *x;
            {
                G147R_00443B40_00443B40 *r;
                {
                    {
                        G147Svc_00443B40_00443B40 * c_118 = DAT_00b43c94_00443B40;
                        G147Q_00443B40_00443B40 *q = c_118->Get();
                        r = q->Look_004b5d10(a);
                    }
                    a = (int)(r->a8 - 1);
                    b = (int)(b + a);
                    if (b < (unsigned)(b4c - b48) && b >= 0 && b < r->ac + r->a8 - 1)
                    {
                        {
                            x = GetX_00443B40();
                            c_67 = x;
                            if (!c_67)
                            {
                                return -1;
                            }
                            {
                                G147W_00443B40_00443B40 *& pm_w = w;
                                if (pm_w)
                                {
                                    {
                                        pm_w->Hide();
                                    }
                                }
                            }
                            x->Act();
                        }
                        cur = b;
                        Fn_004439f0_00443B40();
                        return cur - a;
                    }
                }
            }
        }
    }
    return -1;
}
#pragma code_seg()



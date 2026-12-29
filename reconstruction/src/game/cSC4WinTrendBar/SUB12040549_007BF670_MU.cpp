#include <vector>
// 2D curve point; the user copy ctor lets cl forward the pushed values
struct Pt_007BF670 { float x, y; Pt_007BF670() {} Pt_007BF670(float x_, float y_) : x(x_), y(y_) {} Pt_007BF670(const Pt_007BF670 &o) : x(o.x), y(o.y) {} };
typedef std::vector<Pt_007BF670> PtVec_007BF670;
struct Curve_007BF670 { void SetPoints(const PtVec_007BF670 &); };
struct cIGZDate_007BF670 { void *vt; };
struct cGZDate_007BF670 { void *vt; unsigned code; cIGZDate_007BF670 igz; unsigned rc; cGZDate_007BF670(unsigned long); ~cGZDate_007BF670(); };
struct IValues_007BF670 { virtual void a0_007BF670(); virtual void a1_007BF670(); virtual void a2(); virtual void a3_007BF670(); virtual void a4_007BF670(); virtual void a5_007BF670(); virtual void a6_007BF670(); virtual void a7_007BF670();
    virtual bool Get(unsigned id, const cIGZDate_007BF670 &when, float *out); };
struct IHost_007BF670 { virtual void s0_007BF670(); virtual void s1(); virtual void s2(); virtual void s3_007BF670(); virtual void s4_007BF670(); virtual void s5_007BF670(); virtual void s6_007BF670(); virtual void s7_007BF670();
    virtual void s8_007BF670(); virtual void s9_007BF670(); virtual void s10_007BF670(); virtual void s11_007BF670(); virtual void s12_007BF670(); virtual void s13_007BF670(); virtual void s14_007BF670(); virtual void s15_007BF670();
    virtual void s16_007BF670(); virtual void s17_007BF670(); virtual void s18_007BF670(); virtual void s19_007BF670(); virtual void s20_007BF670(); virtual void s21_007BF670(); virtual void s22_007BF670(); virtual void s23_007BF670();
    virtual void s24_007BF670(); virtual void s25_007BF670(); virtual void s26_007BF670(); virtual void s27_007BF670(); virtual void s28_007BF670(); virtual void s29_007BF670(); virtual void s30_007BF670(); virtual void s31_007BF670();
    virtual IValues_007BF670 *GetValues(); };
struct IClock_007BF670 { virtual void s0_007BF670(); virtual void s1(); virtual void s2(); virtual void s3_007BF670(); virtual void s4_007BF670(); virtual void s5_007BF670(); virtual void s6_007BF670(); virtual void s7_007BF670();
    virtual unsigned long GetDay(); };
struct IView_007BF670 { virtual void v0_007BF670(); virtual void v1_007BF670(); virtual void v2_007BF670(); virtual void v3(); virtual void v4(); virtual void v5_007BF670(); virtual void v6_007BF670(); virtual void v7_007BF670(); virtual void v8_007BF670(); virtual void v9_007BF670(); virtual void v10_007BF670(); virtual void v11_007BF670(); virtual void v12_007BF670(); virtual void v13_007BF670(); virtual void v14_007BF670(); virtual void v15_007BF670(); virtual void v16_007BF670(); virtual void v17_007BF670(); virtual void v18_007BF670(); virtual void v19_007BF670(); virtual void v20_007BF670(); virtual void v21_007BF670(); virtual void v22_007BF670(); virtual void v23_007BF670(); virtual void v24_007BF670(); virtual void v25_007BF670(); virtual void v26_007BF670(); virtual void v27_007BF670(); virtual void v28_007BF670(); virtual void v29_007BF670(); virtual void v30_007BF670(); virtual void v31_007BF670();
 virtual void x32_007BF670(); virtual void x33_007BF670(); virtual void x34(); virtual void x35_007BF670(); virtual void x36_007BF670(); virtual void x37_007BF670(); virtual void x38(); virtual void x39(); virtual void x40(); virtual void x41_007BF670(); virtual void x42_007BF670(); virtual void x43(); virtual void x44(); virtual void x45_007BF670(); virtual void x46(); virtual void x47_007BF670(); virtual void x48(); virtual void x49(); virtual void x50(); virtual void x51_007BF670(); virtual void x52(); virtual void x53(); virtual void x54(); virtual void x55(); virtual void x56_007BF670(); virtual void x57_007BF670(); virtual void x58(); virtual void x59_007BF670(); virtual void x60(); virtual void x61_007BF670(); virtual void x62_007BF670(); virtual void x63();
 virtual void y64_007BF670(); virtual void y65_007BF670(); virtual void y66_007BF670(); virtual void y67_007BF670(); virtual void y68_007BF670(); virtual void y69_007BF670(); virtual void y70_007BF670(); virtual void y71_007BF670(); virtual void y72_007BF670(); virtual void y73_007BF670(); virtual void y74_007BF670(); virtual void y75_007BF670(); virtual void y76_007BF670(); virtual void y77_007BF670(); virtual void y78_007BF670(); virtual void y79_007BF670(); virtual void y80_007BF670(); virtual void y81_007BF670(); virtual void y82_007BF670(); virtual void y83_007BF670(); virtual void y84_007BF670(); virtual void y85_007BF670(); virtual void y86_007BF670(); virtual void y87_007BF670(); virtual void y88_007BF670(); virtual void y89_007BF670(); virtual void y90_007BF670(); virtual void y91_007BF670(); virtual void Invalidate(); };
extern IHost_007BF670 *g_host_007BF670;
extern IClock_007BF670 *g_clock_007BF670;
struct TB843_007BF670 {
    int vt;
    IView_007BF670 view;
    char pad_0x8[0xe0 - 8];
    unsigned id;
    float rate;
    char pad_0xe8[0xf8 - 0xe8];
    Curve_007BF670 curve;
    void Update_007BF670(float v);
    void SetDataSource(unsigned id, float a2, float a3_007BF670);
};
//@@block 007BF670
#pragma code_seg(".text$007BF670")
void TB843_007BF670::SetDataSource(unsigned id_, float a2, float a3_007BF670)
{
    id = id_;
    rate = 0.5f;
    PtVec_007BF670 v;
    v.push_back(Pt_007BF670(a2, 0.0f));
    v.push_back(Pt_007BF670(a3_007BF670, 1.0f));
    curve.SetPoints(v);
    IValues_007BF670 *vals = g_host_007BF670->GetValues();
    cGZDate_007BF670 dt_007BF670(g_clock_007BF670->GetDay());
    float val;
    if (vals->Get(id_, dt_007BF670.igz, &val))
        Update_007BF670(val);
    view.Invalidate();
}
// submitted: wave26-c; model claude-opus-5-5

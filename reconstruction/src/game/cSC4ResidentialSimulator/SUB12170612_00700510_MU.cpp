#include <list>
#include <vector>
struct cRZRandom_00700510 { cRZRandom_00700510(unsigned seed); char d[0x18]; };
struct cSC4ResponseCurve_00700510 { cSC4ResponseCurve_00700510(); char d[0x10]; };
struct P267_004FBA20_00700510;
template <class T> struct AlC_00700510_00700510 : std::allocator<T> {
    template <class U> struct rebind { typedef AlC_00700510_00700510<U> other; };
    AlC_00700510_00700510() {}
    template <class U> AlC_00700510_00700510(const AlC_00700510_00700510<U> &) {}
    T *allocate(size_t n, const void *hint = 0); // 0x00413DD0
};
typedef std::list<int, AlC_00700510_00700510<int> > GZList_00700510;
struct GZListVector_00700510 : std::vector<GZList_00700510> {
    void resize(unsigned n); // 0x00700490
};
struct Item34_00700510 { int d[13]; };
template <class T> __forceinline void ResizeVec_00700510(std::vector<T> &v, unsigned n)
{
    T x = 0;
    if (n < v.size())
        v.erase(v.begin() + n, v.end());
    else
        v.insert(v.end(), n - v.size(), x);
}
#include <string.h>
struct Triple_00700510 { int a, b, c; Triple_00700510() { memset(this, 0, sizeof(*this)); } };
struct CurveN_00700510 { int n; cSC4ResponseCurve_00700510 c; CurveN_00700510() : n(0) {} };
struct Rect_00700510 {
    int x0, y0_00700510, x1, y1;
    Rect_00700510(int a, int b, int c, int d) : x0(a), y0_00700510(b), x1(c), y1(d) {}
    bool Contains(int x, int y) const { return x0 <= x && y0_00700510 <= y && x <= x1 && y <= y1; }
};
struct StateRect_00700510 {
    int m324_00700510;
    char state;
    int m32c, m330;
    int m334_00700510;
    Rect_00700510 bounds;
    StateRect_00700510() : m324_00700510(0), m334_00700510(1), bounds(0x80000000, 0x80000000, 0x7fffffff, 0x7fffffff) { Reset(); }
    void Reset() {
        m32c = 0;
        m330 = 0;
        state = 0;
        if (!bounds.Contains(0, 0))
            state = 2;
    }
};
struct __declspec(novtable) cISC4ResidentialSimulator_00700510 { virtual void vfn_0x00_00700510(); };
struct cIGZMessageTarget2_00700510 { virtual void vfn_0x00_00700510(); };
struct cIGZSerializable_00700510 { virtual void vfn_0x00_00700510(); };
struct cSC4ResidentialSimulator_00700510 : cISC4ResidentialSimulator_00700510, cIGZMessageTarget2_00700510, cIGZSerializable_00700510 {
    bool b0c_00700510, b0d_00700510;
    int m10_00700510, m14_00700510, m18_00700510, m1c_00700510, m20_00700510, m24_00700510, m28_00700510, m2c_00700510, m30_00700510;
    int m34_00700510;
    int m38_00700510, m3c_00700510, m40_00700510;
    int m44_00700510;
    int m48, m4c, m50;
    int m54_00700510;
    std::vector<P267_004FBA20_00700510 *> v58;
    std::vector<P267_004FBA20_00700510 *> v64;
    int m70_00700510, m74_00700510, m78_00700510;
    int m7c, m80, m84, m88, m8c, m90;
    Triple_00700510 t94;
    bool ba0_00700510;
    int ma4_00700510, ma8_00700510, mac_00700510, mb0_00700510;
    int pad_0xb4;
    cRZRandom_00700510 rng_00700510;
    int md0_00700510, md4_00700510, md8_00700510, mdc_00700510;
    int pad_0xe0;
    CurveN_00700510 ce4;
    cSC4ResponseCurve_00700510 cf8, c108;
    int pad_0x118[2];
    int m120_00700510, m124_00700510, m128_00700510;
    int pad_0x12c[2];
    int m134_00700510, m138_00700510, m13c_00700510;
    int pad_0x140;
    CurveN_00700510 c144;
    cSC4ResponseCurve_00700510 c158, c168;
    int pad_0x178[2];
    int m180_00700510, m184_00700510, m188_00700510;
    int pad_0x18c[2];
    std::list<Item34_00700510> l194, l198;
    GZList_00700510 l19c, l1a0, l1a4;
    GZListVector_00700510 lv1a8, lv1b4;
    GZList_00700510 l1c0;
    int pad_0x1c4[(0x264 - 0x1c4) / 4];
    cSC4ResponseCurve_00700510 curves[9];
    int pad_0x2f4[2];
    int m2fc_00700510, m300_00700510, m304_00700510, m308_00700510, m30c_00700510, m310_00700510;
    int pad_0x314[4];
    StateRect_00700510 rect;
    int m348_00700510, m34c_00700510;
    int pad_0x350[4];
    int m360_00700510;
    struct G364_00700510 { int n; int pad[10]; cSC4ResponseCurve_00700510 c; G364_00700510() : n(0) {} } g364;
    cSC4ResponseCurve_00700510 c3a0, c3b0;
    bool b3c0_00700510;
    int m3c4_00700510;
    bool b3c8_00700510, b3c9_00700510;
    cSC4ResidentialSimulator_00700510();
    virtual void vfn_0x00_00700510();
};
#pragma code_seg(".text$00700510")
cSC4ResidentialSimulator_00700510::cSC4ResidentialSimulator_00700510()
    : b0c_00700510(0), b0d_00700510(0), m10_00700510(0), m14_00700510(0), m18_00700510(0), m1c_00700510(0), m20_00700510(0), m24_00700510(0), m28_00700510(0), m2c_00700510(0), m30_00700510(0),
      m34_00700510(1), m38_00700510(0), m3c_00700510(0), m40_00700510(0), m44_00700510(4), m54_00700510(0), m70_00700510(0), m74_00700510(0), m78_00700510(4),
      ba0_00700510(1), ma4_00700510(0), ma8_00700510(0), mac_00700510(0), mb0_00700510(0), rng_00700510(-1), md0_00700510(0), md4_00700510(0), md8_00700510(0), mdc_00700510(0),
      m120_00700510(0), m124_00700510(0), m128_00700510(0), m134_00700510(0), m138_00700510(0), m13c_00700510(0), m180_00700510(0), m184_00700510(0), m188_00700510(0),
      m2fc_00700510(0), m300_00700510(0), m304_00700510(0), m308_00700510(0), m30c_00700510(0), m310_00700510(0), m348_00700510(0), m34c_00700510(0), m360_00700510(0),
      b3c0_00700510(0), m3c4_00700510(0), b3c8_00700510(0), b3c9_00700510(0)
{
    m48 = 0;
    m4c = 0;
    m50 = 0;
    m7c = 0;
    m80 = 0;
    m84 = 0;
    m88 = 0;
    m8c = 0;
    m90 = 0;
    ResizeVec_00700510(v58, 7);
    lv1a8.resize(7);
    v58[0] = 0;
    v58[1] = 0;
    v58[2] = 0;
    v58[3] = 0;
    v58[4] = 0;
    v58[5] = 0;
    v58[6] = 0;
    ResizeVec_00700510(v64, 3);
    lv1b4.resize(3);
    v64[0] = 0;
    v64[1] = 0;
    v64[2] = 0;
    rect.Reset();
}
#pragma code_seg()

// submitted: ploppable-llama; model claude-opus-5-5

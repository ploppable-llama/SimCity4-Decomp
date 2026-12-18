#include <list>
#include <set>
struct cRZUnknown { cRZUnknown(); virtual ~cRZUnknown(); virtual void u1_0057AD90(); int rc; };
struct FireI0_0057AD90 { virtual void a0_0057AD90(); };
struct FireI1_0057AD90 { virtual void b0_0057AD90(); };
struct FireI2_0057AD90 { virtual void c0_0057AD90(); };
struct cRZRandom_0057AD90 { cRZRandom_0057AD90(unsigned seed); char d[0x18]; };
struct cRZTimer_0057AD90 { cRZTimer_0057AD90(int units); char d[0x18]; };
struct cSC4ResponseCurve_0057AD90 { cSC4ResponseCurve_0057AD90(); char d[0x10]; };
template <class T> struct AlC_0057AD90_0057AD90 : std::allocator<T> {
    template <class U> struct rebind { typedef AlC_0057AD90_0057AD90<U> other; };
    AlC_0057AD90_0057AD90() {}
    template <class U> AlC_0057AD90_0057AD90(const AlC_0057AD90_0057AD90<U> &) {}
    T *allocate(size_t n, const void *hint = 0); // 0x00413DD0
};
struct cSC4DisasterInstanceFire_0057AD90 : cRZUnknown, FireI0_0057AD90, FireI1_0057AD90, FireI2_0057AD90 {
    int f14;
    cRZRandom_0057AD90 rng_0057AD90;
    cRZTimer_0057AD90 timer;
    int f48_0057AD90, f4c_0057AD90, f50;
    bool f54;
    int f58, f5c_0057AD90, f60_0057AD90, f64_0057AD90, f68_0057AD90, f6c_0057AD90, f70_0057AD90, f74_0057AD90, f78_0057AD90;
    int pad_0x7c;
    struct RC_0057AD90 { int n; cSC4ResponseCurve_0057AD90 c; RC_0057AD90() : n(0) {} } rc80;
    cSC4ResponseCurve_0057AD90 curve94, curvea4, curveb4;
    char pad_0xc4;
    bool fc5_0057AD90;
    int fc8_0057AD90, fcc_0057AD90, fd0_0057AD90, fd4_0057AD90, fd8_0057AD90, fdc_0057AD90;
    std::list<int> le0;
    int fe4_0057AD90, fe8_0057AD90;
    std::list<int, AlC_0057AD90_0057AD90<int> > lec;
    std::set<int> sf0;
    cSC4DisasterInstanceFire_0057AD90();
    virtual ~cSC4DisasterInstanceFire_0057AD90();
    virtual void a0_0057AD90();
    virtual void b0_0057AD90();
    virtual void c0_0057AD90();
};
#pragma code_seg(".text$0057AD90")
cSC4DisasterInstanceFire_0057AD90::cSC4DisasterInstanceFire_0057AD90()
    : f14(0), rng_0057AD90(-1), timer(4), f48_0057AD90(0), f4c_0057AD90(0), f50(0), f54(0),
      f58(0), f5c_0057AD90(0), f60_0057AD90(0), f64_0057AD90(0), f68_0057AD90(0), f6c_0057AD90(0), f70_0057AD90(0), f74_0057AD90(0), f78_0057AD90(0),
      fc5_0057AD90(0), fc8_0057AD90(0), fcc_0057AD90(0), fd0_0057AD90(0), fd4_0057AD90(0), fd8_0057AD90(0), fdc_0057AD90(0), fe4_0057AD90(0), fe8_0057AD90(0)
{
}
#pragma code_seg()
// submitted: ploppable-llama; model claude-opus-5-5

#include <list>
#include <map>
#include <string.h>

struct __declspec(novtable) cIBase0_007348D0_007348D0 { virtual void vfn0_007348D0_007348D0() = 0; };
struct cIBase1_007348D0_007348D0 { virtual void vfn1_007348D0_007348D0(); };
struct cIBase2_007348D0_007348D0 { virtual void vfn2_007348D0_007348D0(); };
struct cIBase3_007348D0_007348D0 { virtual void vfn3_007348D0_007348D0(); };

struct cPair_007348D0_007348D0
{
    int a, b;
    cPair_007348D0_007348D0() { memset(this, 0, sizeof(*this)); }
};

struct cVal12_007348D0_007348D0 { int v[3]; };
struct cVal16_007348D0_007348D0 { int v[4]; };
struct cVal8_007348D0_007348D0 { int v[2]; };

class Aura_007348D0_007348D0_007348D0 : public cIBase0_007348D0_007348D0, public cIBase1_007348D0_007348D0, public cIBase2_007348D0_007348D0, public cIBase3_007348D0_007348D0
{
public:
    Aura_007348D0_007348D0_007348D0();
    virtual void vfn0_007348D0_007348D0();
    virtual void vfn1_007348D0_007348D0();
    virtual void vfn2_007348D0_007348D0();
    virtual void vfn3_007348D0_007348D0();

    bool m10_007348D0;
    bool m11_007348D0;
    int m14_007348D0, m18_007348D0, m1c_007348D0, m20_007348D0, m24_007348D0, m28_007348D0, m2c_007348D0, m30_007348D0, m34_007348D0, m38_007348D0;
    int m3c_007348D0, m40_007348D0, m44_007348D0, m48_007348D0, m4c_007348D0, m50_007348D0, m54_007348D0, m58_007348D0, m5c_007348D0;
    std::list<int> m60;
    std::list<int> m64;
    int m68_007348D0;
    cPair_007348D0_007348D0 m6c;
    int m74_007348D0;
    std::map<int, cVal12_007348D0_007348D0> m78;
    int m84_007348D0, m88_007348D0, m8c_007348D0, m90_007348D0, m94_007348D0;
    bool m98_007348D0, m99_007348D0, m9a_007348D0, m9b_007348D0, m9c_007348D0;
    int ma0_007348D0, ma4_007348D0, ma8_007348D0;
    int mac, mb0, mb4, mb8;
    int mbc[4];
    int mcc_007348D0, md0_007348D0, md4;
    std::map<int, cVal16_007348D0_007348D0> md8;
    std::map<int, cVal16_007348D0_007348D0> me4;
    std::map<int, cVal8_007348D0_007348D0> mf0;
};

#pragma code_seg(".text$007348D0")
Aura_007348D0_007348D0_007348D0::Aura_007348D0_007348D0_007348D0()
    : m10_007348D0(false), m11_007348D0(false),
      m14_007348D0(0), m18_007348D0(0), m1c_007348D0(0), m20_007348D0(0), m24_007348D0(0), m28_007348D0(0), m2c_007348D0(0), m30_007348D0(0), m34_007348D0(0), m38_007348D0(0),
      m3c_007348D0(0), m40_007348D0(0), m44_007348D0(0), m48_007348D0(0), m4c_007348D0(0), m50_007348D0(0), m54_007348D0(0), m58_007348D0(0), m5c_007348D0(0),
      m68_007348D0(0), m74_007348D0(0),
      m84_007348D0(2), m88_007348D0(2), m8c_007348D0(1), m90_007348D0(3), m94_007348D0(6),
      m98_007348D0(false), m99_007348D0(true), m9a_007348D0(true), m9b_007348D0(false), m9c_007348D0(false),
      ma0_007348D0(0), ma4_007348D0(0), ma8_007348D0(0), mcc_007348D0(0), md0_007348D0(0)
{
    mac = 0;
    mb0 = 0;
    mb4 = 0;
    mb8 = 0;
}
#pragma code_seg()
// submitted: ploppable-llama; model claude-opus-5-5

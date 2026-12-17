#include <map>
#include <list>
#include <vector>

//@@block 00694650
struct Pt_00694650
{
    float x, y;
    Pt_00694650(float ax, float ay) : x(ax), y(ay) {}
    Pt_00694650(const Pt_00694650& o) : x(o.x), y(o.y) {}
};
struct Entry3C_00694650 { char data[0x3c]; };
struct Item38_00694650 { char data[0x38]; };
struct Curve_00694650
{
    int pad_0x0[4];
    Curve_00694650();                                   // 0x7D0410
    void Set(const std::vector<Pt_00694650>& points);   // 0x5F4480
};
struct __declspec(novtable) cISC4BudgetSimulator_00694650
{
    virtual void QueryInterface(); virtual void AddRef(); virtual void Release();
};
struct cRZBase4_00694650
{
    cRZBase4_00694650() {}
    virtual void QueryInterface(); virtual void AddRef(); virtual void Release();
};
struct cRZBase8_00694650
{
    cRZBase8_00694650() {}
    virtual void QueryInterface(); virtual void AddRef(); virtual void Release();
};
struct cSC4BudgetSimulator_00694650 : cISC4BudgetSimulator_00694650, cRZBase4_00694650, cRZBase8_00694650
{
    char mc_00694650;
    int m10_00694650;
    char m14_00694650;
    int m18_00694650;
    int m1c_00694650;
    int m20_00694650;
    int m24_00694650;
    int m28_00694650;
    int m2c_00694650;
    int m30_00694650;
    int m34_00694650;
    int m38_00694650;
    int m3c_00694650;
    int m40_00694650;
    int m44_00694650;
    int m48_00694650;
    int m4c_00694650;
    int m50_00694650;
    std::map<unsigned long, unsigned long> m54;
    std::map<unsigned long, Entry3C_00694650> m60;
    char pad_0x6c[0x670 - 0x6c];
    int m670_00694650;
    int m674_00694650;
    char m678_00694650;
    char pad_0x679[0x680 - 0x679];
    int m680_00694650;
    int m684_00694650;
    int m688_00694650;
    int m68c_00694650;
    char pad_0x690[0x750 - 0x690];
    int m750_00694650;
    int m754_00694650;
    int m758_00694650;
    int m75c_00694650;
    int m760_00694650;
    int m764_00694650;
    int m768_00694650;
    int m76c_00694650;
    int m770_00694650;
    int m774_00694650;
    int m778_00694650;
    int m77c_00694650;
    std::list<Item38_00694650> m780;
    int m784_00694650;
    int m788_00694650;
    int m78c_00694650;
    int m790_00694650;
    int m794_00694650;
    int m798_00694650;
    int m79c_00694650;
    int m7a0_00694650;
    int m7a4_00694650;
    int m7a8_00694650;
    int m7ac_00694650;
    int m7b0_00694650;
    int pad_0x7b4;
    int m7b8_00694650;
    int m7bc_00694650;
    int m7c0_00694650;
    int m7c4_00694650;
    float m7c8[12];
    std::vector<Pt_00694650> m7f8;
    Curve_00694650 m804;
    std::vector<int> m814;
    std::vector<int> m820;
    int pad_0x82c;
    int m830_00694650;
    int m834_00694650;
    int m838_00694650;
    int m83c_00694650;
    int m840_00694650;
    int m844_00694650;
    int m848_00694650;
    int m84c_00694650;
    char m850_00694650;
    cSC4BudgetSimulator_00694650();
};
#pragma code_seg(".text$00694650")
cSC4BudgetSimulator_00694650::cSC4BudgetSimulator_00694650()
    : mc_00694650(0),
      m10_00694650(0),
      m14_00694650(0),
      m18_00694650(0),
      m1c_00694650(0),
      m20_00694650(0),
      m24_00694650(0),
      m28_00694650(0),
      m2c_00694650(0),
      m30_00694650(0),
      m34_00694650(0),
      m38_00694650(0),
      m3c_00694650(0),
      m40_00694650(0),
      m44_00694650(0),
      m48_00694650(0),
      m4c_00694650(0),
      m50_00694650(0),
      m670_00694650(0),
      m674_00694650(0),
      m678_00694650(0),
      m680_00694650(0),
      m684_00694650(0),
      m688_00694650(0),
      m68c_00694650(0),
      m750_00694650(0),
      m754_00694650(0),
      m758_00694650(0),
      m75c_00694650(0),
      m760_00694650(0),
      m764_00694650(0),
      m768_00694650(0),
      m76c_00694650(0),
      m770_00694650(0),
      m774_00694650(0),
      m778_00694650(0),
      m77c_00694650(0),
      m784_00694650(0),
      m788_00694650(0),
      m78c_00694650(0),
      m790_00694650(0),
      m794_00694650(0),
      m798_00694650(0),
      m79c_00694650(0),
      m7a0_00694650(0),
      m7a4_00694650(0),
      m7a8_00694650(0),
      m7ac_00694650(0),
      m7b0_00694650(0),
      m7b8_00694650(0),
      m7bc_00694650(0),
      m7c0_00694650(0),
      m7c4_00694650(0),
      m830_00694650(0),
      m834_00694650(0),
      m838_00694650(0),
      m83c_00694650(0),
      m840_00694650(0),
      m844_00694650(0),
      m848_00694650(0),
      m84c_00694650(0),
      m850_00694650(0)
{
    for (int i = 0; i < 12; i++)
        m7c8[i] = 1.0f;
    std::vector<Pt_00694650> points;
    points.push_back(Pt_00694650(0.0f, 0.0f));
    points.push_back(Pt_00694650(255.0f, 10.0f));
    m804.Set(points);
}
#pragma code_seg()

// submitted: ploppable-llama; model claude-opus-5-5
// submitted: ploppable-llama; model claude-opus-5-5

//@@block 005D2740
#include <vector>
void *FUN_005e55e0_005D2740(unsigned);
struct U_5D2_005D2740 {
    U_5D2_005D2740();
    virtual bool QueryInterface(unsigned riid, void **pp);
    virtual unsigned AddRef();
    virtual unsigned Release();
    virtual ~U_5D2_005D2740();
    unsigned rc;
};
struct B_5D2_005D2740 {
    B_5D2_005D2740() {}
    virtual void s0_005D2740(); virtual void s1(); virtual void s2(); virtual void s3_005D2740(); virtual void s4_005D2740();
    virtual void s5_005D2740(); virtual void s6_005D2740(); virtual void s7_005D2740(); virtual void s8_005D2740(); virtual void s9_005D2740();
    virtual void s10_005D2740(); virtual void s11_005D2740(); virtual void s12_005D2740(); virtual void s13_005D2740(); virtual void s14_005D2740();
    virtual void s15_005D2740(); virtual void s16_005D2740(); virtual void s17_005D2740(); virtual void s18_005D2740(); virtual void s19_005D2740();
    virtual void s20_005D2740();
    virtual bool Test(void *db, unsigned key);
};
struct T_5D2_005D2740 : U_5D2_005D2740, B_5D2_005D2740 {
    bool f;
    std::vector<int> v;
    T_5D2_005D2740() : f(true) {}
    virtual bool QueryInterface(unsigned riid, void **pp);
    virtual unsigned AddRef();
    virtual unsigned Release();
    virtual void s0_005D2740(); virtual void s1(); virtual void s2(); virtual void s3_005D2740(); virtual void s4_005D2740();
    virtual void s5_005D2740(); virtual void s6_005D2740(); virtual void s7_005D2740(); virtual void s8_005D2740(); virtual void s9_005D2740();
    virtual void s10_005D2740(); virtual void s11_005D2740(); virtual void s12_005D2740(); virtual void s13_005D2740(); virtual void s14_005D2740();
    virtual void s15_005D2740(); virtual void s16_005D2740(); virtual void s17_005D2740(); virtual void s18_005D2740(); virtual void s19_005D2740();
    virtual void s20_005D2740();
    virtual bool Test(void *db, unsigned key);
};
struct Seg_5D2_005D2740 { bool DoTestForRecord(unsigned key, void **out); };
#pragma code_seg(".text$005D2740")
bool Seg_5D2_005D2740::DoTestForRecord(unsigned key, void **out)
{
    *out = 0;
    void *m = FUN_005e55e0_005D2740(sizeof(T_5D2_005D2740));
    T_5D2_005D2740 *p = m ? new (m) T_5D2_005D2740 : 0;
    if (p)
        p->AddRef();
    if (p->Test(this, key)) {
        bool r = p->QueryInterface(0x4999a8f5, out);
        p->Release();
        return r;
    }
    p->Release();
    return false;
}
#pragma code_seg()









// submitted: ploppable-llama; model claude-opus-5-5

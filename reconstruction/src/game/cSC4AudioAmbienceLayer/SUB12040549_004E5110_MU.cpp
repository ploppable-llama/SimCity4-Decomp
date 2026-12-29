//@@block 004E5110
#include <vector>
struct Ob_4E5110_004E5110 {
    virtual bool QueryInterface(unsigned long iid, void **pp);
    virtual void AddRef();
    virtual void Release();
    virtual void v3();
    virtual void v4();
    virtual bool IsSatisfied();
};
template <class T> struct AutoRef_4E5110_004E5110 {
    T *p;
    AutoRef_4E5110_004E5110() : p(0) {}
    ~AutoRef_4E5110_004E5110() { if (p) p->Release(); }
    void **AsPPVoid() { if (p) { T *t = p; p = 0; t->Release(); } return (void **)&p; }
    T *operator->() const { return p; }
};
struct Flags_4E5110_004E5110 { char pad_u1[4]; bool ready; };
struct App_4E5110_004E5110 {
    virtual void v00_004E5110(); virtual void v01_004E5110(); virtual void v02_004E5110(); virtual void v03_004E5110(); virtual void v04_004E5110(); virtual void v05_004E5110(); virtual void v06_004E5110(); virtual void v07_004E5110();
    virtual void v08_004E5110(); virtual void v09_004E5110(); virtual void v0a_004E5110(); virtual void v0b_004E5110(); virtual void v0c_004E5110(); virtual void v0d_004E5110(); virtual void v0e_004E5110(); virtual void v0f_004E5110();
    virtual void v10_004E5110(); virtual void v11_004E5110(); virtual void v12_004E5110(); virtual void v13_004E5110(); virtual void v14_004E5110(); virtual void v15_004E5110(); virtual void v16_004E5110(); virtual void v17_004E5110();
    virtual void v18_004E5110(); virtual void v19_004E5110(); virtual void v1a_004E5110(); virtual void v1b_004E5110(); virtual void v1c_004E5110(); virtual void v1d_004E5110(); virtual void v1e_004E5110(); virtual void v1f_004E5110();
    virtual void v20_004E5110(); virtual void v21_004E5110(); virtual void v22_004E5110(); virtual void v23_004E5110(); virtual void v24_004E5110(); virtual void v25_004E5110();
    virtual Flags_4E5110_004E5110 *GetFlags(); // 0x98
};
extern App_4E5110_004E5110 *gApp_4E5110_004E5110;
struct ObList_4E5110_004E5110 { Ob_4E5110_004E5110 **items; char pad_0xad[8]; int count; };
struct AL_4E5110_004E5110 {
    char pad_u2[0x12c];
    bool mResult;
    bool mDone;
    char pad_0x12e[0x144 - 0x12e];
    std::vector<bool> mA;
    std::vector<bool> mB;
    std::vector<bool> mC;
    char pad_0x180[0x214 - 0x180];
    ObList_4E5110_004E5110 mLA;
    char pad_0x224[0x230 - 0x224];
    ObList_4E5110_004E5110 mLB;
    char pad_0x240[0x24c - 0x240];
    ObList_4E5110_004E5110 mLC;
    bool CanHandle();
};
#pragma code_seg(".text$004E5110")
bool AL_4E5110_004E5110::CanHandle()
{
    if (!gApp_4E5110_004E5110->GetFlags()->ready)
        return false;
    if (mDone)
        return mResult;
    mDone = true;
    int cnt = 0;
    AutoRef_4E5110_004E5110<Ob_4E5110_004E5110> p;
    int i;
    for (i = 0; i < mLA.count; i++)
    {
        Ob_4E5110_004E5110 *o = mLA.items[i];
        if (o->QueryInterface(0xea40074f, p.AsPPVoid()))
        {
            cnt++;
            if (!p->IsSatisfied())
                return false;
            mA[i] = true;
        }
    }
    for (i = 0; i < mLB.count; i++)
    {
        Ob_4E5110_004E5110 *o = mLB.items[i];
        if (o->QueryInterface(0xea40074f, p.AsPPVoid()))
        {
            cnt++;
            if (p->IsSatisfied())
                return false;
            mB[i] = true;
        }
    }
    for (i = 0; i < mLC.count; i++)
    {
        Ob_4E5110_004E5110 *o = mLC.items[i];
        if (o->QueryInterface(0xea40074f, p.AsPPVoid()))
        {
            cnt++;
            if (p->IsSatisfied())
            {
                mC[i] = true;
                break;
            }
        }
    }
    if (cnt == 0)
        return false;
    if (mLC.count == 0 || i != mLC.count)
        mResult = true;
    return mResult;
}
#pragma code_seg()
// submitted: wave26-b; model claude-opus-5-5
// fixes-bug: best draft releases p twice on the normal path and returns m12c instead of false on the fail path

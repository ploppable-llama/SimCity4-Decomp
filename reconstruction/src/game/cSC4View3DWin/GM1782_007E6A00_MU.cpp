//@@block 007E6A00
struct IVIC_007E6A00_007E6A00 {
    virtual void slot0_007E6A00();
    virtual int AddRef();
    virtual int Release();
    virtual void s3_007E6A00(); virtual void s4_007E6A00(); virtual void s5_007E6A00(); virtual void s6_007E6A00(); virtual void s7_007E6A00();
    virtual void s8_007E6A00(); virtual void s9_007E6A00(); virtual void s10_007E6A00(); virtual void s11_007E6A00(); virtual void s12_007E6A00();
    virtual void s13_007E6A00(); virtual void s14_007E6A00(); virtual void s15_007E6A00(); virtual void s16_007E6A00();
    virtual bool OnMouseDownR(int x, int z, unsigned flags);   // +0x44
};
void* __cdecl New5E55E0_007E6A00(unsigned);
struct cSC4ViewInputControlCityScroll_007E6A00 : IVIC_007E6A00_007E6A00 {
    char body[0x44];
    cSC4ViewInputControlCityScroll_007E6A00();
    void* operator new(unsigned n) { return New5E55E0_007E6A00(n); }
    void SetMouseScroll(int x, int z);
};
struct AR6A_007E6A00 { IVIC_007E6A00_007E6A00* p; AR6A_007E6A00(IVIC_007E6A00_007E6A00* q) : p(q) { if (p) p->AddRef(); } ~AR6A_007E6A00() { if (p) p->Release(); } IVIC_007E6A00_007E6A00* operator->() const { return p; } };
struct VIVec_007E6A00_007E6A00 {
    IVIC_007E6A00_007E6A00 **b, **e, **c;
    unsigned size() const { return e - b; } IVIC_007E6A00_007E6A00*& operator[](unsigned i) { return b[i]; }
};
struct Outer_007E6A00_007E6A00 {
    virtual void vfn_0x0(); virtual void v04_007E6A00(); virtual void v08_007E6A00(); virtual void v0c_007E6A00(); virtual void v10_007E6A00();
    virtual void v14_007E6A00(); virtual void v18_007E6A00(); virtual void v1c_007E6A00(); virtual void v20_007E6A00(); virtual void v24_007E6A00();
    virtual void v28_007E6A00(); virtual void v2c_007E6A00(); virtual void v30_007E6A00(); virtual void v34_007E6A00(); virtual void v38_007E6A00();
    virtual void v3c_007E6A00(); virtual void v40_007E6A00(); virtual void v44_007E6A00(); virtual void v48_007E6A00(); virtual void v4c_007E6A00();
    virtual void v50_007E6A00(); virtual void v54_007E6A00(); virtual void v58_007E6A00(); virtual void v5c_007E6A00(); virtual void v60_007E6A00();
    virtual bool SetCurrentViewInputControl(IVIC_007E6A00_007E6A00 *c, int mode);   // +0x64
};
struct cSC4View3DWin_007E6A00_007E6A00 {
    char pad_0xad0[0x110];
    unsigned flags110;           // +0x110
    char pad_0x114[0x128 - 0x114];
    VIVec_007E6A00_007E6A00 ctl128;       // +0x128
    VIVec_007E6A00_007E6A00 ctl134;       // +0x134
    char pad_0x140[0x34c - 0x140];
    int scrollX;                 // +0x34c
    int scrollZ;                 // +0x350
    bool scrolling;              // +0x354
    bool CaptureMouse();
    bool GZOnMouseDownR(int x, int z, unsigned flags);
};
#pragma code_seg(".text$007E6A00")
bool cSC4View3DWin_007E6A00_007E6A00::GZOnMouseDownR(int x, int z, unsigned flags)
{
    flags110 = flags;
    CaptureMouse();
    for (int i = ctl134.size() - 1; i >= 0 && (unsigned)i < ctl134.size(); --i)
    {
        AR6A_007E6A00 p(ctl134[i]);
        if (p->OnMouseDownR(x, z, flags))
            return true;
        p.p->Release(); p.p = 0;
    }
    for (int j = ctl128.size() - 1; j >= 0 && (unsigned)j < ctl128.size(); --j)
    {
        AR6A_007E6A00 p(ctl128[j]);
        if (p->OnMouseDownR(x, z, flags))
            return true;
        p.p->Release(); p.p = 0;
    }
    scrollX = x;
    scrollZ = z;
    scrolling = false;
    cSC4ViewInputControlCityScroll_007E6A00 *c = new cSC4ViewInputControlCityScroll_007E6A00;
    c->AddRef();
    ((Outer_007E6A00_007E6A00 *)((char *)this - 0xc))->SetCurrentViewInputControl(c, 0);
    c->SetMouseScroll(x, z);
    c->Release();
    return true;
}
#pragma code_seg()

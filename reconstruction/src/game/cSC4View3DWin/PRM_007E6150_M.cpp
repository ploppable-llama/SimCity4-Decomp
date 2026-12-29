struct G172P_007E6150 { char pad_u1[0xf10]; unsigned char flag; };
struct G172G_007E6150 { virtual void vfn_0x0(); virtual void vfn_0x4(); virtual void vfn_0x8(); virtual void vfn_0xc(); virtual void vfn_0x10(); virtual void vfn_0x14(); virtual void vfn_0x18(); virtual void vfn_0x1c(); virtual void vfn_0x20(); virtual void vfn_0x24(); virtual void vfn_0x28(); virtual void vfn_0x2c(); virtual void vfn_0x30(); virtual void vfn_0x34(); virtual void vfn_0x38(); virtual void vfn_0x3c(); virtual void vfn_0x40(); virtual void vfn_0x44(); virtual void vfn_0x48(); virtual void vfn_0x4c(); virtual void vfn_0x50(); virtual void vfn_0x54(); virtual void vfn_0x58(); virtual void vfn_0x5c(); virtual void vfn_0x60(); virtual void vfn_0x64(); virtual void vfn_0x68(); virtual void vfn_0x6c(); virtual void vfn_0x70(); virtual void vfn_0x74(); virtual void vfn_0x78(); virtual void vfn_0x7c(); virtual void vfn_0x80(); virtual void vfn_0x84(); virtual void vfn_0x88(); virtual void vfn_0x8c(); virtual void vfn_0x90(); virtual void vfn_0x94(); virtual G172P_007E6150* Get(); };
extern G172G_007E6150* DAT_00b43c94;
struct G172C_007E6150 { int GetZoom(); };
struct cSC4View3DWin_007E6150 {
    virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7();
    virtual void SetZoom(int z);
    char pad_0x4[0xf0 - 4]; G172C_007E6150* cam;
    char pad_0xf4[0x364 - 0xf4]; int zmin; int zmax;
    bool SetZoomLimits(int lo, int hi);
};
#pragma code_seg(".text$007E6150")
bool cSC4View3DWin_007E6150::SetZoomLimits(int lo, int hi)
{
    zmin = lo;
    zmax = hi;
    if (5 <= hi)
    {
        G172P_007E6150* g = DAT_00b43c94->Get();
        int v = 2;
        G172P_007E6150* c_5 = g;
        if (c_5)
        {
            v = c_5->flag;
        }
        zmax = (v > 0) + 4;
    }
    int z = cam->GetZoom();
    int t;
    if (z < lo)
    {
        t = lo;
    }
    else
    {
        if (z > hi)
        {
            t = hi;
        }
        else
        {
            return true;
        }
    }
    if (t != z)
    {
        SetZoom(t);
    }
    return true;
}
#pragma code_seg()

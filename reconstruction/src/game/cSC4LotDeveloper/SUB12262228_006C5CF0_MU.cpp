struct Rect_006C5CF0_006C5CF0 { int x0, z0, x1, z1; };
struct G153_006C5CF0_006C5CF0 {
    virtual void v0_006C5CF0();
    virtual void v4();
    virtual void v8_006C5CF0();
    virtual void vc_006C5CF0();
    virtual void v10_006C5CF0();
    virtual void v14_006C5CF0();
    virtual void v18_006C5CF0();
    virtual void v1c_006C5CF0();
    virtual void v20_006C5CF0();
    virtual void v24_006C5CF0();
    virtual void v28_006C5CF0();
    virtual void v2c_006C5CF0();
    virtual void v30_006C5CF0();
    virtual void v34_006C5CF0();
    virtual void v38_006C5CF0();
    virtual float Get(int x, int y, int z);
    float GetAltitudeRange(const Rect_006C5CF0_006C5CF0 &r, int flag);
};
struct SC4Rect_006C5CF0_006C5CF0 { int x0, z0, x1, z1; SC4Rect_006C5CF0_006C5CF0(int a, int b, int c, int d) : x0(a), z0(b), x1(c), z1(d) {} };
#pragma code_seg(".text$006C5CF0")
float G153_006C5CF0_006C5CF0::GetAltitudeRange(const Rect_006C5CF0_006C5CF0 &r, int flag)
{
    SC4Rect_006C5CF0_006C5CF0 c(r.x0, r.z0, r.x1 + 1, r.z1 + 1);
    float mn = 3.4028235e+38f;
    float mx = -3.4028235e+38f;
    for (int x = c.x0; x <= c.x1; x++)
        for (int z = c.z0; z <= c.z1; z++) {
            float h = Get(x, z, flag);
            if (mn > h) mn = h;
            if (mx < h) mx = h;
        }
    return mx - mn;
}
#pragma code_seg()
// submitted: alfrothull; model claude-opus-5-6

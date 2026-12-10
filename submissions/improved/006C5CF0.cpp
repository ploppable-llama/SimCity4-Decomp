struct Rect_006C5CF0 { int x0, z0, x1, z1; };
struct G153_006C5CF0 {
    virtual void v0();
    virtual void v4();
    virtual void v8();
    virtual void vc();
    virtual void v10();
    virtual void v14();
    virtual void v18();
    virtual void v1c();
    virtual void v20();
    virtual void v24();
    virtual void v28();
    virtual void v2c();
    virtual void v30();
    virtual void v34();
    virtual void v38();
    virtual float Get(int x, int y, int z);
    float GetAltitudeRange(const Rect_006C5CF0 &r, int flag);
};
struct P2_006C5CF0 { int x, z; };
#pragma code_seg(".text$006C5CF0")
float G153_006C5CF0::GetAltitudeRange(const Rect_006C5CF0 &r, int flag)
{
    P2_006C5CF0 lo = { r.x0, r.z0 }, hi = { r.x1 + 1, r.z1 + 1 };
    float mn = 3.4028235e+38f;
    float mx = -3.4028235e+38f;
    for (int x = lo.x; x <= hi.x; x++)
        for (int z = lo.z; z <= hi.z; z++) {
            float h = Get(x, z, flag);
            if (mn > h) mn = h;
            if (mx < h) mx = h;
        }
    return mx - mn;
}
#pragma code_seg()
// submitted: noratheexplora
// improves: 006C5CF0

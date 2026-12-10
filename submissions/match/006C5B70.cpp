struct Rect_006C5B70 { int x0, z0, x1, z1; };
struct G153_006C5B70 {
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
    float GetAverageAreaAltitude(const Rect_006C5B70 &r, int flag);
};
struct P2_006C5B70 { int x, z; };
#pragma code_seg(".text$006C5B70")
float G153_006C5B70::GetAverageAreaAltitude(const Rect_006C5B70 &r, int flag)
{
    P2_006C5B70 lo = { r.x0, r.z0 }, hi = { r.x1 + 1, r.z1 + 1 };
    float sum = 0.0f;
    int n = 0;
    for (int x = lo.x; x <= hi.x; x++)
        for (int z = lo.z; z <= hi.z; z++) {
            sum += Get(x, z, flag);
            n++;
        }
    return sum / n;
}
#pragma code_seg()
// submitted: noratheexplora

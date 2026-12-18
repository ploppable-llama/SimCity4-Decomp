struct FloatVec_82F810_0082F810 {
    float *s, *e, *c;
    void Resize(unsigned n, const float &v);
    unsigned size() const { return e - s; }
};
struct Drawer_82F810_0082F810 {
    virtual void vfn_0x00_0082F810(); virtual void vfn_0x04_0082F810(); virtual void vfn_0x08_0082F810(); virtual void vfn_0x0c_0082F810();
    virtual void vfn_0x10_0082F810(); virtual void vfn_0x14_0082F810(); virtual void vfn_0x18_0082F810(); virtual void vfn_0x1c_0082F810();
    virtual void vfn_0x20_0082F810(); virtual void vfn_0x24_0082F810(); virtual void vfn_0x28_0082F810(); virtual void vfn_0x2c_0082F810();
    virtual void vfn_0x30_0082F810(); virtual void vfn_0x34_0082F810(); virtual void vfn_0x38_0082F810(); virtual void vfn_0x3c_0082F810();
    virtual void vfn_0x40_0082F810(); virtual void vfn_0x44_0082F810(); virtual void vfn_0x48_0082F810(); virtual void vfn_0x4c_0082F810();
    virtual void vfn_0x50_0082F810();
    virtual void DrawPrims(char type, float *verts, unsigned count);
};
struct Pt_82F810_0082F810 { float x, y; };
struct Fan_82F810_0082F810 {
    char pad_0x0[0x28];
    Drawer_82F810_0082F810 *draw;
    char pad_0x2c[0xa0 - 0x2c];
    FloatVec_82F810_0082F810 verts;
    void DrawFan(const Pt_82F810_0082F810 *pts, int n);
};
#pragma code_seg(".text$0082F810")
void Fan_82F810_0082F810::DrawFan(const Pt_82F810_0082F810 *pts, int n)
{
    FloatVec_82F810_0082F810 &vv = verts;
    vv.Resize(3 * (n - 2) * 2, 0.0f);
    float *v = vv.s;
    const Pt_82F810_0082F810 *p = pts;
    for (int i = 2; i < n; i++) {
        v[0] = pts[0].x; v[1] = pts[0].y;
        v[2] = p[1].x; v[3] = p[1].y;
        v[4] = p[2].x; v[5] = p[2].y;
        p++;
        v += 6;
    }
    draw->DrawPrims(6, verts.s, verts.size() / 2);
}
#pragma code_seg()
// submitted: ploppable-llama; model claude-opus-5-5

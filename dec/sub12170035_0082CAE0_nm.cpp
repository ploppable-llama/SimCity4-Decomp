void __cdecl FreeMem_0082CAE0(void* p);
struct FloatVec_0082CAE0 {
    float* begin; float* end; float* cap;
    FloatVec_0082CAE0(int n);
};
struct Pt_0082CAE0 { float x, y; };
struct Drawer_0082CAE0 {
    virtual void vfn_0x00(); virtual void vfn_0x04(); virtual void vfn_0x08(); virtual void vfn_0x0c();
    virtual void vfn_0x10(); virtual void vfn_0x14(); virtual void vfn_0x18(); virtual void vfn_0x1c();
    virtual void vfn_0x20(); virtual void vfn_0x24(); virtual void vfn_0x28(); virtual void vfn_0x2c();
    virtual void vfn_0x30(); virtual void vfn_0x34(); virtual void vfn_0x38(); virtual void vfn_0x3c();
    virtual void vfn_0x40(); virtual void vfn_0x44(); virtual void vfn_0x48(); virtual void vfn_0x4c();
    virtual void vfn_0x50(); virtual void vfn_0x54(); virtual void vfn_0x58(); virtual void vfn_0x5c();
    virtual void vfn_0x60(); virtual void vfn_0x64(); virtual void vfn_0x68(); virtual void vfn_0x6c();
    virtual void vfn_0x70(); virtual void vfn_0x74(); virtual void vfn_0x78(); virtual void vfn_0x7c();
    virtual void vfn_0x80(); virtual void vfn_0x84(); virtual void vfn_0x88(); virtual void vfn_0x8c();
    virtual void vfn_0x90(); virtual void vfn_0x94(); virtual void vfn_0x98(); virtual void vfn_0x9c();
    virtual void vfn_0xa0(); virtual void vfn_0xa4(); virtual void vfn_0xa8(); virtual void vfn_0xac();
    virtual void vfn_0xb0(); virtual void DrawPrims(int type, const float* verts, int count);
    void DrawPointQuads(const Pt_0082CAE0* pts, int count);
};
#pragma code_seg(".text$0082CAE0")
void Drawer_0082CAE0::DrawPointQuads(const Pt_0082CAE0* pts, int count)
{
    FloatVec_0082CAE0 v(count * 4);
    float* buf = v.begin; float* out = buf;
    for (int i = 0; i < count; i++) {
        float x = pts->x, y = pts->y;
        out[0] = x - 0.5f; out[1] = y - 0.5f; out[2] = x + 0.5f; out[3] = y + 0.5f;
        out += 4; pts++;
    }
    DrawPrims(3, buf, count * 2);
    if (buf) FreeMem_0082CAE0(buf);
}
#pragma code_seg()
// submitted: ploppable-llama; model claude-opus-5-5
// improves: 0082CAE0

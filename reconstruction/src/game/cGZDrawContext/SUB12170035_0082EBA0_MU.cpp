#define VP_(a,b) a##b
#define VP(a,b) VP_(a,b)
#define V1 virtual void VP(vslot,__COUNTER__)();
#define V4 V1 V1 V1 V1
#define V16 V4 V4 V4 V4
struct Pt_0082EBA0_0082EBA0 { float x, y; };
struct FloatVec_0082EBA0_0082EBA0 {
    float* begin; float* end; float* cap;
    void Resize(unsigned int n, const float& fill);
    unsigned int size() const { return end - begin; }
};
struct Drawer_0082EBA0_0082EBA0 {
    V16 V16 V4 V4 V4 V1 virtual void DrawPrims_0082EBA0(char prim, float* verts, unsigned int count);
    char pad_0x04[0xa0 - 4];
    FloatVec_0082EBA0_0082EBA0 verts;
    void DrawPointQuads(const Pt_0082EBA0_0082EBA0* pts, int count);
};
#pragma code_seg(".text$0082EBA0")
void Drawer_0082EBA0_0082EBA0::DrawPointQuads(const Pt_0082EBA0_0082EBA0* pts, int count)
{
    verts.Resize(count * 8, 0.0f);
    float* out = verts.begin;
    for (int i = 0; i < count; i++) {
        float x = pts->x; float y = pts->y; pts++;
        float l = x - 0.5f, t = y - 0.5f, r = x + 0.5f, b = y + 0.5f;
        out[0] = l; out[1] = t; out[2] = r; out[3] = t;
        out[4] = r; out[5] = b; out[6] = l; out[7] = b;
        out += 12;
    }
    DrawPrims_0082EBA0(7, verts.begin, verts.size() / 2);
}
#pragma code_seg()
// submitted: ploppable-llama; model claude-opus-5-5

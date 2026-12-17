extern "C" double sqrt(double);
#pragma intrinsic(sqrt)
extern "C" double fabs(double);
#pragma intrinsic(fabs)
inline float Sqrtf_0082EE10(float x) { return (float)sqrt(x); }
inline float Absf_0082EE10(float x) { return (float)fabs(x); }
struct FloatVec_0082EE10
{
    float *s, *e, *c;
    unsigned size() const { return e - s; }
    float* end() { return e; }
    void Resize(unsigned n, const float& v); // 0x464130
};
struct DrawContext_0082EE10
{
    char pad0[0x44];
    bool smooth;
    char pad45[0x4c - 0x45];
    float lineWidth;
    int lineWidthInt;
    char pad54[0xa0 - 0x54];
    FloatVec_0082EE10 verts;
    void TesselateLineAdd(const float* p);
};
#pragma code_seg(".text$0082EE10")
void DrawContext_0082EE10::TesselateLineAdd(const float* p)
{
    verts.Resize(verts.size() + 8, 0.0f);
    float* out = verts.end() - 8;
    float dx = p[2] - p[0];
    float dy = p[3] - p[1];
    if (smooth)
    {
        float len2 = dx * dx + dy * dy;
        if (len2 > 1e-8f)
        {
            float s = (float)(lineWidth * 0.5f) / Sqrtf_0082EE10(len2);
            float a = dx * s;
            float b = dy * s;
            out[0] = p[0] + b;
            out[1] = p[1] - a;
            out[2] = p[0] - b;
            out[3] = p[1] + a;
            out[4] = p[2] - b;
            out[5] = p[3] + a;
            out[6] = p[2] + b;
            out[7] = p[3] - a;
        }
    }
    else
    {
        float w = lineWidthInt * 0.5f;
        if (Absf_0082EE10(dx) >= Absf_0082EE10(dy))
        {
            if (!(dx > 0.0f)) w = -w;
            float h = dx > 0.0f ? 0.5f : -0.5f;
            out[0] = p[0] - h;
            out[1] = p[1] - w;
            out[2] = p[0] - h;
            out[3] = p[1] + w;
            out[4] = p[2] + h;
            out[5] = p[3] + w;
            out[6] = p[2] + h;
            out[7] = p[3] - w;
        }
        else
        {
            float ww = dy > 0.0f ? w : -w;
            float h = dy > 0.0f ? 0.5f : -0.5f;
            out[0] = p[0] + ww;
            out[1] = p[1] - h;
            out[2] = p[0] - ww;
            out[3] = p[1] - h;
            out[4] = p[2] - ww;
            out[5] = p[3] + h;
            out[6] = p[2] + ww;
            out[7] = p[3] + h;
        }
    }
}
#pragma code_seg()
#pragma code_seg()
// submitted: ploppable-llama; model claude-opus-5-5

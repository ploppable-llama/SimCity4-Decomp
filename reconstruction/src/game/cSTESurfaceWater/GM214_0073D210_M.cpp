struct G214_G_0073D210 {
    virtual void a0(); virtual void a1(); virtual void a2(); virtual void a3(); virtual void a4(); virtual void a5(); virtual void a6(); virtual void a7(); virtual void a8();
    virtual int Idx(int x, int y);
    char pad_0x4[0x38 - 4]; int w;
};
struct G214_W_0073D210 {
    static const float &Max(const float &a, const float &b) { return a < b ? b : a; }
    char pad_0xad[0x14]; G214_G_0073D210 *g; float (*t)[9];
    float GetWaterDepthForCell(int x, int y);
};
#pragma code_seg(".text$0073D210")
float G214_W_0073D210::GetWaterDepthForCell(int x, int y)
{
    int i = g->Idx(x, y);
    float m = t[i][0];
    i++;
    float v = t[i][0]; if (v < m) m = v;
    i += g->w;
    v = t[i][0]; if (v < m) m = v;
    v = t[i - 1][0]; if (v < m) m = v;
    return Max(0.0f, m);
}
#pragma code_seg()

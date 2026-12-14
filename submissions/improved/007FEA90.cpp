//@@block 007FEA90
extern "C" double __cdecl asin(double);
extern "C" double __cdecl atan2(double, double);
#pragma intrinsic(asin, atan2)
struct DC_FEA {
    char p0[0x14]; int f14; int f18;
    void ResetModelViewTransform(); void SetModelShade(void* a, void* b); void SetSelfLitShade(void* a);
    void SetRenderState(void* a); void SetTransparency(float a); void SetAlphaFunc(int a, float b);
    void SetTexture(int t, int b); void DrawPrims(int a, int b, int c, void* d); void ResetShade(); void ResetTransparency();
};
struct Full_FEA { char GetTextureData(float a, float b, int c, int d, int e, int f, int g, int h); void UpdateView(DC_FEA* dc); };
struct V3_FEA {
    float x, y, z;
    __forceinline V3_FEA() {}
    __forceinline V3_FEA(float a, float b, float c) : x(a), y(b), z(c) {}
    __forceinline V3_FEA(const V3_FEA& o) : x(o.x), y(o.y), z(o.z) {}
    __forceinline V3_FEA& operator=(const V3_FEA& o) { x = o.x; y = o.y; z = o.z; return *this; }
};
__forceinline V3_FEA operator+(const V3_FEA& a, const V3_FEA& b) { return V3_FEA(a.x + b.x, a.y + b.y, a.z + b.z); }
struct Vtx_FEA { V3_FEA p; char rest[0xc]; };
struct Sub_FEA { int Draw(DC_FEA* dc, bool skip); };
#define SB_(o) (*(unsigned char*)((char*)this - (o)))
#define SF_(o) (*(float*)((char*)this - (o)))
#pragma code_seg(".text$007FEA90")
int Sub_FEA::Draw(DC_FEA* dc, bool skip)
{
    if (!skip && dc->f14 >= 2)
    {
        if (!SB_(0xd3))
        {
            SB_(0xd3) = (dc->f14 == SB_(0xe8) && dc->f18 == SB_(0xe7)) ? 0 : 1;
        }
        if (SB_(0xd3) || SB_(0xd4))
        {
            SB_(0xe8) = (unsigned char)dc->f14;
            unsigned char b = (unsigned char)dc->f18;
            SB_(0xe7) = b;
            Full_FEA* f = (Full_FEA*)((char*)this - 0x170);
            V3_FEA d(SF_(0x12c), SF_(0x120), SF_(0x114));
            f->GetTextureData((float)asin(d.y), (float)atan2(d.z, d.x),
                0, SB_(0xe8), b, SB_(0xd1), 0, *(int*)((char*)this - 0xdc));
            if (SB_(0xd3))
            {
                f->UpdateView(dc);
            }
            SB_(0xd4) = 0;
        }
        if (SB_(0xd3) || SB_(0xd2) != SB_(0x138))
        {
            float bx = SF_(0x110);
            V3_FEA base(bx, SF_(0x10c), SF_(0x108));
            V3_FEA* off = (V3_FEA*)((char*)this - 0x34);
            Vtx_FEA* v = (Vtx_FEA*)((char*)this - 0x94);
            v[0].p = base + off[0];
            v[1].p = base + off[1];
            v[2].p = base + off[2];
            v[3].p = base + off[3];
            SB_(0xd2) = SB_(0x138);
            SB_(0xd3) = 0;
        }
        dc->ResetModelViewTransform();
        if (!(SB_(0x150) & 4))
        {
            char* f = (char*)this - 0x170;
            char* vb = !f ? 0 : (char*)this - 0x16c + (*(int**)((char*)this - 0x16c))[1];
            dc->SetModelShade(vb, (char*)this - 0x14c);
        }
        else
        {
            dc->SetSelfLitShade((char*)this - 0x14c);
        }
        dc->SetRenderState((char*)this - 0xe4);
        if (SB_(0x150) & 2)
        {
            dc->SetTransparency(SF_(0x140));
            dc->SetAlphaFunc(4, (float)(SF_(0x140) * 0.5));
        }
        int* ip = *(int**)((char*)this - 0xdc);
        int** tp = *(int***)((char*)this - 0xac);
        dc->SetTexture((*tp)[*ip], 0);
        dc->DrawPrims(2, 10, 4, (char*)this - 0x94);
        dc->ResetShade();
        dc->ResetTransparency();
    }
    return 1;
}
#pragma code_seg()


// submitted: noratheexplora; model claude-opus-5-5
// improves: 007FEA90
// submitted: noratheexplora
// improves: 007FEA90

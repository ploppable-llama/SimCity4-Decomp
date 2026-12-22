//@@block 00736790
#define VP_(a,b) a##b
#define VP(a,b) VP_(a,b)
#define V1 virtual void VP(vslot,__COUNTER__)();
#define V4 V1 V1 V1 V1
#define V16 V4 V4 V4 V4
struct Q4 { float x, y, z, w; };
struct M4 { Q4 r[4]; __forceinline M4() {} __forceinline M4(const Q4& a, const Q4& b, const Q4& c, const Q4& d) { r[0] = a; r[1] = b; r[2] = c; r[3] = d; } };
__forceinline Q4 Row(const Q4& v, const M4& a) {
    Q4 o;
    o.x = v.x * a.r[0].x + v.y * a.r[1].x + v.z * a.r[2].x + v.w * a.r[3].x;
    o.y = v.x * a.r[0].y + v.y * a.r[1].y + v.z * a.r[2].y + v.w * a.r[3].y;
    o.z = v.x * a.r[0].z + v.y * a.r[1].z + v.z * a.r[2].z + v.w * a.r[3].z;
    o.w = v.x * a.r[0].w + v.y * a.r[1].w + v.z * a.r[2].w + v.w * a.r[3].w;
    return o;
}
__forceinline M4 Mul(const M4& m, const M4& a) { return M4(Row(m.r[0], a), Row(m.r[1], a), Row(m.r[2], a), Row(m.r[3], a)); }
struct RS { V16 V16 V1 V1 virtual void SetLit(int a, int b); };
struct ITex { V4 virtual int Get(); };
struct Opt { char pad[0x39c]; char b39c; };
struct OptH { char pad[0xc]; Opt* o; };
struct RSt { int a, b; };
struct DC {
    char pad[0x30]; RS* rs; char p1[4]; OptH* f38;
    void SetDepthOffset(int d); void SetTransparency(float t); void SetSelfLitShade(void* s); void SetShade(void* s);
    void SetRenderState(RSt* r); void SetTexture(int t, int s); void SetTexFiltering(int a, int b, int c);
    void SetTexWrapModes(int a, int b, int c); void SetTexTransform4(M4* m, int s);
    void ResetTransparency(); void ResetShade();
};
struct UVec { unsigned* b; unsigned* e; unsigned* c; };
struct Item {
    int id; unsigned flags; unsigned char b8; char p0[3]; char f0c[0x10]; M4 m1c; M4 m5c;
    float f9c; char fa0[0xc]; int** fac; ITex* fb0;
    __forceinline bool IsSelfLit() const { return (flags >> 6) & 1; }
    __forceinline bool IsClampU() const { return (flags >> 5) & 1; }
    __forceinline bool IsRepeat() const { return (flags >> 1) & 1; }
};
struct OM {
    char pad[0x24]; RSt* f24; char p1[0x98 - 0x28]; Item* items; char p2[0xd8 - 0x9c]; int fd8;
    void DrawRect(DC* dc, void* r);
    void DrawDecals(M4* m, DC* dc, UVec* v);
};
#pragma code_seg(".text$00736790")
void OM::DrawDecals(M4* m, DC* dc, UVec* v)
{
    if (v->b == v->e)
    {
        return;
    }
    dc->SetDepthOffset(2);
    unsigned mask = 0x11;
    if (dc->f38->o->b39c)
    {
        mask = 0x91;
    }
    fd8 = 0;
    for (unsigned i = 0; i < (unsigned)(v->e - v->b); i++)
    {
        Item* it = &items[v->b[i]];
        if (it->id == -1 && (it->flags & mask) == mask)
        {
            dc->SetTransparency(it->f9c);
            if (it->IsSelfLit())
            {
                dc->SetSelfLitShade(it->fa0);
                dc->rs->SetLit(0, 0);
            }
            else
            {
                dc->SetShade(it->fa0);
                dc->rs->SetLit(1, 0);
            }
            dc->SetRenderState(&f24[it->b8]);
            dc->SetTexture(it->fac ? **it->fac : it->fb0->Get(), 0);
            dc->SetTexFiltering(1, 7, 0);
            if (it->IsClampU())
            {
                dc->SetTexWrapModes(3, 2, 0);
            }
            else
            {
                if (it->IsRepeat())
                {
                    dc->SetTexWrapModes(3, 3, 0);
                }
                else
                {
                    dc->SetTexWrapModes(2, 2, 0);
                }
            }
            M4 t = Mul(*m, it->m1c);
            dc->SetTexTransform4(&t, 0);
            DrawRect(dc, it->f0c);
            fd8++;
        }
    }
    dc->ResetTransparency();
    dc->ResetShade();
    dc->rs->SetLit(1, 1);
}
#pragma code_seg()








// submitted: noratheexplora; model Claude Opus 5.5
// improves: 00736790

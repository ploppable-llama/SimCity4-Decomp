template<int N> struct Idx_00797CC0 {};
template<int N> struct Slots_00797CC0 : Slots_00797CC0<N-1> { virtual void f(Idx_00797CC0<N>); };
template<> struct Slots_00797CC0<0> { virtual void f(Idx_00797CC0<0>); };
struct Rect881 { int l, t, r, b; };
struct Img881 : Slots_00797CC0<11> {
    virtual Rect881* GetRect();   // +0x30
};
struct Drw881 : Slots_00797CC0<5> {
    virtual bool Begin(int);      // +0x18
    virtual void End(int);        // +0x1c
    virtual void vfn_0x20(); virtual void vfn_0x24(); virtual void vfn_0x28(); virtual void vfn_0x2c();
    virtual void vfn_0x30(); virtual void vfn_0x34(); virtual void vfn_0x38(); virtual void vfn_0x3c();
    virtual void vfn_0x40(); virtual void vfn_0x44();
    virtual void Fill(int color); // +0x48
};
void RZDrawBltTiled881(Drw881* d, Img881* img, Rect881* dst, Rect881* src, int, int, int);
struct Aura881 : Slots_00797CC0<102> {
    virtual int Color(Rect881* r);   // +0x19c
    char pad_0x4[0x24 - 4];
    Rect881 rc;                      // +0x24
    char pad_0x34[0x68 - 0x34];
    Drw881* drw;                     // +0x68
    char pad_0x6c[0xe8 - 0x6c];
    double frac;                     // +0xe8
    Img881* img;                     // +0xf0
    bool GZPaint();
};
#pragma code_seg(".text$00797CC0")
bool Aura881::GZPaint()
{
    if (img)
    {
        if (drw->Begin(0x8010))
        {
            Rect881* ir = img->GetRect();
            Rect881* r = &rc;
            Rect881 d = *r;
            d.l = (ir->r - r->r - ir->l + r->l) >> 1;
            d.t = (int)((double)(ir->b - ir->t - 1) * frac + 0.5);
            d.b = d.t + 1;
            d.r = r->r - r->l + d.l;
            RZDrawBltTiled881(drw, img, &d, r, 0, 0, 0);
            drw->End(0x8010);
            return true;
        }
    }
    else if (drw->Begin(0x8001))
    {
        Rect881 d = rc;
        d.r = (int)((double)(d.r - d.l) * frac + 0.5) + d.l;
        drw->Fill(Color(&d));
        drw->End(0x8001);
    }
    return true;
}
#pragma code_seg()
// submitted: noratheexplora; model Claude Opus 5.5
// fixes-bug: best draft stores d.r and d.b after the RZDrawBltTiled call that reads d, and declares the blitter __fastcall (it is __cdecl)
// improves: 00797CC0

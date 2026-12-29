struct G169R_0079DD60 {
    int l, t, r, b;
    bool F(const G169R_0079DD60 *a, const G169R_0079DD60 *c);
};
#pragma code_seg(".text$0079DD60")
bool G169R_0079DD60::F(const G169R_0079DD60 *a, const G169R_0079DD60 *c)
{
    if (a->r > c->l && a->l < c->r && a->b > c->t && a->t < c->b) {
        l = a->l > c->l ? a->l : c->l;
        t = a->t > c->t ? a->t : c->t;
        r = a->r < c->r ? a->r : c->r;
        b = a->b < c->b ? a->b : c->b;
        return true;
    }
    l = r = t = b = 0;
    return false;
}
struct cIGZBuffer_0079E0C0 {
    virtual void vfn_0x00();
    virtual void vfn_0x04();
    virtual void vfn_0x08();
    virtual void vfn_0x0c();
    virtual void vfn_0x10();
    virtual void vfn_0x14();
    virtual void vfn_0x18();
    virtual void vfn_0x1c();
    virtual void vfn_0x20();
    virtual void vfn_0x24();
    virtual void vfn_0x28();
    virtual void vfn_0x2c();
    virtual const G169R_0079DD60 *GetBufferArea();   // 0x30
};
void BlendPixel_0079DC00(cIGZBuffer_0079E0C0 *buffer, int x, int y, unsigned color, int alpha);
void BlendRect(cIGZBuffer_0079E0C0 *buffer, const G169R_0079DD60 *rect, unsigned color);
#pragma code_seg(".text$0079E0C0")
void BlendRect(cIGZBuffer_0079E0C0 *buffer, const G169R_0079DD60 *rect, unsigned color)
{
    G169R_0079DD60 area;
    area.F(rect, buffer->GetBufferArea());
    for (int y = area.t; y < area.b; y++)
        for (int x = area.l; x < area.r; x++)
            BlendPixel_0079DC00(buffer, x, y, color, color >> 24);
}
#pragma code_seg()
// submitted: noratheexplora; model Claude Opus 5.6
// merge-into: src/game/cSC4WinMapView/GM169_0079DD60_M.cpp
// merge-vas: 0079E0C0

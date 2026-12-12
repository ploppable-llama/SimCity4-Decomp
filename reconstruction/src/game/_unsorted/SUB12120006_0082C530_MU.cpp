#define VP_(a,b) a##b
#define VP(a,b) VP_(a,b)
#define V1 virtual void VP(vslot,__COUNTER__)();
#define V4 V1 V1 V1 V1
#define V16 V4 V4 V4 V4
struct Rc_82C_0082C530 { int l, t, r, b; };
struct Vw_82C_0082C530 {
    V16 V4 V4 V4
    virtual void Apply();
    virtual void SetXform_0082C530(int a, float x, float y, float sx, float sy);
    virtual void Begin_0082C530();
    V4
    virtual void SetClip_0082C530(Rc_82C_0082C530* r);
    void Map(int a, Rc_82C_0082C530* s, Rc_82C_0082C530* d);
};
#pragma code_seg(".text$0082C530")
void Vw_82C_0082C530::Map(int a, Rc_82C_0082C530* s, Rc_82C_0082C530* d)
{
    if (s->r > s->l && s->b > s->t && d->r > d->l && d->b > d->t) {
        SetXform_0082C530(a, (float)(d->l - s->l), (float)(d->t - s->t),
                 (float)(d->r - d->l) / (s->r - s->l), (float)(d->b - d->t) / (s->b - s->t));
        Begin_0082C530();
        SetClip_0082C530(d);
        Apply();
    }
}
#pragma code_seg()
// submitted: noratheexplora

#define VP_(a,b) a##b
#define VP(a,b) VP_(a,b)
#define V1 virtual void VP(vslot,__COUNTER__)();
#define V4 V1 V1 V1 V1
#define V16 V4 V4 V4 V4
struct Rc_82C { int l, t, r, b; };
struct Vw_82C {
    V16 V4 V4 V4
    virtual void Apply();
    virtual void SetXform(int a, float x, float y, float sx, float sy);
    virtual void Begin();
    V4
    virtual void SetClip(Rc_82C* r);
    void Map(int a, Rc_82C* s, Rc_82C* d);
};
#pragma code_seg(".text$0082C530")
void Vw_82C::Map(int a, Rc_82C* s, Rc_82C* d)
{
    if (s->r > s->l && s->b > s->t && d->r > d->l && d->b > d->t) {
        SetXform(a, (float)(d->l - s->l), (float)(d->t - s->t),
                 (float)(d->r - d->l) / (s->r - s->l), (float)(d->b - d->t) / (s->b - s->t));
        Begin();
        SetClip(d);
        Apply();
    }
}
#pragma code_seg()
// submitted: noratheexplora

struct G220_O_005D21C0 { virtual void a0(); virtual void AddRef(); virtual void Release(); virtual void a3(); virtual void a4();
    virtual void M14(unsigned v); virtual void b6(); virtual void b7(); virtual void b8(); virtual void b9(); virtual void b10();  virtual void M2C(int v); };
struct G220_L_005D21C0 { virtual void a0(); virtual void a1(); virtual void a2(); virtual void M0C(G220_O_005D21C0 *o); };
struct G220_M_005D21C0 { G220_O_005D21C0 *Ctor_009134D6(); };
void *__cdecl G220_New_009133DA(unsigned n);
struct cSC4DBSegment_005D21C0 {
    char pad_0xad[0x1d0]; G220_L_005D21C0 *l; int pad2; float pct;
    void SetPercentageCompletion(float v);
};
#pragma code_seg(".text$005D21C0")
void cSC4DBSegment_005D21C0::SetPercentageCompletion(float v)
{
    if (v < 0.0f) v = 0.0f;
    else if (v > 100.0f) v = 100.0f;
    int a = (int)pct / 2 * 2;
    int b = (int)v / 2 * 2;
    if (v > pct) pct = v;
    if (b > a) {
        void *m = G220_New_009133DA(0x2c);
        G220_O_005D21C0 *o = m ? ((G220_M_005D21C0 *)m)->Ctor_009134D6() : 0;
        o->AddRef();
        o->M14(0xc9e30725);
        o->M2C((int)pct);
        l->M0C(o);
        o->Release();
    }
}
#pragma code_seg()

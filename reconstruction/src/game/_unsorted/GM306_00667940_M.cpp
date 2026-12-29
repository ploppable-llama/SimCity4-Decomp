struct G306M_00667940 { virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4();
  virtual int s5(unsigned a, unsigned b, void *c); };
struct G306X_00667940 { virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4();
  virtual int s5(void *a, unsigned b); };
struct G306R_00667940 { G306X_00667940 *p; ~G306R_00667940(); };
G306M_00667940 *__cdecl F8793EC();
struct G306P_00667940 { char pad_0xad[0x28]; };
struct G306S_00667940 { int x; };
struct G306T_00667940 : G306P_00667940, G306S_00667940 {
  bool Init(); };
#pragma code_seg(".text$00667940")
bool G306T_00667940::Init()
{
    G306R_00667940 r;
    r.p = 0;
    G306M_00667940 *m = F8793EC();
    if (m)
        m->s5(0x4fa845b, 0x652294c7, &r);
    r.p->s5((G306S_00667940 *)this, 0x2537d4ed);
    r.p->s5((G306S_00667940 *)this, 0x853d11f1);
    return 1;
}
#pragma code_seg()

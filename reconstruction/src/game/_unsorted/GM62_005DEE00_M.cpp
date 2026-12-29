struct G62L_005DEE00 {
  virtual void vfn_0x0();virtual void vfn_0x4();virtual void vfn_0x8();virtual void v3();virtual void v4();virtual void v5();virtual void v6();virtual void v7();
  virtual void v8();virtual void v9();virtual void va();virtual void vb();virtual void vc();virtual void vd();virtual void ve();virtual void vf();
  virtual void v10();virtual void v11();virtual void v12();virtual void v13();
  virtual void AddRef(); 
};
struct G62M_005DEE00 {
  virtual void v00();virtual void Ref(); virtual void Rel(); virtual void v3();virtual void v4();virtual void v5();virtual void v6();virtual void v7();virtual void v8();virtual void v9();virtual void va();
  virtual void M2c();
};
struct G62N_005DEE00 {
  virtual void v00();virtual void v01();virtual void v02();virtual void v03();virtual void v04();virtual void v05();virtual void v06();virtual void v07();
  virtual void v08();virtual void v09();virtual void v0a();virtual void v0b();virtual void v0c();virtual void v0d();virtual void v0e();virtual void v0f();
  virtual void v10();virtual void v11();virtual void v12();
  virtual G62M_005DEE00 *Get();
};
struct G62P_005DEE00 { int a; G62N_005DEE00 *s; void UnloadModels(); };
#pragma code_seg(".text$005DEE00")
void G62P_005DEE00::UnloadModels()
{
    G62N_005DEE00 *q = (G62N_005DEE00*)((char*)this + 4);
    G62M_005DEE00 *o = q->Get();
    if (o) { o->Ref(); o->M2c(); o->Rel(); }
}
#pragma code_seg()

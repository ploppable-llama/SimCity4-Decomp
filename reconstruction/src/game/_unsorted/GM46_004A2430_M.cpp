struct G46R_004A2430_Obj {
  virtual void v0();
  virtual void v1();
  virtual void v2();
  virtual void v3();
  virtual void v4();
  virtual void v5();
  virtual void v6();
  virtual void V7(int a);
  virtual void v8();
  virtual void v9();
  virtual void v10();
  virtual void v11();
  virtual void v12();
  virtual void v13();
  virtual void v14();
  virtual void v15();
  virtual void v16();
  virtual void v17();
  virtual bool V18();
};
void __cdecl G46R_005D99A0(G46R_004A2430_Obj *o, int x);
struct G46R_004A2430 {
  char pad_0xad[0xc];
  int f0c;
  char pad_0x10[0x18 - 0x10];
  int f18;
  bool Write(G46R_004A2430_Obj *o);
};
#pragma code_seg(".text$004A2430")
bool G46R_004A2430::Write(G46R_004A2430_Obj *o) {
  o->V7(1);
  G46R_005D99A0(o, f0c);
  G46R_005D99A0(o, f18);
  return !o->V18();
}
#pragma code_seg()

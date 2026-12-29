struct G46Y_006D5170_Obj {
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
void __cdecl G46Y_005DAFF0(G46Y_006D5170_Obj *o, int *x);
struct G46Y_006D5170 {
  char pad_0xad[0x10];
  int f10;
  int f14;
  bool Write(G46Y_006D5170_Obj *o);
};
#pragma code_seg(".text$006D5170")
bool G46Y_006D5170::Write(G46Y_006D5170_Obj *o) {
  o->V7(2);
  G46Y_005DAFF0(o, &f10);
  G46Y_005DAFF0(o, &f14);
  return !o->V18();
}
#pragma code_seg()

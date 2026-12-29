struct G46O_0080D3E0_Obj {
  virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7();
  virtual void v8(); virtual void v9(); virtual void v10(); virtual void v11(); virtual void v12(); virtual void v13(); virtual void v14(); virtual void v15();
  virtual void v16(); virtual void v17(); virtual void v18();
  virtual bool V19();
};
struct G46O_0080D3E0 {
  virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7();
  virtual void v8(); virtual void v9(); virtual void v10(); virtual void v11(); virtual void v12(); virtual void v13(); virtual void v14(); virtual void v15();
  virtual void v16(); virtual void v17(); virtual void v18(); virtual void v19();
  virtual G46O_0080D3E0_Obj *V20(int a);
  int IsOrdinanceEnabled(int a);
};
#pragma code_seg(".text$0080D3E0")
int G46O_0080D3E0::IsOrdinanceEnabled(int a) {
  G46O_0080D3E0_Obj *o = V20(a);
  if (o && o->V19()) return 1;
  return 0;
}
#pragma code_seg()

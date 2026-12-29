struct G47Q_0080D440 { virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7();
  virtual void v8(); virtual void v9(); virtual void v10(); virtual void v11(); virtual void v12(); virtual void v13(); virtual void v14(); virtual void v15(); virtual void v16();
  virtual bool Q(); };
struct G47P_0080D440 { virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7();
  virtual void v8(); virtual void v9(); virtual void v10(); virtual void v11(); virtual void v12(); virtual void v13(); virtual void v14(); virtual void v15(); virtual void v16(); virtual void v17(); virtual void v18(); virtual void v19();
  virtual G47Q_0080D440 *Get(int); 
  bool IsOrdinanceAvailable(int a); };
#pragma code_seg(".text$0080D440")
bool G47P_0080D440::IsOrdinanceAvailable(int a) { G47Q_0080D440 *q = Get(a); return q && q->Q(); }
#pragma code_seg()

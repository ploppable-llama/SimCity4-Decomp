extern int DAT_00b21bc8; extern char DAT_00b21ca4;
struct G15Q {  virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7(); virtual void v8(); virtual void v9(); virtual void v10(); virtual void v11(); virtual void v12(); virtual void v13(); virtual void v14(); virtual void v15(); virtual void v16(); virtual void v17(); virtual void v18(); virtual void v19(); virtual void v20(); virtual void v21(); virtual void v22(); virtual void Tune(int a); char pad_0x4[0xa3c-4]; char f; bool HandleTuningParametersChanged(); };
#pragma code_seg(".text$0055B410")
bool G15Q::HandleTuningParametersChanged() { Tune(DAT_00b21bc8); f = DAT_00b21ca4; return true; }
#pragma code_seg()

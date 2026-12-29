extern int DAT_00b21bdc; extern char DAT_00b21ca5;
struct G47E_00544410 {
  virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7();
  virtual void v8(); virtual void v9(); virtual void v10(); virtual void v11(); virtual void v12(); virtual void v13(); virtual void v14(); virtual void v15();
  virtual void v16(); virtual void v17(); virtual void v18(); virtual void v19(); virtual void v20(); virtual void v21(); virtual void v22();
  virtual void Slot23(int);
  char pad_0x4[0xa3c-4]; char flag;
  bool HandleTuningParametersChanged();
};
#pragma code_seg(".text$00544410")
bool G47E_00544410::HandleTuningParametersChanged() { Slot23(DAT_00b21bdc); flag = DAT_00b21ca5; return true; }
#pragma code_seg()

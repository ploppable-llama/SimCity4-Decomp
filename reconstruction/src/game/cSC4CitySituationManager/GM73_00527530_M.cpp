struct cSC4CitySituationManager_00527530 { virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7(); virtual void v8(); virtual void v9(); 
 virtual int A(); virtual int B(); int GetNumTargetsRemaining(); };
#pragma code_seg(".text$00527530")
int cSC4CitySituationManager_00527530::GetNumTargetsRemaining() { int b = B(); return b - A(); }
#pragma code_seg()

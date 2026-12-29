struct cSC4ParticlesEffect_005B2200 { virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7(); virtual void v8(); virtual void v9(); virtual void v10(); virtual void S(int x); bool SetVoidParams(int id, int *p, int z); };
#pragma code_seg(".text$005B2200")
bool cSC4ParticlesEffect_005B2200::SetVoidParams(int id, int *p, int z) { if (id != 7) return false; S(*p); return true; }
#pragma code_seg()

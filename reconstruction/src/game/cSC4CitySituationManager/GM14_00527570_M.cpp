struct cSC4CitySituationManager_00527570 { virtual void v0(); virtual void a(); virtual void b(); virtual void c(); virtual void d(); virtual void e(); virtual void f(); virtual void g(); virtual void h(); virtual void i(); virtual void j(); virtual void k(); virtual void l();
 virtual float Now();
 char pad_0x4[0xa8c-4]; float start; float GetCurrentTimeRemainingSeconds(); };
#pragma code_seg(".text$00527570")
float cSC4CitySituationManager_00527570::GetCurrentTimeRemainingSeconds() { return Now() - start; }
#pragma code_seg()

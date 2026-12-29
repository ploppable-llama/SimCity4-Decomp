struct G44Y {
    virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7(); virtual void v8(); virtual void v9(); virtual void v10(); virtual void v11(); virtual void v12();
    char pad_0xad[0x34]; int cnt; char pad_0xad2[8]; bool fl; void Post(unsigned id, int a, int b, int c); void EmergencyResume(); };
#pragma code_seg(".text$00702580")
void G44Y::EmergencyResume() { if (fl != true) fl = true; v12(); if (--cnt == 0) Post(0x4a7fb807, 0, 0, 0); }
#pragma code_seg()

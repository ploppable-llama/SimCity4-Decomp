struct G247_005D1AE0_T_005D1AE0 { virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4(); virtual void s5(); virtual void s6(); virtual void s7(); virtual void s8(); virtual void s9(); virtual void s10(); virtual void s11(); virtual void s12(); virtual void s13(); virtual void s14(); virtual void s15(); virtual void s16(); virtual void s17(); virtual void s18(); virtual void s19(); virtual void s20(); virtual void s21(); virtual void s22(); virtual bool F(int); };
struct G247_005D1AE0 {
	char pad_0xad[4]; char f; char pad_u1[3]; G247_005D1AE0_T_005D1AE0 *t;
	int GetFloat64(int a0);
};
#pragma code_seg(".text$005D1AE0")
int G247_005D1AE0::GetFloat64(int a0){ int r; if (f && t->F(a0)) r = 1; else r = 0; f = (char)r; return r; }
#pragma code_seg()

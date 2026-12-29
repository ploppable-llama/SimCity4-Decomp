struct G71_I_007E6270 { virtual void d0(); virtual void d1(); virtual void d2(); virtual void d3(); virtual void d4(); virtual void d5(); virtual void d6(); virtual void d7(); virtual void d8(); virtual void d9(); virtual void d10(); virtual void d11(); virtual void d12(); virtual void d13(); virtual void d14(); virtual void d15(); virtual void d16(); virtual void d17(); virtual void d18(); virtual void d19(); virtual void d20(); virtual void d21(); virtual void d22(); virtual void d23(); virtual void d24(); virtual void d25(); virtual void d26(); virtual void d27(); virtual void d28(); virtual void d29(); virtual void d30(); virtual void d31(); virtual void d32(); virtual void d33(); virtual void d34(); virtual void d35(); virtual void d36(); virtual void d37(); virtual void d38(); virtual void d39(); virtual bool V(); };
struct G71_P_007E6270 { virtual void d0(); virtual void d1(); virtual void d2(); virtual void d3(); virtual void d4(); virtual void d5(); virtual void d6(); virtual void d7(); virtual void d8(); virtual void d9(); virtual void V(); };
struct G71_S_007E6270 { void M_89058F(); };
struct G71_007E6270 {
	char pad_0xad[0xf4]; G71_I_007E6270 *a; char pad_0xf8[0x154-0xf8]; G71_P_007E6270 *p; char pad_0x158[0x160-0x158]; G71_S_007E6270 s; char pad_0xad4[0x178-0x160-1]; bool f;
	bool RotateRight();
};
#pragma code_seg(".text$007E6270")
bool G71_007E6270::RotateRight()
{
	bool r = a->V();
	if (r) {
		if (!f && p) {
			f = true;
			p->V();
		}
		s.M_89058F();
	}
	return r;
}
#pragma code_seg()

struct G71_I_00418780 { virtual void d0(); virtual void d1(); virtual void d2(); virtual void d3(); virtual void d4(); virtual void d5(); virtual void d6(); virtual void d7(); virtual void d8(); virtual void d9(); virtual void d10(); virtual void d11(); virtual void d12(); virtual void d13(); virtual void d14(); virtual void d15(); virtual void d16(); virtual void d17(); virtual void d18(); virtual void d19(); virtual void d20(); virtual void d21(); virtual void d22(); virtual void d23(); virtual int Mode(); };
extern G71_I_00418780 *DAT_00b43cec;
struct G71_00418780 {
	char pad_0xad[0x1c]; int a, b, c;
	int GetAdvicePopupPriorityThreshold();
};
#pragma code_seg(".text$00418780")
int G71_00418780::GetAdvicePopupPriorityThreshold()
{
	switch (DAT_00b43cec->Mode()) {
	case 0: return a;
	case 1: return b;
	case 2: return c;
	default: return a;
	}
}
#pragma code_seg()

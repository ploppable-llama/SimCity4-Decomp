struct G84U_P_005F7C00 { virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4(); virtual void s5(); virtual void s6(); virtual void s7(); virtual void s8(); virtual void s9(); virtual void s10(); virtual void s11(); virtual void s12(); virtual void s13(); virtual void s14(); virtual void s15(); virtual void s16(); virtual void Set(int id, float v); };
struct cSC4TextDecalOccupant_005F7C00 { char pad_0xad[0x84]; int i84; int i88; char f8c; char pad_0x8d[0xa8-0x8d]; float fa8; char pad_0xad3[4]; G84U_P_005F7C00 *pb0; G84U_P_005F7C00 *pb4; G84U_P_005F7C00 *pb8;
	void Sub_005F7810(); void SetAlpha(float a); };
#pragma code_seg(".text$005F7C00")
void cSC4TextDecalOccupant_005F7C00::SetAlpha(float a)
{
	if (fa8 != a) {
		fa8 = a;
		if (f8c) {
			if (i84 != -1) pb4->Set(i84, a);
			if (i88 != -1) pb8->Set(i88, fa8);
		} else
			Sub_005F7810();
	}
}
#pragma code_seg()

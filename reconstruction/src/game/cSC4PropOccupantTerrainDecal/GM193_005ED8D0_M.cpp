
#include <math.h>
#pragma intrinsic(fabs)
struct G193X_005ED8D0 {
	virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual int s5(void *a, void *b, float f, int z);
	virtual void u0(); virtual void u1(); virtual void u2(); virtual void u3(); virtual void u4(); virtual void u5(); virtual void u6(); virtual void u7(); virtual void u8(); virtual void u9(); virtual void s16(int a, bool b);
	virtual void s17(int a, int b);
};
struct G193Y_005ED8D0 {
	virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7(); virtual void v8(); virtual void v9(); virtual void v10(); virtual void v11(); virtual void v12(); virtual void v13(); virtual void v14(); virtual void v15(); virtual void v16(); virtual void v17(); virtual int s18(int m);
};
struct G193P_005ED8D0 { G193X_005ED8D0 *p; void FUN_005447b0(int v); };
G193Y_005ED8D0 *FUN_00602160();
struct G193_005ED8D0 {
	char pad_0xad[0x2f];
	unsigned char b2f;
	char pad_0x30[0x60 - 0x30];
	int m60;
	char m64[8];
	int m6c;
	float f70;
	char m74[8];
	int m7c;
	char pad_0x80[0x88 - 0x80];
	float f88;
	char pad_0x8c[0x90 - 0x8c];
	G193P_005ED8D0 m90;
	void SetAllFlags_005E8B90(unsigned f);
	void SetAllFlags(unsigned flags);
};
#pragma code_seg(".text$005ED8D0")
void G193_005ED8D0::SetAllFlags(unsigned flags)
{
	if ((b2f ^ flags) & 2) {
		unsigned t = flags & 2;
		if (m90.p) {
			m90.p->s16(m60, t != 0);
		} else if (t && m6c && f70 > 0.0f) {
			if (fabs(f88) < 0.1) m90.FUN_005447b0(FUN_00602160()->s18(0));
			else m90.FUN_005447b0(FUN_00602160()->s18(2));
			int h = m90.p->s5(m64, m74, f70, 0);
			m60 = h;
			m90.p->s17(h, m7c);
		}
	}
	SetAllFlags_005E8B90(flags);
}
#pragma code_seg()

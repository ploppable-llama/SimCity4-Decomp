struct G175_O_00514D90 { char pad_0xad[0x50]; float lim; };
struct cSC4AutomataController_00514D90 {
	virtual void d0(); virtual void d1(); virtual void d2(); virtual void d3(); virtual void d4(); virtual void d5(); virtual void d6(); virtual void d7(); virtual void d8(); virtual void d9(); virtual void d10(); virtual void d11();
	virtual bool Test(int f);
	virtual void Set(int f, int v);
	virtual void d14(); virtual void d15(); virtual void d16(); virtual void d17();
	virtual void Fin(int v);
	char pad_0xad[0x0c]; G175_O_00514D90 *p; char pad_0xad2[0x3c]; float a; float b; float c;
	void DoAnimationTick(float dt, int u1, int u2);
};
#pragma code_seg(".text$00514D90")
void cSC4AutomataController_00514D90::DoAnimationTick(float dt, int u1, int u2)
{
	dt *= 0.001f;
	if (Test(1)) {
		if (Test(0x400)) {
			c += dt;
			if (p && c >= p->lim) Set(0x400, 0);
		}
		if (!Test(0x400) && b > 0.0f) {
			a += dt;
			if (a > b) Fin(0);
		}
	}
}
#pragma code_seg()

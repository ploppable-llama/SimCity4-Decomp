struct G193I_00552D00 { virtual void v0(); virtual void v1(); virtual void Release(); };
struct G193E_00552D00 { int a; G193I_00552D00 *p; int c, d, e, f, g; };
struct G193Sub_00552D00 { int x; void FUN_00552a20(); };
struct G193_00552D00 {
	char pad_0xad[0x34];
	bool on;
	char pad_0x35[0xa88 - 0x35];
	G193I_00552D00 *m88;
	char pad_0xa8c[0xaa8 - 0xa8c];
	G193E_00552D00 *vb;
	G193E_00552D00 *ve;
	G193E_00552D00 *vc;
	char pad_0xad4[4];
	G193Sub_00552D00 sub;
	void Shutdown_005110A0();
	void Shutdown();
};
#pragma code_seg(".text$00552D00")
void G193_00552D00::Shutdown()
{
	if (on) {
		if (m88) { m88->Release(); m88 = 0; }
		for (G193E_00552D00 *p = vb; p != ve; p++)
			if (p->p) p->p->Release();
		G193E_00552D00 *last = ve;
		G193E_00552D00 *dst = vb;
		for (int n = ve - last; n > 0; --n) { G193E_00552D00 *t = dst + 1; *dst = *last++; dst = t; }
		ve = dst;
		sub.FUN_00552a20();
	}
	Shutdown_005110A0();
}
#pragma code_seg()

struct G175_Vec_006E7040;
struct G175_G_006E7040 {
	virtual void d0(); virtual void d1(); virtual void d2(); virtual void d3(); virtual void d4(); virtual void d5(); virtual void d6(); virtual void d7(); virtual void d8(); virtual void d9();
	virtual int S28();
	virtual void d11();
	virtual int S30();
	virtual int S34();
	virtual void d14(); virtual void d15(); virtual void d16(); virtual void d17(); virtual void d18();
	virtual void S4c(float x, float z, int *a, int *b);
	virtual void d20(); virtual void d21(); virtual void d22(); virtual void d23();
	virtual G175_Vec_006E7040 *S60();
};
void G175_Add_006E7040(G175_Vec_006E7040 *v, int ix, int iz, int a, int b, float f3, float f2, float z);
void G175_Post_006E7040(unsigned m, int a, int b, int c, int d, int e);
struct cSC4PollutionSimulator_006E7040 {
	char pad_0xad[0x4c]; G175_G_006E7040 *g;
	void Upd();
	void AddRadiationToCity(float *p, float f2, float f3);
};
#pragma code_seg(".text$006E7040")
void cSC4PollutionSimulator_006E7040::AddRadiationToCity(float *p, float f2, float f3)
{
	if (f3 > 0.0f && f2 != 0.0f) {
		int a, b;
		g->S4c(p[0], p[2], &a, &b);
		int ix = g->S30();
		int iz = g->S34();
		g->S28();
		G175_Add_006E7040(g->S60(), ix, iz, a, b, f3, f2, 0.0f);
		Upd();
		G175_Post_006E7040(0xda6dd35d, 0, 0, 0, 0, 0);
	}
}
#pragma code_seg()

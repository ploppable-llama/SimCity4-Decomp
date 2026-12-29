struct G135X_005354F0 { char pad_0xad[0x5c]; int f5c; };
struct G135S_005354F0 { G135X_005354F0 *x; char pad_0x4[0xc8-4]; int fc8; char pad_0xcc[0xdc-0xcc]; int fdc; };
struct G135M_005354F0 { char pad_0xad[4]; int id; };
struct cSC4Helicopter_005354F0 {
	virtual void d0();
	virtual void d1();
	virtual void d2();
	virtual void d3();
	virtual void d4();
	virtual void d5();
	virtual void d6();
	virtual void d7();
	virtual void d8();
	virtual void d9();
	virtual void d10();
	virtual void d11();
	virtual void d12();
	virtual void d13();
	virtual void d14();
	virtual void d15();
	virtual void d16();
	virtual void d17();
	virtual void d18();
	virtual void d19();
	virtual void d20();
	virtual void d21();
	virtual void d22();
	virtual void d23();
	virtual void d24();
	virtual void V25(int a);
	char pad_0x4[0x254 - 4];
	G135S_005354F0 *s;
	bool Base_004FA830(G135M_005354F0 *m);
	void Fn_005340A0(G135X_005354F0 *x);
	bool HandleExitState(G135M_005354F0 *m);
};
#pragma code_seg(".text$005354F0")
bool cSC4Helicopter_005354F0::HandleExitState(G135M_005354F0 *m)
{
	bool r = Base_004FA830(m);
	if (m) {
		switch (m->id) {
		case 0x10:
			Fn_005340A0(s->x);
			s->fdc = s->x->f5c;
			s->fc8 = s->fdc;
			break;
		case 0x35:
			V25(2);
			break;
		}
	}
	return r;
}
#pragma code_seg()

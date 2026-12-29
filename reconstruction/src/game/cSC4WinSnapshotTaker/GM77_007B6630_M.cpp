struct G77_0007B6630_007B6630;
struct G77_O_007B6630 { virtual void d0(); virtual void d1(); virtual void d2(); virtual void d3(); virtual void d4(); virtual void d5(); virtual void d6(); virtual void d7(); virtual void d8(); virtual void d9(); virtual void d10(); virtual void d11(); virtual void d12(); virtual void d13(); virtual void d14(); virtual void Att(void *p); };
struct G77_T_007B6630 { virtual void d0(); virtual void d1(); virtual void d2(); virtual void d3(); virtual void d4(); virtual void d5(); virtual void d6(); virtual void d7(); virtual void d8(); virtual void d9(); virtual void d10(); virtual void d11(); virtual void d12(); virtual void d13(); virtual void d14(); virtual void d15(); virtual void d16(); virtual void d17(); virtual void d18(); virtual void d19(); virtual void d20(); virtual void d21(); virtual void d22(); virtual void d23(); virtual void d24(); virtual void d25(); virtual void d26(); virtual void d27(); virtual void d28(); virtual void d29(); virtual void d30(); virtual void d31(); virtual void d32(); virtual void d33(); virtual void d34(); virtual void d35(); virtual void d36(); virtual void Set(G77_O_007B6630 *o); };
struct cSC4WinSnapshotTaker_007B6630 { virtual void d0(); virtual void d1(); virtual void d2(); virtual void d3(); virtual void d4(); virtual void d5(); virtual void d6(); virtual void d7(); virtual void d8(); virtual void d9(); virtual void d10(); virtual G77_O_007B6630 *Get(); G77_T_007B6630 *t;
	bool A(); void B(); bool GZOnMouseDownR(int a, int b, int c); };
#pragma code_seg(".text$007B6630")
bool cSC4WinSnapshotTaker_007B6630::GZOnMouseDownR(int a, int b, int c){
	G77_O_007B6630 *o = Get(); G77_T_007B6630 *tt = t;
	if (A()) B();
	if (tt && o) { o->Att(this); tt->Set(o); }
	return true;
}
#pragma code_seg()

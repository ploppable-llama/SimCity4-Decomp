struct G114V_Rect_00742930 { int x0, y0, x1, y1; };
struct G114V_Cell_00742930 { int a[9]; };
struct G114V_R_00742930 { virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4(); virtual void s5(); virtual void s6(); virtual void s7();
 virtual void s8(); virtual void s9(); virtual void s10(); virtual void s11(); virtual void s12(); virtual void s13(); virtual void s14(); virtual void s15();
 virtual void s16(); virtual void s17(); virtual void s18(); virtual void s19(); virtual void s20(); virtual void s21(); virtual void s22(); virtual void s23();
 virtual void s24(); virtual void s25(); virtual void s26(); virtual void s27();
 virtual void Op(int y, int x, int n, void *p, int sp, void *q, int sq); };
extern G114V_R_00742930 *DAT_00b43ddc;
struct G114V_00742930 {
	char pad_u1[0x38]; int stride; char pad_0x3c[0x6c-0x3c]; G114V_Cell_00742930 *cells;
	void DoLighting(G114V_Rect_00742930 *r);
};
#pragma code_seg(".text$00742930")
void G114V_00742930::DoLighting(G114V_Rect_00742930 *r)
{
	G114V_R_00742930 *g = DAT_00b43ddc;
	for (int y = r->y0; y <= r->y1; y++) {
		G114V_Cell_00742930 *c = cells + (stride * y + r->x0);
		g->Op(y, r->x0, r->x1 - r->x0 + 1, &c->a[1], 0x24, &c->a[4], 0x24);
	}
}
#pragma code_seg()

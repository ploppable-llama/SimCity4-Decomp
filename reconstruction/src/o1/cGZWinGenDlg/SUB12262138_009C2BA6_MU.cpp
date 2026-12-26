// flags: o1
// cGZWinPanel_009C2BA6::GZPaint: background by style (edge bitmap, stretched bitmap, fill colour), then the caption of style 0
typedef unsigned int uint32_t;
struct cRZRect
{
	int left, top, right, bottom;
	cRZRect(int l, int t, int r, int b) : left(l), top(t), right(r), bottom(b) {}
};
struct cIGZString
{
	virtual void s00_009C2BA6(); virtual void s04_009C2BA6(); virtual void s08_009C2BA6(); virtual void s0c_009C2BA6();
	virtual void s10_009C2BA6(); virtual void s14_009C2BA6();
	virtual const char *ToChar();
	virtual uint32_t Strlen();
};
struct cIGZBuffer
{
	virtual void b00_009C2BA6(); virtual void b04_009C2BA6(); virtual void b08_009C2BA6(); virtual void b0c_009C2BA6();
	virtual void b10_009C2BA6(); virtual void b14_009C2BA6(); virtual void b18_009C2BA6(); virtual void b1c_009C2BA6();
	virtual void b20_009C2BA6(); virtual void b24_009C2BA6(); virtual void b28_009C2BA6(); virtual void b2c_009C2BA6();
	virtual const cRZRect *GetBufferArea();
};
struct cIGZCanvas_009C2BA6
{
	virtual void c00_009C2BA6(); virtual void c04_009C2BA6(); virtual void c08_009C2BA6(); virtual void c0c_009C2BA6();
	virtual void c10_009C2BA6(); virtual void c14_009C2BA6(); virtual void c18_009C2BA6(); virtual void c1c_009C2BA6();
	virtual void c20_009C2BA6(); virtual void c24_009C2BA6(); virtual void c28_009C2BA6(); virtual void c2c_009C2BA6();
	virtual void c30_009C2BA6(); virtual void c34_009C2BA6(); virtual void c38_009C2BA6(); virtual void c3c_009C2BA6();
	virtual void c40_009C2BA6(); virtual void c44_009C2BA6(); virtual void c48_009C2BA6(); virtual void c4c_009C2BA6();
	virtual void c50_009C2BA6();
	virtual void SetColor(uint32_t c);
	virtual void c58_009C2BA6(); virtual void c5c_009C2BA6();
	virtual void c60_009C2BA6(); virtual void c64_009C2BA6(); virtual void c68_009C2BA6(); virtual void c6c_009C2BA6();
	virtual void c70_009C2BA6(); virtual void c74_009C2BA6(); virtual void c78_009C2BA6(); virtual void c7c_009C2BA6();
	virtual void c80_009C2BA6(); virtual void c84_009C2BA6(); virtual void c88_009C2BA6();
	virtual void FillRect(cRZRect *r);
	virtual void c90_009C2BA6(); virtual void c94_009C2BA6();
	virtual void Blit(cIGZBuffer *buffer, const cRZRect *source, const cRZRect *target);
};
struct cIGZFont_009C2BA6
{
	virtual void f00_009C2BA6(); virtual void f04(); virtual void f08(); virtual void f0c_009C2BA6();
	virtual void f10(); virtual void f14(); virtual void f18_009C2BA6(); virtual void f1c_009C2BA6();
	virtual void f20(); virtual void f24(); virtual void f28(); virtual void f2c_009C2BA6();
	virtual void f30(); virtual void f34(); virtual void f38(); virtual void f3c_009C2BA6();
	virtual void f40(); virtual void f44_009C2BA6(); virtual void f48_009C2BA6(); virtual void f4c_009C2BA6();
	virtual void f50(); virtual void f54(); virtual void f58(); virtual void f5c_009C2BA6();
	virtual void f60_009C2BA6(); virtual void f64_009C2BA6(); virtual void f68_009C2BA6(); virtual void f6c_009C2BA6();
	virtual void f70_009C2BA6(); virtual void f74_009C2BA6(); virtual void f78_009C2BA6(); virtual void f7c_009C2BA6();
	virtual void f80_009C2BA6(); virtual void f84_009C2BA6(); virtual void f88_009C2BA6(); virtual void f8c_009C2BA6();
	virtual void f90_009C2BA6();
	virtual int Height(int a, int b);
	virtual void f98_009C2BA6(); virtual void f9c_009C2BA6();
	virtual void fa0_009C2BA6(); virtual void fa4_009C2BA6(); virtual void fa8_009C2BA6(); virtual void fac_009C2BA6();
	virtual void fb0_009C2BA6(); virtual void fb4_009C2BA6(); virtual void fb8_009C2BA6(); virtual void fbc_009C2BA6();
	virtual void fc0_009C2BA6(); virtual void fc4_009C2BA6(); virtual void fc8_009C2BA6(); virtual void fcc_009C2BA6();
	virtual bool DrawText(void *buf, cRZRect *r, const char *s, uint32_t n, int one, uint32_t a, uint32_t b, int c, int d);
};
extern int gPanelH_009C2BA6;   // 0x00B17C38
extern cRZRect gPanelBlt_009C2BA6;   // 0x00B17C24
void __cdecl RZDrawBltEdgeP_009C2BA6(cIGZCanvas_009C2BA6 *draw, cIGZBuffer *bmp, cRZRect *r0, cRZRect *r1, bool b);   // 0x008D8800

struct cGZWinPanel_009C2BA6
{
	virtual void v000_009C2BA6();
#define V4_009C2BA6(n) virtual void v##n##0(); virtual void v##n##4(); virtual void v##n##8(); virtual void v##n##c();
	virtual void v004_009C2BA6(); virtual void v008_009C2BA6(); virtual void v00c_009C2BA6();
	V4_009C2BA6(01) V4_009C2BA6(02) V4_009C2BA6(03) V4_009C2BA6(04) V4_009C2BA6(05) V4_009C2BA6(06) V4_009C2BA6(07) V4_009C2BA6(08) V4_009C2BA6(09)
	virtual void v0a0_009C2BA6();
	virtual int GetW();
	virtual void v0a8_009C2BA6(); virtual void v0ac_009C2BA6();
	V4_009C2BA6(0b) V4_009C2BA6(0c) V4_009C2BA6(0d) V4_009C2BA6(0e) V4_009C2BA6(0f) V4_009C2BA6(10) V4_009C2BA6(11)
	virtual void v120_009C2BA6();
	virtual cIGZString *GetCaption();
	virtual void v128_009C2BA6(); virtual void v12c_009C2BA6();
	V4_009C2BA6(13) V4_009C2BA6(14) V4_009C2BA6(15)
	virtual bool GZPaint();   // 0x160
	virtual void v164_009C2BA6(); virtual void v168_009C2BA6(); virtual void v16c_009C2BA6();
	V4_009C2BA6(17) V4_009C2BA6(18) V4_009C2BA6(19) V4_009C2BA6(1a) V4_009C2BA6(1b) V4_009C2BA6(1c) V4_009C2BA6(1d) V4_009C2BA6(1e)
	virtual void v1f0_009C2BA6(); virtual void v1f4_009C2BA6();
	virtual uint32_t GetFill_009C2BA6();
	char p04[0x20];
	cRZRect rect;       // 0x24
	char p34[0x34];
	void *buf;          // 0x68
	cIGZCanvas_009C2BA6 *draw;   // 0x6c
	char p70[0x70];
	cIGZFont_009C2BA6 *font;     // 0xe0
	int pe4;
	cIGZBuffer *bmp;   // 0xe8
	char pec[0x1c];
	int style;          // 0x108
};
#pragma code_seg(".text$009C2BA6")
bool cGZWinPanel_009C2BA6::GZPaint()
{
	switch (style)
	{
	case 0:
		RZDrawBltEdgeP_009C2BA6(draw, bmp, &gPanelBlt_009C2BA6, &rect, true);
		break;
	case 1:
		draw->Blit(bmp, bmp->GetBufferArea(), &rect);
		break;
	case 2:
		draw->SetColor(GetFill_009C2BA6());
		draw->FillRect(&rect);
		break;
	}
	if (style == 0 && GetCaption()->Strlen())
	{
		cRZRect rc(0, (gPanelH_009C2BA6 - font->Height(0, 0)) / 2, GetW(), gPanelH_009C2BA6);
		return font->DrawText(buf, &rc, GetCaption()->ToChar(), GetCaption()->Strlen(), 1, 0x8000000, 0x8000000, 0, 0);
	}
	return true;
}
// submitted: noratheexplora; model Claude Opus 5.6
// fixes-bug: GetBufferArea() was given the window rect that belongs to the 3-argument Blit

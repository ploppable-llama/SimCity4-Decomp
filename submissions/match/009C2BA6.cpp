// flags: o1
// cGZWinPanel::GZPaint: background by style (edge bitmap, stretched bitmap, fill colour), then the caption of style 0
typedef unsigned int uint32_t;
struct cRZRect
{
	int left, top, right, bottom;
	cRZRect(int l, int t, int r, int b) : left(l), top(t), right(r), bottom(b) {}
};
struct cIGZString
{
	virtual void s00(); virtual void s04(); virtual void s08(); virtual void s0c();
	virtual void s10(); virtual void s14();
	virtual const char *ToChar();
	virtual uint32_t Strlen();
};
struct cIGZBuffer
{
	virtual void b00(); virtual void b04(); virtual void b08(); virtual void b0c();
	virtual void b10(); virtual void b14(); virtual void b18(); virtual void b1c();
	virtual void b20(); virtual void b24(); virtual void b28(); virtual void b2c();
	virtual const cRZRect *GetBufferArea();
};
struct cIGZCanvas
{
	virtual void c00(); virtual void c04(); virtual void c08(); virtual void c0c();
	virtual void c10(); virtual void c14(); virtual void c18(); virtual void c1c();
	virtual void c20(); virtual void c24(); virtual void c28(); virtual void c2c();
	virtual void c30(); virtual void c34(); virtual void c38(); virtual void c3c();
	virtual void c40(); virtual void c44(); virtual void c48(); virtual void c4c();
	virtual void c50();
	virtual void SetColor(uint32_t c);
	virtual void c58(); virtual void c5c();
	virtual void c60(); virtual void c64(); virtual void c68(); virtual void c6c();
	virtual void c70(); virtual void c74(); virtual void c78(); virtual void c7c();
	virtual void c80(); virtual void c84(); virtual void c88();
	virtual void FillRect(cRZRect *r);
	virtual void c90(); virtual void c94();
	virtual void Blit(cIGZBuffer *buffer, const cRZRect *source, const cRZRect *target);
};
struct cIGZFont
{
	virtual void f00(); virtual void f04(); virtual void f08(); virtual void f0c();
	virtual void f10(); virtual void f14(); virtual void f18(); virtual void f1c();
	virtual void f20(); virtual void f24(); virtual void f28(); virtual void f2c();
	virtual void f30(); virtual void f34(); virtual void f38(); virtual void f3c();
	virtual void f40(); virtual void f44(); virtual void f48(); virtual void f4c();
	virtual void f50(); virtual void f54(); virtual void f58(); virtual void f5c();
	virtual void f60(); virtual void f64(); virtual void f68(); virtual void f6c();
	virtual void f70(); virtual void f74(); virtual void f78(); virtual void f7c();
	virtual void f80(); virtual void f84(); virtual void f88(); virtual void f8c();
	virtual void f90();
	virtual int Height(int a, int b);
	virtual void f98(); virtual void f9c();
	virtual void fa0(); virtual void fa4(); virtual void fa8(); virtual void fac();
	virtual void fb0(); virtual void fb4(); virtual void fb8(); virtual void fbc();
	virtual void fc0(); virtual void fc4(); virtual void fc8(); virtual void fcc();
	virtual bool DrawText(void *buf, cRZRect *r, const char *s, uint32_t n, int one, uint32_t a, uint32_t b, int c, int d);
};
extern int gPanelH;   // 0x00B17C38
extern cRZRect gPanelBlt;   // 0x00B17C24
void __cdecl RZDrawBltEdgeP(cIGZCanvas *draw, cIGZBuffer *bmp, cRZRect *r0, cRZRect *r1, bool b);   // 0x008D8800

struct cGZWinPanel
{
	virtual void v000();
#define V4(n) virtual void v##n##0(); virtual void v##n##4(); virtual void v##n##8(); virtual void v##n##c();
	virtual void v004(); virtual void v008(); virtual void v00c();
	V4(01) V4(02) V4(03) V4(04) V4(05) V4(06) V4(07) V4(08) V4(09)
	virtual void v0a0();
	virtual int GetW();
	virtual void v0a8(); virtual void v0ac();
	V4(0b) V4(0c) V4(0d) V4(0e) V4(0f) V4(10) V4(11)
	virtual void v120();
	virtual cIGZString *GetCaption();
	virtual void v128(); virtual void v12c();
	V4(13) V4(14) V4(15)
	virtual bool GZPaint();   // 0x160
	virtual void v164(); virtual void v168(); virtual void v16c();
	V4(17) V4(18) V4(19) V4(1a) V4(1b) V4(1c) V4(1d) V4(1e)
	virtual void v1f0(); virtual void v1f4();
	virtual uint32_t GetFill();
	char p04[0x20];
	cRZRect rect;       // 0x24
	char p34[0x34];
	void *buf;          // 0x68
	cIGZCanvas *draw;   // 0x6c
	char p70[0x70];
	cIGZFont *font;     // 0xe0
	int pe4;
	cIGZBuffer *bmp;   // 0xe8
	char pec[0x1c];
	int style;          // 0x108
};
#pragma code_seg(".text$009C2BA6")
bool cGZWinPanel::GZPaint()
{
	switch (style)
	{
	case 0:
		RZDrawBltEdgeP(draw, bmp, &gPanelBlt, &rect, true);
		break;
	case 1:
		draw->Blit(bmp, bmp->GetBufferArea(), &rect);
		break;
	case 2:
		draw->SetColor(GetFill());
		draw->FillRect(&rect);
		break;
	}
	if (style == 0 && GetCaption()->Strlen())
	{
		cRZRect rc(0, (gPanelH - font->Height(0, 0)) / 2, GetW(), gPanelH);
		return font->DrawText(buf, &rc, GetCaption()->ToChar(), GetCaption()->Strlen(), 1, 0x8000000, 0x8000000, 0, 0);
	}
	return true;
}
// submitted: noratheexplora; model Claude Opus 5.6
// fixes-bug: GetBufferArea() was given the window rect that belongs to the 3-argument Blit

struct D3DVIEWPORT7 { unsigned x, y, width, height; float minZ, maxZ; };
struct IDev { virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4(); virtual void s5(); virtual void s6(); virtual void s7();
	virtual void s8(); virtual void s9(); virtual void s10(); virtual void s11(); virtual void s12(); virtual void s13(); virtual void s14();
	virtual long __stdcall GetViewport(D3DVIEWPORT7 *vp); };
struct cRect { int x1, y1, x2, y2; };
struct cRectC { int x1, y1, x2, y2; cRectC() {} cRectC(int a, int b, int c, int d) : x1(a), y1(b), x2(c), y2(d) {} };
class cDrv { public: char pad[0x218]; IDev *dev; char pad2[0x238 - 0x21c]; int height; char pad3[0x255 - 0x23c]; bool f255; cRect GetViewport(); cRectC G2(); };
#pragma code_seg(".text$008838D0")
cRectC cDrv::G2()
{
	if (f255) return cRectC(0, 0, 0, 0);
	D3DVIEWPORT7 vp;
	dev->GetViewport(&vp);
	cRectC r;
	r.x1 = vp.x;
	r.y1 = height - vp.y - vp.height;
	r.x2 = vp.x + vp.width;
	r.y2 = r.y1 + vp.height;
	return r;
}
#pragma code_seg()
// submitted: noratheexplora; model claude-opus-5-5

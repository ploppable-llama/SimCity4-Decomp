// nSGLDX7::cGDriver::CopyColorBuffer (Mac name): DirectDraw back-buffer region read: lock, convert scanlines (565/555/1555/other, 24, 32 bit) into a surface (/O2)
typedef unsigned int uint32_t;
void RZMemSet_00883950(void *dest, unsigned char value, uint32_t size);   // 0x0090FFB1
struct d17Fmt_00883950 { int a, b; d17Fmt_00883950(int); d17Fmt_00883950(const d17Fmt_00883950 &o) : a(o.a), b(o.b) {} };   // 8-byte by-value format, ctor 0x44A490
struct d17Surf_00883950 {
	virtual void s0_00883950() = 0; virtual void s1() = 0; virtual void s2() = 0;
	virtual bool Create(int, int, d17Fmt_00883950) = 0;  // 0xc
	virtual void s4_00883950() = 0;
	virtual void s5_00883950() = 0;
	virtual bool Lock(int) = 0;  // 0x18
	virtual void Unlock(int) = 0;  // 0x1c
	virtual void s8_00883950() = 0;
	virtual int W() = 0;  // 0x24
	virtual int H() = 0;  // 0x28
	virtual void s11_00883950() = 0;
	virtual void s12_00883950() = 0;
	virtual void s13_00883950() = 0;
	virtual void s14_00883950() = 0;
	virtual void s15_00883950() = 0;
	virtual void s16_00883950() = 0;
	virtual void s17_00883950() = 0;
	virtual void Fill(unsigned, int) = 0;  // 0x48
	virtual void s19_00883950() = 0;
	virtual void s20_00883950() = 0;
	virtual void s21_00883950() = 0;
	virtual void s22_00883950() = 0;
	virtual void s23_00883950() = 0;
	virtual void s24_00883950() = 0;
	virtual void s25_00883950() = 0;
	virtual void s26_00883950() = 0;
	virtual void s27_00883950() = 0;
	virtual void s28_00883950() = 0;
	virtual void s29_00883950() = 0;
	virtual void s30_00883950() = 0;
	virtual void s31_00883950() = 0;
	virtual void s32_00883950() = 0;
	virtual void s33_00883950() = 0;
	virtual int Base() = 0;  // 0x88
	virtual int Stride() = 0;  // 0x8c
	virtual void s36_00883950() = 0;
	virtual void s37_00883950() = 0;
	virtual void s38_00883950() = 0;
	virtual bool Valid() = 0;  // 0x9c
};
struct d17Dd_00883950 {
	virtual void s0_00883950() = 0; virtual void s1() = 0; virtual void s2() = 0;
	virtual void s3_00883950() = 0;
	virtual void s4_00883950() = 0;
	virtual void s5_00883950() = 0;
	virtual void s6_00883950() = 0;
	virtual void s7_00883950() = 0;
	virtual void s8_00883950() = 0;
	virtual void s9_00883950() = 0;
	virtual void s10_00883950() = 0;
	virtual void s11_00883950() = 0;
	virtual void s12_00883950() = 0;
	virtual void s13_00883950() = 0;
	virtual void s14_00883950() = 0;
	virtual void s15_00883950() = 0;
	virtual void s16_00883950() = 0;
	virtual void s17_00883950() = 0;
	virtual void s18_00883950() = 0;
	virtual void s19_00883950() = 0;
	virtual void s20_00883950() = 0;
	virtual void s21_00883950() = 0;
	virtual void s22_00883950() = 0;
	virtual void s23_00883950() = 0;
	virtual void s24_00883950() = 0;
	virtual int __stdcall Lock(void *rect, void *desc, int fl, int h) = 0;  // 0x64 (IDirectDrawSurface7, COM stdcall)
	virtual void s26_00883950() = 0;
	virtual void s27_00883950() = 0;
	virtual void s28_00883950() = 0;
	virtual void s29_00883950() = 0;
	virtual void s30_00883950() = 0;
	virtual void s31_00883950() = 0;
	virtual int __stdcall Unlock(void *r) = 0;  // 0x80
};
struct d17Gfx_00883950 { virtual int Q_00883950(unsigned, void *) = 0; virtual int A() = 0; virtual int R_00883950() = 0; virtual bool CreateSurf(d17Surf_00883950 ***) = 0; /* slot 3 = 0xc */ };
d17Gfx_00883950 *d17GetGfx_00883950();                  // 0x913C1A
int __fastcall d17Fn9de0_00883950(void *);     // 0x889DE0
void __fastcall d17Fn4a490_00883950(void *, int);   // 0x44A490
typedef void (__fastcall *d17Conv)(void *dst, void *src, int n);
struct d17Dsc_00883950 {   // DDSURFACEDESC2 (0x7c)
	uint32_t size, flags, h, w, pitch, bb, mip, rd, res; void *surf; uint32_t ck[8];
	uint32_t pfSize, pfFlags, pfFourCC, bits, rm, gm, bm, am;
	char rest[0x7c - 0x68];
};
struct d17Dev_00883950 {
	char pad0[0x18]; void *p18; char pad1c[0x118 - 0x1c]; int lastError; char pad11c[0x228 - 0x11c]; d17Dd_00883950 *dd; char pad22c[0x25d - 0x22c]; char b25d; char pad25e[0x284 - 0x25e]; char b284, b285;
	d17Surf_00883950 *CopyColorBuffer(int x, int y, int w, int h, d17Surf_00883950 *surf);
};
void __fastcall d17C1bf0_00883950(void *, void *, int);
void __fastcall d17C1b50_00883950(void *, void *, int);
void __fastcall d17C1d40_00883950(void *, void *, int);
void __fastcall d17C1c90_00883950(void *, void *, int);
// the HRESULT -> error code helper of the integrated cGDriver sources (DX7Driver1.cpp)
inline uint32_t MapHR_00883950(long hr) { if (hr == (long)0x887601C2 || hr == 0) return 0; return 1; }
#pragma code_seg(".text$00883950")
d17Surf_00883950 *d17Dev_00883950::CopyColorBuffer(int x, int y, int w, int h, d17Surf_00883950 *surf)
{
	d17Dsc_00883950 d;
	int r, sx, sy, x1, y1, dw, dh;
	if (b25d) goto fail;
	r = d17Fn9de0_00883950(p18);
	if (r) lastError = MapHR_00883950(r);
	if (!b284) {
		RZMemSet_00883950(&d, 0, 0x7c);
		d.size = 0x7c;
		do { r = dd->Lock(0, &d, 1, 0); } while (r == (int)0x8876021c);
		if (r >= 0) { dd->Unlock(0); b285 = 1; } else b285 = 0;
		b284 = 1;
	}
	if (!b284 || !b285) goto fail;
	sy = y;
	sx = x;
	x1 = x + w;
	y1 = y + h;
	RZMemSet_00883950(&d, 0, 0x7c);
	d.size = 0x7c;
	do { r = dd->Lock(0, &d, 1, 0); } while (r == (int)0x8876021c);
	if (r < 0) return surf;
	if (surf) {
		if (surf->Valid()) {
			int sw = surf->W(), sh = surf->H();
			if (w < sw) w = sw;
			if (h < sh) h = sh;
		}
	}
	if (!surf) {
		d17Gfx_00883950 *g = d17GetGfx_00883950();
		if (g) g->CreateSurf((d17Surf_00883950 ***)&surf);
	}
	if (surf) {
		dw = d.w;
		dh = d.h;
		if (!surf->Valid()) {
			if (!surf->Create(w, h, d17Fmt_00883950(9))) goto unlock;
		}
		if (x < 0) sx = 0;
		if (y < 0) sy = 0;
		if (x1 > dw) x1 = dw;
		if (y1 > dh) y1 = dh;
		if (sx != x || sy != y || x1 != x + w || y1 + y + h != 0) {
			if (surf->Lock(0x8001)) { surf->Fill(0xff000000, 0); surf->Unlock(0x8001); }
		}
		if ((d.bits == 16 || d.bits == 24 || d.bits == 32) && (d.pfFlags & 0x40)) {
			if (!surf->Lock(0x8080)) goto unlock;
			int cnt = x1 - sx;
			int stride = surf->Stride();
			char *row = (char *)surf->Base();
			char *end = row + (y1 - sy) * stride;
			if (d.bits == 16) {
				d17Conv cv_00883950 = 0;
				if (d.rm == 0xf800 && d.gm == 0x7e0 && d.bm == 0x1f) cv_00883950 = d17C1bf0_00883950;
				else if (d.am == 0 && d.rm == 0x7c00) { if (d.gm == 0x3e0 && d.bm == 0x1f) cv_00883950 = d17C1b50_00883950; }
				else if (d.am == 0x8000 && d.rm == 0x7c00) { if (d.gm == 0x3e0 && d.bm == 0x1f) cv_00883950 = d17C1d40_00883950; }
				else if (d.rm == 0xf800 && d.gm == 0x7c0 && d.bm == 0x3e && d.am == 1) cv_00883950 = d17C1c90_00883950;
				if (cv_00883950) {
					int pitch = d.pitch;
					char *src = (char *)d.surf + pitch * sy + sx * 2;
					while (row < end) {
						cv_00883950(src, row, cnt);
						row += stride;
						src += pitch;
					}
				}
			} else if (d.bits == 24) {
				int pitch = d.pitch;
				char *src = (char *)d.surf + pitch * sy + sx * 3;
				while (row < end) {
					unsigned char *o = (unsigned char *)row; unsigned char *s = (unsigned char *)src;
					for (int i = cnt; i; i--) { *o++ = 0xff; *o++ = *s++; *o++ = *s++; *o++ = *s++; }
					row += stride; src += pitch;
				}
			} else {
				int pitch = d.pitch;
				char *src = (char *)d.surf + pitch * sy + sx * 4;
				while (row < end) {
					unsigned *o = (unsigned *)row; unsigned *s = (unsigned *)src;
					for (int i = cnt; i; i--) *o++ = *s++;
					row += stride; src += pitch;
				}
			}
			surf->Unlock(0x8080);
		} else {
			if (surf->Lock(0x8001)) { surf->Fill(0xff00ffff, 0); surf->Unlock(0x8001); }
		}
	}
unlock:
	dd->Unlock(0);
	return surf;
fail:
	return 0;
}
#pragma code_seg()


// submitted: noratheexplora; model Claude Opus 5.5

// RZDrawBltTiled (Mac name): tile an image rect across a destination rect with offsets and an optional clip (QI 0xAB300B2B fast path, 1x1 pixel path, else per-tile Draw)
struct d18Rect { int l, t, r, b; };
struct d18Tiler;
struct d18Tiler {
	virtual void s00() = 0;
	virtual void s04() = 0;
	virtual void Rel() = 0;
	virtual void Begin() = 0;
	virtual void s10() = 0;
	virtual void Clip(d18Rect *c) = 0;
	virtual void s18() = 0;
	virtual void s1C() = 0;
	virtual void s20() = 0;
	virtual void Flush() = 0;
	virtual void s28() = 0;
	virtual void s2C() = 0;
	virtual void s30() = 0;
	virtual void s34() = 0;
	virtual void s38() = 0;
	virtual void s3C() = 0;
	virtual void s40() = 0;
	virtual void s44() = 0;
	virtual void s48() = 0;
	virtual void s4C() = 0;
	virtual void s50() = 0;
	virtual void s54() = 0;
	virtual void s58() = 0;
	virtual void s5C() = 0;
	virtual void s60() = 0;
	virtual void s64() = 0;
	virtual void s68() = 0;
	virtual void s6C() = 0;
	virtual void s70() = 0;
	virtual void s74() = 0;
	virtual void s78() = 0;
	virtual void s7C() = 0;
	virtual void s80() = 0;
	virtual void s84() = 0;
	virtual void s88() = 0;
	virtual void s8C() = 0;
	virtual void s90() = 0;
	virtual void s94() = 0;
	virtual void s98() = 0;
	virtual void Tile(void *img, d18Rect *src, d18Rect *dst, int x, int y) = 0;
	virtual void End() = 0;
};
struct d18Pair { virtual void s0()=0; virtual void s4()=0; virtual void s8()=0; virtual void sc()=0; virtual d18Tiler *Get()=0; virtual void s14()=0; virtual void s18()=0; virtual void s1c()=0; virtual void s20()=0; virtual void Set(void *img)=0; };
struct d18Img {
	virtual void s00() = 0;
	virtual void s04() = 0;
	virtual void s08() = 0;
	virtual void s0C() = 0;
	virtual void s10() = 0;
	virtual void s14() = 0;
	virtual void s18() = 0;
	virtual void s1C() = 0;
	virtual void s20() = 0;
	virtual void s24() = 0;
	virtual void s28() = 0;
	virtual void s2C() = 0;
	virtual d18Rect *GetClip() = 0;
	virtual void s34() = 0;
	virtual void s38() = 0;
	virtual void s3C() = 0;
	virtual void s40() = 0;
	virtual void s44() = 0;
	virtual void s48() = 0;
	virtual void s4C() = 0;
	virtual void s50() = 0;
	virtual int Pixel(int x, int y, int *a, int *b, int *c) = 0;
	virtual void s58() = 0;
	virtual void s5C() = 0;
	virtual void s60() = 0;
	virtual bool Opaque(int x, int y) = 0;
	virtual void s68() = 0;
	virtual void s6C() = 0;
	virtual void s70() = 0;
	virtual void s74() = 0;
	virtual void s78() = 0;
	virtual void Put(int v) = 0;
};
struct d18Canvas {
	virtual bool QI(unsigned iid, d18Pair **out) = 0;
	virtual void s04() = 0;
	virtual void s08() = 0;
	virtual void s0C() = 0;
	virtual void s10() = 0;
	virtual void s14() = 0;
	virtual void s18() = 0;
	virtual void s1C() = 0;
	virtual void s20() = 0;
	virtual void s24() = 0;
	virtual void s28() = 0;
	virtual void s2C() = 0;
	virtual d18Rect *GetClip() = 0;
	virtual void s34() = 0;
	virtual void s38() = 0;
	virtual void s3C() = 0;
	virtual void s40() = 0;
	virtual void s44() = 0;
	virtual void s48() = 0;
	virtual void s4C() = 0;
	virtual bool Fill(int v) = 0;
	virtual void s54() = 0;
	virtual void s58() = 0;
	virtual void s5C() = 0;
	virtual void s60() = 0;
	virtual void s64() = 0;
	virtual void s68() = 0;
	virtual void s6C() = 0;
	virtual void s70() = 0;
	virtual void Draw(d18Img *img, d18Rect *src, d18Rect *dst, int f) = 0;
	virtual int Pix(int r, int g, int b, d18Rect *dst, d18Rect *clip) = 0;
};
inline bool d18In(const d18Rect *c, const d18Rect *p)
{
	if (p->l >= c->l && p->t >= c->t && p->l < c->r && p->t < c->b)
		return true;
	return false;
}
#pragma code_seg(".text$008D8BC0")
bool __cdecl d18TileBlit(d18Canvas *dc, d18Img *img, d18Rect *tile, d18Rect *dst, int ox, int oy, d18Rect *clip)
{
	d18Rect area = *dst;
	int tw = tile->r - tile->l;
	int th = tile->b - tile->t;
	if (tw == 1 && th == tw) {
		d18Rect *c = img->GetClip();
		if (!d18In(c, tile))
			return false;
		if (!img->Opaque(tile->l, tile->t)) {
			int r, g, b;
			img->Put(img->Pixel(tile->l, tile->t, &r, &g, &b));
			return dc->Fill(dc->Pix(r, g, b, dst, clip));
		}
		return true;
	}
	d18Pair *p = 0;
	if (dc->QI(0xab300b2b, &p)) {
		d18Tiler *t;
		t = p->Get();
		p->Set(img);
		t->Begin();
		if (clip) t->Clip(clip);
		t->Tile(img, tile, dst, ox, oy);
		t->Flush();
		t->End();
	rel:
		if (p) p->s8();
		return true;
	}
	ox = ox % tw;
	oy = oy % th;
	if (ox > 0) ox -= tw;
	if (oy > 0) oy -= th;
	if (area.l < 0) { int k = (area.l + ox) / tw; ox += area.l - k * tw; area.l = 0; }
	if (area.t < 0) { int k = (area.t + oy) / th; oy += area.t - k * th; area.t = 0; }
	d18Rect *cl = dc->GetClip();
	if (area.r > cl->r) area.r = cl->r;
	if (area.b > cl->b) area.b = cl->b;
	if (clip) {
		int e = clip->l - area.l;
		if (e > 0) { ox += ((e - ox) / tw) * tw + area.l; area.l += e; }
		e = clip->t - area.t;
		if (e > 0) { oy += ((e - oy) / th) * th + area.t; area.t += e; }
		e = area.r - clip->r; if (e > 0) area.r -= e;
		e = area.b - clip->b; if (e > 0) area.b -= e;
	}
	if (area.t < area.b && area.l < area.r) {
		int xs = area.l + ox;
		d18Rect cell;
		cell.l = xs;
		cell.t = area.t + oy;
		cell.r = tw + area.l + ox;
		cell.b = th + area.t + oy;
		for (;;) {
			do {
				d18Rect s = *tile;
				d18Rect d;
				d.l = cell.l; d.t = cell.t; d.r = cell.r; d.b = cell.b;
				int e;
				if (d.l < area.l) { s.l += area.l - d.l; d.l = area.l; }
				if (d.r > area.r) { s.r += area.r - d.r; d.r = area.r; }
				if (d.t < area.t) { s.t += area.t - d.t; d.t = area.t; }
				if (d.b > area.b) { s.b += area.b - d.b; d.b = area.b; }
				if (clip) {
					e = d.r - clip->r; if (e > 0) { d.r -= e; s.r -= e; }
					e = clip->l - d.l; if (e > 0) { d.l += e; s.l += e; }
					e = d.b - clip->b; if (e > 0) { d.b -= e; s.b -= e; }
					e = clip->t - d.t; if (e > 0) { d.t += e; s.t += e; }
				}
				dc->Draw(img, &s, &d, 0);
				cell.l += tw;
				cell.r += tw;
			} while (cell.l < area.r);
			cell.t = cell.b;
			if (cell.b >= area.b) goto rel;
			cell.b += th;
			cell.l = xs;
			cell.r = tw + xs;
		}
	}
	if (p) p->s8();
	return true;
}
#pragma code_seg()
// submitted: noratheexplora; model Claude Opus 5.5
// improves: 008D8BC0

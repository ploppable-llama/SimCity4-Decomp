// flags: o1
#define FLD_008FB3F5(t, o) (*(t *)((char *)this + (o)))
struct cRect_008FB3F5 { int l, t, r, b; };
struct cCanvas_008FB3F5 { virtual void p0_008FB3F5(); virtual void p1(); virtual void p2_008FB3F5(); virtual void p3_008FB3F5(); virtual void p4_008FB3F5(); virtual void p5_008FB3F5(); virtual bool Begin(unsigned f); virtual void End(unsigned f); virtual void p8_008FB3F5(); virtual void p9_008FB3F5(); virtual void p10_008FB3F5(); virtual void p11_008FB3F5(); virtual void p12_008FB3F5(); virtual void p13_008FB3F5(); virtual void p14_008FB3F5(); virtual void p15_008FB3F5(); virtual void p16_008FB3F5(); virtual void p17_008FB3F5(); virtual void p18_008FB3F5(); virtual void p19_008FB3F5(); virtual void Fill(int c, const cRect_008FB3F5 *rc, int z);  };
struct cImage_008FB3F5 { virtual void p0_008FB3F5(); virtual void p1(); virtual void p2_008FB3F5(); virtual void p3_008FB3F5(); virtual void p4_008FB3F5(); virtual void p5_008FB3F5(); virtual void p6_008FB3F5(); virtual void p7_008FB3F5(); virtual void p8_008FB3F5(); virtual void p9_008FB3F5(); virtual int Width(); virtual void p11_008FB3F5(); virtual int Get();  };
struct cHtmlCtx_008FB3F5 { int a, b; cCanvas_008FB3F5 *canvas; void SetCanvas_008FB3F5(cCanvas_008FB3F5 *c) { if (canvas != c) canvas = c; } void Op62(); };
struct cDoc_008FB3F5 { virtual void p0_008FB3F5(); virtual void p1(); virtual void p2_008FB3F5(); virtual void VC(cHtmlCtx_008FB3F5 *c); virtual void V10(); virtual void V14(cHtmlCtx_008FB3F5 *c); char p4_008FB3F5[0x28]; int *bg; char p30_008FB3F5[0xc]; cImage_008FB3F5 *img; bool fixed; };
struct cView_008FB3F5 { virtual void p0_008FB3F5(); virtual void p1(); virtual void p2_008FB3F5(); virtual void p3_008FB3F5(); virtual void p4_008FB3F5(); virtual void p5_008FB3F5(); virtual void p6_008FB3F5(); virtual void p7_008FB3F5(); virtual void p8_008FB3F5(); virtual void p9_008FB3F5(); virtual void p10_008FB3F5(); virtual void p11_008FB3F5(); virtual cDoc_008FB3F5 *GetDoc(); virtual void p13_008FB3F5(); virtual bool IsLaid(); virtual void SetLaid(bool b);  };
void DrawBg8D8BC0_008FB3F5(cCanvas_008FB3F5 *canvas, cImage_008FB3F5 *img, int a, const cRect_008FB3F5 *rc, int b, int c, int d);
bool Frame931180_008FB3F5(cCanvas_008FB3F5 *canvas, const cRect_008FB3F5 *rc, int a, int b);
struct cHWTop5_008FB3F5 { virtual void p0_008FB3F5(); virtual void p1(); virtual void p2_008FB3F5(); virtual void p3_008FB3F5(); virtual void p4_008FB3F5(); virtual void p5_008FB3F5(); virtual void p6_008FB3F5(); virtual void p7_008FB3F5(); virtual void p8_008FB3F5(); virtual void p9_008FB3F5(); virtual void p10_008FB3F5(); virtual void p11_008FB3F5(); virtual void p12_008FB3F5(); virtual void p13_008FB3F5(); virtual void p14_008FB3F5(); virtual void p15_008FB3F5(); virtual void p16_008FB3F5(); virtual void p17_008FB3F5(); virtual void p18_008FB3F5(); virtual void p19_008FB3F5(); virtual void p20_008FB3F5(); virtual void p21_008FB3F5(); virtual void p22_008FB3F5(); virtual void p23_008FB3F5(); virtual void p24_008FB3F5(); virtual void p25_008FB3F5(); virtual void p26_008FB3F5(); virtual void p27_008FB3F5(); virtual void p28_008FB3F5(); virtual void p29_008FB3F5(); virtual void p30_008FB3F5(); virtual void p31_008FB3F5(); virtual void p32_008FB3F5(); virtual void p33_008FB3F5(); virtual void p34_008FB3F5(); virtual void p35_008FB3F5(); virtual void p36_008FB3F5(); virtual void p37_008FB3F5(); virtual void p38_008FB3F5(); virtual void p39_008FB3F5(); virtual void p40_008FB3F5(); virtual void p41_008FB3F5(); virtual void p42_008FB3F5(); virtual void p43_008FB3F5(); virtual void p44_008FB3F5(); virtual void p45_008FB3F5(); virtual void p46_008FB3F5(); virtual void p47_008FB3F5(); virtual void p48_008FB3F5(); virtual void p49_008FB3F5(); virtual void p50_008FB3F5(); virtual void p51_008FB3F5(); virtual void p52_008FB3F5(); virtual void p53_008FB3F5(); virtual void p54_008FB3F5(); virtual void p55_008FB3F5(); virtual void p56_008FB3F5(); virtual void p57_008FB3F5(); virtual void p58_008FB3F5(); virtual void p59_008FB3F5(); virtual void p60_008FB3F5(); virtual void p61_008FB3F5(); virtual void p62_008FB3F5(); virtual void p63_008FB3F5(); virtual void p64_008FB3F5(); virtual void p65_008FB3F5(); virtual void p66_008FB3F5(); virtual void p67_008FB3F5(); virtual void p68_008FB3F5(); virtual void p69_008FB3F5(); virtual void p70_008FB3F5(); virtual void p71_008FB3F5(); virtual void p72_008FB3F5(); virtual void p73_008FB3F5(); virtual void p74_008FB3F5(); virtual void p75_008FB3F5(); virtual void p76_008FB3F5(); virtual void p77_008FB3F5(); virtual void p78_008FB3F5(); virtual void p79_008FB3F5(); virtual void p80_008FB3F5(); virtual void p81_008FB3F5(); virtual void p82_008FB3F5(); virtual void p83_008FB3F5(); virtual void p84_008FB3F5(); virtual void p85_008FB3F5(); virtual void p86_008FB3F5(); virtual void p87_008FB3F5(); virtual void p88_008FB3F5(); virtual void p89_008FB3F5(); virtual void p90_008FB3F5(); virtual void p91_008FB3F5(); virtual void p92_008FB3F5(); virtual void p93_008FB3F5(); virtual void p94_008FB3F5(); virtual void p95_008FB3F5(); virtual void p96_008FB3F5(); virtual void p97_008FB3F5(); virtual void p98_008FB3F5(); virtual void p99_008FB3F5(); virtual void p100_008FB3F5(); virtual void p101_008FB3F5(); virtual void p102_008FB3F5(); virtual int V19C_008FB3F5(); bool GZPaint(); bool F8FAC01_008FB3F5(); void F8FB31A_008FB3F5(); void SetFillColorCall(unsigned c); };

#define mCanvas FLD_008FB3F5(cCanvas_008FB3F5 *, 0x68)
#define mRect FLD_008FB3F5(cRect_008FB3F5, 0x24)
#define mCtx FLD_008FB3F5(cHtmlCtx_008FB3F5, 0xe0)
inline void AssignRef_008FB3F5(cCanvas_008FB3F5 *&d, cCanvas_008FB3F5 *c) { if (d != c) d = c; }
struct CanvasRef_008FB3F5 { void Set2_008FB3F5(cCanvas_008FB3F5 *const &c) { if (p != c) p = c; }  cCanvas_008FB3F5 *p; void Set(cCanvas_008FB3F5 *c) { if (p != c) p = c; } };
#define mView FLD_008FB3F5(cView_008FB3F5 *, 0x148)
#define mFlags FLD_008FB3F5(unsigned, 0x180)
#pragma code_seg(".text$008FB3F5")
inline void A3_008FB3F5(cCanvas_008FB3F5 *c, cCanvas_008FB3F5 *&d) { if (d != c) d = c; }
bool cHWTop5_008FB3F5::GZPaint()
{
	A3_008FB3F5(mCanvas, FLD_008FB3F5(cCanvas_008FB3F5 *, 0xe8));
	if (FLD_008FB3F5(int, 0x464) != 2) return true;
	cDoc_008FB3F5 *doc = 0;
	cView_008FB3F5 *v = mView;
	if (v) doc = v->GetDoc();
	if (!doc) {
			if (mFlags & 0x80) {
				if (mCanvas->Begin(0x8001)) {
					mCanvas->Fill(V19C_008FB3F5(), &mRect, 0);
					mCanvas->End(0x8001);
				}
			}
		return true;
	}
		if (F8FAC01_008FB3F5()) mView->SetLaid(false);
		if (doc->bg) SetFillColorCall(*doc->bg);
		if (doc->img) {
			if (mCanvas->Begin(0x8010)) {
				if (doc->fixed) {
					DrawBg8D8BC0_008FB3F5(mCanvas, doc->img, doc->img->Get(), &mRect, 0, 0, 0);
				} else {
					int w = doc->img->Width();
					int ofs = w - FLD_008FB3F5(int, 0x100) % w;
					DrawBg8D8BC0_008FB3F5(mCanvas, doc->img, doc->img->Get(), &mRect, 0, ofs, 0);
				}
				mCanvas->End(0x8010);
			}
		} else if (mFlags & 0x80) {
			if (mCanvas->Begin(0x8001)) {
				mCanvas->Fill(V19C_008FB3F5(), &mRect, 0);
				mCanvas->End(0x8001);
			}
		}
		if (mFlags & 0x40) {
			if (mCanvas->Begin(0x8008)) {
				Frame931180_008FB3F5(mCanvas, &mRect, FLD_008FB3F5(int, 0x1d4), 1);
				mCanvas->End(0x8008);
			}
		}
		if (!mView->IsLaid()) {
			cHtmlCtx_008FB3F5 *cx = &mCtx;
			cx->Op62();
			doc->VC(cx);
			doc->V10();
			mView->SetLaid(true);
			F8FB31A_008FB3F5();
		}
		mCtx.Op62();
		doc->V14(&mCtx);
	return true;
}
#pragma code_seg()
// submitted: f1-f; model claude-fable-5-2

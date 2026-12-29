// flags: o1
// More cHW (HTML window) methods; this-relative offsets are those of the original object (names inferred).
typedef unsigned int uint32_t;
struct sz;

struct cGZWinS
{
	void SetFillColorRGBCall(unsigned char r, unsigned char g, unsigned char b);   // 0x0099BFAC
	void SetArea(int a, int b, int c, int d);   // 0x0099C837 (cGZWin::SetArea)
};
struct B99b774
{
	bool QueryInterface(uint32_t iid, void **ppv);   // 0x0099B774
};

struct IfWinS
{
	virtual void g0();
	virtual void g1();
	virtual void g2();
	virtual void g3();
	virtual void g4();
	virtual void g5();
	virtual void g6();
	virtual void g7();
	virtual void g8();
	virtual void g9();
	virtual void g10();
	virtual void g11();
	virtual void g12();
	virtual void g13();
	virtual void g14();
	virtual void g15();
	virtual void g16();
	virtual void g17();
	virtual void g18();
	virtual void g19();
	virtual void g20();
	virtual void g21();
	virtual void g22();
	virtual void g23();
	virtual void g24();
	virtual void g25();
	virtual void g26();
	virtual void g27();
	virtual void g28();
	virtual void g29();
	virtual void g30();
	virtual void g31();
	virtual void g32();
	virtual void g33();
	virtual void g34();
	virtual void g35();
	virtual void g36();
	virtual void g37();
	virtual void g38();
	virtual void g39();
	virtual void g40();
	virtual int w();
	virtual int h();
	virtual void g43();
	virtual void g44();
	virtual void g45();
	virtual void g46();
	virtual void g47();
	virtual void g48();
	virtual void g49();
	virtual void g50();
	virtual void g51();
	virtual void g52();
	virtual void g53();
	virtual void g54();
	virtual void setrect(int,int,int,int);
	virtual void g56();
	virtual void g57();
	virtual void g58();
	virtual void g59();
	virtual void g60();
	virtual void g61();
	virtual void g62();
	virtual int getid();
};
struct IfObjP
{
	virtual void g0();
	virtual uint32_t AddRef();
	virtual uint32_t Release();
	virtual void g3();
	virtual void g4();
	virtual void g5();
	virtual void g6();
	virtual void g7();
	virtual void g8();
	virtual void g9();
	virtual void g10();
	virtual void g11();
	virtual void* v30();
};
struct IfScroll
{
	virtual void g0();
	virtual void g1();
	virtual void g2();
	virtual IfWinS* win();
	virtual void g4();
	virtual void setpos(int);
	virtual int getpos();
	virtual void setrange(int,int);
	virtual void g8();
	virtual void g9();
	virtual void g10();
	virtual void g11();
	virtual void g12();
	virtual void g13();
	virtual void g14();
	virtual void setpage(int,int);
	virtual void g16();
	virtual void v44(void*,IfObjP*,int);
};
class cIGZLineInputService
{
public:
	virtual void g0();
	virtual void g1();
	virtual void g2();
	virtual void g3();
	virtual void g4();
	virtual void g5();
	virtual void g6();
	virtual void g7();
	virtual void g8();
	virtual void g9();
	virtual void g10();
	virtual void g11();
	virtual void g12();
	virtual void g13();
	virtual void g14();
	virtual void g15();
	virtual void g16();
	virtual IfScroll* create(int,int,int,int,int);
};
cIGZLineInputService *RZGetLineInputService();   // 0x00913C72
struct SP { IfObjP *p; __forceinline void Set(IfObjP *q) { if (q) q->AddRef(); if (p) p->Release(); p = q; } };
template <class T> inline const T &mn(const T &a, const T &b) { return a < b ? a : b; }
template <class T> inline const T &mx(const T &a, const T &b) { return a > b ? a : b; }
struct SV
{
	virtual void g0();
	virtual void g1();
	virtual void g2();
	virtual void g3();
	virtual void g4();
	virtual void g5();
	virtual void get24(int*,int*);
	virtual void setpos2(int,int);
	virtual void g8();
	virtual void g9();
	virtual void getsz(sz*);
	virtual void g11();
	virtual void g12();
	virtual void g13();
	virtual void g14();
	virtual void g15();
	virtual void g16();
	virtual void g17();
	virtual void g18();
	virtual void g19();
	virtual void g20();
	virtual void g21();
	virtual void g22();
	virtual void g23();
	virtual void g24();
	virtual void g25();
	virtual void g26();
	virtual void g27();
	virtual void v70(int);
};
struct sDims { char pad_0xad[0x14]; int w14, h18; };
struct sObjR { char pad_0xad[9]; bool b9; char pad_0xad2[2]; int l, t, r, b; };
struct IfM148
{
	virtual void g0();
	virtual void g1();
	virtual void g2();
	virtual void g3();
	virtual void g4();
	virtual void g5();
	virtual void g6();
	virtual void g7();
	virtual void g8();
	virtual void g9();
	virtual void g10();
	virtual void g11();
	virtual sDims* dims();
	virtual sObjR* get34(int);
	virtual bool b38();
	virtual void v3c(int);
};
struct IfD
{
	virtual void g0();
	virtual void g1();
	virtual void g2();
	virtual void v3(void*);
	virtual void v4();
};
struct cHtmlCtx { void Op62(); };   // 0x008FDE62
struct sPt { int a, b; };
void F8FB654(void *, void *, void *);   // 0x008FB654 (cdecl)
struct IfX48
{
	virtual void g0();
	virtual void g1();
	virtual void g2();
	virtual void g3();
	virtual void g4();
	virtual void g5();
	virtual void g6();
	virtual void g7();
	virtual void g8();
	virtual void g9();
	virtual void g10();
	virtual void g11();
	virtual void g12();
	virtual void g13();
	virtual void g14();
	virtual void g15();
	virtual void g16();
	virtual void g17();
	virtual void g18();
	virtual void g19();
	virtual void g20();
	virtual void g21();
	virtual void g22();
	virtual void g23();
	virtual void g24();
	virtual void g25();
	virtual void g26();
	virtual void g27();
	virtual void g28();
	virtual void g29();
	virtual void g30();
	virtual void g31();
	virtual void g32();
	virtual void g33();
	virtual void g34();
	virtual void g35();
	virtual void g36();
	virtual void g37();
	virtual void g38();
	virtual void g39();
	virtual void g40();
	virtual void g41();
	virtual void g42();
	virtual void g43();
	virtual void g44();
	virtual void g45();
	virtual void g46();
	virtual void g47();
	virtual void g48();
	virtual void g49();
	virtual void g50();
	virtual void g51();
	virtual void g52();
	virtual void g53();
	virtual void g54();
	virtual void g55();
	virtual void g56();
	virtual void g57();
	virtual void g58();
	virtual void g59();
	virtual void g60();
	virtual void g61();
	virtual void g62();
	virtual void g63();
	virtual void g64();
	virtual void g65();
	virtual void g66();
	virtual void g67();
	virtual void g68();
	virtual void g69();
	virtual void g70();
	virtual void g71();
	virtual void g72();
	virtual void g73();
	virtual void g74();
	virtual void g75();
	virtual void g76();
	virtual void g77();
	virtual void g78();
	virtual void g79();
	virtual void g80();
	virtual void g81();
	virtual void g82();
	virtual void g83();
	virtual void g84();
	virtual void g85();
	virtual void g86();
	virtual void g87();
	virtual void g88();
	virtual void g89();
	virtual void g90();
	virtual void g91();
	virtual void update();
};
struct cPreV
{
	virtual void g0();
	virtual uint32_t AddRef();
	virtual void g2();
	virtual void g3();
	virtual void g4();
	virtual void g5();
	virtual void g6();
	virtual void g7();
	virtual void g8();
	virtual void g9();
	virtual void g10();
	virtual void g11();
	virtual void g12();
	virtual void g13();
	virtual void setchild(IfWinS*);
	virtual void g15();
	virtual void g16();
	virtual void g17();
	virtual void g18();
	virtual void g19();
	virtual void g20();
	virtual void g21();
	virtual void g22();
	virtual void g23();
	virtual void g24();
	virtual void g25();
	virtual void g26();
	virtual void g27();
	virtual void g28();
	virtual void g29();
	virtual void g30();
	virtual void g31();
	virtual void g32();
	virtual void g33();
	virtual void g34();
	virtual void g35();
	virtual void g36();
	virtual void g37();
	virtual void g38();
	virtual void g39();
	virtual void g40();
	virtual int w();
	virtual int h();
	virtual void g43();
	virtual void g44();
	virtual void g45();
	virtual void g46();
	virtual void g47();
	virtual void g48();
	virtual void g49();
	virtual void g50();
	virtual void g51();
	virtual void g52();
	virtual void g53();
	virtual void g54();
	virtual void g55();
	virtual void g56();
	virtual void g57();
	virtual void g58();
	virtual void g59();
	virtual void g60();
	virtual void g61();
	virtual void g62();
	virtual void g63();
	virtual void g64();
	virtual void g65();
	virtual void g66();
	virtual void g67();
	virtual void g68();
	virtual void g69();
	virtual void g70();
	virtual void g71();
	virtual void g72();
	virtual void g73();
	virtual void g74();
	virtual void g75();
	virtual void g76();
	virtual void g77();
	virtual void g78();
	virtual void g79();
	virtual void g80();
	virtual void g81();
	virtual void g82();
	virtual void g83();
	virtual void g84();
	virtual void v154(int,int);
	virtual void g86();
	virtual void g87();
	virtual void g88();
	virtual void g89();
	virtual void g90();
	virtual void g91();
	virtual void update();
	virtual void g93();
	virtual void g94();
	virtual void g95();
	virtual void g96();
	virtual void g97();
	virtual void g98();
	virtual void g99();
	virtual void g100();
	virtual void g101();
	virtual void g102();
	virtual void g103();
	virtual void g104();
	virtual void g105();
	virtual void g106();
	virtual void g107();
	virtual int colorcall(unsigned char,unsigned char,unsigned char);
	virtual void g109();
	virtual void g110();
	virtual void g111();
	virtual void g112();
	virtual void g113();
	virtual void g114();
	virtual void g115();
	virtual void g116();
	virtual void g117();
	virtual void g118();
	virtual void g119();
	virtual void g120();
	virtual void g121();
	virtual void g122();
	virtual void g123();
	virtual void g124();
	virtual void g125();
	virtual void g126();
	virtual void g127();
	virtual void g128();
	virtual void g129();
	virtual void g130();
	virtual void g131();
	virtual void g132();
	virtual void g133();
	virtual void g134();
	virtual void g135();
	virtual void g136();
	virtual void g137();
	virtual void g138();
	virtual void g139();
	virtual void g140();
	virtual void g141();
	virtual void g142();
	virtual void g143();
	virtual void g144();
	virtual int notify(int,void*);
};
struct Rect { int l, t, r, b; int w() const { return r - l; } };
struct RectU { union { Rect rc; struct { int rl, rt, rr, rb; }; }; int w() const { return rr - rl; } };
class cRZRect { public: int l, t, r, b; bool F5DC950(const cRZRect *o); bool F7C1870(); };
struct sz { int w, h; bool Eq(const sz *o); };   // 0x00798070
class cIGZPersistCacheStrategy { public: virtual bool QueryInterface(uint32_t, void **) = 0; virtual uint32_t AddRef() = 0; virtual uint32_t Release() = 0; };
template <class T> class cRZAutoRefCount { public: T *p; cRZAutoRefCount(T *q); ~cRZAutoRefCount() { if (p) p->Release(); } };
class cRZCriticalSection { public: virtual ~cRZCriticalSection(); virtual uint32_t Lock(); virtual uint32_t Unlock(); private: void *platformData; };
class cRZCriticalSectionHolder { public: cRZCriticalSectionHolder(cRZCriticalSection &cs); ~cRZCriticalSectionHolder() { cs.Unlock(); } private: const void *vtable; cRZCriticalSection &cs; };
struct IfOutA
{
	virtual void g0();
	virtual void g1();
	virtual void v9(void*);
};
struct IfFw2
{
	virtual void g0();
	virtual void g1();
	virtual void g2();
	virtual void g3();
	virtual void g4();
	virtual void g5();
	virtual void g6();
	virtual void g7();
	virtual void v20(void*);
};
struct sOut { char pad_0xad[4]; int kind; };
struct cIGZFramework
{
	virtual void g0();
	virtual void g1();
	virtual void g2();
	virtual void g3();
	virtual void g4();
	virtual bool GetSystemService(uint32_t,uint32_t,void**);
};
cIGZFramework *RZGetFramework();   // 0x008793EC
struct cSysSrv
{
	void *p;
	cSysSrv();
};
struct cSubA
{
	virtual void a0();
	bool F9A7();
	void SetGutters(int a, int b, int c, int d);
};
struct cSubB { virtual void b0(); };
struct IfOut
{
	virtual void g0(); virtual void g1(); virtual void g2(); virtual void g3();
	virtual void g4(); virtual void g5(); virtual void g6(); virtual void g7();
	virtual void v8(void *);
	virtual void v9(void *);
	int kind;
	char pad_0xad[0x20];
	int f28, f2c;
};
struct IfSub
{
	virtual void g0();
	virtual void g1();
	virtual void g2();
	virtual void g3();
	virtual void g4();
	virtual void g5();
	virtual void g6();
	virtual void g7();
	virtual void g8();
	virtual void g9();
	virtual void g10();
	virtual void g11();
	virtual void g12();
	virtual void g13();
	virtual void g14();
	virtual void g15();
	virtual void g16();
	virtual void g17();
	virtual void g18();
	virtual void g19();
	virtual void g20();
	virtual void g21();
	virtual void g22();
	virtual void g23();
	virtual void g24();
	virtual void v64(int);
};
struct sMsg { uint32_t id; void *w; int x, y; };
struct cHWlow
{
	char pad_0xad4[0x20];
	cRZRect rc24;
	char pad_0xad34[0x14];
	IfX48* m48;
	char pad_0xad4c[0x5C];
	int fa8;
	int fac;
	int fb0;
	int fb4;
	char pad_0xadb8[0x20];
};
struct cHWm
{
	int fe0;
	char pad_0xade4[0x8];
	cRZRect rcEC;
	RectU rc;
	char pad_0xad10c[0x10];
	int i11c;
	char pad_0xad120[0x28];
	IfM148* m148;
	char cs14c[8];
	char pad_0xad154[0x10];
	int m164;
	int m168;
	char pad_0xad16c[0x14];
	uint32_t flags;
	int ins0;
	int ins1;
	int ins2;
	int ins3;
	char pad_0xad194[0x10];
	IfScroll* m1a4;
	IfScroll* m1a8;
	SP m1ac;
	SP m1b0;
	cRZRect rc1b4;
	cRZRect rc1c4;
};
struct cPre : cPreV, cHWlow {};
struct cSlow
{
	char pad_0xad4[0x20];
	cRZRect rc24;
	char pad_0xad34[0x3C];
	IfM148* m70;
	char pad_0xad74[0x58];
	IfScroll* mcc;
	IfScroll* md0;
	SP md4;
	SP md8;
	cRZRect rcDC;
	cRZRect rcEC;
};
struct cSubS : SV, cSlow
{
	void FAD0E(int w, int h);
	bool ScrollToAnchor(int y);
	void GetDocumentSize(sPt *out);
	bool SetScrollBarImageVertical(IfObjP *obj, cRZRect *r);
	bool SetScrollBarImageHorizontal(IfObjP *obj, cRZRect *r);
};
struct cHW : cPre, cSubA, cSubB, cHWm
{
	bool QueryInterface(uint32_t iid, void **ppv);
	void SetFillColor(unsigned char a, unsigned char b, unsigned char c);
	void F776(bool a);
	void F88A();
	bool F9F4(uint32_t id, int arg);
	bool GZOnMouseDownL(int a, int b, int c);
	bool GZOnMouseUpL(int a, int b, int c);
	bool GZOnMouseMove(int a, int b, int c);
	bool FAC01();
	bool FAFA2(bool a, bool b);
	bool FB31A();
	void SetTextSizeTable(void *p);
	void SetArea(int a, int b, int c, int d);
	void F559();   // 0x008FA559
	void F6F3(bool a, bool b);   // 0x008FA6F3
	bool F57D(int a, int b, int c);   // 0x008FA57D
};

#pragma code_seg(".text$008FA40C")
bool cHW::QueryInterface(uint32_t iid, void **ppv)
{
	switch (iid)
	{
	case 1:
		*ppv = (cSubA *)this;
		break;
	case 0x22ba0121:
		*ppv = this;
		break;
	case 0x452294aa:
		*ppv = (cSubB *)this;
		break;
	case 0x4a11fd4a:
		*ppv = (cSubA *)this;
		break;
	default:
		return ((B99b774 *)this)->QueryInterface(iid, ppv);
	}
	AddRef();
	return true;
}

#pragma code_seg(".text$008FA62A")
void cHW::SetFillColor(unsigned char a, unsigned char b, unsigned char c)
{
	((cGZWinS *)this)->SetFillColorRGBCall(a, b, c);
	i11c = colorcall(a, b, c);
}

#pragma code_seg(".text$008FA776")
void cHW::F776(bool a)
{
	if (m148 && m148->dims())
	{
		sDims *o = m148->dims();
		if (m1a4)
		{
			if (a)
			{
				int range = o->h18;
				int page = range / 0x14;
				int vis = rc.rb - rc.rt;
				int pos = range - vis;
				if (pos < 0)
					pos = 0;
				m1a4->setrange(0, pos);
				m1a4->setpage(page, range / vis + 1);
			}
			m1a4->setpos(rc.rt);
		}
		if (m1a8)
		{
			if (a)
			{
				int range = o->w14;
				int vis = rc.w();
				int page = range / 0xf;
				int pos = range - vis;
				if (pos < 0)
					pos = 0;
				m1a4->setrange(0, pos);
				m1a4->setpage(page, range / vis + 1);
			}
			m1a4->setpos(rc.rl);
		}
	}
}

#pragma code_seg(".text$008FA88A")
void cHW::F88A()
{
	if (m1a4)
	{
		IfWinS *a = m1a4->win();
		IfWinS *b = m1a4->win();
		b->setrect(1 - a->w() + w(), 0, w(), h());
	}
	if (m1a8)
	{
		IfWinS *a = m1a8->win();
		IfWinS *b = m1a8->win();
		b->setrect(0, h() - a->h(), w(), h());
	}
}

#pragma code_seg(".text$008FA948")
cSysSrv::cSysSrv()
{
	p = 0;
	cIGZFramework *fw = RZGetFramework();
	if (fw)
		fw->GetSystemService(0x449b1939, 0x449b1912, &p);
}



#pragma code_seg(".text$008FAAA8")
bool cHW::GZOnMouseDownL(int a, int b, int c)
{
	IfOut *out;
	cRZAutoRefCount<cIGZPersistCacheStrategy> hold((cIGZPersistCacheStrategy *)this);
	cRZCriticalSectionHolder lock(*(cRZCriticalSection *)cs14c);
	if (F57D((int)&out, a, b))
		out->v8((char *)this + 0xe0);
	return true;
}

#pragma code_seg(".text$008FAB08")
bool cHW::GZOnMouseUpL(int a, int b, int c)
{
	IfOut *out;
	cRZAutoRefCount<cIGZPersistCacheStrategy> hold((cIGZPersistCacheStrategy *)this);
	cRZCriticalSectionHolder lock(*(cRZCriticalSection *)cs14c);
	if (F57D((int)&out, a, b))
	{
		out->v9((char *)this + 0xe0);
		if (out->kind == 4)
		{
			int v = out->f2c;
			if (!v)
				v = out->f28;
			if (v)
				((IfSub *)((char *)this + 0xd8))->v64(v);
		}
	}
	return true;
}

#pragma code_seg(".text$008FAB8B")
bool cHW::GZOnMouseMove(int a, int b, int c)
{
	IfOut *out;
	cRZCriticalSectionHolder lock(*(cRZCriticalSection *)cs14c);
	if (flags & 0x20)
	{
		if (F57D((int)&out, a, b) && out->kind == 4 && (out->f28 || out->f2c))
			v154(m164, 1);
		else
			v154(m168, 1);
	}
	return true;
}

#pragma code_seg(".text$008FAC82")
void cHW::SetArea(int a, int b, int c, int d)
{
	sz old;
	old.w = fb0 - fa8;
	old.h = fb4 - fac;
	((cGZWinS *)this)->SetArea(a, b, c, d);
	FAC01();
	sz nw;
	nw.w = fb0 - fa8;
	nw.h = fb4 - fac;
	if (!old.Eq(&nw))
		F559();
	else if (m48)
		m48->update();
}

#pragma code_seg(".text$008FB127")
void cSubA::SetGutters(int a, int b, int c, int d)
{
	*(int *)((char *)this + 0xac) = a;
	*(int *)((char *)this + 0xb0) = b;
	*(int *)((char *)this + 0xb4) = c;
	*(int *)((char *)this + 0xb8) = d;
	cHW *m = (cHW *)((char *)this - 0xd8);
	m->FAC01();
	m->F559();
}


#pragma code_seg(".text$008FADE4")
bool cSubS::ScrollToAnchor(int y)
{
	sObjR *o = m70->get34(y);
	if (o && o->b9)
	{
		int *p = (int *)this;
		int h = p[-0x24 / 4] - p[0xb8 / 4] - p[0xb0 / 4] - p[-0x2c / 4];
		int w = p[-0x28 / 4] - p[0xb4 / 4] - p[0xac / 4] - p[-0x30 / 4];
		int x;
		get24(&x, &y);
		if (o->r > x + w)
			x += o->l - o->r + w;
		if (o->l < x)
			x = o->l;
		if (o->b > y + h)
			y += o->t - o->b + h;
		if (o->t < y)
			y = o->t;
		setpos2(x, y);
		return true;
	}
	return false;
}




#pragma code_seg(".text$008FB31A")
bool cHW::FB31A()
{
	if (m148 && m148->dims())
	{
		bool a0 = false, a1 = false, a2 = false, a3 = false;
		sDims *d = m148->dims();
		uint32_t f = flags;
		if (f & 8)
		{
			if (d->h18 > rc.rb - rc.rt)
			{
				if (!m1a4)
					a0 = true;
			}
			else if (m1a4)
				a2 = true;
		}
		if (f & 4)
		{
			if (d->w14 > rc.w())
			{
				if (!m1a8)
					a1 = true;
			}
			else if (m1a8)
				a3 = true;
		}
		if (a2 || a3)
			F6F3(a2, a3);
		if (a0 || a1)
			FAFA2(a0, a1);
	}
	return true;
}

#pragma code_seg(".text$008FB5E5")
void cSubS::GetDocumentSize(sPt *out)
{
	sDims *d = m70->dims();
	if (d)
	{
		if (!m70->b38())
		{
			cHtmlCtx *ctx = (cHtmlCtx *)((char *)this + 8);
			ctx->Op62();
			((IfD *)d)->v3(ctx);
			((IfD *)d)->v4();
			m70->v3c(1);
			((cHW *)((char *)this - 0xd8))->FB31A();
		}
		out->a = d->w14;
		out->b = d->h18;
	}
	else
	{
		out->b = 0;
		out->a = 0;
	}
}

#pragma code_seg(".text$008FB66F")
void cHW::SetTextSizeTable(void *p)
{
	F8FB654(p, (char *)p + 0x1c, (char *)this + 0x12c);
}

#pragma code_seg(".text$008FAC01")
bool cHW::FAC01()
{
	cRZRect old = rcEC;
	rcEC = rc24;
	cRZRect *e = &rcEC;
	e->l += ins0;
	rcEC.r -= ins2;
	rcEC.t += ins1;
	rcEC.b -= ins3;
	rc.rr = rc.rl + e->r - e->l;
	rc.rb = rc.rt - e->t + e->b;
	return !old.F5DC950(e);
}
#pragma code_seg()

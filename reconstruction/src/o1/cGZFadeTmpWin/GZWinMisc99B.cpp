// flags: o1
// f13: small window-class methods (generic stand-in structs), batch c.
typedef unsigned int uint32_t;
typedef unsigned char uint8_t;
#define FLD(t, o) (*(t *)((char *)this + (o)))

template <int N> struct Idx {};
template <int N> struct Fill : Fill<N - 1> { virtual void f(Idx<N>) = 0; };
template <> struct Fill<0> {};

struct cRZRect { int l, t, r, b; };
struct ISl : Fill<75> { virtual uint8_t *s75() = 0; };

class IQI
{
public:
	virtual bool QI(uint32_t, void **) = 0;
	virtual uint32_t AddRef() = 0;
	virtual uint32_t Release() = 0;
};
class IQ75 : public IQI { public: virtual void p3() = 0; virtual void p4() = 0; };

struct Obj
{
	bool fn99C20D();
	bool Plot();
	int fn99C1E1(const cRZRect *o);
	void SetCaption(const void *s);
	bool PlotD();
	void SetCaptionD(const void *);
	void B0eb();
	bool fn9917B0(uint32_t, void **);
	uint32_t fn991950(int, int);
	bool fn991A60();
};
struct V92 : Fill<92> { virtual void s92() = 0; };
struct V113 : Fill<113> { virtual bool s113(uint32_t, void **) = 0; };
struct W23 : Fill<23> { virtual void s23(void *) = 0; };
struct SB { bool QI(uint32_t, void **); };
struct S20 : Fill<12> { virtual int s12(int) = 0; virtual void g13() = 0; virtual void g14() = 0; virtual void g15() = 0; virtual void g16() = 0; virtual void g17() = 0; virtual void g18() = 0; virtual void g19() = 0; virtual uint32_t s20(int, int) = 0; };
struct V4 : Fill<1> { virtual uint32_t ar() = 0; };
struct VwinBase { virtual void a(); virtual void b(); };
struct IR2 : Fill<2> { virtual void rel() = 0; virtual void v3() = 0; virtual void v4() = 0; };
struct Hold75 : IQI { virtual void s3() = 0; };
struct R75 { virtual bool QI(uint32_t, void **) = 0; virtual uint32_t AddRef() = 0; virtual uint32_t Release() = 0; };

#pragma code_seg(".text$0099C20D")
bool Obj::fn99C20D()
{
	bool r = false;
	uint32_t fl = FLD(uint32_t, 0xc8);
	if ((fl & 0x20) && (fl & 0x10000))
	{
		IQI *p = 0;
		uint8_t b = 0;
		if (((V113 *)this)->s113(0xe6e998fd, (void **)&p))
		{
			b = *((ISl *)p)->s75();
			p->Release();
		}
		r = b != 0;
	}
	return r;
}

#pragma code_seg(".text$0099C291")
bool Obj::Plot()
{
	if (fn99C20D())
	{
		bool b = PlotD();
		((V92 *)this)->s92();
		return b;
	}
	((W23 *)FLD(void *, 4))->s23(this);
	return true;
}

#pragma code_seg(".text$0099C1E1")
int Obj::fn99C1E1(const cRZRect *o)
{
	if (FLD(int, 8) > o->l && FLD(int, 0) < o->r && FLD(int, 0xc) > o->t && FLD(int, 4) < o->b)
		return 1;
	return 0;
}

#pragma code_seg(".text$0099B4A1")
void Obj::SetCaption(const void *s)
{
	SetCaptionD(s);
	B0eb();
}

#pragma code_seg()

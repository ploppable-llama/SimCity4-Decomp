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

#pragma code_seg(".text$00991A60")
bool Obj::fn991A60()
{
	IR2 *p = FLD(IR2 *, 0x84);
	if (p)
	{
		FLD(IR2 *, 0x84) = 0;
		p->rel();
	}
	if (FLD(IR2 *, 0x74))
	{
		FLD(IR2 *, 0x74)->rel();
		FLD(IR2 *, 0x74) = 0;
	}
	if (FLD(IR2 *, 0x78))
	{
		FLD(IR2 *, 0x78)->rel();
		FLD(IR2 *, 0x78) = 0;
	}
	if (FLD(IR2 *, 0x7c))
	{
		FLD(IR2 *, 0x7c)->v4();
		FLD(IR2 *, 0x7c)->rel();
		FLD(IR2 *, 0x7c) = 0;
	}
	FLD(uint8_t, 8) = 0;
	FLD(uint8_t, 0x50) = 0;
	return true;
}
#pragma code_seg()
#pragma code_seg(".text$009917B0")
bool Obj::fn9917B0(uint32_t iid, void **out)
{
	if (iid != 0xe3094dc8)
		return ((SB *)this)->QI(iid, out);
	*out = this ? (char *)this + 0x4c : 0;
	((IQI *)this)->AddRef();
	return true;
}

#pragma code_seg()

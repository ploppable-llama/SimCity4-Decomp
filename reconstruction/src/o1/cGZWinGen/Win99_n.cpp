// flags: o1
// f36: BaseShutdown of the 0xADC678 window class (0x99A804).
typedef unsigned int uint32_t;
typedef unsigned char uint8_t;
#define FLD(t, o) (*(t *)((char *)this + (o)))

template <int N> struct Idx {};
template <int N> struct Fill : Fill<N - 1> { virtual void f(Idx<N>) = 0; };
template <> struct Fill<0> {};
#define VS(N, R, ARGS) struct VS##N : Fill<N> { virtual R s##N ARGS = 0; };

class IQI
{
public:
	virtual bool QI(uint32_t, void **) = 0;
	virtual uint32_t AddRef() = 0;
	virtual uint32_t Release() = 0;
};
struct Msg { uint32_t id; uint32_t v; void *p; int z; };
struct Mgr
{
	virtual bool m0() = 0;
	virtual bool m1() = 0;
	virtual bool m2() = 0;
	virtual bool m3(void *, Msg *) = 0;
	virtual bool m4(void *, uint32_t, uint32_t, void *, int) = 0;
};
struct AR2 { IQI *p; AR2(void *); ~AR2() { if (p) p->Release(); } };
struct SP { IQI *p; SP(); ~SP(); };
struct SP2 { IQI *p; SP2(); ~SP2(); };
void RZSTLFree(void *);
struct cLIT { uint32_t vt; char *s; int a, b, c; cLIT(); ~cLIT() { vt = 0xa80810; if (s) RZSTLFree(s); } };
VS(70, void, ())
VS(15, void, (IQI *))
VS(7, void, (int))
struct VS6x : Fill<6> { virtual void s6(void *, uint32_t) = 0; };
struct VS5x : Fill<5> { virtual void s5() = 0; };

struct VSa : Fill<10> { virtual IQI *s10(int, int, cLIT *, int, int, int) = 0; };
struct VSb : Fill<3> { virtual void *s3() = 0; };
struct VSc : Fill<14> { virtual bool s14(void *) = 0; };
struct VSd : Fill<86> { virtual void s86(int) = 0; };
struct VSe : Fill<5> { virtual void s5(int, int) = 0; };
struct Obj
{
	bool f99A70F(int, int, int, IQI **);
	bool Shutdown_0099A804();
	bool IsInitD();
	void f99A61A();
	bool ShutdownD();
};

#pragma code_seg(".text$0099A804")
bool Obj::Shutdown_0099A804()
{
	if (IsInitD())
	{
	AR2 ar(this);
	((VS70 *)this)->s70();
	SP svc;
	if (svc.p)
		((VS6x *)svc.p)->s6(this, 0xa2bf8ad8);
	if (FLD(IQI *, 0xf0))
	{
		((VS15 *)this)->s15(FLD(IQI *, 0xf0));
		((VS5x *)FLD(IQI *, 0xf0))->s5();
		FLD(IQI *, 0xf0)->Release();
		FLD(IQI *, 0xf0) = 0;
	}
	IQI **q = &FLD(IQI *, 0xf8);
	if (*q)
	{
		(*q)->Release();
		*q = 0;
	}
	if (FLD(Mgr *, 0x10c))
	{
		Msg m;
		m.id = 0xa2bf8ad1; m.v = 0; m.p = 0; m.z = 0;
		if (!FLD(Mgr *, 0x10c)->m3(this, &m) && FLD(Mgr *, 0x10c))
			FLD(Mgr *, 0x10c)->m4(this, m.id, 0, 0, 0);
	}
	((VS7 *)&FLD(char, 0xd8))->s7(0);
	((Obj *)&FLD(char, 0x11c))->f99A61A();
	return ShutdownD();
	}
	return true;
}
#pragma code_seg()

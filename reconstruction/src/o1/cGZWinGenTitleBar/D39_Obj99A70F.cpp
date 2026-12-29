// flags: o1
// f36: BaseShutdown of the 0xADC678 window class (0x99A804).
typedef unsigned int uint32_t;
typedef unsigned char uint8_t;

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
{ char pad_0x0[0x48]; int f_0x48; 
	bool f99A70F(int, int, int, IQI **);
	bool Shutdown_0099A804();
	bool IsInitD();
	void f99A61A();
	bool ShutdownD();
};

#pragma code_seg(".text$0099A70F")
bool Obj::f99A70F(int a, int b, int c, IQI **out)
{
	cLIT txt;
	SP2 svc;
	for (;;)
	{
		if (!svc.p) break;
		if (b == 0) break;
		IQI *r = ((VSa *)svc.p)->s10(2, a, &txt, b, c, 0);
		*out = r;
		if (!r) return false;
		void *o = ((VSb *)r)->s3();
		if (!((VSc *)this)->s14(o))
		{
			(*out)->Release();
			return false;
		}
		((VSd *)o)->s86(f_0x48);
		((VSe *)*out)->s5(4, 0);
		return true;
	}
	return false;
}
#pragma code_seg()

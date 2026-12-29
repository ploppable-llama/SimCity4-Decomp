// flags: o1
// f36: cGZWin family helper QI / ChildDelete.
typedef unsigned int uint32_t;
typedef unsigned char uint8_t;
#define FLD(t, o) (*(t *)((char *)this + (o)))

class IQI
{
public:
	virtual bool QI(uint32_t, void **) = 0;
	virtual uint32_t AddRef() = 0;
	virtual uint32_t Release() = 0;
};

template <int N> struct Idx {};
template <int N> struct Fill : Fill<N - 1> { virtual void f(Idx<N>) = 0; };
template <> struct Fill<0> {};
#define VS(N, R, ARGS) struct VS##N : Fill<N> { virtual R s##N ARGS = 0; };
VS(24, bool, (IQI *))
VS(23, void, (IQI *))
struct CW : public IQI { virtual bool QI(uint32_t, void **) = 0; virtual uint32_t AddRef() = 0; virtual uint32_t Release() = 0; virtual void v3() = 0; virtual void v4() = 0; virtual bool s5() = 0; };
struct R4 { int l, t, r, b; void SetLR(int x, int y) { l = x; r = y; } void SetTB(int x, int y) { t = x; b = y; } };
struct cGZWin_0099B774 : public IQI
{
	virtual bool QI(uint32_t, void **);
	virtual uint32_t AddRef() = 0;
	virtual uint32_t Release() = 0;
	bool QueryInterface(uint32_t, void **);
	bool CDA(CW *);
	bool f99E2BD(CW *);
	int FitRectToWindow(R4 *, int);
};

#pragma code_seg(".text$0099B774")
bool cGZWin_0099B774::QueryInterface(uint32_t iid, void **out)
{
	switch (iid)
	{
	case 1:
		*out = this;
		AddRef();
		return true;
	case 0x22ba0121:
		*out = this;
		AddRef();
		return true;
	case 0xe98b2f57:
		*out = this;
		AddRef();
		return true;
	}
	return false;
}
#pragma code_seg(".text$0099C3DF")
int cGZWin_0099B774::FitRectToWindow(R4 *p, int m)
{
	R4 *rc = &FLD(R4, 0xa8);
	int w = rc->r - rc->l;
	int h = rc->b - rc->t;
	if (p->l < 0)
	{
		int v = *(volatile int *)&p->r;
		p->l = m;
		*(volatile int *)&p->r = v;
	}
	if (p->t < 0)
	{
		int v = *(volatile int *)&p->b;
		p->t = m;
		*(volatile int *)&p->b = v;
	}
	if (p->r > w)
	{
		p->l += w - p->r - m;
		p->r = w - m;
	}
	if (p->b > h)
	{
		p->t += h - p->b - m;
		p->b = h - m;
	}
	if (p->r - p->l + m <= w && p->b - p->t + m <= h)
		return 1;
	return 0;
}
#pragma code_seg()

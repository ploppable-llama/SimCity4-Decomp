// flags: o1
// f36: small window-class methods 0x999204-0x99955D (stand-in structs).
typedef unsigned int uint32_t;
typedef unsigned char uint8_t;
typedef unsigned short uint16_t;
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
struct R16 { int a, b, c, d; };

VS(34, void *, (uint32_t))
VS(16, void, (void *))
VS(46, int, ())
VS(15, void, (void *))
VS(55, void, (int, int, int, int))
VS(67, bool, (int))
VS(3, int, (int))
struct VS3b : Fill<3> { virtual int s3(int, int) = 0; };
VS(9, void, (int, int))
VS(146, void, (int, int, int))
VS(70, void, ())
VS(42, int, ())
VS(52, void, (int))
VS(37, int, (int, int))

struct Msg { uint32_t id; uint32_t v; void *p; int z; };
struct Mgr
{
	virtual bool m0() = 0;
	virtual bool m1() = 0;
	virtual bool m2() = 0;
	virtual bool m3(void *, Msg *) = 0;
	virtual bool m4(void *, uint32_t, uint32_t, void *, int) = 0;
};
struct RH { void *Assign(void *); };

struct Obj
{
	bool f999204(uint32_t);
	bool f99922F(int, int, int *);
	bool f9992AE(const R16 *, R16 *);
	bool f99933C();
	bool f9993D7();
	bool f9993F7(int);
	bool Shutdown_0099944B();
	bool IsInitD();
	bool ShutdownD();
	bool SetD(IQI *);
	bool AutoSize(int);
	bool f998F1D(int *, int *);
	void f9cd7b6(int);
	bool f999542(IQI **);
	bool f99955D(int, int);
	bool IsPtD(int, int);
};

#pragma code_seg(".text$00999204")
bool Obj::f999204(uint32_t a)
{
	char *b = (char *)this - 0xd8;
	void *r = ((VS34 *)b)->s34(a);
	if (r)
	{
		((VS16 *)b)->s16(r);
		return true;
	}
	return false;
}
#pragma code_seg(".text$0099922F")
bool Obj::f99922F(int w, int h, int *out)
{
	out[0] = FLD(uint8_t, 0x114);
	if (FLD(uint8_t, 0xde) & 1)
		out[0] += FLD(uint8_t, 0x114) + 8;
	out[2] = w - FLD(uint8_t, 0x114);
	if (FLD(void *, 0xf0))
		out[1] = ((VS46 *)FLD(void *, 0xf0))->s46() + FLD(uint8_t, 0x115);
	else
		out[1] = FLD(uint8_t, 0x115);
	int t = h - FLD(uint8_t, 0x115);
	out[3] = t;
	out[3] = t > out[1] ? t : out[1];
	return true;
}
#pragma code_seg(".text$009992AE")
bool Obj::f9992AE(const R16 *in, R16 *out)
{
	*out = *in;
	out->a -= FLD(uint8_t, 0x114);
	if (FLD(uint8_t, 0xde) & 1)
		out->a = out->a - FLD(uint8_t, 0x114) - 8;
	out->c += FLD(uint8_t, 0x114);
	if (FLD(void *, 0xf0))
		out->b += -((VS42 *)FLD(void *, 0xf0))->s42() - FLD(uint8_t, 0x115) * 2;
	else
		out->b -= FLD(uint8_t, 0x115);
	out->d += FLD(uint8_t, 0x115);
	return true;
}
#pragma code_seg(".text$0099933C")
bool Obj::f99933C()
{
	if (FLD(IQI *, 0xf0))
	{
		((VS15 *)this)->s15(FLD(IQI *, 0xf0));
		FLD(IQI *, 0xf0)->Release();
		FLD(IQI *, 0xf0) = 0;
		FLD(int, 0xe8) = FLD(uint8_t, 0x114) << 1;
		FLD(int, 0xec) = FLD(uint8_t, 0x115) << 1;
		void *r = ((VS34 *)this)->s34(0x42b7c352);
		if (r)
			((VS55 *)r)->s55(FLD(uint8_t, 0x114), FLD(uint8_t, 0x115), FLD(uint8_t, 0x114) + 8, ((VS42 *)this)->s42() - FLD(uint8_t, 0x115));
	}
	return true;
}
#pragma code_seg(".text$009993D7")
bool Obj::f9993D7()
{
	void *r = ((VS34 *)this)->s34(0x42b7c352);
	if (r)
		((VS16 *)this)->s16(r);
	return true;
}
#pragma code_seg(".text$009993F7")
bool Obj::f9993F7(int a)
{
	if (((VS67 *)this)->s67(0x1000))
		((VS9 *)FLD(void *, 4))->s9(15, ((VS3 *)&FLD(char, 0xd8))->s3(a));
	else
		((VS146 *)this)->s146(FLD(int, 0x48), 1, ((VS3b *)&FLD(char, 0xd8))->s3(0, 0));
	return true;
}
#pragma code_seg(".text$0099944B")
bool Obj::Shutdown_0099944B()
{
	if (IsInitD())
	{
		if (FLD(IQI *, 0x110)) { FLD(IQI *, 0x110)->Release(); FLD(IQI *, 0x110) = 0; }
		if (FLD(IQI *, 0x114)) { FLD(IQI *, 0x114)->Release(); FLD(IQI *, 0x114) = 0; }
		if (FLD(IQI *, 0x118)) { FLD(IQI *, 0x118)->Release(); FLD(IQI *, 0x118) = 0; }
		((RH *)&FLD(char, 0x100))->Assign(0);
		((VS70 *)this)->s70();
		SetD(0);
		ShutdownD();
	}
	return true;
}
#pragma code_seg(".text$009994BF")
bool Obj::AutoSize(int a)
{
	if (FLD(void *, 0x20))
	{
		int x, y;
		Obj *b = (Obj *)((char *)this - 0xd8);
		b->f998F1D(&x, &y);
		f9cd7b6(a);
		if (((VS42 *)b)->s42() < y)
			((VS52 *)b)->s52(y);
		FLD(int, 0x2c) = 4;
		int t = ((VS37 *)FLD(void *, 0x20))->s37(0, 0);
		FLD(int, 0x30) = (((VS42 *)b)->s42() - t) / 2;
		return true;
	}
	return false;
}
#pragma code_seg(".text$00999542")
bool Obj::f999542(IQI **p)
{
	IQI *q = FLD(IQI *, 0x10);
	if (q)
	{
		*p = q;
		q->AddRef();
		return true;
	}
	return false;
}
#pragma code_seg(".text$0099955D")
bool Obj::f99955D(int x, int y)
{
	if (FLD(Mgr *, 0x10c))
	{
		Msg m;
		uint8_t res = 0;
		m.id = 0xa2bf8ad4;
		m.v = ((uint16_t)x << 16) | (uint16_t)y;
		m.z = 0;
		m.p = &res;
		if (FLD(Mgr *, 0x10c)->m3(this, &m) || (FLD(Mgr *, 0x10c) && FLD(Mgr *, 0x10c)->m4(this, m.id, m.v, m.p, 0)))
			return res != 0;
	}
	return IsPtD(x, y);
}
#pragma code_seg()

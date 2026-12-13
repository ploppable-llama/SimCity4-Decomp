// flags: o1
// f36: small window-class methods 0x999832-0x999EB9 (stand-in structs).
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
struct cRect { int l, t, r, b; bool PointIn(int, int); };
struct Msg { uint32_t id; uint32_t v; void *p; int z; };
struct Mgr
{
	virtual bool m0() = 0;
	virtual bool m1() = 0;
	virtual bool m2() = 0;
	virtual bool m3(void *, Msg *) = 0;
	virtual bool m4(void *, uint32_t, uint32_t, void *, int) = 0;
};

VS(67, bool, (int))
VS(144, bool, (int, int, int, int, int))
VS(41, int, ())
VS(42, int, ())
VS(29, bool, (int, int, int, R16 *))
VS(17, void, (R16 *))
VS(32, uint8_t, (uint32_t, void *, void *))
VS(48, cRect *, ())
VS(19, bool, (uint32_t))
VS(46, int, ())
VS(34, void *, (uint32_t))
VS(68, void, (int, int))
VS(27, void, (void *))

struct Obj
{
	bool f999832(int, int);
	bool f999896(uint32_t, int);
	bool f9993F7(int);
	bool f9998C8(IQI *);
	bool f999AFE(int, int);
	void f999B56(void *, int);
	bool f999BDD();
	int f999C15(int, int);
	bool f999EB9();
	void SetCursorD(void *, int);
};
struct RH { void *Assign(void *); };
void cb999B84(Obj *w, int, VS17 *sink, uint32_t *pk);

#pragma code_seg(".text$00999C15")
int Obj::f999C15(int x, int y)
{
	int r = 0;
	if (!((cRect *)&FLD(char, 0xfc))->PointIn(x, y))
	{
		if (FLD(uint32_t, 0xdc) & 2)
		{
			if (x < FLD(uint8_t, 0x114))
			{
				if (y < FLD(uint8_t, 0x115))
					r = 6;
				else
					r = y > ((VS42 *)this)->s42() - FLD(uint8_t, 0x115) ? 8 : 2;
			}
			else if (x > ((VS41 *)this)->s41() - FLD(uint8_t, 0x114))
			{
				if (y < FLD(uint8_t, 0x115))
					r = 7;
				else
					r = y > ((VS42 *)this)->s42() - FLD(uint8_t, 0x115) ? 9 : 3;
			}
			else if (y < FLD(uint8_t, 0x115))
				r = 4;
			else if (y > ((VS42 *)this)->s42() - FLD(uint8_t, 0x115))
				r = 5;
		}
		if (FLD(uint32_t, 0xdc) & 1)
		{
			if (!FLD(void *, 0xf0) || ((VS48 *)FLD(void *, 0xf0))->s48()->PointIn(x, y))
				r = 1;
		}
	}
	return r;
}
#pragma code_seg()
// submitted: noratheexplora

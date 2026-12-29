// flags: o1
// f36: cGZWinGen family (0x99B485-0x99B6A5), stand-in structs.
typedef unsigned int uint32_t;
typedef unsigned char uint8_t;
#define FLD(t, o) (*(t *)((char *)this + (o)))
#define VF(t, o) (*(t *)((char *)this + (o)))

template <int N> struct Idx {};
template <int N> struct Fill : Fill<N - 1> { virtual void f(Idx<N>) = 0; };
template <> struct Fill<0> {};
#define VS(N, R, ARGS) struct VS##N : Fill<N> { virtual R s##N ARGS = 0; };

void __cdecl operator delete[](void *);
VS(41, int, ())
VS(42, int, ())
VS(3, void *, ())
VS(68, void, (int, bool))
struct VS3o : Fill<3> { virtual void *s3() = 0; };

struct Obj
{
	Obj *f99B485(uint32_t);
	void SetArea(int, int, int, int);
	bool f99B50F(uint32_t, bool);
	bool f99B5BF(uint32_t, bool);
	Obj *f99B6A5();
	void f99AF6E();
	void SetAreaD(int, int, int, int);
	void f99B285();
	void f99933C();
	void f99A96E();
	void f999EB9();
	void f9993D7();
	void f99922F(int, int, void *);
	void f999D43();
	void ctorWin();
	void ctorCur();
};

#pragma code_seg(".text$0099B485")
Obj *Obj::f99B485(uint32_t flags)
{
	f99AF6E();
	if (flags & 1)
		operator delete[](this);
	return this;
}
#pragma code_seg(".text$0099B4B8")
void Obj::SetArea(int l, int t, int r, int b)
{
	bool ch;
	if (r - l == ((VS41 *)this)->s41() && b - t == ((VS42 *)this)->s42())
		ch = false;
	else
		ch = true;
	SetAreaD(l, t, r, b);
	if (ch)
		f99B285();
}
#pragma code_seg(".text$0099B50F")
bool Obj::f99B50F(uint32_t code, bool on)
{
	switch (code)
	{
	case 1:
		if (FLD(void *, 0x110))
		{
			((VS68 *)((VS3 *)FLD(void *, 0x110))->s3())->s68(1, on);
			f99B285();
		}
		break;
	case 2:
		if (FLD(void *, 0x114))
		{
			((VS68 *)((VS3 *)FLD(void *, 0x114))->s3())->s68(1, on);
			f99B285();
		}
		break;
	case 4:
		if (FLD(void *, 0x118))
		{
			((VS68 *)((VS3 *)FLD(void *, 0x118))->s3())->s68(1, on);
			f99B285();
		}
		break;
	case 0x100:
		if (FLD(void *, 0x110))
			((VS68 *)((VS3 *)FLD(void *, 0x110))->s3())->s68(2, !on);
		break;
	case 0x200:
		if (FLD(void *, 0x114))
			((VS68 *)((VS3 *)FLD(void *, 0x114))->s3())->s68(2, !on);
		break;
	case 0x400:
		if (FLD(void *, 0x118))
			((VS68 *)((VS3 *)FLD(void *, 0x118))->s3())->s68(2, !on);
		break;
	}
	if (on)
		FLD(uint32_t, 0xf4) |= code;
	else
		FLD(uint32_t, 0xf4) &= ~code;
	return true;
}
#pragma code_seg()
// submitted: ploppable-llama; model claude-opus-5-5
// replaces: src/o1/cGZWinGenTitleBar/Win99_m.cpp

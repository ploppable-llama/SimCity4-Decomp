// flags: o1
// f36: IME text edit window class family 0x995043-0x9960ED (raw vptr stores, stand-in structs).
typedef unsigned int uint32_t;
typedef unsigned char uint8_t;
typedef unsigned short uint16_t;
#define FLD(t, o) (*(t *)((char *)this + (o)))
#define VF(t, o) (*(t *)((char *)this + (o)))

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
void __cdecl operator delete[](void *);
void RZSTLFree(void *);
extern "C" void *__stdcall ImmGetContext(void *);
extern "C" int __stdcall ImmNotifyIME(void *, uint32_t, uint32_t, uint32_t);
extern "C" int __stdcall ImmReleaseContext(void *, void *);
extern "C" int __stdcall ImmSetCompositionStringW(void *, uint32_t, const void *, uint32_t, const void *, uint32_t);
VS(10, bool, ())
VS(14, bool, ())

struct Msg { uint32_t id; };
struct Obj
{
	void f995043();
	Obj *f9952EF(uint32_t);
	bool DoMessage(Msg *);
	void f9958F0(uint32_t);
	void f995869(uint32_t, uint32_t *);
	void f995B8F();
	void f995BA9();
	Obj *f995CC2();
	Obj *f995D21(uint32_t);
	void f995DFC();
	bool f995EEE(bool);
	bool f995F41(const void *, uint32_t);
	bool f995F92(bool);
	Obj *f9960ED(uint32_t);
	void dtorX();
	void c9953c3();
	void c993e26();
	void c9954a6();
	void c993e5f();
	void d9965ee();
	void d99524e();
	void dtorSS();
	void ctorSS(uint32_t, int);
	void c99526f();
	void c995c3c();
	void f995B24(const void *, uint32_t);
};

#pragma code_seg(".text$009952EF")
Obj *Obj::f9952EF(uint32_t flags)
{
	f995043();
	if (flags & 1)
		operator delete[](this);
	return this;
}
#pragma code_seg(".text$009958A7")
bool Obj::DoMessage(Msg *m)
{
	switch (m->id)
	{
	case 0x2ac44c0e:
		((Obj *)((char *)this - 4))->c9953c3();
		break;
	case 0x2ac44c11:
		((Obj *)((char *)this - 4))->c993e26();
		break;
	case 0x2ac44ed1:
		((Obj *)((char *)this - 4))->c9954a6();
		break;
	case 0x2ac44ed4:
		((Obj *)((char *)this - 4))->c993e5f();
		break;
	}
	return true;
}
#pragma code_seg(".text$009958F0")
void Obj::f9958F0(uint32_t n)
{
	uint32_t z = 0;
	f995869(n, &z);
}
#pragma code_seg(".text$00995B8F")
void Obj::f995B8F()
{
	if (FLD(void *, 0x1c)) RZSTLFree(FLD(void *, 0x1c));
	((Obj *)&FLD(char, 0x10))->d9965ee();
}
#pragma code_seg(".text$00995D21")
Obj *Obj::f995D21(uint32_t flags)
{
	f995BA9();
	if (flags & 1)
		operator delete[](this);
	return this;
}
#pragma code_seg(".text$00995DFC")
void Obj::f995DFC()
{
	FLD(uint32_t, 0) = 0xadc018;
	FLD(uint32_t, 4) = 0xadbfe0;
	FLD(uint32_t, 8) = 0xadbfc8;
	FLD(uint32_t, 0x90) = 0xadbfb8;
	*(Obj **)0xbac004 = 0;
	f995BA9();
}
#pragma code_seg(".text$00995EEE")
bool Obj::f995EEE(bool a)
{
	if (a != ((VS10 *)this)->s10() && !a)
	{
		void *c = ImmGetContext(FLD(void *, 0x98));
		if (c)
		{
			int r = ImmNotifyIME(c, 0x15, 4, 0);
			ImmReleaseContext(FLD(void *, 0x98), c);
			return r != 0;
		}
	}
	return true;
}
#pragma code_seg(".text$00995F41")
bool Obj::f995F41(const void *s, uint32_t n)
{
	if (FLD(void *, 0x98))
	{
		void *c = ImmGetContext(FLD(void *, 0x98));
		if (ImmSetCompositionStringW(c, 9, s, n * 2, 0, 0))
		{
			f995B24(s, n);
			return true;
		}
	}
	return false;
}
#pragma code_seg(".text$009960ED")
Obj *Obj::f9960ED(uint32_t flags)
{
	FLD(uint32_t, 0) = 0xadbf80;
	if (flags & 1)
		operator delete[](this);
	return this;
}
#pragma code_seg()
// submitted: ploppable-llama; model claude-opus-5-5
// replaces: src/o1/cGZWinIMEProxy/Win99_i.cpp

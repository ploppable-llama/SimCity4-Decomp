// flags: o1
// f36: ctors/dtors of window/service classes (vptr stores as raw stores), small helpers.
typedef unsigned int uint32_t;
typedef unsigned char uint8_t;
#define FLD(t, o) (*(t *)((char *)this + (o)))
#define VF(t, o) (*(volatile t *)((char *)this + (o)))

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
int __cdecl Fn9106A9(const char *, unsigned int, int);
VS(66, void, (int))
struct HM { void ctorD(); };
struct LB { void ctorD(char &); };
struct StrIn { int a, b, c; unsigned int len; };

struct Obj
{
	Obj *f9988BF();
	void ctorSS(uint32_t, int);
	bool SetCandidateListSelection(uint32_t);
	void f993A56();
	void dtorSS();
	Obj *f994AEC(uint32_t);
	Obj *f994A68();
	void f994A40();
	void f994B08(StrIn *);
	Obj *f994D12();
	Obj *f994D5B(uint32_t);
	void f9944F9();
	Obj *f994E01();
	void ctorGen();
	void ctor231(uint32_t);
};

#pragma code_seg(".text$00993A40")
bool Obj::SetCandidateListSelection(uint32_t a)
{
	return a < (uint32_t)((FLD(int, 0x78) - FLD(int, 0x74)) / 12) ? true : false;
}
#pragma code_seg(".text$00994A68")
Obj *Obj::f994A68()
{
	VF(uint32_t, 0) = 0xadb5d0;
	FLD(uint32_t, 4) = 0xa8298c;
	((Obj *)&FLD(char, 8))->ctorSS(0x2ac45449, 0xfff0bdc0);
	VF(uint32_t, 0x24) = 0;
	VF(uint8_t, 0x2c) = 0;
	VF(uint32_t, 0x30) = 0;
	VF(uint32_t, 0) = 0xadb668;
	VF(uint32_t, 4) = 0xadb658;
	VF(uint32_t, 8) = 0xadb624;
	VF(uint32_t, 0xc) = 0xadb60c;
	VF(uint32_t, 0x28) = 0x2ac45449;
	VF(uint32_t, 0x34) = 0;
	VF(uint32_t, 0x38) = 0x7fffffff;
	VF(uint32_t, 0x3c) = 0x7fffffff;
	VF(uint8_t, 0x40) = 0;
	VF(uint32_t, 0x44) = 0;
	VF(uint32_t, 0x48) = 0;
	VF(uint32_t, 0x4c) = 0;
	VF(uint8_t, 0x50) = 1;
	VF(uint32_t, 0x54) = 0;
	VF(uint32_t, 0x58) = 0;
	VF(uint8_t, 0x5c) = 1;
	VF(uint32_t, 0x60) = 0;
	VF(uint32_t, 0x64) = 0;
	return this;
}
#pragma code_seg(".text$00994AEC")
Obj *Obj::f994AEC(uint32_t flags)
{
	f993A56();
	if (flags & 1)
		operator delete[](this);
	return this;
}
#pragma code_seg(".text$00994D12")
Obj *Obj::f994D12()
{
	FLD(uint32_t, 0) = 0xadb720;
	((Obj *)&FLD(char, 4))->ctorGen();
	VF(uint32_t, 0x12c) = 0;
	VF(uint32_t, 0) = 0xadba40;
	VF(uint32_t, 4) = 0xadb7e0;
	VF(uint32_t, 0xdc) = 0xadb760;
	VF(uint32_t, 0x148) = 0;
	VF(uint32_t, 0x14c) = 0;
	VF(uint32_t, 0x150) = 0;
	return this;
}
#pragma code_seg(".text$00994D5B")
Obj *Obj::f994D5B(uint32_t flags)
{
	f9944F9();
	if (flags & 1)
		operator delete[](this);
	return this;
}
#pragma code_seg(".text$00994E01")
Obj *Obj::f994E01()
{
	FLD(uint32_t, 0) = 0xadb6a8;
	((Obj *)&FLD(char, 8))->ctor231(0x11ff);
	VF(uint32_t, 8) = 0xadbc78;
	VF(uint32_t, 0) = 0xadbbf0;
	VF(uint32_t, 0xe0) = 0xadba88;
	VF(uint32_t, 0x298) = 0;
	VF(uint32_t, 0x2bc) = 0;
	VF(uint32_t, 0x2c0) = 0;
	VF(uint32_t, 0x2c4) = 0;
	int *p = &FLD(int, 0x2c8);
	p[0] = 0; p[1] = 0; p[2] = 0;
	int *r = &FLD(int, 0x2d4);
	for (int i = 0; i < 4; i++)
		r[i] = -1;
	return this;
}
#pragma code_seg()

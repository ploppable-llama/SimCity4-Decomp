// flags: o1
// Tiny functions of the sound/scheduler classes in 0x93xxxx: constant stubs that the
// linker folded across classes (so one copy serves several vtables), small accessors.
// All class names inferred.
typedef unsigned int uint32_t;

template <int N> struct Idx {};
template <int N> struct Fill : Fill<N - 1> { virtual void f(Idx<N>) = 0; };
template <> struct Fill<0> {};

// cRZScheduler (RZScheduler.cpp): flag at +9
struct cSchedFlags
{
	char pad_0xad[9];
	bool refCounted;
	bool IsRefCounted();
	void SetRefCounted(bool enable);
};

#pragma code_seg(".text$009334E3")
bool cSchedFlags::IsRefCounted()
{
	return refCounted;
}

#pragma code_seg(".text$009334E7")
void cSchedFlags::SetRefCounted(bool enable)
{
	refCounted = enable;
}

// folded stubs (slots of several sound classes)
struct cStubs
{
	char pad_0xad[5];
	bool b5;
	uint32_t ReturnOne(uint32_t);
	bool False4(uint32_t, uint32_t, uint32_t, uint32_t);
	bool False1(uint32_t);
	bool False6(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t);
	bool False3(uint32_t, uint32_t, uint32_t);
	void Nop3(uint32_t, uint32_t, uint32_t);
	void Nop6(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t);
	uint32_t GetBefore14();
	uint32_t GetType7A11F();
	bool GetByte5();
	uint32_t GetTypeB8BEA18();
};

#pragma code_seg(".text$00938783")
uint32_t cStubs::ReturnOne(uint32_t)
{
	return 1;
}

#pragma code_seg(".text$00938789")
bool cStubs::False4(uint32_t, uint32_t, uint32_t, uint32_t)
{
	return false;
}

#pragma code_seg(".text$0093878E")
bool cStubs::False1(uint32_t)
{
	return false;
}

#pragma code_seg(".text$00938793")
bool cStubs::False6(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t)
{
	return false;
}

#pragma code_seg(".text$009378BC")
bool cStubs::False3(uint32_t, uint32_t, uint32_t)
{
	return false;
}

#pragma code_seg(".text$0093E47C")
void cStubs::Nop3(uint32_t, uint32_t, uint32_t)
{
}

#pragma code_seg(".text$0093E47F")
void cStubs::Nop6(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t)
{
}

#pragma code_seg(".text$00939792")
uint32_t cStubs::GetBefore14()
{
	return *(uint32_t *)((char *)this - 0x14);
}

#pragma code_seg(".text$00939989")
uint32_t cStubs::GetType7A11F()
{
	return 0x7A11F;
}

#pragma code_seg(".text$0093998F")
bool cStubs::GetByte5()
{
	return b5;
}

#pragma code_seg(".text$0093FFCE")
uint32_t cStubs::GetTypeB8BEA18()
{
	return 0xB8BEA18;
}

// a vtable call with a constant result
struct cCallA8 : Fill<42>
{
	virtual void m() = 0;
	bool Pause();
};

#pragma code_seg(".text$00937875")
bool cCallA8::Pause()
{
	m();
	return true;
}

struct cInner : Fill<9>
{
	virtual void m() = 0;
};
struct cChain : Fill<3>
{
	virtual cInner *getInner() = 0;
	virtual void u4() = 0;
	virtual void u5() = 0;
	virtual void u6() = 0;
	virtual void u7() = 0;
	virtual void u8() = 0;
	virtual void u9() = 0;
	virtual void u10() = 0;
	virtual void u11() = 0;
	virtual void u12() = 0;
	virtual void u13() = 0;
	virtual void u14() = 0;
	virtual void u15() = 0;
	virtual uint32_t last() = 0;
};

#pragma code_seg(".text$009377DD")
uint32_t ChainCall(cChain *o)
{
	o->getInner()->m();
	return o->last();
}
#pragma code_seg()

// flags: o1
// f36: ctor/dtor of the 0xADC398 window class (vptr stores written as raw stores).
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
void *__cdecl operator new[](unsigned int);
void __cdecl operator delete[](void *);
struct cLIT { cLIT *ctorD(); };
struct RH { void *Assign(void *); };

struct Obj
{
	Obj *f99A59A(uint32_t);
	void f999FB2();
	Obj *f99A67E();
	void Shutdown_0099944B();
	void b9cd1b2();
	void b9cd842();
};

#pragma code_seg(".text$00999FB2")
void Obj::f999FB2()
{
	FLD(uint32_t, 0) = 0xadc398;
	FLD(uint32_t, 0xd8) = 0xadc348;
	FLD(uint32_t, 0xf0) = 0xadc330;
	Shutdown_0099944B();
	if (FLD(IQI *, 0x100))
		FLD(IQI *, 0x100)->Release();
	b9cd1b2();
}
#pragma code_seg(".text$0099A59A")
Obj *Obj::f99A59A(uint32_t flags)
{
	f999FB2();
	if (flags & 1)
		operator delete[](this);
	return this;
}
#pragma code_seg(".text$0099A67E")
Obj *Obj::f99A67E()
{
	b9cd842();
	volatile uint32_t *q = &FLD(volatile uint32_t, 0xf0);
	*q = 0xadc294;
	FLD(uint32_t, 0) = 0xadc398;
	FLD(uint32_t, 0xd8) = 0xadc348;
	*q = 0xadc330;
	FLD(uint32_t, 0xf4) = 0;
	FLD(uint32_t, 0xf8) = 0;
	FLD(uint32_t, 0xfc) = 0;
	RH *h = (RH *)&FLD(char, 0x100);
	*(uint32_t *)h = 0;
	FLD(uint32_t, 0x104) = 0;
	FLD(uint32_t, 0x108) = 0;
	FLD(uint32_t, 0x10c) = 0;
	FLD(uint32_t, 0x110) = 0;
	FLD(uint32_t, 0x114) = 0;
	FLD(uint32_t, 0x118) = 0;
	cLIT *t = (cLIT *)operator new[](0x14);
	h->Assign(t ? t->ctorD() : 0);
	return this;
}
#pragma code_seg()

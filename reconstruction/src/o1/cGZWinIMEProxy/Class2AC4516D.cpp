// flags: o1
// f13: cClass2AC4516D (name from the ctor at 0x994A68) service-like helper: Init/Shutdown etc.
typedef unsigned int uint32_t;
typedef unsigned char uint8_t;
#define FLD(t, o) (*(t *)((char *)this + (o)))

template <int N> struct Idx {};
template <int N> struct Fill : Fill<N - 1> { virtual void f(Idx<N>) = 0; };
template <> struct Fill<0> {};

struct cIGZFramework : Fill<9> { virtual void a9(void *) = 0; virtual void a10(void *) = 0; };
cIGZFramework *RZGetFramework();

class cIGZServiceC1085722 : public Fill<5> { public: virtual void a5(void *, uint32_t) = 0; virtual void a6(void *, uint32_t) = 0; };
class cIGZService000005A4 : public Fill<23> { public: virtual void a23(void *) = 0; };
class cIVoiceI;
class cIGZPersistDBSegment : public Fill<3> { public: virtual void *a3() = 0; virtual void a4() = 0; virtual bool a5() = 0; virtual void a6() = 0; virtual void a7(int) = 0; };

template <class T, uint32_t iid, uint32_t srvid>
class cRZSysServPtrGame
{
public:
	cRZSysServPtrGame();
	~cRZSysServPtrGame();
	operator T *() const { return srv; }
	T *srv;
};

class cAutoRefV
{
public:
	cAutoRefV &operator=(cIVoiceI *);
	cIVoiceI *p;
};

template <class T> class cRZAutoRefCount
{
public:
	cRZAutoRefCount &operator=(T *);
	T *operator->() const { return p; }
	operator bool() const { return p != 0; }
	T *p;
};

struct DBPtr
{
	DBPtr();
	~DBPtr();
	cIGZPersistDBSegment *srv;
};

typedef cRZSysServPtrGame<cIGZServiceC1085722, 0xC1085722, 0x64063387> SvcC;
typedef cRZSysServPtrGame<cIGZService000005A4, 0x5A4, 0xA417445E> Svc5;

struct Obj
{
	bool Init();
	bool Shutdown_00993C1A();
	void fn993E26();
	void fn993E5F();
	bool Shutdown_00993A13();
};

#pragma code_seg(".text$00993B21")
bool Obj::Init()
{
	if (FLD(uint8_t, 0x2c))
		return true;
	FLD(uint8_t, 0x2c) = 1;
	SvcC a;
	(*(cAutoRefV *)((char *)this + 0x34)) = (cIVoiceI *)a.srv;
	DBPtr b;
	if (b.srv)
	{
		(*(cRZAutoRefCount<cIGZPersistDBSegment> *)((char *)this + 0x44)) = b.srv;
		(*(cRZAutoRefCount<cIGZPersistDBSegment> *)((char *)this + 0x44))->a7(1);
	}
	Svc5 c;
	if (c.srv)
		(*(cAutoRefV *)((char *)this + 0x48)) = (cIVoiceI *)c.srv;
	SvcC d;
	if (d.srv)
	{
		d.srv->a5((char *)this + 4, 0x2ac44c0e);
		d.srv->a5((char *)this + 4, 0x2ac44c11);
		d.srv->a5((char *)this + 4, 0x2ac44ed1);
		d.srv->a5((char *)this + 4, 0x2ac44ed4);
	}
	if ((*(cRZAutoRefCount<cIGZPersistDBSegment> *)((char *)this + 0x44)).p && (*(cRZAutoRefCount<cIGZPersistDBSegment> *)((char *)this + 0x44))->a5())
	{
		cIGZFramework *fw = RZGetFramework();
		if (fw)
			fw->a9((char *)this + 8);
	}
	return true;
}

struct V7 : Fill<7> { virtual void s7(int) = 0; };
typedef cRZAutoRefCount<cIGZPersistDBSegment> DBRef;
#define DBM(o) (*(DBRef *)((char *)this + (o)))
#define VM(o) (*(cAutoRefV *)((char *)this + (o)))

#pragma code_seg(".text$00993C1A")
bool Obj::Shutdown_00993C1A()
{
	if (FLD(uint8_t, 0x2c))
	{
		FLD(uint8_t, 0x2c) = 0;
		cIGZFramework *fw = RZGetFramework();
		if (fw)
			fw->a10((char *)this + 8);
		VM(0x34) = 0;
		DBM(0x44) = 0;
		VM(0x48) = 0;
		FLD(uint32_t, 0x4c) = 0;
		VM(0x58) = 0;
		VM(0x64) = 0;
		DBPtr b;
		if (b.srv)
			b.srv->a7(0);
		SvcC d;
		if (d.srv)
		{
			d.srv->a6((char *)this + 4, 0x2ac44c0e);
			d.srv->a6((char *)this + 4, 0x2ac44c11);
			d.srv->a6((char *)this + 4, 0x2ac44ed1);
			d.srv->a6((char *)this + 4, 0x2ac44ed4);
		}
	}
	return true;
}

#pragma code_seg(".text$00993E26")
void Obj::fn993E26()
{
	DBRef *m = &DBM(0x54);
	if (m->p)
	{
		Svc5 s;
		void *t = m->p->a3();
		s.srv->a23(t);
		*m = 0;
	}
}

#pragma code_seg(".text$00993E5F")
void Obj::fn993E5F()
{
	DBRef *m = &DBM(0x60);
	if (m->p)
	{
		Svc5 s;
		void *t = m->p->a3();
		s.srv->a23(t);
		*m = 0;
	}
}

#pragma code_seg(".text$00993A13")
bool Obj::Shutdown_00993A13()
{
	if (FLD(uint8_t, 0x28))
	{
		FLD(uint8_t, 0x28) = 0;
		VM(0x2c) = 0;
		VM(0x30) = 0;
		((V7 *)this)->s7(0);
	}
	return true;
}
#pragma code_seg()

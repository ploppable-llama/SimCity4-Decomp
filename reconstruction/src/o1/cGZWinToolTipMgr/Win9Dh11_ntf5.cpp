// flags: o1
// cNotifierF31::Shutdown (class name from dec/f31_ntf.cpp). Stand-in interfaces are
// padded to the slots the body calls.
#include <stddef.h>

typedef int int32_t;
typedef unsigned int uint32_t;

class IH11Timer
{
public:
	virtual void p0();
	virtual void p1();
	virtual void p2();
	virtual void p3();
	virtual void p4();
	virtual void p5();
	virtual void p6();
	virtual void V7();   // slot 7
};

class IH11Reg
{
public:
	virtual void p0();
	virtual void p1();
	virtual void p2();
	virtual void p3();
	virtual void p4();
	virtual void p5();
	virtual void Sub(void *listener, uint32_t id);   // slot 6
};

class IH11A2
{
public:
	virtual void p0();
	virtual void p1();
	virtual void p2();
	virtual void p3();
	virtual void p4();
	virtual void p5();
	virtual void p6();
	virtual void p7();
	virtual void p8();
	virtual void p9();
	virtual void p10();
	virtual void p11();
	virtual void p12();
	virtual void p13();
	virtual void p14();
	virtual void p15();
	virtual void Set16(void *x);   // slot 16
	virtual void *Get17(uint32_t iid);   // placeholder, not used
	virtual void p18();
	virtual void p19();
	virtual void p20();
	virtual void p21();
	virtual void p22();
	virtual void p23();
	virtual void p24();
	virtual void p25();
	virtual void p26();
	virtual void p27();
	virtual void p28();
	virtual void p29();
	virtual void p30();
	virtual void p31();
	virtual void p32();
	virtual void p33();
	virtual void *Get34(uint32_t iid);   // slot 34
};

class IH11Svc2
{
public:
	virtual void p0(); virtual void p1(); virtual void p2();
	virtual IH11A2 *GetA();   // slot 3
};

extern "C" IH11Reg *H11GetSvc913B97();
extern "C" IH11Svc2 *H11GetSvc913C46();

class cNotifierF31
{
public:
	bool Shutdown();   // 0x009D987A

protected:
	void *vptr;
	int32_t refCount;       // +4
	bool b08;               // +8
};

#pragma code_seg(".text$009D987A")
bool cNotifierF31::Shutdown()
{
	if (!b08)
		return true;
	reinterpret_cast<IH11Timer *>(reinterpret_cast<char *>(this) + 0xc)->V7();
	IH11Reg *r = H11GetSvc913B97();
	if (r)
	{
		r->Sub(this, 0x533CCA1E);
		r->Sub(this, 0x22C010D0);
		r->Sub(this, 0x22C010D2);
		r->Sub(this, 0x22C010D1);
		r->Sub(this, 0x22C010D5);
		r->Sub(this, 0x22C010D6);
		r->Sub(this, 0x22C010D8);
	}
	IH11Svc2 *s = H11GetSvc913C46();
	if (s)
	{
		IH11A2 *o = s->GetA();
		if (o)
		{
			void *x = o->Get34(0x82F0121D);
			if (x)
				o->Set16(x);
		}
	}
	b08 = false;
	return true;
}
#pragma code_seg()

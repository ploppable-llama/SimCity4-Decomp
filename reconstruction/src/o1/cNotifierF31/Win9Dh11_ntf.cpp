// flags: o1
// cNotifierF31 (class name from dec/f31_ntf.cpp): stand-in with the members the
// functions here touch; the interfaces they call are padded to their slots.
#include <stddef.h>
typedef int int32_t;

typedef unsigned int uint32_t;

struct cGZMessage
{
	uint32_t id;     // +0
	uint32_t data1;  // +4
};

class IH11Svc
{
public:
	virtual void p0();
	virtual void p1();
	virtual void p2();
	virtual class IH11A *GetA();     // slot 3
	virtual void q4();
	virtual void q5();
	virtual void q6();
	virtual void q7();
	virtual void q8();
	virtual void q9();
	virtual void q10();
	virtual void q11();
	virtual void q12();
	virtual void q13();
	virtual void Put(uint32_t v);    // slot 14
	virtual void q15();
	virtual void q16();
	virtual void q17();
	virtual void q18();
	virtual void q19();
	virtual void q20();
	virtual void q21();
	virtual void q22();
	virtual void q23();
	virtual bool Fw(uint32_t v);     // slot 24
};

class IH11A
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
	virtual void p16();
	virtual void p17();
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
	virtual void p34();
	virtual void p35();
	virtual bool QI3(uint32_t a, uint32_t b, void **out);   // slot 36
};

class IH11L
{
public:
	virtual void p0(); virtual void p1();
	virtual uint32_t Release2();   // slot 2
	virtual uint32_t Get();        // slot 3
};

class IH11H
{
public:
	virtual void p0(); virtual void p1(); virtual void p2();
	virtual uint32_t Call4(uint32_t a, uint32_t b, uint32_t c, uint32_t d);   // slot 3
};

extern "C" void *H11GetSvc913C46();

class cNotifierF31
{
public:
	virtual bool DoMessage(const cGZMessage *msg);   // 0x009D9EA8
	bool Notify(uint32_t id, uint32_t a, uint32_t b);   // 0x009D9996
	void *Helper9930();                                 // 0x009D9930
	void CaseA9ABB(const cGZMessage *msg);              // 0x009D9ABB
	void CaseB9B69(const cGZMessage *msg);              // 0x009D9B69
	void CaseC9BB1(const cGZMessage *msg);              // 0x009D9BB1
	bool OnTargetMsgA(const cGZMessage *msg);           // 0x009D99D8
	bool OnTargetMsgB(const cGZMessage *msg);           // 0x009D99F8
	bool OnClearMsg(const cGZMessage *msg);             // 0x009D9BA2

protected:
	void *vptr;
	int32_t refCount;       // +4
	bool b08;               // +8
	char pad_0xad09[0x37];
	uint32_t target;        // +0x40 (layout only)
};

#pragma code_seg(".text$009D9996")

bool cNotifierF31::Notify(uint32_t id, uint32_t a, uint32_t b)
{
	IH11H *h = (IH11H *)Helper9930();
	if (h)
	{
		IH11Svc *s = (IH11Svc *)H11GetSvc913C46();
		if (s)
		{
			s->Put(h->Call4(id, a, b, 0));
			return true;
		}
	}
	return false;
}
#pragma code_seg(".text$009D9EA8")
bool cNotifierF31::DoMessage(const cGZMessage *msg)
{
	switch (msg->id)
	{
	case 0x22C010D0:
		CaseA9ABB(msg);
		break;
	case 0x22C010D1:
		CaseB9B69(msg);
		break;
	case 0x22C010D2:
		OnClearMsg(msg);
		break;
	case 0x22C010D5:
		OnTargetMsgA(msg);
		break;
	case 0x22C010D6:
		OnTargetMsgB(msg);
		break;
	case 0x22C010D8:
		((cGZMessage *)msg)->data1 = 0xDEADBEEF;
		OnClearMsg(msg);
		break;
	case 0x307CB946 + 0x22C010D8:
		CaseC9BB1(msg);
		break;
	default:
		return false;
	}
	return true;
}
#pragma code_seg()

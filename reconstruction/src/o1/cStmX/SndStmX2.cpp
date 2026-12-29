// flags: o1
// cStmX (name as in SndStream4.cpp; vtable 0x00AD7670, 23 slots): constructor
// (0x0096BD94) and destructor (0x0096BC5C, deleting 0x0096BDE7).
#include <string.h>
#include "gzcom.h"

class cIOut : public cIGZUnknown
{
public:
	virtual void u3(); virtual void u4();
	virtual void Sig5();    // +0x14
};
class cISink : public cIGZUnknown
{
public:
	virtual void u3();
};

template <class T> struct cRefHand
{
	cRefHand() : p(0) {}
	~cRefHand()
	{
		if (p)
			p->Release();
	}
	cRefHand &Assign(T *q);   // 0x005447B0
	T *p;
};
template <class T> struct cRefHand2
{
	cRefHand2() : p(0) {}
	~cRefHand2()
	{
		if (p)
			p->Release();
	}
	cRefHand2 &Assign(T *q);   // 0x0094909A
	T *p;
};

struct cStmBase
{
	cStmBase() : pad04(0), flag8(0) {}
	uint32_t pad04;
	uint32_t flag8;                      // +8
};

class cStmX : public cStmBase
{
public:
	cStmX(uint32_t a, uint32_t b, uint32_t c);   // 0x0096BD94
	virtual bool QueryInterface(uint32_t iid, void **outPtr);
	virtual uint32_t AddRef();
	virtual uint32_t Release();
	virtual void v3(); virtual void v4(); virtual void v5();
	virtual bool GetTriple(uint32_t *p);
	virtual bool Open();
	virtual void v8();
	virtual bool IsOpened();
	virtual void v10(); virtual void v11(); virtual void v12(); virtual void v13();
	virtual uint32_t Read(void *dst, uint32_t n);
	virtual bool Rewind();
	virtual uint8_t *BlobPtr();
	virtual bool IsReady();
	virtual bool SetReady(bool b);
	virtual void v19();
	virtual void v20();
	virtual ~cStmX();
	virtual void v22();

	uint32_t x0c, x10, x14;              // +0xC..+0x14
	cRefHand<cISink> sink;               // +0x18
	cRefHand2<cIOut> out;                // +0x1C
	bool f20;
	bool f21;
	uint8_t pad22[2];
	uint32_t size;                       // +0x24
	uint32_t pos;                        // +0x28
	uint8_t blob[0x14];                  // +0x2C
	bool opened;                         // +0x40
	uint8_t pad41[3];
	char *buf;                           // +0x44
};

#pragma code_seg(".text$0096BC5C")
cStmX::~cStmX()
{
}

#pragma code_seg()

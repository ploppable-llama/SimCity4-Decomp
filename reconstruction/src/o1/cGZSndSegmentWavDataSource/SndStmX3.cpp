// flags: o1
// cStmX (see f57_stmx.cpp) further methods: chunk search (0x0096BD3E) and
// slot 7, which opens the stream and reads the "fmt " and "data" chunks.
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
	virtual void u3(); virtual void u4(); virtual void u5(); virtual void u6(); virtual void u7(); virtual void u8();
	virtual void u9(); virtual void u10(); virtual void u11();
	virtual bool ReadU32(uint32_t *out, uint32_t n);   // +0x30
	virtual void u13(); virtual void u14();
	virtual void u15(); virtual void u16(); virtual void u17(); virtual void u18(); virtual void u19(); virtual void u20();
	virtual void u21(); virtual void u22(); virtual void u23(); virtual void u24(); virtual void u25(); virtual void u26();
	virtual void Write(void *p, uint32_t n);   // +0x6C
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
	void **AsPPVoid();        // 0x004F20A0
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
	void **AsPPVoid();         // 0x004F20A0
	T *operator->() const { return p; }
	T *p;
};

class cIResMan : public cIGZUnknown
{
public:
	virtual void u3(); virtual void u4(); virtual void u5(); virtual void u6(); virtual void u7(); virtual void u8();
	virtual void u9(); virtual void u10(); virtual void u11(); virtual void u12(); virtual void u13(); virtual void u14();
	virtual void u15(); virtual void u16(); virtual void u17(); virtual void u18(); virtual void u19(); virtual void u20();
	virtual void u21(); virtual void u22(); virtual void u23(); virtual void u24(); virtual void u25(); virtual void u26();
	virtual void u27(); virtual void u28(); virtual void u29(); virtual void u30(); virtual void u31(); virtual void u32();
	virtual void u33(); virtual void u34(); virtual void u35(); virtual void u36();
	virtual bool OpenStream(const void *key, void **out, uint32_t flags);   // +0x94
};
struct cResPtrX
{
	cResPtrX();    // 0x004496C0
	~cResPtrX();   // 0x004495C0
	cIResMan *operator->() const { return p; }
	cIResMan *p;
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

	bool FindChunk(uint32_t tag, uint32_t *size);   // 0x0096BD3E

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

#pragma code_seg(".text$0096BD3E")
bool cStmX::FindChunk(uint32_t tag, uint32_t *outSize)
{
	uint32_t got = 0;
	uint32_t want = tag;
	bool ok = true;
	if (want)
	{
		do
		{
			if (ok != true)
				break;
			ok = sink.p->ReadU32(&got, 1);
		} while (got != want);
		if (!ok)
			return false;
	}
	if (!sink.p->ReadU32(&tag, 1))
		return false;
	*outSize = tag;
	return true;
}

#pragma code_seg(".text$0096BE03")
bool cStmX::Open()
{
	if (opened)
	{
		if (pos == 0)
			return true;
		v8();
	}
	cResPtrX res;
	if (!res->OpenStream(&x0c, out.AsPPVoid(), 0))
		return false;
	opened = true;
	if (!out->QueryInterface(0xC56B8F08, sink.AsPPVoid()))
	{
		v8();
		return false;
	}
	uint32_t n;
	if (!FindChunk(0x20746D66, &n))
	{
		v8();
		return false;
	}
	sink.p->Write(blob, n);
	*(uint32_t *)(blob + 0x10) = 0;
	if (!FindChunk(0x61746164, &size))
	{
		v8();
		return false;
	}
	pos = 0;
	return true;
}

#pragma code_seg()

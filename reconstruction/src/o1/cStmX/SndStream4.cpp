// flags: o1
// Methods of a sound stream reader (names inferred; vtable 0x00AD7670).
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
	virtual void u9(); virtual void u10(); virtual void u11(); virtual void u12(); virtual void u13(); virtual void u14();
	virtual void u15(); virtual void u16(); virtual void u17(); virtual void u18(); virtual void u19(); virtual void u20();
	virtual void u21(); virtual void u22(); virtual void u23(); virtual void u24(); virtual void u25(); virtual void u26();
	virtual void Write(void *p, uint32_t n);   // +0x6C
};

template <class T> struct cRefHand
{
	cRefHand &Assign(T *q);   // 0x005447B0
	T *p;
};
template <class T> struct cRefHand2
{
	cRefHand2 &Assign(T *q);   // 0x0094909A
	T *p;
};

class cStmX
{
public:
	virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4();
	virtual void v5(); virtual void v6();
	virtual bool Open();                  // +0x1C
	virtual void v8();                  // +0x20
	virtual void v9(); virtual void v10(); virtual void v11(); virtual void v12(); virtual void v13();
	virtual void v14(); virtual void v15(); virtual void v16(); virtual void v17();
	virtual void v18(bool b);           // +0x48

	uint32_t pad04;
	uint32_t flag8;                      // +8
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
	bool IsReady();
	bool SetReady(bool b);
	bool GetTriple(uint32_t *p);
	bool IsOpened();
	uint8_t *BlobPtr();
	bool Rewind();
	uint32_t Read(void *dst, uint32_t n);
	bool Close();
};

#pragma code_seg(".text$0096BC1A")
bool cStmX::IsReady()
{
	if (f20)
		return true;
	if (f21)
		return false;
	v18(Open());
	v8();
	return f20;
}

#pragma code_seg(".text$0096BC4C")
bool cStmX::SetReady(bool b)
{
	f20 = b;
	f21 = true;
	return true;
}

#pragma code_seg(".text$0096BC7F")
bool cStmX::GetTriple(uint32_t *p)
{
	p[0] = x0c;
	p[1] = x10;
	p[2] = x14;
	return true;
}

#pragma code_seg(".text$0096BC9D")
uint8_t *cStmX::BlobPtr()
{
	return blob;
}

#pragma code_seg(".text$0096BCA1")
bool cStmX::Rewind()
{
	pos = 0;
	v8();
	return Open();
}

#pragma code_seg(".text$0096BC99")
bool cStmX::IsOpened()
{
	return opened;
}

#pragma code_seg(".text$0096BCB5")
uint32_t cStmX::Read(void *dst, uint32_t n)
{
	if (!opened && !Open())
		return 0;
	uint32_t avail = size - pos;
	if (avail < n)
		n = avail;
	if (flag8)
		memcpy(dst, buf + pos, n);
	sink.p->Write(dst, n);
	pos += n;
	return n;
}

#pragma code_seg(".text$0096BD0E")
bool cStmX::Close()
{
	if (opened)
	{
		out.p->Sig5();
		sink.Assign(0);
		opened = false;
		out.Assign(0);
	}
	return true;
}

#pragma code_seg()

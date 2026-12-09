// flags: o1
// A sound stream reader of the family behind vtable 0x00AD76D8 (called cStmA
// in SndStream.cpp and cStmC in the f16 files; this file calls it cStmUTM
// after the "UTM0" tag it parses). Constructor, destructor, the resource
// open (slot 7) and the header parse. All names are inferred.
#include <string.h>
#include "gzcom.h"

class cISrcU : public cIGZUnknown
{
public:
	virtual void u3(); virtual void u4(); virtual void u5(); virtual void u6(); virtual void u7(); virtual void u8();
	virtual void u9(); virtual void u10(); virtual void u11();
	virtual bool ReadU32(uint32_t *out, uint32_t n);   // +0x30
	virtual void u13(); virtual void u14();
	virtual void u15(); virtual void u16(); virtual void u17(); virtual void u18(); virtual void u19(); virtual void u20();
	virtual void u21(); virtual void u22(); virtual void u23(); virtual void u24(); virtual void u25(); virtual void u26();
	virtual bool Read(void *dst, uint32_t n);   // +0x6C
	virtual void u28(); virtual void u29(); virtual void u30(); virtual void u31(); virtual void u32();
	virtual void u33(); virtual void u34(); virtual void u35(); virtual void u36(); virtual void u37();
	virtual void u38(); virtual void u39(); virtual void u40(); virtual void u41(); virtual void u42();
	virtual void u43(); virtual void u44(); virtual void u45(); virtual void u46(); virtual void u47();
	virtual void u48(); virtual void u49(); virtual void u50(); virtual void u51();
	virtual uint32_t GetSize();   // +0xD0
};
class cIAuxU : public cIGZUnknown
{
public:
	virtual void u3(); virtual void u4();
	virtual void Sig5();    // +0x14
};

template <class T> struct cRefHand
{
	cRefHand() {}
	~cRefHand()
	{
		if (p)
			p->Release();
	}
	cRefHand &Assign(T *q);   // 0x005447B0
	void **AsPPVoid();        // 0x004F20A0
	T *operator->() const { return p; }
	T *p;
};
template <class T> struct cRefHand2
{
	cRefHand2() {}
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

class cIResManU : public cIGZUnknown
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
struct cResPtrU
{
	cResPtrU();    // 0x004496C0
	~cResPtrU();   // 0x004495C0
	cIResManU *operator->() const { return p; }
	cIResManU *p;
};

// decodes the packed body at buf into the table (0x0096D461)
void __cdecl DecodeUTM(const uint8_t *buf, void *table);

class cStmUTM
{
public:
	cStmUTM(uint32_t a, uint32_t b, uint32_t c);   // 0x0096C152
	virtual bool QueryInterface(uint32_t iid, void **outPtr);
	virtual uint32_t AddRef();
	virtual uint32_t Release();
	virtual bool v3(uint32_t);
	virtual bool v4(uint32_t);
	virtual bool SetTriple(const uint32_t *v);
	virtual bool GetTriple(uint32_t *v);
	virtual bool v7();
	virtual bool Free();
	virtual bool HasBuffer();
	virtual uint32_t GetSize();
	virtual bool Acquire(void **out, uint32_t *size);
	virtual bool Unlock();
	virtual bool IsLocked();
	virtual uint32_t Read(void *dst, uint32_t n);
	virtual bool Forward();
	virtual void *GetName();
	virtual bool Ready();
	virtual bool SetReady(bool b);
	virtual uint32_t v19();
	virtual void v20(uint32_t);
	virtual ~cStmUTM();

	bool Parse();   // 0x0096C1E1
	void Reset();   // 0x0096C0EF

	uint32_t refCount;                   // +4
	uint32_t x08, x0c, x10;
	cRefHand<cISrcU> src;                // +0x14
	cRefHand2<cIAuxU> aux;               // +0x18
	uint8_t blob[0x14];                  // +0x1C
	uint32_t x30;
	char *buf34;                         // +0x34
	int cnt38;                           // +0x38
	char *buf3c;                         // +0x3C
	uint32_t x40, x44, x48;
	bool f4c;
	bool f4d;
	uint32_t x50, x54;
	bool f58;
	uint8_t pad59[3];
	uint8_t table[0xD44];                // +0x5C
};

#pragma code_seg(".text$0096C1E1")
bool cStmUTM::Parse()
{
    if (buf3c)
    {
        return true;
    }
    cResPtrU res;
    bool ok;
    uint32_t tag, n, total;
    if (!res->OpenStream(&x08, aux.AsPPVoid(), 0))
    {
        src.Assign(0);
        aux.Assign(0);
        ok = false;
        goto done;
    }
    if (!aux->QueryInterface(0xC56B8F08, src.AsPPVoid()))
    {
    fail:
        Reset();
        ok = false;
        goto done;
    }
    tag = 0;
    if (!src->ReadU32(&tag, 1) || tag != 0x304D5455)
    {
        goto fail;
    }
    if (!src->ReadU32(&x44, 1))
    {
        goto fail;
    }
    n = 0;
    src->ReadU32(&n, 1);
    if (n != 0x14)
    {
        goto fail;
    }
    if (!src->Read(blob, 0x14))
    {
        goto fail;
    }
    total = src->GetSize();
    if (!total)
    {
        goto fail;
    }
    x40 = total - n - 0xC;
    ok = true;
    done:
    return ok;
}
#pragma code_seg()
// submitted: noratheexplora; model claude-opus-5-5
// fixes-bug: cleanup call 0x96c0ef ran on success instead of on every failure path
// improves: 0096C1E1

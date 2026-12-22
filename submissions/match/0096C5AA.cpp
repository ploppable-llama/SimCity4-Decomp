// flags: o1
// A sound stream reader of the family behind vtable 0x00AD7B78 (the "XA"
// ADPCM file reader; called cStmD / cStmC in the f16 / integrated files). All
// names are inferred.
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
	cRefHand() : p(0) {}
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

void __cdecl RZMemSet(void *dst, unsigned char value, unsigned int count);   // 0x0090FFB1

extern float gXAK;
extern float gXAFiltA[4];
extern float gXAFiltB[4];
extern float gXATab[16][16];

struct cGZPersistResourceKey
{
	cGZPersistResourceKey(uint32_t type, uint32_t group, uint32_t instance) : type(type), group(group), instance(instance) {}
	uint32_t type;
	uint32_t group;
	uint32_t instance;
};

class cStmXA
{
public:
	cStmXA(uint32_t type, uint32_t group, uint32_t instance);   // 0x0096C5AA
	virtual bool QueryInterface(uint32_t iid, void **outPtr);
	virtual uint32_t AddRef();
	virtual uint32_t Release();
	virtual bool v3(uint32_t);
	virtual bool v4(uint32_t);
	virtual bool SetKey(const cGZPersistResourceKey &key);
	virtual bool GetKey(cGZPersistResourceKey &key);
	virtual bool v7();
	virtual bool Free();
	virtual bool IsLoaded();
	virtual uint32_t GetSize();
	virtual bool Acquire(void **out, uint32_t *size);
	virtual bool Unlock();
	virtual bool IsLocked();
	virtual uint32_t Read(void *dst, uint32_t n);   // 0x0096CAAE
	virtual bool Forward();
	virtual void *GetName();
	virtual bool Ready();
	virtual bool SetReady(bool b);
	virtual uint32_t v19();
	virtual void v20(uint32_t);
	virtual ~cStmXA();


	bool DecodeBlock();   // 0x0096C7AF
	bool Decode16();      // 0x0096C893
	uint32_t ReadSamples(void *dst, uint32_t n);   // 0x0096CA20
	bool FillBuffer();    // 0x0096C52C

	uint32_t refCount;                   // +4
	float s0, s1, s2, s3;                // +8..+0x14
	int pos18;                           // +0x18
	uint32_t x1c, x20;
	cGZPersistResourceKey key;           // +0x24
	cRefHand<cISrcU> src;                // +0x30
	cRefHand2<cIAuxU> aux;               // +0x34
	uint8_t hdr[0x14];                   // +0x38
	bool f4c;
	uint32_t x50, x54, x58;
	bool f5c, f5d;
	uint32_t x60, x64, x68;
	uint8_t magic[4];                    // +0x6C
	uint32_t x70;                        // +0x70
	uint32_t x74;                        // +0x74
	int x78;
	uint8_t out[0x70];                   // +0x7C
	uint8_t buf[0xF00];                  // +0xEC
};


#pragma code_seg(".text$0096C5AA")
cStmXA::cStmXA(uint32_t type, uint32_t group, uint32_t instance)
	: refCount(0), s0(0), s1(0), s2(0), s3(0), pos18(0), x1c(0), x20(0), key(type, group, instance),
	  f4c(false), x50(0), x54(0), x58(0), f5c(false), f5d(false), x60(0), x64(0), x68(0), x74(0), x78(0)
{
	RZMemSet(hdr, 0, sizeof(hdr));
	RZMemSet(buf, 0, sizeof(buf));
	RZMemSet(out, 0, sizeof(out));
	RZMemSet(magic, 0, 8);
}
#pragma code_seg()
// submitted: noratheexplora; model Claude Opus 5.6

// flags: o1
// A sound stream reader of the family behind vtable 0x00AD7B78 (the "XA"
// ADPCM file reader; called cStmD / cStmC in the f16 / integrated files). All
// names are inferred.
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

extern "C" void *__cdecl memcpy(void *, const void *, unsigned int);

extern float gXAK;
extern float gXAFiltA[4];
extern float gXAFiltB[4];
extern float gXATab[16][16];

class cStmXA
{
public:
	cStmXA(uint32_t a, uint32_t b, uint32_t c);   // 0x0096C5AA
	virtual bool QueryInterface(uint32_t iid, void **outPtr);
	virtual uint32_t AddRef();
	virtual uint32_t Release();
	virtual bool v3(uint32_t);
	virtual bool v4(uint32_t);
	virtual bool SetTriple(const uint32_t *v);
	virtual bool GetTriple(uint32_t *v);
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
	uint32_t x24, x28, x2c;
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
cStmXA::cStmXA(uint32_t a, uint32_t b, uint32_t c)
{
	refCount = 0;
	s0 = 0;
	s1 = 0;
	s2 = 0;
	s3 = 0;
	pos18 = 0;
	x1c = 0;
	x20 = 0;
	x24 = a;
	x28 = b;
	x2c = c;
	src.p = 0;
	aux.p = 0;
	memset(hdr, 0, sizeof(hdr));
	f4c = false;
	x50 = 0;
	x54 = 0;
	x58 = 0;
	f5c = false;
	f5d = false;
	x60 = 0;
	x64 = 0;
	x68 = 0;
	x74 = 0;
	x78 = 0;
	memset(buf, 0, sizeof(buf));
	memset(out, 0, sizeof(out));
	memset(magic, 0, 8);
}

#pragma code_seg(".text$0096C7AF")
bool cStmXA::DecodeBlock()
{
	if (pos18 >= 0xF00)
	{
		if (!FillBuffer())
			return false;
	}
	const uint8_t *p = buf + pos18;
	unsigned c = *p;
	float fb = gXAFiltA[c >> 4];
	float fa = gXAFiltB[c >> 4];
	float sb = s1;
	float sa = s0;
	float k = gXAK;
	const float *tab = gXATab[c & 0xF];
	p++;
	short *o = (short *)out;
	for (int i = 0; i < 14; i++)
	{
		unsigned d = p[i];
		sb = sa * fa + tab[d >> 4] + sb * fb;
		sa = sb * fa + tab[d & 0xF] + sa * fb;
		float t = sb + k;
		o[0] = *(short *)&t;
		float u = sa + k;
		o[1] = *(short *)&u;
		o += 2;
	}
	pos18 += 0xF;
	x1c = 0;
	s1 = sb;
	x20 = 0x38;
	s0 = sa;
	return true;
}

#pragma code_seg()

// submitted: noratheexplora
// improves: 0096C7AF
// cleaner: volatile float locals removed: filter coefficients loaded before the state locals give the same 0.231 without volatile

// submitted: noratheexplora
// improves: 0096C7AF

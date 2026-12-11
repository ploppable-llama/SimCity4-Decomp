// flags: o1
// DirectSound sound-system service (class id 0xE9D28415; names inferred).
// cSndDriver layout (object 0xA0 bytes, constructor 0x0087517F):
//   +0 cIGZSndDriver-like interface (vtable 0xAC2920, 37 slots), +4 an
//   interface (0xAC28E8), +8 system-service interface (0xAC28C8), +0xC refcount,
//   +0x10 service id, +0x18 critical section, +0x1C IDirectSound, +0x20 DSCAPS
//   buffer (0x60), +0x24 buffer-factory service (class FDED7F31), +0x28 bits,
//   +0x2C rate, +0x30 channels, +0x94 vector of device records.
// The methods below are written as members of "views" at +0/+4/+8 so the vtable
// slots they fill can be matched without declaring the whole interface.
#include <stddef.h>
#include "gzcom.h"
#include <vector>
#include <string>
#include <new>
#include <string.h>

template <int N> struct SlotIdx {};
template <int N> struct Fill : Fill<N - 1> { virtual void f(SlotIdx<N>) = 0; };
template <> struct Fill<0> {};

#define IFACE(name, slot, ret, args) struct name : Fill<slot> { virtual ret m args = 0; }
#define FLD(T, off) (*(T *)((char *)this + (off)))

class cRZCriticalSection
{
public:
	cRZCriticalSection();   // 0x00930B91
	virtual ~cRZCriticalSection();
	virtual uint32_t Lock();
	virtual uint32_t Unlock();
private:
	void *platformData;
};
class cRZCriticalSectionHolder
{
public:
	cRZCriticalSectionHolder(cRZCriticalSection &cs);
	~cRZCriticalSectionHolder() { cs->Unlock(); }
private:
	const void *vtable;
	cRZCriticalSection *cs;
};

struct cBrowserString
{
	uint8_t data[0x14];
	void Construct();   // 0x00578390
	__forceinline cBrowserString() { Construct(); }
	void CopyFrom(const cBrowserString &o, uint32_t pos, uint32_t cnt);   // 0x00408BE0
	__forceinline cBrowserString(const cBrowserString &o) { CopyFrom(o, 0, (uint32_t)-1); }
	std::string &Str() { return *(std::string *)(data + 4); }
	~cBrowserString();  // 0x00414250
};

struct sBlk16 { uint32_t a, b, c, d; };

// element of the device-record vector at +0x94 (0x2C bytes)
struct sDevRec
{
	sDevRec(const sBlk16 *blk, const cBrowserString &n, const cBrowserString &d);   // 0x00875065
	sDevRec(const sDevRec &o);   // 0x008750AE
	~sDevRec();                  // 0x00875041
	sBlk16 *blk;
	cBrowserString name;
	cBrowserString desc;
};

struct IComBase
{
	virtual long __stdcall QI(const void *, void **) = 0;
	virtual uint32_t __stdcall AddRef() = 0;
	virtual uint32_t __stdcall Release() = 0;
};
struct cIGZUnknownLike
{
	virtual bool QueryInterface(uint32_t iid, void **out) = 0;
	virtual uint32_t AddRef() = 0;
	virtual uint32_t Release() = 0;
};

IFACE(Slot13Del, 13, void, (int));

#pragma code_seg(".text$008749A9")
cRZCriticalSectionHolder::cRZCriticalSectionHolder(cRZCriticalSection &c)
{
	vtable = (const void *)0xA8ED58;
	cs = &c;
	cs->Lock();
}

#pragma code_seg(".text$00875041")
sDevRec::~sDevRec()
{
	if (blk)
	{
		delete blk;
		blk = 0;
	}
}

#pragma code_seg(".text$00875065")
sDevRec::sDevRec(const sBlk16 *b, const cBrowserString &n, const cBrowserString &d)
	: blk(0), name(n), desc(d)
{
	if (b)
	{
		blk = new sBlk16;
		*blk = *b;
	}
}

#pragma code_seg(".text$008750AE")
sDevRec::sDevRec(const sDevRec &o)
	: blk(0), name(o.name), desc(o.desc)
{
	if (o.blk)
	{
		blk = new sBlk16;
		*blk = *o.blk;
	}
}


template void std::vector<sDevRec>::push_back(const sDevRec &);

// ---- views ----
struct IDSound;
IFACE(IDSBufSetFormat, 14, long __stdcall, (void *));
IFACE(IDSGetCaps, 4, long __stdcall, (void *));
IFACE(Slot3Ptr, 3, bool, (void *));
IFACE(Slot5Ret, 5, void *, ());
IFACE(Slot8, 8, void, ());
IFACE(Slot9C, 39, void *, ());
IFACE(Slot20, 20, int, ());
IFACE(Slot21, 21, bool, (bool));
IFACE(Slot3, 3, void, ());

struct sWaveFmt
{
	uint16_t tag, channels;
	uint32_t rate, avgBytes;
	uint16_t align, bits;
	uint32_t cb;
};

struct V0
{
	uint8_t pad0[0x90];
	std::vector<sDevRec> devs;
	virtual bool QueryInterface(uint32_t iid, void **out);
	bool GetFlag15();
	int GetBuf();
	bool SetFormat(uint32_t bits, uint32_t rate, uint32_t chans);
	uint32_t Release();
	void SetFlag15(bool v);
	bool GetFlag14();
	void SetFlag14(bool v);
	bool SetRunning1(int);
	bool SetRunning2();
	bool GetRunning();
	uint32_t GetCount7C();
	void Inc74();
	void Dec74();
	uint32_t Get74();
	void Inc78();
	void Dec78();
	bool CreateBuf1(void **out);
	bool CreateBuf2(void **out, uint32_t a, uint32_t b);
	bool SetVol(uint32_t v);
	void Add7C(uint32_t v);
	void Sub7C(uint32_t v);
	void UpdateName();
	bool MakePrimary();
	bool GetCaps(uint32_t *out);
	bool GetCapsMin(uint32_t *out);
	bool IsZero(int a);
	bool GetDevNames(void *o1, void *o2, uint32_t idx);
	int GetServiceTickPriority();
	uint32_t DevCount();
	int AddDevice(const sBlk16 *guid, const char *desc, const char *module);
	bool CreateBuf3(void **out, uint32_t a, uint32_t b);
	void SelectDev(uint32_t a, uint32_t b);
	V0 *Ctor();
	void Dtor();
	V0 *DeletingDtor(uint32_t flags);
};
struct cEax34
{
	const void *vt;
	IComBase *com;
	bool ReleaseCom();
	~cEax34();
};
struct V4
{
	bool Shutdown();
	bool Init();
};
struct cTmpStr
{
	void *vt;
	std::string s;
	uint32_t ref;
	cTmpStr(const char *p);   // 0x00408480
};
template <class T, uint32_t iid, uint32_t srv> class cRZSysServPtrGameB
{
public:
	cRZSysServPtrGameB();
	~cRZSysServPtrGameB();
	T *srv;
};
class cIGZService106077D2;
typedef cRZSysServPtrGameB<cIGZService106077D2, 0x106077D2, 0x23CECBA0> tSrv106;
struct cSpinRaw { void Ctor(int n); };   // 0x0088FEDF
struct cCSRaw { void Ctor(); };           // 0x00930B91
struct cSpinTimer
{
	cSpinTimer(int n);   // 0x0088FEDF
	~cSpinTimer();       // 0x00A6D837
	uint32_t d[6];
};
extern "C" void *__cdecl memset(void *, int, size_t);
IFACE(Slot35, 35, void, (void *));
IFACE(Slot15B, 15, void, (uint32_t));
IFACE(Slot3B, 3, uint8_t, ());
IFACE(Slot5C, 5, bool, ());
IFACE(Slot8D, 8, void, ());
IFACE(Slot36D, 36, void, (void *));
IFACE(Slot3E, 3, void, (uint32_t, uint32_t));

struct V8
{
	int Fwd20();
	bool Fwd21(bool a);
};
struct sPtrHolder
{
	cIGZUnknownLike *p;
	sPtrHolder *Reset();
};

#pragma code_seg(".text$008749C4")
bool V0::QueryInterface(uint32_t iid, void **out)
{
	if (iid == 1)
		*out = this;
	else if (iid == 0xC9D25F29)
		*out = this ? (char *)this + 8 : 0;
	else if (iid == 0x49D28666)
		*out = this;
	else if (iid == 0x287FB697)
		*out = this ? (char *)this + 4 : 0;
	else
		return false;
	((cIGZUnknownLike *)this)->AddRef();
	return true;
}

#pragma code_seg(".text$00874A0F")
uint32_t V0::Release()
{
	uint32_t &rc = FLD(uint32_t, 0xC);
	if (rc <= 1)
	{
		((Slot13Del *)this)->m(1);
		return 0;
	}
	return --rc;
}

#pragma code_seg(".text$0087524B")
bool V0::GetFlag15() { return FLD(bool, 0x15); }
#pragma code_seg(".text$0087524F")
void V0::SetFlag15(bool v) { FLD(uint8_t, 0x15) = v; }
#pragma code_seg(".text$00875259")
bool V0::GetFlag14() { return FLD(bool, 0x14); }
#pragma code_seg(".text$0087525D")
void V0::SetFlag14(bool v) { FLD(uint8_t, 0x14) = v; }
#pragma code_seg(".text$00875267")
bool V0::SetRunning1(int) { FLD(uint8_t, 0xF) = 1; return true; }
#pragma code_seg(".text$00875270")
bool V0::SetRunning2() { FLD(uint8_t, 0xF) = 1; return true; }
#pragma code_seg(".text$00875277")
bool V0::GetRunning() { return FLD(bool, 0xF); }
#pragma code_seg(".text$0087527B")
uint32_t V0::GetCount7C() { return FLD(uint32_t, 0x7C); }
#pragma code_seg(".text$0087527F")
void V0::Inc74() { ++FLD(uint32_t, 0x74); }
#pragma code_seg(".text$00875283")
void V0::Dec74() { --FLD(uint32_t, 0x74); }
#pragma code_seg(".text$00875287")
uint32_t V0::Get74() { return FLD(uint32_t, 0x74); }
#pragma code_seg(".text$0087528B")
void V0::Inc78() { ++FLD(uint32_t, 0x78); }
#pragma code_seg(".text$0087528F")
void V0::Dec78() { --FLD(uint32_t, 0x78); }


IFACE(Slot3Int, 3, int, ());
struct cIGZSndBufSvc : cIGZUnknownLike
{
	virtual void v3();
};
struct DSHdr { uint32_t size; };

#pragma code_seg(".text$00874A26")
int V0::GetBuf()
{
	if (FLD(cIGZUnknownLike *, 0x24))
	{
		Slot3Int *tmp = 0;
		if (FLD(cIGZUnknownLike *, 0x24)->QueryInterface(0x49D28669, (void **)&tmp) && tmp)
		{
			int r = tmp->m();
			((cIGZUnknownLike *)tmp)->Release();
			return r;
		}
	}
	return 0;
}


template <int N> struct CFill : CFill<N - 1> { virtual void f(SlotIdx<N>) = 0; };
template <> struct CFill<3> : IComBase {};
#define CIFACE(name, slot, ret, args) struct name : CFill<slot> { virtual ret __stdcall m args = 0; }
CIFACE(IDSBufSetFmt, 14, long, (void *));
CIFACE(IDSCreateBuf, 3, long, (void *, void **, void *));
CIFACE(IDSCaps, 4, long, (void *));
extern const uint8_t kIID_AED040[16];   // 0x00AED040

class cServiceFDED7F31 : public cIGZUnknownLike
{
public:
	cServiceFDED7F31();
	virtual bool QueryInterface(uint32_t iid, void **out);
	virtual uint32_t AddRef();
	virtual uint32_t Release();
private:
	uint8_t data[0xD8 - 4];
};

IFACE(SlotQI, 0, bool, (uint32_t, void **));
IFACE(Slot3A, 3, void, ());
IFACE(Slot36B, 36, void, (uint32_t, uint32_t));
IFACE(Slot5Buf, 5, void *, ());
IFACE(Slot5Bool, 5, bool, (uint32_t));
IFACE(Slot36C, 36, void, ());
IFACE(SlotSprintf, 27, void, (const char *, ...));
IFACE(SlotIdxStr3, 3, void, (const char *, uint32_t));
IFACE(SlotIdxStr15, 15, void, (uint32_t));
IFACE(Slot24, 24, void, (uint32_t, uint32_t, uint32_t));

#pragma code_seg(".text$00874A68")
int V8::Fwd20() { return ((Slot20 *)FLD(void *, 0x1C))->m(); }
#pragma code_seg(".text$00874A70")
bool V8::Fwd21(bool a)
{
	if (FLD(void *, 0x1C))
		return ((Slot21 *)FLD(void *, 0x1C))->m(a);
	return false;
}

#pragma code_seg(".text$00874A83")
bool V0::SetFormat(uint32_t bits, uint32_t rate, uint32_t chans)
{
	FLD(uint32_t, 0x28) = bits;
	FLD(uint32_t, 0x2C) = rate;
	FLD(uint32_t, 0x30) = chans;
	sWaveFmt *w = (sWaveFmt *)((Slot9C *)FLD(void *, 0x24))->m();
	if (!w)
		return false;
	w->tag = 1;
	w->channels = (uint16_t)FLD(uint32_t, 0x30);
	w->rate = FLD(uint32_t, 0x2C);
	w->avgBytes = (FLD(uint32_t, 0x28) >> 3) * FLD(uint32_t, 0x2C) * FLD(uint32_t, 0x30);
	w->align = (uint16_t)(FLD(uint32_t, 0x28) >> 2);
	w->bits = (uint16_t)FLD(uint32_t, 0x28);
	w->cb = 0;
	IDSBufSetFmt *b = (IDSBufSetFmt *)((Slot5Buf *)this)->m();
	return b->m(w) ? false : true;
}

#pragma code_seg(".text$00874B04")
bool V0::CreateBuf1(void **out)
{
	cServiceFDED7F31 *o = new cServiceFDED7F31;
	if (((SlotQI *)o)->m(0x206077D2, out) && out)
	{
		((Slot3A *)o)->m();
		return true;
	}
	return false;
}

#pragma code_seg(".text$00874B4C")
bool V0::CreateBuf2(void **out, uint32_t a, uint32_t b)
{
	cServiceFDED7F31 *o = new cServiceFDED7F31;
	if (((SlotQI *)o)->m(0x206077D2, out) && out)
	{
		((Slot36B *)o)->m(a, b);
		((Slot3A *)o)->m();
		return true;
	}
	return false;
}

#pragma code_seg(".text$00874BA6")
bool V0::SetVol(uint32_t v)
{
	void *p = FLD(void *, 0x34);
	if (p)
	{
		bool ok = ((Slot5Bool *)p)->m(v);
		if (ok)
			FLD(uint32_t, 0x38) = v;
		return ok;
	}
	return false;
}

#pragma code_seg(".text$00874BCB")
void V0::Add7C(uint32_t v)
{
	FLD(uint32_t, 0x7C) += v;
	((Slot36C *)this)->m();
}
#pragma code_seg(".text$00874BDD")
void V0::Sub7C(uint32_t v)
{
	FLD(uint32_t, 0x7C) -= v;
	((Slot36C *)this)->m();
}

#pragma code_seg(".text$00874BEF")
void V0::UpdateName()
{
	((SlotSprintf *)&FLD(char, 0x80))->m("Sound: %u, 3D: %u", FLD(uint32_t, 0x7C), FLD(uint32_t, 0x78));
}

#pragma code_seg(".text$00874CD6")
bool V0::GetCaps(uint32_t *out)
{
	if (((IDSCaps *)FLD(void *, 0x1C))->m(FLD(void *, 0x20)))
		return false;
	out[1] = FLD(uint32_t *, 0x20)[2];
	out[2] = FLD(uint32_t *, 0x20)[3];
	out[3] = FLD(uint32_t *, 0x20)[4];
	out[4] = FLD(uint32_t *, 0x20)[5];
	out[5] = FLD(uint32_t *, 0x20)[6];
	out[6] = FLD(uint32_t *, 0x20)[7];
	out[7] = FLD(uint32_t *, 0x20)[8];
	out[8] = FLD(uint32_t *, 0x20)[9];
	out[9] = FLD(uint32_t *, 0x20)[10];
	out[10] = FLD(uint32_t *, 0x20)[0x11];
	out[11] = FLD(uint32_t *, 0x20)[0x12];
	return true;
}

#pragma code_seg(".text$00874D5A")
bool V0::GetCapsMin(uint32_t *out)
{
	if (((IDSCaps *)FLD(void *, 0x1C))->m(FLD(void *, 0x20)))
		return false;
	if (FLD(uint32_t *, 0x20)[5] < out[0])
		out[0] = FLD(uint32_t *, 0x20)[5];
	if (FLD(uint32_t *, 0x20)[7] < out[1])
		out[1] = FLD(uint32_t *, 0x20)[7];
	if (FLD(uint32_t *, 0x20)[0x11] < out[2])
		out[2] = FLD(uint32_t *, 0x20)[0x11];
	return true;
}

#pragma code_seg(".text$00874EFA")
bool V0::IsZero(int a) { return a == 0; }

#pragma code_seg(".text$00874F06")
bool V0::GetDevNames(void *o1, void *o2, uint32_t idx)
{
	if (idx < devs.size())
	{
		((SlotIdxStr3 *)o1)->m(devs[idx].desc.Str().c_str(), devs[idx].desc.Str().size());
		((SlotIdxStr3 *)o2)->m(devs[idx].name.Str().c_str(), devs[idx].name.Str().size());
		return true;
	}
	((SlotIdxStr15 *)o1)->m(0);
	((SlotIdxStr15 *)o2)->m(0);
	return false;
}

#pragma code_seg(".text$00875293")
int V0::GetServiceTickPriority() { return 0x7A120; }
#pragma code_seg(".text$008752B9")
uint32_t V0::DevCount() { return devs.size(); }


#pragma code_seg(".text$00874E7E")
bool V0::CreateBuf3(void **out, uint32_t a, uint32_t b)
{
	cServiceFDED7F31 *o = new cServiceFDED7F31;
	void *tmp;
	if (((SlotQI *)o)->m(0x206077D2, out) && out)
	{
		tmp = 0;
		((SlotQI *)o)->m(0x09D002D2, &tmp);
		if (tmp)
			((Slot3E *)tmp)->m(a, b);
		((Slot3A *)o)->m();
		if (tmp)
			((cIGZUnknownLike *)tmp)->Release();
		return true;
	}
	return false;
}

#pragma code_seg(".text$00875443")
int V0::AddDevice(const sBlk16 *guid, const char *desc, const char *module)
{
	cTmpStr s1(desc);
	cTmpStr s2(module);
	devs.push_back(sDevRec(guid, *(cBrowserString *)&s1, *(cBrowserString *)&s2));
	return 1;
}

#pragma code_seg(".text$008754AF")
int __stdcall DSEnumCb(sBlk16 *guid, const char *desc, const char *module, void *ctx)
{
	return ((V0 *)ctx)->AddDevice(guid, desc, module);
}

#pragma code_seg(".text$00879187")
bool cEax34::ReleaseCom()
{
	if (com)
	{
		com->Release();
		com = 0;
	}
	return true;
}
#pragma code_seg(".text$0087919F")
cEax34::~cEax34() { vt = (const void *)0xAC2F9C; }

struct VecRaw2 { void Dtor(); };   // 0x00875161
IFACE(Slot6Del, 6, void, (int));
CIFACE(IDSCreateBuf2, 3, long, (void *, void **, void *));

struct sDSBufDesc
{
	uint32_t size, flags, bytes, reserved;
	void *wfx;
	uint8_t guid[16];
};


#pragma code_seg(".text$00874C0A")
bool V0::MakePrimary()
{
	void *p2 = 0;
	void *out = 0;
	sDSBufDesc desc;
	sWaveFmt wfx;
	memset(&desc, 0, 0x24);
	memset(&wfx, 0, 0x14);
	desc.wfx = &wfx;
	wfx.tag = 1;
	wfx.channels = 1;
	wfx.rate = 0x2B11;
	wfx.avgBytes = 0x5622;
	wfx.align = 2;
	wfx.bits = 0x10;
	wfx.cb = 0;
	desc.size = 0x24;
	desc.bytes = 0x400;
	desc.flags = 0x12;
	if (((IDSCreateBuf2 *)FLD(void *, 0x1C))->m(&desc, &out, 0))
		return false;
	((IComBase *)out)->QI(kIID_AED040, &p2);
	bool r = ((Slot3Ptr *)FLD(void *, 0x34))->m(p2);
	if (out)
	{
		((IComBase *)out)->Release();
		out = 0;
	}
	if (p2)
		((IComBase *)p2)->Release();
	return r;
}

#pragma code_seg(".text$008752CE")
void V0::Dtor()
{
	FLD(uint32_t, 0) = 0xAC2920;
	FLD(uint32_t, 4) = 0xAC28E8;
	FLD(uint32_t, 8) = 0xAC28C8;
	((V4 *)((char *)this + 4))->Shutdown();
	if (FLD(void *, 0x18))
	{
		((Slot6Del *)FLD(void *, 0x18))->m(1);
		FLD(void *, 0x18) = 0;
	}
	if (FLD(void *, 0x20))
	{
		operator delete(FLD(void *, 0x20));
		FLD(void *, 0x20) = 0;
	}
	FLD(VecRaw2, 0x94).Dtor();
	FLD(cBrowserString, 0x80).~cBrowserString();
	FLD(cRZCriticalSection, 0x5C).cRZCriticalSection::~cRZCriticalSection();
	FLD(cSpinTimer, 0x40).~cSpinTimer();
}

#pragma code_seg(".text$008753EF")
V0 *V0::DeletingDtor(uint32_t flags)
{
	Dtor();
	if (flags & 1)
		operator delete(this);
	return this;
}

#pragma code_seg(".text$00874F7C")
void V0::SelectDev(uint32_t a, uint32_t b)
{
	if (devs.size() == 1)
		((Slot24 *)this)->m(a, b, 0);
	else if (devs.size() == 2)
	{
		if (_strnicmp(devs[0].name.Str().c_str(), "Primary", 7) == 0)
			((Slot24 *)this)->m(a, b, 1);
		else
			((Slot24 *)this)->m(a, b, 0);
	}
	else
	{
		uint32_t i = 0;
		uint32_t n = devs.size();
		for (; i < n; i++)
		{
			sBlk16 *bl = devs[i].blk;
			if (!bl || (bl->a == 0 && ((uint16_t *)bl)[2] == 0 && ((uint16_t *)bl)[3] == 0))
			{
				((Slot24 *)this)->m(a, b, i);
				return;
			}
		}
		((Slot24 *)this)->m(a, b, 0);
	}
}

#pragma code_seg(".text$00874DB8")
bool V4::Shutdown()
{
	cRZCriticalSectionHolder lock(*FLD(cRZCriticalSection *, 0x14));
	V0 *base = (V0 *)((char *)this - 4);
	bool result;
	if (!((Slot3B *)base)->m())
		result = false;
	else
	{
		tSrv106 srv;
		if (srv.srv)
			((Slot36D *)srv.srv)->m(base ? (char *)base + 8 : 0);
		if (FLD(cEax34 *, 0x30))
		{
			FLD(cEax34 *, 0x30)->ReleaseCom();
			delete FLD(cEax34 *, 0x30);
			FLD(cEax34 *, 0x30) = 0;
		}
		if (FLD(void *, 0x20))
		{
			((Slot8D *)FLD(void *, 0x20))->m();
			((cIGZUnknownLike *)FLD(void *, 0x20))->Release();
			FLD(void *, 0x20) = 0;
		}
		if (FLD(void *, 0x18))
		{
			((IComBase *)FLD(void *, 0x18))->Release();
			FLD(void *, 0x18) = 0;
		}
		((Slot15B *)base)->m(0);
		result = true;
	}
	return result;
}

#pragma code_seg()
// submitted: noratheexplora; model claude
// improves: 00874F7C
// cleaner: replaces the volatile draft: volatile was only in an unrelated V0 ctor carried in the file

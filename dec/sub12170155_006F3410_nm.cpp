//@@block 006F3410
#define GZ_UNKNOWN_NOVTABLE
#include <vector>
#include <list>
#include <hash_map>
#include "gzcom.h"

class cRZRandomMT
{
public:
	cRZRandomMT(uint32_t oneSeed);
	uint32_t state[624];
	uint32_t *pNext;
	int left;
};

struct cRZTime { int v; cRZTime(); };   // 0x470B50

// integer rectangle (min corner, max corner)
struct sRect_6F3410 {
	int x0, y0, x1, y1;
	__forceinline void Set(int a, int b, int c, int d) { x0 = a; y0 = b; x1 = c; y1 = d; }
	__forceinline bool Outside() const { return x0 > 0 || y0 > 0 || x1 < 0 || y1 < 0; }
};
// the area block read as one 0x9E8-byte record by Read (starts here, continues with the
// random generator at +0x38)
struct sAreaData_6F3410 { unsigned char state; int m08, m0c, m10; sRect_6F3410 bounds; };
struct sAreaPod_6F3410 { bool dirty; sAreaData_6F3410 area; };
// zero-initialised (value-init of the POD base), then set to the unbounded rectangle
struct sArea_6F3410 : sAreaPod_6F3410 {
	__forceinline sArea_6F3410() : sAreaPod_6F3410()
	{
		area.m10 = 1;
		area.bounds.Set((int)0x80000000, (int)0x80000000, 0x7fffffff, 0x7fffffff);
		area.m08 = 0; area.m0c = 0; area.state = 0;
		if (area.bounds.Outside()) area.state = 2;
	}
};
class cIGZIStream;
class cIGZOStream;
class cIGZMessage2;
class cISC4PropRequester;
class __declspec(novtable) cISC4PropDeveloper : public cIGZUnknown
{
public:
	virtual bool Init() = 0;
	virtual bool Shutdown() = 0;
	virtual bool AddPropRequester(cISC4PropRequester *r) = 0;
	virtual bool RemovePropRequester(cISC4PropRequester *r) = 0;
	virtual void UpdateAllOptionalProps() = 0;
	virtual void ShowSignsAndLabels(bool show) = 0;
	virtual void ToggleSignsAndLabels() = 0;
	virtual bool AreSignsAndLabelsVisible() = 0;
	virtual void vfn_0x2c(int) = 0;
};
class cIGZMessageTarget2 : public cIGZUnknown { public: virtual bool DoMessage(cIGZMessage2 *msg) = 0; };
class cIGZSerializable : public cIGZUnknown
{
public:
	virtual bool Write(cIGZOStream &out) = 0;
	virtual bool Read(cIGZIStream &in) = 0;
	virtual uint32_t GetGZCLSID() = 0;
};
class cSC4PropDeveloper : public cISC4PropDeveloper, public cIGZMessageTarget2, public cIGZSerializable
{
public:
	cSC4PropDeveloper();
	virtual bool QueryInterface(uint32_t riid, void **ppvObj);
	virtual uint32_t AddRef();
	virtual uint32_t Release();
	virtual bool Init();
	virtual bool Shutdown();
	virtual bool AddPropRequester(cISC4PropRequester *r);
	virtual bool RemovePropRequester(cISC4PropRequester *r);
	virtual void UpdateAllOptionalProps();
	virtual void ShowSignsAndLabels(bool show);
	virtual void ToggleSignsAndLabels();
	virtual bool AreSignsAndLabelsVisible();
	virtual void vfn_0x2c(int);
	virtual bool DoMessage(cIGZMessage2 *msg);
	virtual bool Write(cIGZOStream &out);
	virtual bool Read(cIGZIStream &in);
	virtual uint32_t GetGZCLSID();

	bool m0c;
	int m10;
	sArea_6F3410 m14;                       // +0x14
	cRZRandomMT mRandom;                    // +0x38
	bool ma00;
	std::vector<int> ma04;
	long ma10, ma14, ma18, ma1c;
	std::vector<void *> ma20;
	unsigned long ma2c, ma30, ma34, ma38;
	bool ma3c;
	float ma40, ma44;
	std::hash_map<unsigned long, std::list<void *> > ma48;
	std::list<void *> ma5c, ma60, ma64;
	bool ma68;
	std::list<void *> ma6c;
};

#pragma code_seg(".text$006F3410")
cSC4PropDeveloper::cSC4PropDeveloper()
	: m0c(false), m10(0), m14(), mRandom(cRZTime().v * 0x1c),
	  ma00(false), ma10(0), ma14(0), ma18(0), ma1c(0),
	  ma2c(0), ma30(0), ma38(0), ma3c(false), ma40(0.4f), ma44(-100.0f), ma68(true)
{
	m14.dirty = false;
}
#pragma code_seg()
// submitted: ploppable-llama; model claude-opus-5-5
// improves: 006F3410
// cleaner: real MI class (novtable cISC4PropDeveloper + cIGZMessageTarget2/cIGZSerializable vptrs), real STLport vector/hash_map/list members, cRZRandomMT; no int vtable stores

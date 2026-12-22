#include "gzcom.h"
#include <vector>
#include <map>
#define SLOT(n) virtual void vfn_##n();
#define SLOT4(n) SLOT(n##0) SLOT(n##4) SLOT(n##8) SLOT(n##c)
struct cGZPersistResourceKey
{
	cGZPersistResourceKey(uint32_t t, uint32_t g, uint32_t i) : type(t), group(g), instance(i) {}
	uint32_t type, group, instance;
};
class cIGZVariant
{
public:
	SLOT4(0x0)
	virtual uint32_t GetCount();                          // +0x10
	SLOT(0x14) SLOT(0x18) SLOT(0x1c)
	SLOT4(0x2) SLOT4(0x3) SLOT4(0x4) SLOT4(0x5) SLOT4(0x6) SLOT4(0x7) SLOT4(0x8) SLOT4(0x9)
	SLOT4(0xa) SLOT4(0xb) SLOT4(0xc) SLOT4(0xd) SLOT4(0xe) SLOT4(0xf) SLOT4(0x10) SLOT4(0x11)
	SLOT4(0x12) SLOT4(0x13) SLOT4(0x14) SLOT4(0x15) SLOT4(0x16) SLOT(0x170) SLOT(0x174) SLOT(0x178)
	virtual uint8_t *GetUint8Array();                     // +0x17c
	SLOT4(0x18) SLOT(0x190) SLOT(0x194) SLOT(0x198)
	virtual uint32_t *GetUint32Array();                   // +0x19c
	SLOT4(0x1a) SLOT(0x1b0) SLOT(0x1b4) SLOT(0x1b8)
	virtual float *GetFloatArray();                       // +0x1bc
};
class cISCProperty
{
public:
	SLOT4(0x0) SLOT(0x10)
	virtual cIGZVariant *GetValue();                      // +0x14
};
class cISCPropertyHolder
{
public:
	SLOT4(0x0) SLOT4(0x1) SLOT(0x20)
	virtual cISCProperty *GetProperty(uint32_t id);       // +0x24
};
class cIPropertyResource
{
public:
	SLOT(0x00) SLOT(0x04)
	virtual uint32_t Release();                           // +0x08
	SLOT(0x0c) SLOT(0x10) SLOT(0x14) SLOT(0x18)
	virtual cISCPropertyHolder *AsPropertyHolder();       // +0x1c
};
class cIGZPersistResourceManager
{
public:
	SLOT(0x00) SLOT(0x04) SLOT(0x08)
	virtual bool GetResource(const cGZPersistResourceKey &key, uint32_t riid, void **ppvObj, uint32_t param4, void *param5);   // +0x0c
};
class cIDeveloperKindTable
{
public:
	SLOT4(0x0) SLOT4(0x1) SLOT4(0x2) SLOT4(0x3) SLOT4(0x4) SLOT4(0x5) SLOT4(0x6) SLOT4(0x7)
	virtual uint32_t vfn_0x80(uint32_t id);               // +0x80
};
extern cIGZPersistResourceManager *gResourceManager;   // 0x00B43CA8
extern cIDeveloperKindTable *gKindTable;               // 0x00B43D68
bool GetPropertyValue(cISCPropertyHolder *holder, uint32_t id, uint8_t &value);   // 0x005FD3C0
void *AllocateItem(size_t size);                       // 0x005E55E0
void FreeItem(void *item);                             // 0x005E5620
struct sCurveSegment { float x, y, slopeX, slopeY, slope; };   // (as in the integrated 0x005F4480)
class cSC4ResponseCurve
{
public:
	void *operator new(size_t size) { return AllocateItem(size); }
	void operator delete(void *item) { FreeItem(item); }
	cSC4ResponseCurve();                                  // 0x007D0410
	uint32_t SetResponseCurveData(cISCProperty *property);   // 0x005F4620
private:
	std::vector<sCurveSegment> segments;
	int field_0x0c;
};
// TODO(layout): only the members used here are named.
class cSC4LandValueSimulator
{
public:
	void ReadSimulatorTunableValues();
	char pad_0x00[0x7c];
	uint8_t field_0x7c;
	uint8_t field_0x7d, field_0x7e;
	uint8_t field_0x7f, field_0x80;
	uint8_t field_0x81, field_0x82;
	cSC4ResponseCurve *curve_0x84;
	cSC4ResponseCurve *curve_0x88;
	std::map<unsigned long, float> kindFactors;           // +0x8c
};
#undef SLOT4
#undef SLOT
#pragma code_seg(".text$006BE110")
void cSC4LandValueSimulator::ReadSimulatorTunableValues()
{
	cIPropertyResource *resource;
	if (gResourceManager->GetResource(cGZPersistResourceKey(0x6534284a, 0xe7e2c2db, 0xe7e2c8d8), 0xa52160f5,
		reinterpret_cast<void **>(&resource), 0, 0))
	{
		cISCPropertyHolder *properties = resource->AsPropertyHolder();
		GetPropertyValue(properties, 0x47e2c200, field_0x7c);
		const uint8_t *pair = properties->GetProperty(0x47e2c300)->GetValue()->GetUint8Array();
		field_0x7d = pair[0];
		field_0x7e = pair[1];
		pair = properties->GetProperty(0x47e2c301)->GetValue()->GetUint8Array();
		field_0x7f = pair[0];
		field_0x80 = pair[1];
		pair = properties->GetProperty(0x47e2c310)->GetValue()->GetUint8Array();
		field_0x81 = pair[0];
		field_0x82 = pair[1];
		cISCProperty *property = properties->GetProperty(0x47e2c320);
		if (property)
		{
			if (!curve_0x84)
				curve_0x84 = new cSC4ResponseCurve;
			curve_0x84->SetResponseCurveData(property);
		}
		else if (curve_0x84)
		{
			delete curve_0x84;
			curve_0x84 = 0;
		}
		cIGZVariant *ids = properties->GetProperty(0x47e2c330)->GetValue();
		const uint32_t *idArray = ids->GetUint32Array();
		const float *factors = properties->GetProperty(0x47e2c331)->GetValue()->GetFloatArray();
		for (uint32_t i = 0; i < ids->GetCount(); i++)
			kindFactors[gKindTable->vfn_0x80(idArray[i])] = factors[i];
		property = properties->GetProperty(0x47e2c332);
		if (property)
		{
			if (!curve_0x88)
				curve_0x88 = new cSC4ResponseCurve;
			curve_0x88->SetResponseCurveData(property);
		}
		else if (curve_0x88)
		{
			delete curve_0x88;
			curve_0x88 = 0;
		}
		resource->Release();
	}
}
#pragma code_seg()
// submitted: noratheexplora; model Claude Opus 5.6
// improves: 006BE110
// cleaner: real std::map<unsigned long, float> (the values are floats, the old draft used integers), property holder/variant classes with named slots, response curve class of 006FE0F0 instead of address-suffixed generator types

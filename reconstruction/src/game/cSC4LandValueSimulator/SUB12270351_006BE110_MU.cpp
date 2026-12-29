// cSC4LandValueSimulator_006BE110::ReadSimulatorTunableValues: reads the tuning exemplar, with a land value factor per development type
#include "gzcom.h"
#include <vector>
#include <map>
#define SLOT_006BE110(n) virtual void vfn_##n();
#define SLOT4_006BE110(n) SLOT_006BE110(n##0) SLOT_006BE110(n##4) SLOT_006BE110(n##8) SLOT_006BE110(n##c)
struct cGZPersistResourceKey
{
	cGZPersistResourceKey(uint32_t t, uint32_t g, uint32_t i) : type(t), group(g), instance(i) {}
	uint32_t type, group, instance;
};
class cIGZVariant
{
public:
	SLOT4_006BE110(0x0)
	virtual uint32_t GetCount();                          // +0x10
	SLOT_006BE110(0x14) SLOT_006BE110(0x18) SLOT_006BE110(0x1c)
	SLOT4_006BE110(0x2) SLOT4_006BE110(0x3) SLOT4_006BE110(0x4) SLOT4_006BE110(0x5) SLOT4_006BE110(0x6) SLOT4_006BE110(0x7) SLOT4_006BE110(0x8) SLOT4_006BE110(0x9)
	SLOT4_006BE110(0xa) SLOT4_006BE110(0xb) SLOT4_006BE110(0xc) SLOT4_006BE110(0xd) SLOT4_006BE110(0xe) SLOT4_006BE110(0xf) SLOT4_006BE110(0x10) SLOT4_006BE110(0x11)
	SLOT4_006BE110(0x12) SLOT4_006BE110(0x13) SLOT4_006BE110(0x14) SLOT4_006BE110(0x15) SLOT4_006BE110(0x16) SLOT_006BE110(0x170) SLOT_006BE110(0x174) SLOT_006BE110(0x178)
	virtual uint8_t *RefUint8();                     // +0x17c
	SLOT4_006BE110(0x18) SLOT_006BE110(0x190) SLOT_006BE110(0x194) SLOT_006BE110(0x198)
	virtual uint32_t *RefUint32();                   // +0x19c
	SLOT4_006BE110(0x1a) SLOT_006BE110(0x1b0) SLOT_006BE110(0x1b4) SLOT_006BE110(0x1b8)
	virtual float *RefFloat32();                       // +0x1bc
};
class cISCProperty_006BE110
{
public:
	SLOT4_006BE110(0x0) SLOT_006BE110(0x10)
	virtual cIGZVariant *GetPropertyValue();                      // +0x14
};
class cISCPropertyHolder_006BE110
{
public:
	SLOT4_006BE110(0x0) SLOT4_006BE110(0x1) SLOT_006BE110(0x20)
	virtual cISCProperty_006BE110 *GetProperty(uint32_t id);       // +0x24
};
class cIPropertyResource_006BE110
{
public:
	SLOT_006BE110(0x00) SLOT_006BE110(0x04)
	virtual uint32_t Release();                           // +0x08
	SLOT_006BE110(0x0c) SLOT_006BE110(0x10) SLOT_006BE110(0x14) SLOT_006BE110(0x18)
	virtual cISCPropertyHolder_006BE110 *AsPropertyHolder();       // +0x1c
};
class cIGZPersistResourceManager_006BE110
{
public:
	SLOT_006BE110(0x00) SLOT_006BE110(0x04) SLOT_006BE110(0x08)
	virtual bool GetResource(const cGZPersistResourceKey &key, uint32_t riid, void **ppvObj, uint32_t param4, void *param5);   // +0x0c
};
class cSC4TractModel_006BE110;
class cISC4BuildingDevelopmentSimulator_006BE110   // (as in the matched 0x004C9520)
{
public:
	SLOT4_006BE110(0x0) SLOT4_006BE110(0x1) SLOT4_006BE110(0x2) SLOT4_006BE110(0x3) SLOT4_006BE110(0x4) SLOT4_006BE110(0x5) SLOT4_006BE110(0x6) SLOT4_006BE110(0x7)
	virtual cSC4TractModel_006BE110 *GetDeveloper(int type);      // +0x80
};
extern cIGZPersistResourceManager_006BE110 *gResourceManager_006BE110;   // 0x00B43CA8
extern cISC4BuildingDevelopmentSimulator_006BE110 *gBuildingDevelopmentSimulator_006BE110;   // 0x00B43D68
bool GetPropertyValue(cISCPropertyHolder_006BE110 *holder, uint32_t id, uint8_t &value);   // 0x005FD3C0
void *AllocateItem_006BE110(size_t size);                       // 0x005E55E0
void FreeItem_006BE110(void *item);                             // 0x005E5620
struct sCurveSegment_006BE110 { float x, y, slopeX, slopeY, slope; };   // (as in the integrated 0x005F4480)
class cSC4ResponseCurve_006BE110
{
public:
	void *operator new(size_t size) { return AllocateItem_006BE110(size); }
	void operator delete(void *item) { FreeItem_006BE110(item); }
	cSC4ResponseCurve_006BE110();                                  // 0x007D0410
	uint32_t SetResponseCurveData(cISCProperty_006BE110 *property);   // 0x005F4620
private:
	std::vector<sCurveSegment_006BE110> segments;
	int field_0x0c;
};
// TODO(layout): only the members used here are named.
class cSC4LandValueSimulator_006BE110
{
public:
	void ReadSimulatorTunableValues();
	char pad_0x00[0x7c];
	uint8_t field_0x7c;
	uint8_t field_0x7d, field_0x7e;
	uint8_t field_0x7f, field_0x80;
	uint8_t field_0x81, field_0x82;
	cSC4ResponseCurve_006BE110 *curve_0x84;
	cSC4ResponseCurve_006BE110 *curve_0x88;
	std::map<cSC4TractModel_006BE110 *, float> tractFactors;          // +0x8c
};
#undef SLOT4
#undef SLOT
#pragma code_seg(".text$006BE110")
void cSC4LandValueSimulator_006BE110::ReadSimulatorTunableValues()
{
	cIPropertyResource_006BE110 *resource;
	if (gResourceManager_006BE110->GetResource(cGZPersistResourceKey(0x6534284a, 0xe7e2c2db, 0xe7e2c8d8), 0xa52160f5,
		reinterpret_cast<void **>(&resource), 0, 0))
	{
		cISCPropertyHolder_006BE110 *properties = resource->AsPropertyHolder();
		GetPropertyValue(properties, 0x47e2c200, field_0x7c);
		const uint8_t *pair = properties->GetProperty(0x47e2c300)->GetPropertyValue()->RefUint8();
		field_0x7d = pair[0];
		field_0x7e = pair[1];
		pair = properties->GetProperty(0x47e2c301)->GetPropertyValue()->RefUint8();
		field_0x7f = pair[0];
		field_0x80 = pair[1];
		pair = properties->GetProperty(0x47e2c310)->GetPropertyValue()->RefUint8();
		field_0x81 = pair[0];
		field_0x82 = pair[1];
		cISCProperty_006BE110 *property = properties->GetProperty(0x47e2c320);
		if (property)
		{
			if (!curve_0x84)
				curve_0x84 = new cSC4ResponseCurve_006BE110;
			curve_0x84->SetResponseCurveData(property);
		}
		else if (curve_0x84)
		{
			delete curve_0x84;
			curve_0x84 = 0;
		}
		cIGZVariant *types = properties->GetProperty(0x47e2c330)->GetPropertyValue();
		const uint32_t *typeArray = types->RefUint32();
		const float *factors = properties->GetProperty(0x47e2c331)->GetPropertyValue()->RefFloat32();
		for (uint32_t i = 0; i < types->GetCount(); i++)
		{
			cISC4BuildingDevelopmentSimulator_006BE110 *simulator = gBuildingDevelopmentSimulator_006BE110;
			int type = typeArray[i];
			tractFactors[simulator->GetDeveloper(type)] = factors[i];
		}
		property = properties->GetProperty(0x47e2c332);
		if (property)
		{
			if (!curve_0x88)
				curve_0x88 = new cSC4ResponseCurve_006BE110;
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

// codegen-only: string interface without vtable stores; plain form tested (2351 B).
#define SC4_MODEL_RZSTRING_NV
#include <vector>
#include <hash_map>
#define SC4_MODEL_RZSTRING_INLINE_CTOR
#include "models/RZString.h"

class cSC4ResponseCurve
{
public:
	float Evaluate(float value);                    // 0x005F4250
};
class cSC4ByteMap
{
public:
	virtual void vfn_0x00();
	virtual void vfn_0x04();
	virtual void vfn_0x08();
	virtual void vfn_0x0c();
	virtual void vfn_0x10();
	virtual void vfn_0x14();
	virtual void vfn_0x18();
	virtual uint8_t GetValueAtCell(int x, int z);   // 0x1c
};
class cSC4FloatMap
{
public:
	virtual void vfn_0x00();
	virtual void vfn_0x04();
	virtual void vfn_0x08();
	virtual void vfn_0x0c();
	virtual void vfn_0x10();
	virtual void vfn_0x14();
	virtual void vfn_0x18();
	virtual float GetValueAtCell(int x, int z);   // 0x1c
};
class cSC4ShortMap
{
public:
	virtual void vfn_0x00();
	virtual void vfn_0x04();
	virtual void vfn_0x08();
	virtual void vfn_0x0c();
	virtual void vfn_0x10();
	virtual void vfn_0x14();
	virtual void vfn_0x18();
	virtual int16_t GetValueAtCell(int x, int z);   // 0x1c
	virtual void vfn_0x20();
	virtual void vfn_0x24();
	virtual void vfn_0x28();
	virtual int GetCellShift();   // 0x2c
	virtual void vfn_0x30();
	virtual void vfn_0x34();
	virtual void vfn_0x38();
	virtual void vfn_0x3c();
	virtual void vfn_0x40();
	virtual void vfn_0x44();
	virtual void vfn_0x48();
	virtual void vfn_0x4c();
	virtual void vfn_0x50();
	virtual void vfn_0x54();
	virtual int16_t GetValue(int tractX, int tractZ);   // 0x58
};
class cSC4WordMap
{
public:
	virtual void vfn_0x00();
	virtual void vfn_0x04();
	virtual void vfn_0x08();
	virtual void vfn_0x0c();
	virtual void vfn_0x10();
	virtual void vfn_0x14();
	virtual void vfn_0x18();
	virtual uint16_t GetValueAtCell(int x, int z);   // 0x1c
	virtual void vfn_0x20();
	virtual void vfn_0x24();
	virtual void vfn_0x28();
	virtual void vfn_0x2c();
	virtual void vfn_0x30();
	virtual void vfn_0x34();
	virtual void vfn_0x38();
	virtual void vfn_0x3c();
	virtual void vfn_0x40();
	virtual void vfn_0x44();
	virtual void vfn_0x48();
	virtual void vfn_0x4c();
	virtual void vfn_0x50();
	virtual void vfn_0x54();
	virtual uint16_t GetValue(int tractX, int tractZ);   // 0x58
};
class cISC4LandValueSimulator
{
public:
	virtual void vfn_0x00();
	virtual void vfn_0x04();
	virtual void vfn_0x08();
	virtual void vfn_0x0c();
	virtual void vfn_0x10();
	virtual void vfn_0x14();
	virtual void vfn_0x18();
	virtual cSC4ByteMap *GetLotLandValueMap();   // 0x1c
	virtual cSC4ByteMap *GetLandValueMap();   // 0x20
	virtual cSC4FloatMap *GetSlopeMap();   // 0x24
};
class cISC4ResidentialSimulator
{
public:
	virtual void vfn_0x00();
	virtual void vfn_0x04();
	virtual void vfn_0x08();
	virtual void vfn_0x0c();
	virtual void vfn_0x10();
	virtual cSC4ByteMap *GetProximityMap(uint32_t type);   // 0x14
	virtual void vfn_0x18();
	virtual void vfn_0x1c();
	virtual void vfn_0x20();
	virtual void vfn_0x24();
	virtual void vfn_0x28();
	virtual void vfn_0x2c();
	virtual void vfn_0x30();
	virtual void vfn_0x34();
	virtual void vfn_0x38();
	virtual void vfn_0x3c();
	virtual void vfn_0x40();
	virtual void vfn_0x44();
	virtual void vfn_0x48();
	virtual void vfn_0x4c();
	virtual void vfn_0x50();
	virtual void vfn_0x54();
	virtual void vfn_0x58();
	virtual void vfn_0x5c();
	virtual void vfn_0x60();
	virtual void vfn_0x64();
	virtual void vfn_0x68();
	virtual void vfn_0x6c();
	virtual void vfn_0x70();
	virtual void vfn_0x74();
	virtual void vfn_0x78();
	virtual void vfn_0x7c();
	virtual void vfn_0x80();
	virtual void vfn_0x84();
	virtual void vfn_0x88();
	virtual void vfn_0x8c();
	virtual void vfn_0x90();
	virtual void vfn_0x94();
	virtual void vfn_0x98();
	virtual cSC4FloatMap *GetSchoolMap();   // 0x9c
	virtual cSC4FloatMap *GetHospitalMap();   // 0xa0
};
class cISC4CommercialSimulator
{
public:
	virtual void vfn_0x00();
	virtual void vfn_0x04();
	virtual void vfn_0x08();
	virtual void vfn_0x0c();
	virtual void vfn_0x10();
	virtual cSC4ByteMap *GetProximityMap(uint32_t type);   // 0x14
};
class cISC4AuraSimulator
{
public:
	virtual void vfn_0x00();
	virtual void vfn_0x04();
	virtual void vfn_0x08();
	virtual void vfn_0x0c();
	virtual void vfn_0x10();
	virtual void vfn_0x14();
	virtual void vfn_0x18();
	virtual void vfn_0x1c();
	virtual void vfn_0x20();
	virtual void vfn_0x24();
	virtual void vfn_0x28();
	virtual void vfn_0x2c();
	virtual void vfn_0x30();
	virtual cSC4ByteMap *GetTransientMap();   // 0x34
	virtual cSC4ShortMap *GetParkMap();   // 0x38
	virtual cSC4ShortMap *GetLandmarkMap();   // 0x3c
};
class cISC4PollutionSimulator
{
public:
	virtual void vfn_0x00();
	virtual void vfn_0x04();
	virtual void vfn_0x08();
	virtual void vfn_0x0c();
	virtual void vfn_0x10();
	virtual cSC4WordMap *GetPollutionMap(int type);   // 0x14
};
class cISC4CrimeSimulator
{
public:
	virtual void vfn_0x00();
	virtual void vfn_0x04();
	virtual void vfn_0x08();
	virtual void vfn_0x0c();
	virtual void vfn_0x10();
	virtual cSC4ByteMap *GetCrimeMap();   // 0x14
};
class cISC4TrafficSimulator
{
public:
	virtual void vfn_0x00();
	virtual void vfn_0x04();
	virtual void vfn_0x08();
	virtual void vfn_0x0c();
	virtual void vfn_0x10();
	virtual void vfn_0x14();
	virtual void vfn_0x18();
	virtual void vfn_0x1c();
	virtual void vfn_0x20();
	virtual cSC4ByteMap *GetTrafficMap();   // 0x24
	virtual void vfn_0x28();
	virtual void vfn_0x2c();
	virtual void vfn_0x30();
	virtual cSC4ByteMap *GetTripLengthMap();   // 0x34
};
class cISC4SimDate
{
public:
	virtual void vfn_0x00();
	virtual void vfn_0x04();
	virtual void vfn_0x08();
	virtual void vfn_0x0c();
	virtual void vfn_0x10();
	virtual void vfn_0x14();
	virtual void vfn_0x18();
	virtual void vfn_0x1c();
	virtual void vfn_0x20();
	virtual void vfn_0x24();
	virtual void vfn_0x28();
	virtual void vfn_0x2c();
	virtual void vfn_0x30();
	virtual void vfn_0x34();
	virtual void vfn_0x38();
	virtual void vfn_0x3c();
	virtual void vfn_0x40();
	virtual void vfn_0x44();
	virtual void vfn_0x48();
	virtual void vfn_0x4c();
	virtual void vfn_0x50();
	virtual void vfn_0x54();
	virtual void vfn_0x58();
	virtual void vfn_0x5c();
	virtual void vfn_0x60();
	virtual void vfn_0x64();
	virtual uint32_t GetDateNumber();   // 0x68
};
class cISC4Simulator
{
public:
	virtual void vfn_0x00();
	virtual void vfn_0x04();
	virtual void vfn_0x08();
	virtual void vfn_0x0c();
	virtual void vfn_0x10();
	virtual void vfn_0x14();
	virtual void vfn_0x18();
	virtual cISC4SimDate *GetSimDate();   // 0x1c
};

// How attractive a tract is for one developer type: one response curve per influence (0 = not used).
class cSC4TractModel
{
public:
	char pad_0x00[0x47];
	bool usesLotLandValue;                          // +0x47
	cSC4ResponseCurve *landValueCurve;              // +0x48
	cSC4ResponseCurve *slopeCurve;                  // +0x4C
	std::vector<cSC4ResponseCurve *> pollutionCurves;   // +0x50, by pollution type
	cSC4ResponseCurve *parkCurve;                   // +0x5C
	cSC4ResponseCurve *lowWealthCurve;              // +0x60
	cSC4ResponseCurve *mediumWealthCurve;           // +0x64
	cSC4ResponseCurve *highWealthCurve;             // +0x68
	cSC4ResponseCurve *mediumOfficeCurve;           // +0x6C
	cSC4ResponseCurve *highOfficeCurve;             // +0x70
	cSC4ResponseCurve *schoolCurve;                 // +0x74
	cSC4ResponseCurve *hospitalCurve;               // +0x78
	cSC4ResponseCurve *crimeCurve;                  // +0x7C
	cSC4ResponseCurve *tripLengthCurve;             // +0x80
	cSC4ResponseCurve *trafficCurve;                // +0x84
	cSC4ResponseCurve *landmarkCurve;               // +0x88
	cSC4ResponseCurve *transientCurve;              // +0x8C
	int baseValue;                                  // +0x90
	char pad_0x94[0x114 - 0x94];
	cSC4ShortMap *desirabilityMap;                  // +0x114
	cSC4ShortMap *populationMap;                    // +0x118
	cSC4WordMap *existingCapacityMap;               // +0x11C
	cSC4WordMap *maximumCapacityMap;                // +0x120
};

struct cTractKey
{
	const cSC4TractModel *model;
	int tractX;
	int tractZ;
	char kind;
};
struct cTractKeyHash
{
	size_t operator()(const cTractKey &key) const
	{
		return (((((int)key.model << 6) | (key.tractX & 0x3f)) << 6 | (key.tractZ & 0x3f)) << 4) | (key.kind & 0xf);
	}
};
struct cTractKeyEqual
{
	bool operator()(const cTractKey &a, const cTractKey &b) const
	{
		return a.model == b.model && a.tractX == b.tractX && a.tractZ == b.tractZ && a.kind == b.kind;
	}
};
typedef std::hash_map<cTractKey, uint32_t, cTractKeyHash, cTractKeyEqual> cGrowthLockMap;

class cSC4DemandBase
{
public:
	virtual void vfn_0x00();
	virtual void vfn_0x04();
	virtual void vfn_0x08();
	virtual void vfn_0x0c();
	virtual void vfn_0x10();
	virtual void vfn_0x14();
	virtual void vfn_0x18();
	virtual void vfn_0x1c();
	virtual void vfn_0x20();
	virtual void vfn_0x24();
	virtual void vfn_0x28();
	virtual void vfn_0x2c();
	virtual void vfn_0x30();
	virtual void vfn_0x34();
	virtual void vfn_0x38();
	virtual void vfn_0x3c();
	virtual void vfn_0x40();
	virtual void vfn_0x44();
	virtual void vfn_0x48();
	virtual void vfn_0x4c();
	virtual void vfn_0x50();
	virtual void vfn_0x54();
	virtual void vfn_0x58();
	virtual void vfn_0x5c();
	virtual void vfn_0x60();
	virtual void vfn_0x64();
	virtual void vfn_0x68();
	virtual void vfn_0x6c();
	virtual void vfn_0x70();
	virtual void vfn_0x74();
	virtual void vfn_0x78();
	virtual void vfn_0x7c();
	virtual cSC4TractModel *GetTractModel(int type);   // 0x80
};
class cSC4DevelopmentSimulator : public cSC4DemandBase
{
public:
	char pad_0x04[0x9c - 4];
	cGrowthLockMap growthLocks;                     // +0x9C, date of the last change by tract
	char pad_0xB0[0xc];
	uint32_t growthLockDays;                        // +0xBC
};

class cIGZDate
{
public:
	virtual bool QueryInterface(uint32_t riid, void **ppvObj) = 0;
};
class cRZDate : public cIGZDate
{
public:
	cRZDate(uint32_t dateNumber) : date(dateNumber) {}
	virtual bool QueryInterface(uint32_t riid, void **ppvObj);
	void DateString(cRZString &text, uint32_t format) const;   // 0x00912C79
	uint32_t date;
};

extern cISC4Simulator *gSimulator;                  // 0xB43D5C
extern cISC4AuraSimulator *gAuraSimulator;          // 0xB43D60
extern cSC4DevelopmentSimulator *gDevelopmentSimulator;   // 0xB43D68
extern cISC4CommercialSimulator *gCommercialSimulator;   // 0xB43D6C
extern cISC4CrimeSimulator *gCrimeSimulator;        // 0xB43D70
extern cISC4LandValueSimulator *gLandValueSimulator;   // 0xB43D88
extern cISC4PollutionSimulator *gPollutionSimulator;   // 0xB43D9C
extern cISC4ResidentialSimulator *gResidentialSimulator;   // 0xB43DA4
extern cISC4TrafficSimulator *gTrafficSimulator;    // 0xB43DA8

void DebugPrintf(const char *format, ...);          // 0x004C3750

// The names are a function-local static array in the original. Its atexit destructor (0x00A7B120) is already
// integrated on its own, so the array, its guard word and the destructor are named here instead of letting cl
// emit another _$E copy.
extern cRZString pollutionNames[4];                 // 0xB21898
extern uint32_t pollutionNamesGuard;                // 0xB218E8
void __cdecl DestroyPollutionNames();               // 0x00A7B120
extern "C" int __cdecl atexit(void (__cdecl *function)());

#pragma code_seg(".text$004C9520")
void WriteDesirabilityEquation(int x, int z, int type)
{
	cSC4DevelopmentSimulator *simulator = gDevelopmentSimulator;
	cSC4TractModel *model = simulator->GetTractModel(type);
	int shift = model->desirabilityMap->GetCellShift();
	int tractX = x >> shift;
	int tractZ = z >> shift;
	int total = model->baseValue;
	DebugPrintf("|   desirability = base value: %d\n", total);

	if (model->landValueCurve)
	{
		cSC4ByteMap *map = model->usesLotLandValue ? gLandValueSimulator->GetLotLandValueMap()
			: gLandValueSimulator->GetLandValueMap();
		int value = map->GetValueAtCell(x, z);
		int effect = (int)model->landValueCurve->Evaluate(value);
		DebugPrintf("|   + land value effect, f(value: %d): %d\n", value, effect);
		total += effect;
	}
	else
		DebugPrintf("|   + land value effect (disabled)\n");
	if (model->slopeCurve)
	{
		float value = gLandValueSimulator->GetSlopeMap()->GetValueAtCell(x, z);
		int effect = (int)model->slopeCurve->Evaluate(value);
		DebugPrintf("|   + slope effect, f(value: %.1f): %d\n", value, effect);
		total += effect;
	}
	else
		DebugPrintf("|   + slope effect (disabled)\n");
	cISC4ResidentialSimulator *residential = gResidentialSimulator;
	if (model->lowWealthCurve)
	{
		int value = residential->GetProximityMap(1)->GetValueAtCell(x, z);
		int effect = (int)model->lowWealthCurve->Evaluate(value);
		DebugPrintf("|   + R$ proximity effect, f(%d): %d\n", value, effect);
		total += effect;
	}
	else
		DebugPrintf("|   + R$ proximity effect (disabled)\n");
	if (model->mediumWealthCurve)
	{
		int value = residential->GetProximityMap(2)->GetValueAtCell(x, z);
		int effect = (int)model->mediumWealthCurve->Evaluate(value);
		DebugPrintf("|   + R$$ proximity effect, f(%d): %d\n", value, effect);
		total += effect;
	}
	else
		DebugPrintf("|   + R$$ proximity effect (disabled)\n");
	if (model->highWealthCurve)
	{
		int value = residential->GetProximityMap(3)->GetValueAtCell(x, z);
		int effect = (int)model->highWealthCurve->Evaluate(value);
		DebugPrintf("|   + R$$$ proximity effect, f(%d): %d\n", value, effect);
		total += effect;
	}
	else
		DebugPrintf("|   + R$$$ proximity effect (disabled)\n");
	cISC4CommercialSimulator *commercial = gCommercialSimulator;
	if (model->mediumOfficeCurve)
	{
		int value = commercial->GetProximityMap(0x3320)->GetValueAtCell(x, z);
		int effect = (int)model->mediumOfficeCurve->Evaluate(value);
		DebugPrintf("|   + Co$$ proximity effect, f(%d): %d\n", value, effect);
		total += effect;
	}
	else
		DebugPrintf("|   + Co$$ proximity effect (disabled)\n");
	if (model->highOfficeCurve)
	{
		int value = commercial->GetProximityMap(0x3330)->GetValueAtCell(x, z);
		int effect = (int)model->highOfficeCurve->Evaluate(value);
		DebugPrintf("|   + Co$$$ proximity effect, f(%d): %d\n", value, effect);
		total += effect;
	}
	else
		DebugPrintf("|   + Co$$$ proximity effect (disabled)\n");
	if (model->parkCurve)
	{
		int value = gAuraSimulator->GetParkMap()->GetValueAtCell(x, z);
		int effect = (int)model->parkCurve->Evaluate(value);
		DebugPrintf("|   + park effect, f(%d): %d\n", value, effect);
		total += effect;
	}
	else
		DebugPrintf("|   + park effect (disabled)\n");

	if (!(pollutionNamesGuard & 1))
	{
		pollutionNamesGuard |= 1;
		pollutionNames[0].cRZString::cRZString("Air");
		pollutionNames[1].cRZString::cRZString("Water");
		pollutionNames[2].cRZString::cRZString("Garbage");
		pollutionNames[3].cRZString::cRZString("Radiation");
		atexit(DestroyPollutionNames);
	}
	for (int i = 0; i < 4; ++i)
	{
		if (model->pollutionCurves[i])
		{
			uint16_t value = gPollutionSimulator->GetPollutionMap(i)->GetValueAtCell(x, z);
			int effect = (int)model->pollutionCurves[i]->Evaluate(value);
			DebugPrintf("|   + %s pollution effect, f(%d): %d\n", pollutionNames[i].c_str(), value, effect);
			total += effect;
		}
		else
			DebugPrintf("|   + %s pollution effect (disabled)\n", pollutionNames[i].c_str());
	}

	if (model->schoolCurve)
	{
		float value = gResidentialSimulator->GetSchoolMap()->GetValueAtCell(x, z);
		int effect = (int)model->schoolCurve->Evaluate(value);
		DebugPrintf("|   + school effect, f(%.1f): %d\n", value, effect);
		total += effect;
	}
	else
		DebugPrintf("|   + school effect (disabled)\n");
	if (model->hospitalCurve)
	{
		float value = gResidentialSimulator->GetHospitalMap()->GetValueAtCell(x, z);
		int effect = (int)model->hospitalCurve->Evaluate(value);
		DebugPrintf("|   + hospital effect, f(%.1f): %d\n", value, effect);
		total += effect;
	}
	else
		DebugPrintf("|   + hospital effect (disabled)\n");
	if (model->crimeCurve)
	{
		int value = gCrimeSimulator->GetCrimeMap()->GetValueAtCell(x, z);
		int effect = (int)model->crimeCurve->Evaluate(value);
		DebugPrintf("|   + crime effect, f(%d): %d\n", value, effect);
		total += effect;
	}
	else
		DebugPrintf("|   + crime effect (disabled)\n");
	if (model->trafficCurve)
	{
		int value = gTrafficSimulator->GetTrafficMap()->GetValueAtCell(x, z);
		int effect = (int)model->trafficCurve->Evaluate(value);
		DebugPrintf("|   + traffic effect, f(%d): %d\n", value, effect);
		total += effect;
	}
	else
		DebugPrintf("|   + traffic effect (disabled)\n");
	if (model->tripLengthCurve)
	{
		uint8_t tripLength = gTrafficSimulator->GetTripLengthMap()->GetValueAtCell(x, z);
		if (tripLength == 0)
			tripLength = 0xff;
		int value = tripLength;
		int effect = (int)model->tripLengthCurve->Evaluate(value);
		DebugPrintf("|   + trip length effect, f(%d): %d\n", value, effect);
		total += effect;
	}
	else
		DebugPrintf("|   + trip length effect (disabled)\n");
	if (model->landmarkCurve)
	{
		int value = gAuraSimulator->GetLandmarkMap()->GetValueAtCell(x, z);
		int effect = (int)model->landmarkCurve->Evaluate(value);
		DebugPrintf("|   + landmark effect, f(%d): %d\n", value, effect);
		total += effect;
	}
	else
		DebugPrintf("|   + landmark effect (disabled)\n");
	if (model->transientCurve)
	{
		int value = gAuraSimulator->GetTransientMap()->GetValueAtCell(x, z);
		int effect = (int)model->transientCurve->Evaluate(value);
		DebugPrintf("|   + transient effect, f(%d): %d\n", value, effect);
		total += effect;
	}
	else
		DebugPrintf("|   + Transient effect (disabled)\n");
	DebugPrintf("|   = %d\n", total);

	int existingCapacity = model->existingCapacityMap->GetValue(tractX, tractZ);
	uint32_t lockDate = 0;
	cTractKey key;
	key.model = model;
	key.tractX = tractX;
	key.tractZ = tractZ;
	for (int kind = 1; kind <= 8; ++kind)
	{
		key.kind = (char)kind;
		cGrowthLockMap::iterator it = simulator->growthLocks.find(key);
		if (it != simulator->growthLocks.end())
			lockDate = it->second;
	}
	if (lockDate > 0 && gSimulator->GetSimDate()->GetDateNumber() - lockDate < simulator->growthLockDays)
	{
		cRZDate date(lockDate);
		cRZString text;
		date.DateString(text, 0);
		DebugPrintf("|   \n");
		DebugPrintf("|   Growth was locked down on %s for %d days\n", text.c_str(), simulator->growthLockDays);
	}
	DebugPrintf("|   \n");
	DebugPrintf("| As calculated last cycle for tract (%d, %d)\n", tractX, tractZ);
	DebugPrintf("|   Population:        %d\n", model->populationMap->GetValue(tractX, tractZ));
	DebugPrintf("|   Existing capacity: %d\n", existingCapacity);
	DebugPrintf("|   Maximum capacity:  %d\n", model->maximumCapacityMap->GetValue(tractX, tractZ));
	DebugPrintf("|   Desirability:      %d\n", model->desirabilityMap->GetValue(tractX, tractZ));
}
#pragma code_seg()
// submitted: noratheexplora; model Claude Opus 5.6

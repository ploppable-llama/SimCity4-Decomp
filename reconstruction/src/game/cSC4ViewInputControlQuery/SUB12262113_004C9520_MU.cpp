// codegen-only: string interface without vtable stores; plain form tested (2351 B).
#define SC4_MODEL_RZSTRING_NV
#include <vector>
#include <hash_map>
#define SC4_MODEL_RZSTRING_INLINE_CTOR
#include "models/RZString.h"

class cSC4ResponseCurve_004C9520
{
public:
	float Evaluate(float value);                    // 0x005F4250
};
class cSC4ByteMap_004C9520
{
public:
	virtual void vfn_0x00_004C9520();
	virtual void vfn_0x04_004C9520();
	virtual void vfn_0x08_004C9520();
	virtual void vfn_0x0c_004C9520();
	virtual void vfn_0x10_004C9520();
	virtual void vfn_0x14_004C9520();
	virtual void vfn_0x18_004C9520();
	virtual uint8_t GetValueAtCell(int x, int z);   // 0x1c
};
class cSC4FloatMap_004C9520
{
public:
	virtual void vfn_0x00_004C9520();
	virtual void vfn_0x04_004C9520();
	virtual void vfn_0x08_004C9520();
	virtual void vfn_0x0c_004C9520();
	virtual void vfn_0x10_004C9520();
	virtual void vfn_0x14_004C9520();
	virtual void vfn_0x18_004C9520();
	virtual float GetValueAtCell(int x, int z);   // 0x1c
};
class cSC4ShortMap_004C9520
{
public:
	virtual void vfn_0x00_004C9520();
	virtual void vfn_0x04_004C9520();
	virtual void vfn_0x08_004C9520();
	virtual void vfn_0x0c_004C9520();
	virtual void vfn_0x10_004C9520();
	virtual void vfn_0x14_004C9520();
	virtual void vfn_0x18_004C9520();
	virtual int16_t GetValueAtCell(int x, int z);   // 0x1c
	virtual void vfn_0x20_004C9520();
	virtual void vfn_0x24_004C9520();
	virtual void vfn_0x28_004C9520();
	virtual int GetCellShift();   // 0x2c
	virtual void vfn_0x30_004C9520();
	virtual void vfn_0x34_004C9520();
	virtual void vfn_0x38_004C9520();
	virtual void vfn_0x3c_004C9520();
	virtual void vfn_0x40_004C9520();
	virtual void vfn_0x44_004C9520();
	virtual void vfn_0x48_004C9520();
	virtual void vfn_0x4c_004C9520();
	virtual void vfn_0x50_004C9520();
	virtual void vfn_0x54_004C9520();
	virtual int16_t GetValue(int tractX, int tractZ);   // 0x58
};
class cSC4WordMap_004C9520
{
public:
	virtual void vfn_0x00_004C9520();
	virtual void vfn_0x04_004C9520();
	virtual void vfn_0x08_004C9520();
	virtual void vfn_0x0c_004C9520();
	virtual void vfn_0x10_004C9520();
	virtual void vfn_0x14_004C9520();
	virtual void vfn_0x18_004C9520();
	virtual uint16_t GetValueAtCell(int x, int z);   // 0x1c
	virtual void vfn_0x20_004C9520();
	virtual void vfn_0x24_004C9520();
	virtual void vfn_0x28_004C9520();
	virtual void vfn_0x2c_004C9520();
	virtual void vfn_0x30_004C9520();
	virtual void vfn_0x34_004C9520();
	virtual void vfn_0x38_004C9520();
	virtual void vfn_0x3c_004C9520();
	virtual void vfn_0x40_004C9520();
	virtual void vfn_0x44_004C9520();
	virtual void vfn_0x48_004C9520();
	virtual void vfn_0x4c_004C9520();
	virtual void vfn_0x50_004C9520();
	virtual void vfn_0x54_004C9520();
	virtual uint16_t GetValue(int tractX, int tractZ);   // 0x58
};
class cISC4LandValueSimulator_004C9520
{
public:
	virtual void vfn_0x00_004C9520();
	virtual void vfn_0x04_004C9520();
	virtual void vfn_0x08_004C9520();
	virtual void vfn_0x0c_004C9520();
	virtual void vfn_0x10_004C9520();
	virtual void vfn_0x14_004C9520();
	virtual void vfn_0x18_004C9520();
	virtual cSC4ByteMap_004C9520 *GetIntrinsicLandValueMap();   // 0x1c
	virtual cSC4ByteMap_004C9520 *GetTotalLandValueMap();   // 0x20
	virtual cSC4FloatMap_004C9520 *GetSlopeMap();   // 0x24
};
class cISC4ResidentialSimulator_004C9520
{
public:
	virtual void vfn_0x00_004C9520();
	virtual void vfn_0x04_004C9520();
	virtual void vfn_0x08_004C9520();
	virtual void vfn_0x0c_004C9520();
	virtual void vfn_0x10_004C9520();
	virtual cSC4ByteMap_004C9520 *GetProximityMap(uint32_t type);   // 0x14
	virtual void vfn_0x18_004C9520();
	virtual void vfn_0x1c_004C9520();
	virtual void vfn_0x20_004C9520();
	virtual void vfn_0x24_004C9520();
	virtual void vfn_0x28_004C9520();
	virtual void vfn_0x2c_004C9520();
	virtual void vfn_0x30_004C9520();
	virtual void vfn_0x34_004C9520();
	virtual void vfn_0x38_004C9520();
	virtual void vfn_0x3c_004C9520();
	virtual void vfn_0x40_004C9520();
	virtual void vfn_0x44_004C9520();
	virtual void vfn_0x48_004C9520();
	virtual void vfn_0x4c_004C9520();
	virtual void vfn_0x50_004C9520();
	virtual void vfn_0x54_004C9520();
	virtual void vfn_0x58_004C9520();
	virtual void vfn_0x5c_004C9520();
	virtual void vfn_0x60_004C9520();
	virtual void vfn_0x64_004C9520();
	virtual void vfn_0x68_004C9520();
	virtual void vfn_0x6c_004C9520();
	virtual void vfn_0x70_004C9520();
	virtual void vfn_0x74_004C9520();
	virtual void vfn_0x78_004C9520();
	virtual void vfn_0x7c_004C9520();
	virtual void vfn_0x80_004C9520();
	virtual void vfn_0x84_004C9520();
	virtual void vfn_0x88_004C9520();
	virtual void vfn_0x8c_004C9520();
	virtual void vfn_0x90_004C9520();
	virtual void vfn_0x94_004C9520();
	virtual void vfn_0x98_004C9520();
	virtual cSC4FloatMap_004C9520 *GetSchoolMap();   // 0x9c
	virtual cSC4FloatMap_004C9520 *GetHospitalMap();   // 0xa0
};
class cISC4CommercialSimulator_004C9520
{
public:
	virtual void vfn_0x00_004C9520();
	virtual void vfn_0x04_004C9520();
	virtual void vfn_0x08_004C9520();
	virtual void vfn_0x0c_004C9520();
	virtual void vfn_0x10_004C9520();
	virtual cSC4ByteMap_004C9520 *GetProximityMap(uint32_t type);   // 0x14
};
class cISC4AuraSimulator_004C9520
{
public:
	virtual void vfn_0x00_004C9520();
	virtual void vfn_0x04_004C9520();
	virtual void vfn_0x08_004C9520();
	virtual void vfn_0x0c_004C9520();
	virtual void vfn_0x10_004C9520();
	virtual void vfn_0x14_004C9520();
	virtual void vfn_0x18_004C9520();
	virtual void vfn_0x1c_004C9520();
	virtual void vfn_0x20_004C9520();
	virtual void vfn_0x24_004C9520();
	virtual void vfn_0x28_004C9520();
	virtual void vfn_0x2c_004C9520();
	virtual void vfn_0x30_004C9520();
	virtual cSC4ByteMap_004C9520 *GetTransientAuraGrid();   // 0x34
	virtual cSC4ShortMap_004C9520 *GetParkMap();   // 0x38
	virtual cSC4ShortMap_004C9520 *GetLandmarkMap();   // 0x3c
};
class cISC4PollutionSimulator_004C9520
{
public:
	virtual void vfn_0x00_004C9520();
	virtual void vfn_0x04_004C9520();
	virtual void vfn_0x08_004C9520();
	virtual void vfn_0x0c_004C9520();
	virtual void vfn_0x10_004C9520();
	virtual cSC4WordMap_004C9520 *GetPollutionGrid(int type);   // 0x14
};
class cISC4CrimeSimulator_004C9520
{
public:
	virtual void vfn_0x00_004C9520();
	virtual void vfn_0x04_004C9520();
	virtual void vfn_0x08_004C9520();
	virtual void vfn_0x0c_004C9520();
	virtual void vfn_0x10_004C9520();
	virtual cSC4ByteMap_004C9520 *GetCrimeGrid();   // 0x14
};
class cISC4TrafficSimulator_004C9520
{
public:
	virtual void vfn_0x00_004C9520();
	virtual void vfn_0x04_004C9520();
	virtual void vfn_0x08_004C9520();
	virtual void vfn_0x0c_004C9520();
	virtual void vfn_0x10_004C9520();
	virtual void vfn_0x14_004C9520();
	virtual void vfn_0x18_004C9520();
	virtual void vfn_0x1c_004C9520();
	virtual void vfn_0x20_004C9520();
	virtual cSC4ByteMap_004C9520 *GetCommercialTrafficMap();   // 0x24
	virtual void vfn_0x28_004C9520();
	virtual void vfn_0x2c_004C9520();
	virtual void vfn_0x30_004C9520();
	virtual cSC4ByteMap_004C9520 *GetTripLengthMap();   // 0x34
};
class cISC4SimDate_004C9520
{
public:
	virtual void vfn_0x00_004C9520();
	virtual void vfn_0x04_004C9520();
	virtual void vfn_0x08_004C9520();
	virtual void vfn_0x0c_004C9520();
	virtual void vfn_0x10_004C9520();
	virtual void vfn_0x14_004C9520();
	virtual void vfn_0x18_004C9520();
	virtual void vfn_0x1c_004C9520();
	virtual void vfn_0x20_004C9520();
	virtual void vfn_0x24_004C9520();
	virtual void vfn_0x28_004C9520();
	virtual void vfn_0x2c_004C9520();
	virtual void vfn_0x30_004C9520();
	virtual void vfn_0x34_004C9520();
	virtual void vfn_0x38_004C9520();
	virtual void vfn_0x3c_004C9520();
	virtual void vfn_0x40_004C9520();
	virtual void vfn_0x44_004C9520();
	virtual void vfn_0x48_004C9520();
	virtual void vfn_0x4c_004C9520();
	virtual void vfn_0x50_004C9520();
	virtual void vfn_0x54_004C9520();
	virtual void vfn_0x58_004C9520();
	virtual void vfn_0x5c_004C9520();
	virtual void vfn_0x60_004C9520();
	virtual void vfn_0x64_004C9520();
	virtual uint32_t GetDateNumber();   // 0x68
};
class cISC4Simulator_004C9520
{
public:
	virtual void vfn_0x00_004C9520();
	virtual void vfn_0x04_004C9520();
	virtual void vfn_0x08_004C9520();
	virtual void vfn_0x0c_004C9520();
	virtual void vfn_0x10_004C9520();
	virtual void vfn_0x14_004C9520();
	virtual void vfn_0x18_004C9520();
	virtual cISC4SimDate_004C9520 *GetSimDate();   // 0x1c
};

// How attractive a tract is for one developer type: one response curve per influence (0 = not used).
class cSC4TractModel_004C9520
{
public:
	char pad_0x00[0x47];
	bool usesLotLandValue;                          // +0x47
	cSC4ResponseCurve_004C9520 *landValueCurve;              // +0x48
	cSC4ResponseCurve_004C9520 *slopeCurve;                  // +0x4C
	std::vector<cSC4ResponseCurve_004C9520 *> pollutionCurves;   // +0x50, by pollution type
	cSC4ResponseCurve_004C9520 *parkCurve;                   // +0x5C
	cSC4ResponseCurve_004C9520 *lowWealthCurve;              // +0x60
	cSC4ResponseCurve_004C9520 *mediumWealthCurve;           // +0x64
	cSC4ResponseCurve_004C9520 *highWealthCurve;             // +0x68
	cSC4ResponseCurve_004C9520 *mediumOfficeCurve;           // +0x6C
	cSC4ResponseCurve_004C9520 *highOfficeCurve;             // +0x70
	cSC4ResponseCurve_004C9520 *schoolCurve;                 // +0x74
	cSC4ResponseCurve_004C9520 *hospitalCurve;               // +0x78
	cSC4ResponseCurve_004C9520 *crimeCurve;                  // +0x7C
	cSC4ResponseCurve_004C9520 *tripLengthCurve;             // +0x80
	cSC4ResponseCurve_004C9520 *trafficCurve;                // +0x84
	cSC4ResponseCurve_004C9520 *landmarkCurve;               // +0x88
	cSC4ResponseCurve_004C9520 *transientCurve;              // +0x8C
	int baseValue;                                  // +0x90
	char pad_0x94[0x114 - 0x94];
	cSC4ShortMap_004C9520 *desirabilityMap;                  // +0x114
	cSC4ShortMap_004C9520 *populationMap;                    // +0x118
	cSC4WordMap_004C9520 *existingCapacityMap;               // +0x11C
	cSC4WordMap_004C9520 *maximumCapacityMap;                // +0x120
};

struct cTractKey_004C9520
{
	const cSC4TractModel_004C9520 *model;
	int tractX;
	int tractZ;
	char kind;
};
struct cTractKeyHash_004C9520
{
	size_t operator()(const cTractKey_004C9520 &key) const
	{
		return (((((int)key.model << 6) | (key.tractX & 0x3f)) << 6 | (key.tractZ & 0x3f)) << 4) | (key.kind & 0xf);
	}
};
struct cTractKeyEqual_004C9520
{
	bool operator()(const cTractKey_004C9520 &a, const cTractKey_004C9520 &b) const
	{
		return a.model == b.model && a.tractX == b.tractX && a.tractZ == b.tractZ && a.kind == b.kind;
	}
};
typedef std::hash_map<cTractKey_004C9520, uint32_t, cTractKeyHash_004C9520, cTractKeyEqual_004C9520> cGrowthLockMap_004C9520;

class cSC4DemandBase_004C9520
{
public:
	virtual void vfn_0x00_004C9520();
	virtual void vfn_0x04_004C9520();
	virtual void vfn_0x08_004C9520();
	virtual void vfn_0x0c_004C9520();
	virtual void vfn_0x10_004C9520();
	virtual void vfn_0x14_004C9520();
	virtual void vfn_0x18_004C9520();
	virtual void vfn_0x1c_004C9520();
	virtual void vfn_0x20_004C9520();
	virtual void vfn_0x24_004C9520();
	virtual void vfn_0x28_004C9520();
	virtual void vfn_0x2c_004C9520();
	virtual void vfn_0x30_004C9520();
	virtual void vfn_0x34_004C9520();
	virtual void vfn_0x38_004C9520();
	virtual void vfn_0x3c_004C9520();
	virtual void vfn_0x40_004C9520();
	virtual void vfn_0x44_004C9520();
	virtual void vfn_0x48_004C9520();
	virtual void vfn_0x4c_004C9520();
	virtual void vfn_0x50_004C9520();
	virtual void vfn_0x54_004C9520();
	virtual void vfn_0x58_004C9520();
	virtual void vfn_0x5c_004C9520();
	virtual void vfn_0x60_004C9520();
	virtual void vfn_0x64_004C9520();
	virtual void vfn_0x68_004C9520();
	virtual void vfn_0x6c_004C9520();
	virtual void vfn_0x70_004C9520();
	virtual void vfn_0x74_004C9520();
	virtual void vfn_0x78_004C9520();
	virtual void vfn_0x7c_004C9520();
	virtual cSC4TractModel_004C9520 *GetTractModel(int type);   // 0x80
};
class cSC4DevelopmentSimulator_004C9520 : public cSC4DemandBase_004C9520
{
public:
	char pad_0x04[0x9c - 4];
	cGrowthLockMap_004C9520 growthLocks;                     // +0x9C, date of the last change by tract
	char pad_0xB0[0xc];
	uint32_t growthLockDays;                        // +0xBC
};

class cIGZDate_004C9520
{
public:
	virtual bool QueryInterface(uint32_t riid, void **ppvObj) = 0;
};
class cRZDate_004C9520 : public cIGZDate_004C9520
{
public:
	cRZDate_004C9520(uint32_t dateNumber) : date(dateNumber) {}
	virtual bool QueryInterface(uint32_t riid, void **ppvObj);
	void DateString(cRZString &text, uint32_t format) const;   // 0x00912C79
	uint32_t date;
};

extern cISC4Simulator_004C9520 *gSimulator_004C9520;                  // 0xB43D5C
extern cISC4AuraSimulator_004C9520 *gAuraSimulator_004C9520;          // 0xB43D60
extern cSC4DevelopmentSimulator_004C9520 *gDevelopmentSimulator_004C9520;   // 0xB43D68
extern cISC4CommercialSimulator_004C9520 *gCommercialSimulator_004C9520;   // 0xB43D6C
extern cISC4CrimeSimulator_004C9520 *gCrimeSimulator_004C9520;        // 0xB43D70
extern cISC4LandValueSimulator_004C9520 *gLandValueSimulator_004C9520;   // 0xB43D88
extern cISC4PollutionSimulator_004C9520 *gPollutionSimulator_004C9520;   // 0xB43D9C
extern cISC4ResidentialSimulator_004C9520 *gResidentialSimulator_004C9520;   // 0xB43DA4
extern cISC4TrafficSimulator_004C9520 *gTrafficSimulator_004C9520;    // 0xB43DA8

void DebugPrintf_004C9520(const char *format, ...);          // 0x004C3750

// The names are a function-local static array in the original. Its atexit destructor (0x00A7B120) is already
// integrated on its own, so the array, its guard word and the destructor are named here instead of letting cl
// emit another _$E copy.
extern cRZString pollutionNames_004C9520[4];                 // 0xB21898
extern uint32_t pollutionNamesGuard_004C9520;                // 0xB218E8
void __cdecl DestroyPollutionNames_004C9520();               // 0x00A7B120
extern "C" int __cdecl atexit(void (__cdecl *function)());

#pragma code_seg(".text$004C9520")
void WriteDesirabilityEquation_004C9520(int x, int z, int type)
{
	cSC4DevelopmentSimulator_004C9520 *simulator = gDevelopmentSimulator_004C9520;
	cSC4TractModel_004C9520 *model = simulator->GetTractModel(type);
	int shift = model->desirabilityMap->GetCellShift();
	int tractX = x >> shift;
	int tractZ = z >> shift;
	int total = model->baseValue;
	DebugPrintf_004C9520("|   desirability = base value: %d\n", total);

	if (model->landValueCurve)
	{
		cSC4ByteMap_004C9520 *map = model->usesLotLandValue ? gLandValueSimulator_004C9520->GetIntrinsicLandValueMap()
			: gLandValueSimulator_004C9520->GetTotalLandValueMap();
		int value = map->GetValueAtCell(x, z);
		int effect = (int)model->landValueCurve->Evaluate(value);
		DebugPrintf_004C9520("|   + land value effect, f(value: %d): %d\n", value, effect);
		total += effect;
	}
	else
		DebugPrintf_004C9520("|   + land value effect (disabled)\n");
	if (model->slopeCurve)
	{
		float value = gLandValueSimulator_004C9520->GetSlopeMap()->GetValueAtCell(x, z);
		int effect = (int)model->slopeCurve->Evaluate(value);
		DebugPrintf_004C9520("|   + slope effect, f(value: %.1f): %d\n", value, effect);
		total += effect;
	}
	else
		DebugPrintf_004C9520("|   + slope effect (disabled)\n");
	cISC4ResidentialSimulator_004C9520 *residential = gResidentialSimulator_004C9520;
	if (model->lowWealthCurve)
	{
		int value = residential->GetProximityMap(1)->GetValueAtCell(x, z);
		int effect = (int)model->lowWealthCurve->Evaluate(value);
		DebugPrintf_004C9520("|   + R$ proximity effect, f(%d): %d\n", value, effect);
		total += effect;
	}
	else
		DebugPrintf_004C9520("|   + R$ proximity effect (disabled)\n");
	if (model->mediumWealthCurve)
	{
		int value = residential->GetProximityMap(2)->GetValueAtCell(x, z);
		int effect = (int)model->mediumWealthCurve->Evaluate(value);
		DebugPrintf_004C9520("|   + R$$ proximity effect, f(%d): %d\n", value, effect);
		total += effect;
	}
	else
		DebugPrintf_004C9520("|   + R$$ proximity effect (disabled)\n");
	if (model->highWealthCurve)
	{
		int value = residential->GetProximityMap(3)->GetValueAtCell(x, z);
		int effect = (int)model->highWealthCurve->Evaluate(value);
		DebugPrintf_004C9520("|   + R$$$ proximity effect, f(%d): %d\n", value, effect);
		total += effect;
	}
	else
		DebugPrintf_004C9520("|   + R$$$ proximity effect (disabled)\n");
	cISC4CommercialSimulator_004C9520 *commercial = gCommercialSimulator_004C9520;
	if (model->mediumOfficeCurve)
	{
		int value = commercial->GetProximityMap(0x3320)->GetValueAtCell(x, z);
		int effect = (int)model->mediumOfficeCurve->Evaluate(value);
		DebugPrintf_004C9520("|   + Co$$ proximity effect, f(%d): %d\n", value, effect);
		total += effect;
	}
	else
		DebugPrintf_004C9520("|   + Co$$ proximity effect (disabled)\n");
	if (model->highOfficeCurve)
	{
		int value = commercial->GetProximityMap(0x3330)->GetValueAtCell(x, z);
		int effect = (int)model->highOfficeCurve->Evaluate(value);
		DebugPrintf_004C9520("|   + Co$$$ proximity effect, f(%d): %d\n", value, effect);
		total += effect;
	}
	else
		DebugPrintf_004C9520("|   + Co$$$ proximity effect (disabled)\n");
	if (model->parkCurve)
	{
		int value = gAuraSimulator_004C9520->GetParkMap()->GetValueAtCell(x, z);
		int effect = (int)model->parkCurve->Evaluate(value);
		DebugPrintf_004C9520("|   + park effect, f(%d): %d\n", value, effect);
		total += effect;
	}
	else
		DebugPrintf_004C9520("|   + park effect (disabled)\n");

	if (!(pollutionNamesGuard_004C9520 & 1))
	{
		pollutionNamesGuard_004C9520 |= 1;
		pollutionNames_004C9520[0].cRZString::cRZString("Air");
		pollutionNames_004C9520[1].cRZString::cRZString("Water");
		pollutionNames_004C9520[2].cRZString::cRZString("Garbage");
		pollutionNames_004C9520[3].cRZString::cRZString("Radiation");
		atexit(DestroyPollutionNames_004C9520);
	}
	for (int i = 0; i < 4; ++i)
	{
		if (model->pollutionCurves[i])
		{
			uint16_t value = gPollutionSimulator_004C9520->GetPollutionGrid(i)->GetValueAtCell(x, z);
			int effect = (int)model->pollutionCurves[i]->Evaluate(value);
			DebugPrintf_004C9520("|   + %s pollution effect, f(%d): %d\n", pollutionNames_004C9520[i].c_str(), value, effect);
			total += effect;
		}
		else
			DebugPrintf_004C9520("|   + %s pollution effect (disabled)\n", pollutionNames_004C9520[i].c_str());
	}

	if (model->schoolCurve)
	{
		float value = gResidentialSimulator_004C9520->GetSchoolMap()->GetValueAtCell(x, z);
		int effect = (int)model->schoolCurve->Evaluate(value);
		DebugPrintf_004C9520("|   + school effect, f(%.1f): %d\n", value, effect);
		total += effect;
	}
	else
		DebugPrintf_004C9520("|   + school effect (disabled)\n");
	if (model->hospitalCurve)
	{
		float value = gResidentialSimulator_004C9520->GetHospitalMap()->GetValueAtCell(x, z);
		int effect = (int)model->hospitalCurve->Evaluate(value);
		DebugPrintf_004C9520("|   + hospital effect, f(%.1f): %d\n", value, effect);
		total += effect;
	}
	else
		DebugPrintf_004C9520("|   + hospital effect (disabled)\n");
	if (model->crimeCurve)
	{
		int value = gCrimeSimulator_004C9520->GetCrimeGrid()->GetValueAtCell(x, z);
		int effect = (int)model->crimeCurve->Evaluate(value);
		DebugPrintf_004C9520("|   + crime effect, f(%d): %d\n", value, effect);
		total += effect;
	}
	else
		DebugPrintf_004C9520("|   + crime effect (disabled)\n");
	if (model->trafficCurve)
	{
		int value = gTrafficSimulator_004C9520->GetCommercialTrafficMap()->GetValueAtCell(x, z);
		int effect = (int)model->trafficCurve->Evaluate(value);
		DebugPrintf_004C9520("|   + traffic effect, f(%d): %d\n", value, effect);
		total += effect;
	}
	else
		DebugPrintf_004C9520("|   + traffic effect (disabled)\n");
	if (model->tripLengthCurve)
	{
		uint8_t tripLength = gTrafficSimulator_004C9520->GetTripLengthMap()->GetValueAtCell(x, z);
		if (tripLength == 0)
			tripLength = 0xff;
		int value = tripLength;
		int effect = (int)model->tripLengthCurve->Evaluate(value);
		DebugPrintf_004C9520("|   + trip length effect, f(%d): %d\n", value, effect);
		total += effect;
	}
	else
		DebugPrintf_004C9520("|   + trip length effect (disabled)\n");
	if (model->landmarkCurve)
	{
		int value = gAuraSimulator_004C9520->GetLandmarkMap()->GetValueAtCell(x, z);
		int effect = (int)model->landmarkCurve->Evaluate(value);
		DebugPrintf_004C9520("|   + landmark effect, f(%d): %d\n", value, effect);
		total += effect;
	}
	else
		DebugPrintf_004C9520("|   + landmark effect (disabled)\n");
	if (model->transientCurve)
	{
		int value = gAuraSimulator_004C9520->GetTransientAuraGrid()->GetValueAtCell(x, z);
		int effect = (int)model->transientCurve->Evaluate(value);
		DebugPrintf_004C9520("|   + transient effect, f(%d): %d\n", value, effect);
		total += effect;
	}
	else
		DebugPrintf_004C9520("|   + Transient effect (disabled)\n");
	DebugPrintf_004C9520("|   = %d\n", total);

	int existingCapacity = model->existingCapacityMap->GetValue(tractX, tractZ);
	uint32_t lockDate = 0;
	cTractKey_004C9520 key;
	key.model = model;
	key.tractX = tractX;
	key.tractZ = tractZ;
	for (int kind = 1; kind <= 8; ++kind)
	{
		key.kind = (char)kind;
		cGrowthLockMap_004C9520::iterator it = simulator->growthLocks.find(key);
		if (it != simulator->growthLocks.end())
			lockDate = it->second;
	}
	if (lockDate > 0 && gSimulator_004C9520->GetSimDate()->GetDateNumber() - lockDate < simulator->growthLockDays)
	{
		cRZDate_004C9520 date(lockDate);
		cRZString text;
		date.DateString(text, 0);
		DebugPrintf_004C9520("|   \n");
		DebugPrintf_004C9520("|   Growth was locked down on %s for %d days\n", text.c_str(), simulator->growthLockDays);
	}
	DebugPrintf_004C9520("|   \n");
	DebugPrintf_004C9520("| As calculated last cycle for tract (%d, %d)\n", tractX, tractZ);
	DebugPrintf_004C9520("|   Population:        %d\n", model->populationMap->GetValue(tractX, tractZ));
	DebugPrintf_004C9520("|   Existing capacity: %d\n", existingCapacity);
	DebugPrintf_004C9520("|   Maximum capacity:  %d\n", model->maximumCapacityMap->GetValue(tractX, tractZ));
	DebugPrintf_004C9520("|   Desirability:      %d\n", model->desirabilityMap->GetValue(tractX, tractZ));
}
#pragma code_seg()
// submitted: noratheexplora; model Claude Opus 5.6

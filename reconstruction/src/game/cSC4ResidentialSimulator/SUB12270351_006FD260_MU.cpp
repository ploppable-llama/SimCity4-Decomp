//@@block 006FD260
#include <list>
#include <vector>
#include <math.h>

typedef unsigned int uint32_t;
typedef unsigned short uint16_t;
typedef unsigned char uint8_t;
#define SLOTS4_006FD260(a) virtual void a##0(); virtual void a##1(); virtual void a##2(); virtual void a##3();
#define SLOTS16_006FD260(a) SLOTS4_006FD260(a##0) SLOTS4_006FD260(a##1) SLOTS4_006FD260(a##2) SLOTS4_006FD260(a##3)

struct cS3DVector3_006FD260 { float x, y, z; };
struct cCell_006FD260 { uint32_t x, z; };
struct cCurvePoint_006FD260 { float x, y; };

class cSC4ResponseCurve_006FD260
{
public:
	cSC4ResponseCurve_006FD260();                                    // 0x007D0410
	cSC4ResponseCurve_006FD260(const cSC4ResponseCurve_006FD260 &other);      // 0x005F4430
	float GetValue(float x);                                // 0x005F4250
	void GetPoints(std::vector<cCurvePoint_006FD260> *points);       // 0x005F4760
	std::vector<cCurvePoint_006FD260> mPoints;
	int field_0x0c;
};
struct OrdinanceEffect_006FD260
{
	float radiusFactor;                 // +0x00
	cSC4ResponseCurve_006FD260 distanceCurve;    // +0x04
	float strengthFactor;               // +0x14
	float capacityFactor;               // +0x18
	cSC4ResponseCurve_006FD260 gradeCurve;       // +0x1c
	int field_0x2c[2];
};
typedef std::list<OrdinanceEffect_006FD260> OrdinanceEffectList_006FD260;
typedef std::list<cSC4ResponseCurve_006FD260> ResponseCurveList_006FD260;

class cISCPropertyHolder_006FD260;
bool GetProperty_005FD4F0_006FD260(cISCPropertyHolder_006FD260 *holder, uint32_t id, float *value);
bool GetProperty_005FD480_006FD260(cISCPropertyHolder_006FD260 *holder, uint32_t id, uint32_t *value);
void SetProperty_005FE4F0_006FD260(cISCPropertyHolder_006FD260 *holder, uint32_t id, float value);
void SetProperty_005FE3C0_006FD260(cISCPropertyHolder_006FD260 *holder, uint32_t id, uint32_t value);

class cISC4Occupant_006FD260
{
public:
	SLOTS4_006FD260(vfn_a) virtual void vfn_0x10_006FD260(); virtual void vfn_0x14_006FD260();
	virtual cISCPropertyHolder_006FD260 *AsPropertyHolder();   // +0x18
	virtual void vfn_0x1C_006FD260();
	virtual void GetPosition_006FD260(cS3DVector3_006FD260 *position);  // +0x20
};
class cISC4Lot_006FD260
{
public:
	SLOTS4_006FD260(vfn_a) SLOTS4_006FD260(vfn_b) SLOTS4_006FD260(vfn_c) virtual void vfn_0x30_006FD260(); virtual void vfn_0x34_006FD260(); virtual void vfn_0x38_006FD260();
	virtual void GetCenter_006FD260(cS3DVector3_006FD260 *position);  // +0x3c
};
class cISC4LotManager_006FD260
{
public:
	SLOTS4_006FD260(vfn_a) SLOTS4_006FD260(vfn_b) SLOTS4_006FD260(vfn_c) virtual void vfn_0x30_006FD260(); virtual void vfn_0x34_006FD260();
	virtual cISC4Lot_006FD260 *GetOccupantLot_006FD260(cISC4Occupant_006FD260 *occupant);   // +0x38
};
class cISC4City_006FD260
{
public:
	SLOTS16_006FD260(vfn_a) SLOTS16_006FD260(vfn_b) SLOTS16_006FD260(vfn_c) SLOTS16_006FD260(vfn_d) SLOTS16_006FD260(vfn_e) SLOTS4_006FD260(vfn_f) SLOTS4_006FD260(vfn_g) SLOTS4_006FD260(vfn_h)
	virtual void vfn_0x170_006FD260(); virtual void vfn_0x174_006FD260(); virtual void vfn_0x178_006FD260();
	virtual bool PositionToCell_006FD260(float x, float z, int *cellX, int *cellZ);   // +0x17c
};
extern cISC4LotManager_006FD260 *gLotManager_00B43D08_006FD260;
extern cISC4City_006FD260 *gCity_00B43CEC_006FD260;

template <class T> class cSC4SimGrid_006FD260
{
public:
	SLOTS4_006FD260(vfn_a) SLOTS4_006FD260(vfn_b) SLOTS4_006FD260(vfn_c)
	virtual int GetTractCountX_006FD260();   // +0x30
	virtual int GetTractCountZ_006FD260();   // +0x34
	virtual float GetCellSize_006FD260();   // +0x38
	virtual void vfn_0x3c_006FD260(); virtual void vfn_0x40_006FD260(); virtual void vfn_0x44_006FD260(); virtual void vfn_0x48_006FD260();
	virtual void PositionToCell_006FD260(float x, float z, uint32_t *cellX, uint32_t *cellZ);   // +0x4c
	virtual void vfn_0x50_006FD260(); virtual void vfn_0x54_006FD260();
	virtual T GetCellValue_006FD260(uint32_t x, uint32_t z);             // +0x58
	virtual void vfn_0x5c_006FD260(); virtual void vfn_0x60_006FD260(); virtual void vfn_0x64_006FD260();
	virtual void SetCellValue_006FD260(uint32_t x, uint32_t z, T value);   // +0x68
};

class SC4Percentage_006FD260
{
public:
	SC4Percentage_006FD260() : value(0) {}
	SC4Percentage_006FD260(float v) : value(v) {}
	operator float() const { return value; }
private:
	float value;
};
extern SC4Percentage_006FD260 kPercent100_00B0D440_006FD260;
extern SC4Percentage_006FD260 kPercent0_00B4AF90_006FD260;

struct StationInfo_006FD260 { float x; int pad_0x04[6]; SC4Percentage_006FD260 percentage; };
struct RatingInfo_006FD260 { float efficiency; StationInfo_006FD260 station; RatingInfo_006FD260() : efficiency(0) {} };
class CivicBuildingSimulator_006FD260
{
public:
	virtual void vfn_0x00_006FD260();	virtual void vfn_0x04_006FD260();	virtual void vfn_0x08_006FD260();	virtual void vfn_0x0c_006FD260();
	virtual void vfn_0x10_006FD260();	virtual void vfn_0x14_006FD260();	virtual void vfn_0x18_006FD260();	virtual void vfn_0x1c_006FD260();
	virtual void vfn_0x20_006FD260();	virtual void vfn_0x24_006FD260();	virtual void vfn_0x28_006FD260();	virtual void vfn_0x2c_006FD260();
	virtual void vfn_0x30_006FD260();	virtual void vfn_0x34_006FD260();	virtual void vfn_0x38_006FD260();	virtual void vfn_0x3c_006FD260();
	virtual void vfn_0x40_006FD260();	virtual void vfn_0x44_006FD260();	virtual void vfn_0x48_006FD260();	virtual void vfn_0x4c_006FD260();
	virtual void vfn_0x50_006FD260();	virtual void vfn_0x54_006FD260();	virtual void vfn_0x58_006FD260();	virtual void vfn_0x5c_006FD260();
	virtual void vfn_0x60_006FD260();	virtual void vfn_0x64_006FD260();	virtual void vfn_0x68_006FD260();	virtual void vfn_0x6c_006FD260();
	virtual void vfn_0x70_006FD260();	virtual void vfn_0x74_006FD260();	virtual void vfn_0x78_006FD260();	virtual void vfn_0x7c_006FD260();
	virtual void vfn_0x80_006FD260();	virtual void vfn_0x84_006FD260();	virtual void vfn_0x88_006FD260();	virtual void vfn_0x8c_006FD260();
	virtual void vfn_0x90_006FD260();	virtual void vfn_0x94_006FD260();	virtual void vfn_0x98_006FD260();	virtual void vfn_0x9c_006FD260();
	virtual void vfn_0xa0_006FD260();	virtual void vfn_0xa4_006FD260();	virtual void vfn_0xa8_006FD260();	virtual void vfn_0xac_006FD260();
	virtual void vfn_0xb0_006FD260();	virtual void vfn_0xb4_006FD260();	virtual void vfn_0xb8_006FD260();	virtual void vfn_0xbc_006FD260();
	virtual void vfn_0xc0_006FD260();	virtual void vfn_0xc4_006FD260();	virtual void vfn_0xc8_006FD260();
	virtual bool GetStationInfo(cISCPropertyHolder_006FD260 *holder, unsigned long id, StationInfo_006FD260 *info);   // +0xCC
};

// TODO(layout): only the members used here are named.
class cSC4ResidentialSimulator_006FD260
{
public:
	virtual void vfn_0x00_006FD260();	virtual void vfn_0x04_006FD260();	virtual void vfn_0x08_006FD260();	virtual void vfn_0x0c_006FD260();
	virtual void vfn_0x10_006FD260();	virtual void vfn_0x14_006FD260();	virtual void vfn_0x18_006FD260();	virtual void vfn_0x1c_006FD260();
	virtual void vfn_0x20_006FD260();	virtual void vfn_0x24_006FD260();	virtual void vfn_0x28_006FD260();	virtual void vfn_0x2c_006FD260();
	virtual void vfn_0x30_006FD260();	virtual void vfn_0x34_006FD260();	virtual void vfn_0x38_006FD260();	virtual void vfn_0x3c_006FD260();
	virtual void vfn_0x40_006FD260();	virtual void vfn_0x44_006FD260();	virtual void vfn_0x48_006FD260();	virtual void vfn_0x4c_006FD260();
	virtual void GetOccupantFundingPercentages_006FD260(cISC4Occupant_006FD260 *occupant, SC4Percentage_006FD260 *percentage, RatingInfo_006FD260 *info, bool isSchool);   // +0x50
	bool GetOccupantCoverage(cISC4Occupant_006FD260 *occupant, const float *grade, float *distance, float *radius);
	bool IsBuildingOnStrike_006FD260(cISC4Occupant_006FD260 *occupant);
	bool DoesOrdinanceAffectOccupant_006FD260(cISC4Occupant_006FD260 *occupant, const OrdinanceEffect_006FD260 *effect, uint32_t id);
	SC4Percentage_006FD260 GetBaseStaffEfficiency_006FD260(cISC4Occupant_006FD260 *occupant, bool isSchool);   // 0x006F85F0
	void GetOccupantCurves_006FD260(cISCPropertyHolder_006FD260 *holder, cSC4ResponseCurve_006FD260 *grade, cSC4ResponseCurve_006FD260 *age, cSC4ResponseCurve_006FD260 *distance, bool isSchool);   // 0x006FC400
	void GetCoveredCells_006FD260(cISC4Occupant_006FD260 *occupant, float radius, float cellSize, int cellCountX, int cellCountZ, std::list<cCell_006FD260> *cells);   // 0x006F7E00
	// codegen-only: the bodies of three members are visible (as in the matched 006FD970), so that cl knows that the list, the factors and
	// the efficiencies do not escape; each alone as a plain declaration breaks the match.
	// 0x6F8710 (integrated, not byte-verified here)
	void GetOccupantEfficiencyRatings_006FD260(cISC4Occupant_006FD260 *occupant, SC4Percentage_006FD260 *efficiency, SC4Percentage_006FD260 *other, bool isSchool, bool ignoreStrike)
	{
		*efficiency = kPercent100_00B0D440_006FD260;
		*other = kPercent100_00B0D440_006FD260;
		SC4Percentage_006FD260 percentage;
		RatingInfo_006FD260 info;
		GetOccupantFundingPercentages_006FD260(occupant, &percentage, &info, isSchool);
		if (isSchool)
		{
			if (!civicBuildings->GetStationInfo(occupant->AsPropertyHolder(), 0xea5654b6, &info.station))
				return;
			if (!ignoreStrike && IsBuildingOnStrike_006FD260(occupant))
				*efficiency = percentage * strikeScale_0x13c;
			else
				*efficiency = curve_0x148.GetValue(percentage * 100.0f) * 0.01f;
			*other = curve_0x168.GetValue(info.efficiency * 100.0f) * 0.01f;
			return;
		}
		if (civicBuildings->GetStationInfo(occupant->AsPropertyHolder(), 0xca565486, &info.station))
		{
			if (!ignoreStrike && IsBuildingOnStrike_006FD260(occupant))
				*efficiency = percentage * strikeScale_0xdc;
			else
				*efficiency = curve_0xe8.GetValue(percentage * 100.0f) * 0.01f;
			*other = curve_0x108.GetValue(info.efficiency * 100.0f) * 0.01f;
		}
	}
	// 0x6FD070 (integrated, not byte-verified here)
	void GetOrdinanceEffectListForOccupant_006FD260(cISC4Occupant_006FD260 *occupant, uint32_t id, OrdinanceEffectList_006FD260 *source, OrdinanceEffectList_006FD260 *out)
	{
		out->clear();
		OrdinanceEffectList_006FD260::iterator end = source->end();
		for (OrdinanceEffectList_006FD260::iterator i = source->begin(); i != end; ++i)
		{
			if (DoesOrdinanceAffectOccupant_006FD260(occupant, &*i, id))
				out->push_back(*i);
		}
	}
	// 0x6F9340 (body of submissions/match/006F9340.cpp, not byte-verified here)
	void GetOrdinanceModifiers_006FD260(cISC4Occupant_006FD260 *occupant, OrdinanceEffectList_006FD260 &effects, float &radius, float &capacity, float &strength)
	{
		OrdinanceEffectList_006FD260::iterator i = effects.begin();
		OrdinanceEffectList_006FD260::iterator end = effects.end();
		radius = 1.0f;
		strength = 1.0f;
		capacity = 1.0f;
		for (; i != end; ++i)
		{
			const OrdinanceEffect_006FD260 &effect = *i;
			radius *= effect.radiusFactor;
			capacity *= effect.capacityFactor;
			strength *= effect.strengthFactor;
		}
	}

	char pad_0x04[0x44];
	cSC4SimGrid_006FD260<uint16_t> *mPopulation[3];   // +0x48
	cSC4SimGrid_006FD260<uint8_t> *mGrades;           // +0x54
	char pad_0x58[0x78];
	CivicBuildingSimulator_006FD260 *civicBuildings;  // +0xd0
	char pad_0xd4[8];
	float strikeScale_0xdc;
	char pad_0xe0[8];
	cSC4ResponseCurve_006FD260 curve_0xe8; char pad_0xf8[0x10]; cSC4ResponseCurve_006FD260 curve_0x108;
	char pad_0x118[0x24];
	float strikeScale_0x13c;
	char pad_0x140[8];
	cSC4ResponseCurve_006FD260 curve_0x148; char pad_0x158[0x10]; cSC4ResponseCurve_006FD260 curve_0x168;
	char pad_0x178[0x1c];
	OrdinanceEffectList_006FD260 mHealthOrdinances;   // +0x194
	OrdinanceEffectList_006FD260 mSchoolOrdinances;   // +0x198
	char pad_0x19c[0x324 - 0x19c];
	float mRadiusScale;                      // +0x324
};

#pragma code_seg(".text$006FD260")
bool cSC4ResidentialSimulator_006FD260::GetOccupantCoverage(cISC4Occupant_006FD260 *occupant, const float *grade, float *distance, float *radius)
{
	bool found = false;
	bool isSchool = false;
	uint32_t effectId, radiusId;
	OrdinanceEffectList_006FD260 *allOrdinances;

	cISCPropertyHolder_006FD260 *holder = occupant->AsPropertyHolder();
	uint32_t capacity;
	if (GetProperty_005FD480_006FD260(holder, 0x8922041b, &capacity))
	{
		found = true;
		isSchool = true;
		effectId = 0xa92d8e40;
		radiusId = 0x691b42b3;
		allOrdinances = &mSchoolOrdinances;
	}
	if (GetProperty_005FD480_006FD260(holder, 0x69220415, &capacity))
	{
		found = true;
		effectId = 0x292d8f9b;
		radiusId = 0x091b42a2;
		allOrdinances = &mHealthOrdinances;
	}
	if (found)
	{
		float baseRadius = 0.0f;
		SC4Percentage_006FD260 radiusEfficiency = kPercent0_00B4AF90_006FD260;
		float radiusFactor = 0.0f;
		float capacityFactor = 0.0f;
		float strengthFactor = 0.0f;
		OrdinanceEffectList_006FD260 ordinances;
		cSC4ResponseCurve_006FD260 gradeCurve;
		cSC4ResponseCurve_006FD260 ageCurve;
		cSC4ResponseCurve_006FD260 distanceCurve;

		GetProperty_005FD4F0_006FD260(holder, radiusId, &baseRadius);
		SC4Percentage_006FD260 capacityEfficiency;
		GetOccupantEfficiencyRatings_006FD260(occupant, &capacityEfficiency, &radiusEfficiency, isSchool, false);
		GetOccupantCurves_006FD260(holder, &gradeCurve, &ageCurve, &distanceCurve, isSchool);
		ordinances.clear();
		GetOrdinanceEffectListForOccupant_006FD260(occupant, effectId, allOrdinances, &ordinances);
		GetOrdinanceModifiers_006FD260(occupant, ordinances, radiusFactor, capacityFactor, strengthFactor);
		*radius = radiusEfficiency * radiusFactor * baseRadius;

		std::vector<cCurvePoint_006FD260> points;
		distanceCurve.GetPoints(&points);
		uint32_t count = points.size();
		if (count != 0)
		{
			*distance = 0.0f;
			cCurvePoint_006FD260 &previous = points[0];
			for (uint32_t i = 1; i < count; i++)
			{
				const cCurvePoint_006FD260 &point = points[i];
				if (*grade * 100.0f < point.y)
				{
					previous = point;
				}
				else
				{
					*distance = ((previous.y - *grade * 100.0f) / (previous.y - point.y) * ((point.x - previous.x) * 0.01f) * *radius)
						+ (previous.x * *radius);
					break;
				}
			}
		}
	}
	return found;
}
#pragma code_seg()
// submitted: noratheexplora; model Claude Opus 5.6

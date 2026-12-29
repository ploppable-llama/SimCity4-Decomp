//@@block 006FD970
#include <list>
#include <vector>
#include <math.h>

typedef unsigned int uint32_t;
typedef unsigned short uint16_t;
typedef unsigned char uint8_t;
#define SLOTS4_006FD970(a) virtual void a##0(); virtual void a##1(); virtual void a##2(); virtual void a##3();
#define SLOTS16_006FD970(a) SLOTS4_006FD970(a##0) SLOTS4_006FD970(a##1) SLOTS4_006FD970(a##2) SLOTS4_006FD970(a##3)

struct cS3DVector3_006FD970 { float x, y, z; };
struct cCell_006FD970 { uint32_t x, z; };
struct cCurvePoint_006FD970 { float x, y; };

class cSC4ResponseCurve_006FD970
{
public:
	cSC4ResponseCurve_006FD970();                                    // 0x007D0410
	cSC4ResponseCurve_006FD970(const cSC4ResponseCurve_006FD970 &other);      // 0x005F4430
	float GetValue(float x);                                // 0x005F4250
	std::vector<cCurvePoint_006FD970> mPoints;
	int field_0x0c;
};
struct OrdinanceEffect_006FD970
{
	float radiusFactor;                 // +0x00
	cSC4ResponseCurve_006FD970 distanceCurve;    // +0x04
	float strengthFactor;               // +0x14
	float capacityFactor;               // +0x18
	cSC4ResponseCurve_006FD970 gradeCurve;       // +0x1c
	int field_0x2c[2];
};
typedef std::list<OrdinanceEffect_006FD970> OrdinanceEffectList_006FD970;
typedef std::list<cSC4ResponseCurve_006FD970> ResponseCurveList_006FD970;

class cISCPropertyHolder_006FD970;
bool GetProperty_005FD4F0_006FD970(cISCPropertyHolder_006FD970 *holder, uint32_t id, float *value);
bool GetProperty_005FD480_006FD970(cISCPropertyHolder_006FD970 *holder, uint32_t id, uint32_t *value);
void SetProperty_005FE4F0_006FD970(cISCPropertyHolder_006FD970 *holder, uint32_t id, float value);
void SetProperty_005FE3C0_006FD970(cISCPropertyHolder_006FD970 *holder, uint32_t id, uint32_t value);

class cISC4Occupant_006FD970
{
public:
	SLOTS4_006FD970(vfn_a) virtual void vfn_0x10_006FD970(); virtual void vfn_0x14_006FD970();
	virtual cISCPropertyHolder_006FD970 *AsPropertyHolder();   // +0x18
	virtual void vfn_0x1C_006FD970();
	virtual void GetPosition(cS3DVector3_006FD970 *position);  // +0x20
};
class cISC4Lot_006FD970
{
public:
	SLOTS4_006FD970(vfn_a) SLOTS4_006FD970(vfn_b) SLOTS4_006FD970(vfn_c) virtual void vfn_0x30_006FD970(); virtual void vfn_0x34_006FD970(); virtual void vfn_0x38_006FD970();
	virtual void GetCenter(cS3DVector3_006FD970 *position);  // +0x3c
};
class cISC4LotManager_006FD970
{
public:
	SLOTS4_006FD970(vfn_a) SLOTS4_006FD970(vfn_b) SLOTS4_006FD970(vfn_c) virtual void vfn_0x30_006FD970(); virtual void vfn_0x34_006FD970();
	virtual cISC4Lot_006FD970 *GetOccupantLot(cISC4Occupant_006FD970 *occupant);   // +0x38
};
class cISC4City_006FD970
{
public:
	SLOTS16_006FD970(vfn_a) SLOTS16_006FD970(vfn_b) SLOTS16_006FD970(vfn_c) SLOTS16_006FD970(vfn_d) SLOTS16_006FD970(vfn_e) SLOTS4_006FD970(vfn_f) SLOTS4_006FD970(vfn_g) SLOTS4_006FD970(vfn_h)
	virtual void vfn_0x170_006FD970(); virtual void vfn_0x174_006FD970(); virtual void vfn_0x178_006FD970();
	virtual bool PositionToCell(float x, float z, int *cellX, int *cellZ);   // +0x17c
};
extern cISC4LotManager_006FD970 *gLotManager_00B43D08_006FD970;
extern cISC4City_006FD970 *gCity_00B43CEC_006FD970;

template <class T> class cSC4SimGrid_006FD970
{
public:
	SLOTS4_006FD970(vfn_a) SLOTS4_006FD970(vfn_b) SLOTS4_006FD970(vfn_c)
	virtual int GetTractCountX();   // +0x30
	virtual int GetTractCountZ();   // +0x34
	virtual float GetCellSize();   // +0x38
	virtual void vfn_0x3c_006FD970(); virtual void vfn_0x40_006FD970(); virtual void vfn_0x44_006FD970(); virtual void vfn_0x48_006FD970();
	virtual void PositionToCell(float x, float z, uint32_t *cellX, uint32_t *cellZ);   // +0x4c
	virtual void vfn_0x50_006FD970(); virtual void vfn_0x54_006FD970();
	virtual T GetCellValue(uint32_t x, uint32_t z);             // +0x58
	virtual void vfn_0x5c_006FD970(); virtual void vfn_0x60_006FD970(); virtual void vfn_0x64_006FD970();
	virtual void SetCellValue(uint32_t x, uint32_t z, T value);   // +0x68
};

class SC4Percentage_006FD970
{
public:
	SC4Percentage_006FD970() : value(0) {}
	SC4Percentage_006FD970(float v) : value(v) {}
	operator float() const { return value; }
private:
	float value;
};
extern SC4Percentage_006FD970 kPercent100_00B0D440_006FD970;
extern SC4Percentage_006FD970 kPercent0_00B4AF90_006FD970;

struct StationInfo_006FD970 { float x; int pad_0x04[6]; SC4Percentage_006FD970 percentage; };
struct RatingInfo_006FD970 { float efficiency; StationInfo_006FD970 station; RatingInfo_006FD970() : efficiency(0) {} };
class CivicBuildingSimulator_006FD970
{
public:
	virtual void vfn_0x00_006FD970();	virtual void vfn_0x04_006FD970();	virtual void vfn_0x08_006FD970();	virtual void vfn_0x0c_006FD970();
	virtual void vfn_0x10_006FD970();	virtual void vfn_0x14_006FD970();	virtual void vfn_0x18_006FD970();	virtual void vfn_0x1c_006FD970();
	virtual void vfn_0x20_006FD970();	virtual void vfn_0x24_006FD970();	virtual void vfn_0x28_006FD970();	virtual void vfn_0x2c_006FD970();
	virtual void vfn_0x30_006FD970();	virtual void vfn_0x34_006FD970();	virtual void vfn_0x38_006FD970();	virtual void vfn_0x3c_006FD970();
	virtual void vfn_0x40_006FD970();	virtual void vfn_0x44_006FD970();	virtual void vfn_0x48_006FD970();	virtual void vfn_0x4c_006FD970();
	virtual void vfn_0x50_006FD970();	virtual void vfn_0x54_006FD970();	virtual void vfn_0x58_006FD970();	virtual void vfn_0x5c_006FD970();
	virtual void vfn_0x60_006FD970();	virtual void vfn_0x64_006FD970();	virtual void vfn_0x68_006FD970();	virtual void vfn_0x6c_006FD970();
	virtual void vfn_0x70_006FD970();	virtual void vfn_0x74_006FD970();	virtual void vfn_0x78_006FD970();	virtual void vfn_0x7c_006FD970();
	virtual void vfn_0x80_006FD970();	virtual void vfn_0x84_006FD970();	virtual void vfn_0x88_006FD970();	virtual void vfn_0x8c_006FD970();
	virtual void vfn_0x90_006FD970();	virtual void vfn_0x94_006FD970();	virtual void vfn_0x98_006FD970();	virtual void vfn_0x9c_006FD970();
	virtual void vfn_0xa0_006FD970();	virtual void vfn_0xa4_006FD970();	virtual void vfn_0xa8_006FD970();	virtual void vfn_0xac_006FD970();
	virtual void vfn_0xb0_006FD970();	virtual void vfn_0xb4_006FD970();	virtual void vfn_0xb8_006FD970();	virtual void vfn_0xbc_006FD970();
	virtual void vfn_0xc0_006FD970();	virtual void vfn_0xc4_006FD970();	virtual void vfn_0xc8_006FD970();
	virtual bool GetStationInfo(cISCPropertyHolder_006FD970 *holder, unsigned long id, StationInfo_006FD970 *info);   // +0xCC
};

void ApplyEffect_005E48F0_006FD970(cSC4SimGrid_006FD970<uint8_t> *target, int effect, ResponseCurveList_006FD970 *gradeCurves, float x, float z, float radius,
	ResponseCurveList_006FD970 *distanceCurves, float strength, int purpose, uint32_t perCell, cSC4SimGrid_006FD970<uint8_t> *counts,
	cSC4SimGrid_006FD970<uint16_t> *population, int context);

inline int RoundToInt_006FD970(const float &value)
{
	float shifted = value + 12582912.0f;
	return *(int *)&shifted - 0x4B400000;
}

// TODO(layout): only the members used here are named.
class cSC4ResidentialSimulator_006FD970
{
public:
	virtual void vfn_0x00_006FD970();	virtual void vfn_0x04_006FD970();	virtual void vfn_0x08_006FD970();	virtual void vfn_0x0c_006FD970();
	virtual void vfn_0x10_006FD970();	virtual void vfn_0x14_006FD970();	virtual void vfn_0x18_006FD970();	virtual void vfn_0x1c_006FD970();
	virtual void vfn_0x20_006FD970();	virtual void vfn_0x24_006FD970();	virtual void vfn_0x28_006FD970();	virtual void vfn_0x2c_006FD970();
	virtual void vfn_0x30_006FD970();	virtual void vfn_0x34_006FD970();	virtual void vfn_0x38_006FD970();	virtual void vfn_0x3c_006FD970();
	virtual void vfn_0x40_006FD970();	virtual void vfn_0x44_006FD970();	virtual void vfn_0x48_006FD970();	virtual void vfn_0x4c_006FD970();
	virtual void GetOccupantFundingPercentages_006FD970(cISC4Occupant_006FD970 *occupant, SC4Percentage_006FD970 *percentage, RatingInfo_006FD970 *info, bool isSchool);   // +0x50
	void ComputeOccupantGrade(cISC4Occupant_006FD970 *occupant, cSC4SimGrid_006FD970<uint8_t> *counts, uint32_t cellCount, cSC4SimGrid_006FD970<float> *grades,
		const int *effects, int purpose, bool isSchool, int context);
	bool IsBuildingOnStrike_006FD970(cISC4Occupant_006FD970 *occupant);
	bool DoesOrdinanceAffectOccupant_006FD970(cISC4Occupant_006FD970 *occupant, const OrdinanceEffect_006FD970 *effect, uint32_t id);
	SC4Percentage_006FD970 GetBaseStaffEfficiency_006FD970(cISC4Occupant_006FD970 *occupant, bool isSchool);   // 0x006F85F0
	void GetOccupantCurves_006FD970(cISCPropertyHolder_006FD970 *holder, cSC4ResponseCurve_006FD970 *grade, cSC4ResponseCurve_006FD970 *age, cSC4ResponseCurve_006FD970 *distance, bool isSchool);   // 0x006FC400
	void GetCoveredCells_006FD970(cISC4Occupant_006FD970 *occupant, float radius, float cellSize, int cellCountX, int cellCountZ, std::list<cCell_006FD970> *cells);   // 0x006F7E00
	// codegen-only: the bodies of five members of this class are visible, so that cl knows that the ordinance list and the factors do
	// not escape (each as a plain declaration, in this order: 0.226, 0.128, 0.177, 0.128, 0.128 against a match).
	// 0x6F8710 (integrated, not byte-verified here)
	void GetOccupantEfficiencyRatings_006FD970(cISC4Occupant_006FD970 *occupant, SC4Percentage_006FD970 *efficiency, SC4Percentage_006FD970 *other, bool isSchool, bool ignoreStrike)
	{
		*efficiency = kPercent100_00B0D440_006FD970;
		*other = kPercent100_00B0D440_006FD970;
		SC4Percentage_006FD970 percentage;
		RatingInfo_006FD970 info;
		GetOccupantFundingPercentages_006FD970(occupant, &percentage, &info, isSchool);
		if (isSchool)
		{
			if (!civicBuildings->GetStationInfo(occupant->AsPropertyHolder(), 0xea5654b6, &info.station))
				return;
			if (!ignoreStrike && IsBuildingOnStrike_006FD970(occupant))
				*efficiency = percentage * strikeScale_0x13c;
			else
				*efficiency = curve_0x148.GetValue(percentage * 100.0f) * 0.01f;
			*other = curve_0x168.GetValue(info.efficiency * 100.0f) * 0.01f;
			return;
		}
		if (civicBuildings->GetStationInfo(occupant->AsPropertyHolder(), 0xca565486, &info.station))
		{
			if (!ignoreStrike && IsBuildingOnStrike_006FD970(occupant))
				*efficiency = percentage * strikeScale_0xdc;
			else
				*efficiency = curve_0xe8.GetValue(percentage * 100.0f) * 0.01f;
			*other = curve_0x108.GetValue(info.efficiency * 100.0f) * 0.01f;
		}
	}
	// 0x6FD070 (integrated, not byte-verified here)
	void GetOrdinanceEffectListForOccupant_006FD970(cISC4Occupant_006FD970 *occupant, uint32_t id, OrdinanceEffectList_006FD970 *source, OrdinanceEffectList_006FD970 *out)
	{
		out->clear();
		OrdinanceEffectList_006FD970::iterator end = source->end();
		for (OrdinanceEffectList_006FD970::iterator i = source->begin(); i != end; ++i)
		{
			if (DoesOrdinanceAffectOccupant_006FD970(occupant, &*i, id))
				out->push_back(*i);
		}
	}
	// 0x6F9340 (body of submissions/match/006F9340.cpp, not byte-verified here)
	void GetOrdinanceModifiers_006FD970(cISC4Occupant_006FD970 *occupant, OrdinanceEffectList_006FD970 &effects, float &radius, float &capacity, float &strength)
	{
		OrdinanceEffectList_006FD970::iterator i = effects.begin();
		OrdinanceEffectList_006FD970::iterator end = effects.end();
		radius = 1.0f;
		strength = 1.0f;
		capacity = 1.0f;
		for (; i != end; ++i)
		{
			const OrdinanceEffect_006FD970 &effect = *i;
			radius *= effect.radiusFactor;
			capacity *= effect.capacityFactor;
			strength *= effect.strengthFactor;
		}
	}
	// 0x6FCD70 (body of submissions/match/006FCD70.cpp, not byte-verified here)
	void GetOrdinanceCurves_006FD970(cISC4Occupant_006FD970 *occupant, uint32_t id, OrdinanceEffectList_006FD970 *effects,
		ResponseCurveList_006FD970 *distanceCurves, ResponseCurveList_006FD970 *gradeCurves)
	{
		OrdinanceEffectList_006FD970::iterator end = effects->end();
		OrdinanceEffectList_006FD970::iterator i = effects->begin();
		distanceCurves->clear();
		gradeCurves->clear();
		for (; i != end; ++i)
		{
			distanceCurves->push_back((*i).distanceCurve);
			gradeCurves->push_back((*i).gradeCurve);
		}
	}
	// 0x6F8F60 (body of submissions/match/006F8F60.cpp, not byte-verified here)
	int GetPopulationServed_006FD970(cISC4Occupant_006FD970 *occupant, float radius, uint32_t capacity, cSC4ResponseCurve_006FD970 *gradeCurve,
		cSC4ResponseCurve_006FD970 *ageCurve, cSC4ResponseCurve_006FD970 *distanceCurve, OrdinanceEffectList_006FD970 *effects, cSC4SimGrid_006FD970<uint8_t> *counts,
		uint32_t cellCount, std::list<cCell_006FD970> *cells, cSC4SimGrid_006FD970<float> *)
	{
		float served = 0.0f;
		uint32_t capacityPerCell = capacity / cellCount;
		if (radius <= 0.0f)
			return 0;
		std::list<cCell_006FD970>::iterator cell = cells->begin(), end = cells->end();
		cS3DVector3_006FD970 position;
		occupant->GetPosition(&position);
		uint32_t centerX, centerZ;
		mPopulation[0]->PositionToCell(position.x, position.z, &centerX, &centerZ);
		while (cell != end)
		{
			uint32_t x = cell->x;
			uint32_t z = cell->z;
			if (!counts->GetCellValue(x, z))
			{
				++cell;
				continue;
			}
			uint32_t dx = centerX - x;
			uint32_t dz = centerZ - z;
			float distance = sqrtf((float)dx * dx + dz * dz) / radius * 100.0f;
			float distanceFactor = distanceCurve->GetValue(distance) * 0.01f;
			uint8_t grade = mGrades->GetCellValue(x, z);
			float gradeFactor = gradeCurve->GetValue(grade) * 0.01f;
			for (std::list<OrdinanceEffect_006FD970>::iterator effect = effects->begin(), last = effects->end(); effect != last; ++effect)
			{
				distanceFactor = effect->distanceCurve.GetValue(distance) * distanceFactor * 0.01f;
				gradeFactor = effect->gradeCurve.GetValue(grade) * gradeFactor * 0.01f;
			}
			for (int age = 0; age < 3; ++age)
			{
				float population = mPopulation[age]->GetCellValue(x, z);
				population = (float)capacityPerCell / counts->GetCellValue(x, z) * population;
				float ageFactor = ageCurve->GetValue((float)age) * 0.01f;
				served += ageFactor * population * gradeFactor * distanceFactor;
			}
			++cell;
		}
		return RoundToInt_006FD970(served);
	}

	char pad_0x04[0x44];
	cSC4SimGrid_006FD970<uint16_t> *mPopulation[3];   // +0x48
	cSC4SimGrid_006FD970<uint8_t> *mGrades;           // +0x54
	char pad_0x58[0x78];
	CivicBuildingSimulator_006FD970 *civicBuildings;  // +0xd0
	char pad_0xd4[8];
	float strikeScale_0xdc;
	char pad_0xe0[8];
	cSC4ResponseCurve_006FD970 curve_0xe8; char pad_0xf8[0x10]; cSC4ResponseCurve_006FD970 curve_0x108;
	char pad_0x118[0x24];
	float strikeScale_0x13c;
	char pad_0x140[8];
	cSC4ResponseCurve_006FD970 curve_0x148; char pad_0x158[0x10]; cSC4ResponseCurve_006FD970 curve_0x168;
	char pad_0x178[0x1c];
	OrdinanceEffectList_006FD970 mHealthOrdinances;   // +0x194
	OrdinanceEffectList_006FD970 mSchoolOrdinances;   // +0x198
	char pad_0x19c[0x324 - 0x19c];
	float mRadiusScale;                      // +0x324
};

#pragma code_seg(".text$006FD970")
void cSC4ResidentialSimulator_006FD970::ComputeOccupantGrade(cISC4Occupant_006FD970 *occupant, cSC4SimGrid_006FD970<uint8_t> *counts, uint32_t cellCount,
	cSC4SimGrid_006FD970<float> *grades, const int *effects, int purpose, bool isSchool, int context)
{
	SC4Percentage_006FD970 capacityEfficiency;
	SC4Percentage_006FD970 radiusEfficiency;
	OrdinanceEffectList_006FD970 ordinances;
	cSC4ResponseCurve_006FD970 gradeCurve;
	cSC4ResponseCurve_006FD970 ageCurve;
	cSC4ResponseCurve_006FD970 distanceCurve;
	uint32_t effectId, radiusId, capacityId, strengthId, demandId, servedId, gradeId, staffGradeId;
	OrdinanceEffectList_006FD970 *allOrdinances;
	if (isSchool)
	{
		effectId = 0xa92d8e40;
		radiusId = 0x691b42b3;
		capacityId = 0x8922041b;
		strengthId = 0xa92ae446;
		demandId = 0x09220161;
		servedId = 0xe9244b2e;
		gradeId = 0x292453c5;
		staffGradeId = 0x2a976c20;
		allOrdinances = &mSchoolOrdinances;
	}
	else
	{
		effectId = 0x292d8f9b;
		radiusId = 0x091b42a2;
		capacityId = 0x69220415;
		strengthId = 0xc9299659;
		demandId = 0xc922015c;
		servedId = 0x49244b21;
		gradeId = 0x092453cb;
		staffGradeId = 0xaa976be7;
		allOrdinances = &mHealthOrdinances;
	}
	cISCPropertyHolder_006FD970 *holder = occupant->AsPropertyHolder();
	uint32_t demand;
	uint32_t fundedCapacity;
	SC4Percentage_006FD970 grade;
	float radius;
	if (GetProperty_005FD4F0_006FD970(occupant->AsPropertyHolder(), radiusId, &radius))
	{
		GetOccupantEfficiencyRatings_006FD970(occupant, &capacityEfficiency, &radiusEfficiency, isSchool, false);
		SC4Percentage_006FD970 staffEfficiency;
		staffEfficiency = GetBaseStaffEfficiency_006FD970(occupant, isSchool);
		GetOccupantCurves_006FD970(holder, &gradeCurve, &ageCurve, &distanceCurve, isSchool);
		ordinances.clear();
		GetOrdinanceEffectListForOccupant_006FD970(occupant, effectId, allOrdinances, &ordinances);
		float radiusFactor, capacityFactor, strengthFactor;
		GetOrdinanceModifiers_006FD970(occupant, ordinances, radiusFactor, capacityFactor, strengthFactor);
		radius = radiusEfficiency * radiusFactor * radius;

		std::list<cCell_006FD970> cells;
		cells.clear();
		GetCoveredCells_006FD970(occupant, radius, mPopulation[0]->GetCellSize(), mPopulation[0]->GetTractCountX(), mPopulation[0]->GetTractCountZ(), &cells);
		uint32_t capacity;
		GetProperty_005FD480_006FD970(holder, capacityId, &capacity);
		demand = GetPopulationServed_006FD970(occupant, radius, capacity, &gradeCurve, &ageCurve, &distanceCurve, &ordinances, counts, cellCount, &cells, grades);

		uint32_t staffCapacity = static_cast<uint32_t>(capacity * staffEfficiency * capacityFactor);
		if (staffCapacity != 0)
		{
			if (demand != 0)
				grade = static_cast<float>(staffCapacity) / static_cast<float>(demand);
			else
				grade = kPercent100_00B0D440_006FD970;
		}
		else
		{
			grade = kPercent0_00B4AF90_006FD970;
		}
		if (grade > kPercent100_00B0D440_006FD970)
			grade = kPercent100_00B0D440_006FD970;
		SetProperty_005FE4F0_006FD970(holder, staffGradeId, grade);
		fundedCapacity = static_cast<uint32_t>(capacity * capacityEfficiency * capacityFactor);
		if (fundedCapacity != 0)
		{
			if (demand != 0)
				grade = static_cast<float>(fundedCapacity) / static_cast<float>(demand);
			else
				grade = kPercent100_00B0D440_006FD970;
		}
		else
		{
			grade = kPercent0_00B4AF90_006FD970;
		}
		if (grade > kPercent100_00B0D440_006FD970)
			grade = kPercent100_00B0D440_006FD970;

		uint32_t capacityPerCell = capacity / cellCount;
		std::list<cCell_006FD970>::iterator it = cells.begin(), end = cells.end();
		while (it != end)
		{
			uint32_t count = counts->GetCellValue(it->x, it->z);
			float value = capacityPerCell * grade / count + (count > 1 ? grades->GetCellValue(it->x, it->z) * (count - 1) : 0.0f);
			if (value > 1.0f)
				value = 1.0f;
			grades->SetCellValue(it->x, it->z, value);
			++it;
		}

		float strength = 1.0f;
		GetProperty_005FD4F0_006FD970(holder, strengthId, &strength);
		cS3DVector3_006FD970 position;
		cISC4Lot_006FD970 *lot = gLotManager_00B43D08_006FD970->GetOccupantLot(occupant);
		if (lot)
			lot->GetCenter(&position);
		else
			occupant->GetPosition(&position);
		int cellX, cellZ;
		gCity_00B43CEC_006FD970->PositionToCell(position.x, position.z, &cellX, &cellZ);
		if (radius > 0.0f)
		{
			ResponseCurveList_006FD970 distanceCurves;
			ResponseCurveList_006FD970 gradeCurves;
			GetOrdinanceCurves_006FD970(occupant, 0xa92d8e40, &ordinances, &distanceCurves, &gradeCurves);
			gradeCurves.push_back(gradeCurve);
			distanceCurves.push_back(distanceCurve);
			for (int i = 0; i < 3; i++)
			{
				float ageFactor = ageCurve.GetValue(static_cast<float>(i)) * 0.01f;
				ApplyEffect_005E48F0_006FD970(mGrades, effects[i], &gradeCurves, position.x, position.z, radius * mRadiusScale, &distanceCurves,
					grade * ageFactor * strength * strengthFactor, purpose, capacityPerCell, counts, mPopulation[i], context);
			}
		}
	}
	else
	{
		demand = 0;
		fundedCapacity = 0;
		grade = kPercent0_00B4AF90_006FD970;
	}
	SetProperty_005FE3C0_006FD970(holder, demandId, demand);
	SetProperty_005FE3C0_006FD970(holder, servedId, fundedCapacity);
	SetProperty_005FE4F0_006FD970(holder, gradeId, grade);
}
#pragma code_seg()


// submitted: noratheexplora; model Claude Opus 5.6

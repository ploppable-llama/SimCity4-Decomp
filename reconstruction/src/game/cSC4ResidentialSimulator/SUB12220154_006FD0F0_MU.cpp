#include <list>
#include <vector>
typedef unsigned int uint32_t;
struct cISCPropertyHolder_006FD0F0;
struct cISC4Occupant_006FD0F0
{
	virtual void vfn_0x00_006FD0F0(); virtual void vfn_0x04_006FD0F0(); virtual void vfn_0x08_006FD0F0(); virtual void vfn_0x0c_006FD0F0(); virtual void vfn_0x10_006FD0F0(); virtual void vfn_0x14_006FD0F0();
	virtual cISCPropertyHolder_006FD0F0 *AsPropertyHolder();   // +0x18
};
struct cSC4ResponseCurve_006FD0F0 { int data[8]; float GetOutputValue(float input); };
struct FundingPercentage_006FD0F0 { float value; FundingPercentage_006FD0F0() : value(0) {} };
struct FundingInfo_006FD0F0 { float amount; int pad_0x04[6]; FundingPercentage_006FD0F0 percentage; };
struct StationRating_006FD0F0 { float capacityRatio; FundingInfo_006FD0F0 funding; StationRating_006FD0F0() : capacityRatio(0) {} };
struct cISC4BudgetSimulator_006FD0F0
{
	virtual void vfn_0x00_006FD0F0(); virtual void vfn_0x04_006FD0F0(); virtual void vfn_0x08_006FD0F0(); virtual void vfn_0x0c_006FD0F0(); virtual void vfn_0x10_006FD0F0(); virtual void vfn_0x14_006FD0F0(); virtual void vfn_0x18_006FD0F0(); virtual void vfn_0x1c_006FD0F0(); virtual void vfn_0x20_006FD0F0(); virtual void vfn_0x24_006FD0F0(); virtual void vfn_0x28_006FD0F0(); virtual void vfn_0x2c_006FD0F0(); virtual void vfn_0x30_006FD0F0(); virtual void vfn_0x34_006FD0F0(); virtual void vfn_0x38_006FD0F0(); virtual void vfn_0x3c_006FD0F0(); virtual void vfn_0x40_006FD0F0(); virtual void vfn_0x44_006FD0F0(); virtual void vfn_0x48_006FD0F0(); virtual void vfn_0x4c_006FD0F0(); virtual void vfn_0x50_006FD0F0(); virtual void vfn_0x54_006FD0F0(); virtual void vfn_0x58_006FD0F0(); virtual void vfn_0x5c_006FD0F0(); virtual void vfn_0x60_006FD0F0(); virtual void vfn_0x64_006FD0F0(); virtual void vfn_0x68_006FD0F0(); virtual void vfn_0x6c_006FD0F0(); virtual void vfn_0x70_006FD0F0(); virtual void vfn_0x74_006FD0F0(); virtual void vfn_0x78_006FD0F0(); virtual void vfn_0x7c_006FD0F0(); virtual void vfn_0x80_006FD0F0(); virtual void vfn_0x84_006FD0F0(); virtual void vfn_0x88_006FD0F0(); virtual void vfn_0x8c_006FD0F0(); virtual void vfn_0x90_006FD0F0(); virtual void vfn_0x94_006FD0F0(); virtual void vfn_0x98_006FD0F0(); virtual void vfn_0x9c_006FD0F0(); virtual void vfn_0xa0_006FD0F0(); virtual void vfn_0xa4_006FD0F0(); virtual void vfn_0xa8_006FD0F0(); virtual void vfn_0xac_006FD0F0(); virtual void vfn_0xb0_006FD0F0(); virtual void vfn_0xb4_006FD0F0(); virtual void vfn_0xb8_006FD0F0(); virtual void vfn_0xbc_006FD0F0(); virtual void vfn_0xc0_006FD0F0(); virtual void vfn_0xc4_006FD0F0(); virtual void vfn_0xc8_006FD0F0();
	virtual bool GetBudgetItemForPurpose(cISCPropertyHolder_006FD0F0 *holder, uint32_t purpose, FundingInfo_006FD0F0 *info);   // +0xcc
};
// codegen-only: the shared 1.0f constant (0xA81228) declared as an extern const float; written as a literal, cl 7.1 widens it to a double constant for the double product
extern const float DAT_00a81228_006FD0F0;
extern float gDefaultRating_006FD0F0;   // 0xB0D440
struct tOrdinanceEffect_006FD0F0   // 0x34 bytes; TODO(layout): only the factor and the owned blocks are known
{
	float factor;
	std::vector<int> block_0x04;
	int pad_0x10[3];
	std::vector<int> block_0x1c;
	int pad_0x28;
	std::list<int> list_0x2c;
	int pad_0x30;
};
typedef std::list<tOrdinanceEffect_006FD0F0> EffectList_006FD0F0;
typedef std::list<cISC4Occupant_006FD0F0 *> OccupantList_006FD0F0;
struct cISC4SimGrid_006FD0F0
{
	virtual void vfn_0x00_006FD0F0(); virtual void vfn_0x04_006FD0F0(); virtual void vfn_0x08_006FD0F0(); virtual void vfn_0x0c_006FD0F0();
	virtual void vfn_0x10_006FD0F0(); virtual void vfn_0x14_006FD0F0(); virtual void vfn_0x18_006FD0F0(); virtual void vfn_0x1c_006FD0F0();
	virtual void vfn_0x20_006FD0F0(); virtual void vfn_0x24_006FD0F0(); virtual void vfn_0x28_006FD0F0(); virtual void vfn_0x2c_006FD0F0();
	virtual void vfn_0x30_006FD0F0(); virtual void vfn_0x34_006FD0F0(); virtual void vfn_0x38_006FD0F0(); virtual void vfn_0x3c_006FD0F0();
	virtual void vfn_0x40_006FD0F0(); virtual void vfn_0x44_006FD0F0(); virtual void vfn_0x48_006FD0F0(); virtual void vfn_0x4c_006FD0F0();
	virtual void vfn_0x50_006FD0F0(); virtual void vfn_0x54_006FD0F0(); virtual void vfn_0x58_006FD0F0(); virtual void vfn_0x5c_006FD0F0();
	virtual void vfn_0x60_006FD0F0(); virtual void vfn_0x64_006FD0F0(); virtual void vfn_0x68_006FD0F0();
	virtual void SetTractValues(int value);   // +0x6c
};
typedef std::vector<cISC4SimGrid_006FD0F0 *> GridVector_006FD0F0;
class cSC4ResidentialSimulator_006FD0F0
{
public:
	virtual void vfn_0x00_006FD0F0(); virtual void vfn_0x04_006FD0F0(); virtual void vfn_0x08_006FD0F0(); virtual void vfn_0x0c_006FD0F0(); virtual void vfn_0x10_006FD0F0(); virtual void vfn_0x14_006FD0F0(); virtual void vfn_0x18_006FD0F0(); virtual void vfn_0x1c_006FD0F0(); virtual void vfn_0x20_006FD0F0(); virtual void vfn_0x24_006FD0F0(); virtual void vfn_0x28_006FD0F0(); virtual void vfn_0x2c_006FD0F0(); virtual void vfn_0x30_006FD0F0(); virtual void vfn_0x34_006FD0F0(); virtual void vfn_0x38_006FD0F0(); virtual void vfn_0x3c_006FD0F0(); virtual void vfn_0x40_006FD0F0(); virtual void vfn_0x44_006FD0F0(); virtual void vfn_0x48_006FD0F0(); virtual void vfn_0x4c_006FD0F0();
	virtual void GetOccupantFundingPercentages_006FD0F0(cISC4Occupant_006FD0F0 *occupant, float *funding, StationRating_006FD0F0 *rating, bool schools);   // +0x50
	bool IsBuildingOnStrike_006FD0F0(cISC4Occupant_006FD0F0 *occupant);
	// codegen-only: noinline copy of 0x6F8710 (body after the integrated SUB12131230_006F8710_MU.cpp, not byte-verified here), visible so cl knows the two rating locals do not escape
	__declspec(noinline) void GetOccupantEfficiencyRatings_006FD0F0(cISC4Occupant_006FD0F0 *occupant, float *fundingRating, float *capacityRating, bool schools, bool ignoreStrike)
	{
		*fundingRating = gDefaultRating_006FD0F0;
		*capacityRating = gDefaultRating_006FD0F0;
		float percentage = 0.0f;
		StationRating_006FD0F0 rating;
		GetOccupantFundingPercentages_006FD0F0(occupant, &percentage, &rating, schools);
		if (schools)
		{
			if (!budget->GetBudgetItemForPurpose(occupant->AsPropertyHolder(), 0xea5654b6, &rating.funding))
				return;
			if (!ignoreStrike && IsBuildingOnStrike_006FD0F0(occupant))
				*fundingRating = percentage * schoolStrikeFactor;
			else
				*fundingRating = schoolFundingCurve.GetOutputValue(percentage * 100.0f) * 0.01f;
			*capacityRating = schoolCapacityCurve.GetOutputValue(rating.capacityRatio * 100.0f) * 0.01f;
			return;
		}
		if (budget->GetBudgetItemForPurpose(occupant->AsPropertyHolder(), 0xca565486, &rating.funding))
		{
			if (!ignoreStrike && IsBuildingOnStrike_006FD0F0(occupant))
				*fundingRating = percentage * hospitalStrikeFactor;
			else
				*fundingRating = hospitalFundingCurve.GetOutputValue(percentage * 100.0f) * 0.01f;
			*capacityRating = hospitalCapacityCurve.GetOutputValue(rating.capacityRatio * 100.0f) * 0.01f;
		}
	}
	bool DoesOrdinanceAffectOccupant_006FD0F0(cISC4Occupant_006FD0F0 *occupant, const tOrdinanceEffect_006FD0F0 *effect, uint32_t property);
	// codegen-only: noinline copy of 0x6FD070 (body after the integrated GM1751_006FD070_MU.cpp, not byte-verified here), visible so cl knows the effect list does not escape
	__declspec(noinline) void GetOrdinanceEffectListForOccupant_006FD0F0(cISC4Occupant_006FD0F0 *occupant, uint32_t property, EffectList_006FD0F0 *source, EffectList_006FD0F0 *out)
	{
		out->clear();
		EffectList_006FD0F0::iterator end = source->end();
		for (EffectList_006FD0F0::iterator effect = source->begin(); effect != end; ++effect)
		{
			if (DoesOrdinanceAffectOccupant_006FD0F0(occupant, &*effect, property))
				out->push_back(*effect);
		}
	}
	void AddCoverage_006FD0F0(GridVector_006FD0F0 &grids, uint32_t index, cISC4Occupant_006FD0F0 *occupant, uint32_t radiusProperty, float strength, uint32_t capacityProperty, uint32_t limit, int *total);   // 0x6F9BF0
	void UpdateCoverageGrid(GridVector_006FD0F0 &grids, uint32_t index, OccupantList_006FD0F0 &occupants, int unused, bool schools);

	char pad_0x04[0xac - 0x04];
	int schoolTotal;                       // +0xac
	int hospitalTotal;                     // +0xb0
	char pad_0xb4[0xd0 - 0xb4];
	cISC4BudgetSimulator_006FD0F0 *budget;          // +0xd0
	char pad_0xd4[0xdc - 0xd4];
	float hospitalStrikeFactor;            // +0xdc
	char pad_0xe0[0xe8 - 0xe0];
	cSC4ResponseCurve_006FD0F0 hospitalFundingCurve;    // +0xe8
	cSC4ResponseCurve_006FD0F0 hospitalCapacityCurve;   // +0x108
	char pad_0x128[0x13c - 0x128];
	float schoolStrikeFactor;              // +0x13c
	char pad_0x140[0x148 - 0x140];
	cSC4ResponseCurve_006FD0F0 schoolFundingCurve;      // +0x148
	cSC4ResponseCurve_006FD0F0 schoolCapacityCurve;     // +0x168
	char pad_0x188[0x194 - 0x188];
	EffectList_006FD0F0 hospitalEffects;            // +0x194
	EffectList_006FD0F0 schoolEffects;              // +0x198
	char pad_0x19c[0x2fc - 0x19c];
	std::vector<uint32_t> schoolLimits;    // +0x2fc
	std::vector<uint32_t> hospitalLimits;  // +0x308
};
#pragma code_seg(".text$006FD0F0")
void cSC4ResidentialSimulator_006FD0F0::UpdateCoverageGrid(GridVector_006FD0F0 &grids, uint32_t index, OccupantList_006FD0F0 &occupants, int unused, bool schools)
{
	grids[index]->SetTractValues(0);
	OccupantList_006FD0F0::iterator it = occupants.begin();
	OccupantList_006FD0F0::iterator end = occupants.end();
	float rating = 0.0f;
	uint32_t effectProperty, radiusProperty, capacityProperty, limit;
	EffectList_006FD0F0 *source;
	if (schools)
	{
		effectProperty = 0xa92d8e40;
		radiusProperty = 0x691b42b3;
		source = &schoolEffects;
		capacityProperty = 0x8922041b;
		limit = schoolLimits[index];
	}
	else
	{
		effectProperty = 0x292d8f9b;
		radiusProperty = 0x091b42a2;
		source = &hospitalEffects;
		capacityProperty = 0x69220415;
		limit = hospitalLimits[index];
	}
	EffectList_006FD0F0 effects;
	for (; it != end; ++it)
	{
		cISC4Occupant_006FD0F0 *occupant = *it;
		{
			float base;
			GetOccupantEfficiencyRatings_006FD0F0(occupant, &base, &rating, schools, false);
		}
		effects.clear();
		GetOrdinanceEffectListForOccupant_006FD0F0(occupant, effectProperty, source, &effects);
		double product = DAT_00a81228_006FD0F0;
		for (EffectList_006FD0F0::iterator effect = effects.begin(); effect != effects.end(); ++effect)
			product *= (*effect).factor;
		float strength = rating * product;
		AddCoverage_006FD0F0(grids, index, occupant, radiusProperty, strength, capacityProperty, limit, schools ? &schoolTotal : &hospitalTotal);
	}
}
#pragma code_seg()
// submitted: noratheexplora; model Claude Opus 5.6

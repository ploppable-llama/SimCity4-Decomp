#include <list>
#include <vector>
typedef unsigned int uint32_t;
struct cISCPropertyHolder;
struct cISC4Occupant
{
	virtual void vfn_0x00(); virtual void vfn_0x04(); virtual void vfn_0x08(); virtual void vfn_0x0c(); virtual void vfn_0x10(); virtual void vfn_0x14();
	virtual cISCPropertyHolder *AsPropertyHolder();   // +0x18
};
struct cSC4ResponseCurve { int data[8]; float GetOutputValue(float input); };
struct FundingPercentage { float value; FundingPercentage() : value(0) {} };
struct FundingInfo { float amount; int pad_0x04[6]; FundingPercentage percentage; };
struct StationRating { float capacityRatio; FundingInfo funding; StationRating() : capacityRatio(0) {} };
struct cISC4BudgetSimulator
{
	virtual void vfn_0x00(); virtual void vfn_0x04(); virtual void vfn_0x08(); virtual void vfn_0x0c(); virtual void vfn_0x10(); virtual void vfn_0x14(); virtual void vfn_0x18(); virtual void vfn_0x1c(); virtual void vfn_0x20(); virtual void vfn_0x24(); virtual void vfn_0x28(); virtual void vfn_0x2c(); virtual void vfn_0x30(); virtual void vfn_0x34(); virtual void vfn_0x38(); virtual void vfn_0x3c(); virtual void vfn_0x40(); virtual void vfn_0x44(); virtual void vfn_0x48(); virtual void vfn_0x4c(); virtual void vfn_0x50(); virtual void vfn_0x54(); virtual void vfn_0x58(); virtual void vfn_0x5c(); virtual void vfn_0x60(); virtual void vfn_0x64(); virtual void vfn_0x68(); virtual void vfn_0x6c(); virtual void vfn_0x70(); virtual void vfn_0x74(); virtual void vfn_0x78(); virtual void vfn_0x7c(); virtual void vfn_0x80(); virtual void vfn_0x84(); virtual void vfn_0x88(); virtual void vfn_0x8c(); virtual void vfn_0x90(); virtual void vfn_0x94(); virtual void vfn_0x98(); virtual void vfn_0x9c(); virtual void vfn_0xa0(); virtual void vfn_0xa4(); virtual void vfn_0xa8(); virtual void vfn_0xac(); virtual void vfn_0xb0(); virtual void vfn_0xb4(); virtual void vfn_0xb8(); virtual void vfn_0xbc(); virtual void vfn_0xc0(); virtual void vfn_0xc4(); virtual void vfn_0xc8();
	virtual bool GetFundingInfo(cISCPropertyHolder *holder, uint32_t purpose, FundingInfo *info);   // +0xcc
};
// codegen-only: the shared 1.0f constant (0xA81228) declared as an extern const float; written as a literal, cl 7.1 widens it to a double constant for the double product
extern const float DAT_00a81228;
extern float gDefaultRating;   // 0xB0D440
struct tOrdinanceEffect   // 0x34 bytes; TODO(layout): only the factor and the owned blocks are known
{
	float factor;
	std::vector<int> block_0x04;
	int pad_0x10[3];
	std::vector<int> block_0x1c;
	int pad_0x28;
	std::list<int> list_0x2c;
	int pad_0x30;
};
typedef std::list<tOrdinanceEffect> EffectList;
typedef std::list<cISC4Occupant *> OccupantList;
struct cISC4SimGrid
{
	virtual void vfn_0x00(); virtual void vfn_0x04(); virtual void vfn_0x08(); virtual void vfn_0x0c();
	virtual void vfn_0x10(); virtual void vfn_0x14(); virtual void vfn_0x18(); virtual void vfn_0x1c();
	virtual void vfn_0x20(); virtual void vfn_0x24(); virtual void vfn_0x28(); virtual void vfn_0x2c();
	virtual void vfn_0x30(); virtual void vfn_0x34(); virtual void vfn_0x38(); virtual void vfn_0x3c();
	virtual void vfn_0x40(); virtual void vfn_0x44(); virtual void vfn_0x48(); virtual void vfn_0x4c();
	virtual void vfn_0x50(); virtual void vfn_0x54(); virtual void vfn_0x58(); virtual void vfn_0x5c();
	virtual void vfn_0x60(); virtual void vfn_0x64(); virtual void vfn_0x68();
	virtual void Fill(int value);   // +0x6c
};
typedef std::vector<cISC4SimGrid *> GridVector;
class cSC4ResidentialSimulator
{
public:
	virtual void vfn_0x00(); virtual void vfn_0x04(); virtual void vfn_0x08(); virtual void vfn_0x0c(); virtual void vfn_0x10(); virtual void vfn_0x14(); virtual void vfn_0x18(); virtual void vfn_0x1c(); virtual void vfn_0x20(); virtual void vfn_0x24(); virtual void vfn_0x28(); virtual void vfn_0x2c(); virtual void vfn_0x30(); virtual void vfn_0x34(); virtual void vfn_0x38(); virtual void vfn_0x3c(); virtual void vfn_0x40(); virtual void vfn_0x44(); virtual void vfn_0x48(); virtual void vfn_0x4c();
	virtual void GetRatings(cISC4Occupant *occupant, float *funding, StationRating *rating, bool schools);   // +0x50
	bool IsBuildingOnStrike(cISC4Occupant *occupant);
	// codegen-only: noinline copy of 0x6F8710 (body after the integrated SUB12131230_006F8710_MU.cpp, not byte-verified here), visible so cl knows the two rating locals do not escape
	__declspec(noinline) void GetOccupantEfficiencyRatings(cISC4Occupant *occupant, float *fundingRating, float *capacityRating, bool schools, bool ignoreStrike)
	{
		*fundingRating = gDefaultRating;
		*capacityRating = gDefaultRating;
		float percentage = 0.0f;
		StationRating rating;
		GetRatings(occupant, &percentage, &rating, schools);
		if (schools)
		{
			if (!budget->GetFundingInfo(occupant->AsPropertyHolder(), 0xea5654b6, &rating.funding))
				return;
			if (!ignoreStrike && IsBuildingOnStrike(occupant))
				*fundingRating = percentage * schoolStrikeFactor;
			else
				*fundingRating = schoolFundingCurve.GetOutputValue(percentage * 100.0f) * 0.01f;
			*capacityRating = schoolCapacityCurve.GetOutputValue(rating.capacityRatio * 100.0f) * 0.01f;
			return;
		}
		if (budget->GetFundingInfo(occupant->AsPropertyHolder(), 0xca565486, &rating.funding))
		{
			if (!ignoreStrike && IsBuildingOnStrike(occupant))
				*fundingRating = percentage * hospitalStrikeFactor;
			else
				*fundingRating = hospitalFundingCurve.GetOutputValue(percentage * 100.0f) * 0.01f;
			*capacityRating = hospitalCapacityCurve.GetOutputValue(rating.capacityRatio * 100.0f) * 0.01f;
		}
	}
	bool DoesOrdinanceAffectOccupant(cISC4Occupant *occupant, const tOrdinanceEffect *effect, uint32_t property);
	// codegen-only: noinline copy of 0x6FD070 (body after the integrated GM1751_006FD070_MU.cpp, not byte-verified here), visible so cl knows the effect list does not escape
	__declspec(noinline) void GetOrdinanceEffectListForOccupant(cISC4Occupant *occupant, uint32_t property, EffectList *source, EffectList *out)
	{
		out->clear();
		EffectList::iterator end = source->end();
		for (EffectList::iterator effect = source->begin(); effect != end; ++effect)
		{
			if (DoesOrdinanceAffectOccupant(occupant, &*effect, property))
				out->push_back(*effect);
		}
	}
	void AddCoverage(GridVector &grids, uint32_t index, cISC4Occupant *occupant, uint32_t radiusProperty, float strength, uint32_t capacityProperty, uint32_t limit, int *total);   // 0x6F9BF0
	void UpdateCoverageGrid(GridVector &grids, uint32_t index, OccupantList &occupants, int unused, bool schools);

	char pad_0x04[0xac - 0x04];
	int schoolTotal;                       // +0xac
	int hospitalTotal;                     // +0xb0
	char pad_0xb4[0xd0 - 0xb4];
	cISC4BudgetSimulator *budget;          // +0xd0
	char pad_0xd4[0xdc - 0xd4];
	float hospitalStrikeFactor;            // +0xdc
	char pad_0xe0[0xe8 - 0xe0];
	cSC4ResponseCurve hospitalFundingCurve;    // +0xe8
	cSC4ResponseCurve hospitalCapacityCurve;   // +0x108
	char pad_0x128[0x13c - 0x128];
	float schoolStrikeFactor;              // +0x13c
	char pad_0x140[0x148 - 0x140];
	cSC4ResponseCurve schoolFundingCurve;      // +0x148
	cSC4ResponseCurve schoolCapacityCurve;     // +0x168
	char pad_0x188[0x194 - 0x188];
	EffectList hospitalEffects;            // +0x194
	EffectList schoolEffects;              // +0x198
	char pad_0x19c[0x2fc - 0x19c];
	std::vector<uint32_t> schoolLimits;    // +0x2fc
	std::vector<uint32_t> hospitalLimits;  // +0x308
};
#pragma code_seg(".text$006FD0F0")
void cSC4ResidentialSimulator::UpdateCoverageGrid(GridVector &grids, uint32_t index, OccupantList &occupants, int unused, bool schools)
{
	grids[index]->Fill(0);
	OccupantList::iterator it = occupants.begin();
	OccupantList::iterator end = occupants.end();
	float rating = 0.0f;
	uint32_t effectProperty, radiusProperty, capacityProperty, limit;
	EffectList *source;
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
	EffectList effects;
	for (; it != end; ++it)
	{
		cISC4Occupant *occupant = *it;
		{
			float base;
			GetOccupantEfficiencyRatings(occupant, &base, &rating, schools, false);
		}
		effects.clear();
		GetOrdinanceEffectListForOccupant(occupant, effectProperty, source, &effects);
		double product = DAT_00a81228;
		for (EffectList::iterator effect = effects.begin(); effect != effects.end(); ++effect)
			product *= (*effect).factor;
		float strength = rating * product;
		AddCoverage(grids, index, occupant, radiusProperty, strength, capacityProperty, limit, schools ? &schoolTotal : &hospitalTotal);
	}
}
#pragma code_seg()
// submitted: noratheexplora; model Claude Opus 5.6

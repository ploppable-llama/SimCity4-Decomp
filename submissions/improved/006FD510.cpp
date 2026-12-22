#include <list>
// TODO(layout): 0x34 bytes of an ordinance effect.
struct OrdinanceEffect
{
	float words_0x00[5];
	float third;    // +0x14
	float second;   // +0x18
	int words_0x1c[6];
	OrdinanceEffect(const OrdinanceEffect &other);
	~OrdinanceEffect();
};
typedef std::list<OrdinanceEffect> OrdinanceEffectList;
struct PropertyHolder;
class cISC4Occupant
{
public:
	virtual bool QueryInterface(unsigned long, void **);
	virtual unsigned long AddRef();
	virtual unsigned long Release();
	virtual void vfn_0x0c(); virtual void vfn_0x10(); virtual void vfn_0x14();
	virtual PropertyHolder *AsPropertyHolder();
};
struct SC4Percentage { float v; SC4Percentage() : v(0) {} };
struct StationInfo { float x; int pad_0x04[6]; SC4Percentage percentage; };
struct RatingInfo { float efficiency; StationInfo station; RatingInfo() : efficiency(0) {} };
struct ResponseCurve
{
	int words[8];
	float GetOutputValue(float x);
};
class CivicBuildingSimulator
{
public:
	virtual void vfn_0x00();	virtual void vfn_0x04();	virtual void vfn_0x08();	virtual void vfn_0x0c();
	virtual void vfn_0x10();	virtual void vfn_0x14();	virtual void vfn_0x18();	virtual void vfn_0x1c();
	virtual void vfn_0x20();	virtual void vfn_0x24();	virtual void vfn_0x28();	virtual void vfn_0x2c();
	virtual void vfn_0x30();	virtual void vfn_0x34();	virtual void vfn_0x38();	virtual void vfn_0x3c();
	virtual void vfn_0x40();	virtual void vfn_0x44();	virtual void vfn_0x48();	virtual void vfn_0x4c();
	virtual void vfn_0x50();	virtual void vfn_0x54();	virtual void vfn_0x58();	virtual void vfn_0x5c();
	virtual void vfn_0x60();	virtual void vfn_0x64();	virtual void vfn_0x68();	virtual void vfn_0x6c();
	virtual void vfn_0x70();	virtual void vfn_0x74();	virtual void vfn_0x78();	virtual void vfn_0x7c();
	virtual void vfn_0x80();	virtual void vfn_0x84();	virtual void vfn_0x88();	virtual void vfn_0x8c();
	virtual void vfn_0x90();	virtual void vfn_0x94();	virtual void vfn_0x98();	virtual void vfn_0x9c();
	virtual void vfn_0xa0();	virtual void vfn_0xa4();	virtual void vfn_0xa8();	virtual void vfn_0xac();
	virtual void vfn_0xb0();	virtual void vfn_0xb4();	virtual void vfn_0xb8();	virtual void vfn_0xbc();
	virtual void vfn_0xc0();	virtual void vfn_0xc4();	virtual void vfn_0xc8();
	virtual bool GetStationInfo(PropertyHolder *holder, unsigned long id, StationInfo *info);   // +0xCC
};
bool GetPropertyValue(PropertyHolder *holder, unsigned long id, unsigned long &value);   // 0x5FD480
extern float gDefaultCapacityScale;   // 0xB0D440
class cSC4ResidentialSimulator
{
public:
	virtual void vfn_0x00();	virtual void vfn_0x04();	virtual void vfn_0x08();	virtual void vfn_0x0c();
	virtual void vfn_0x10();	virtual void vfn_0x14();	virtual void vfn_0x18();	virtual void vfn_0x1c();
	virtual void vfn_0x20();	virtual void vfn_0x24();	virtual void vfn_0x28();	virtual void vfn_0x2c();
	virtual void vfn_0x30();	virtual void vfn_0x34();	virtual void vfn_0x38();	virtual void vfn_0x3c();
	virtual void vfn_0x40();	virtual void vfn_0x44();	virtual void vfn_0x48();	virtual void vfn_0x4c();
	virtual void GetRatings(cISC4Occupant *occupant, float *percentage, RatingInfo *info, bool isSchool);   // +0x50
	void EstimateCurrentOccupantCapacity(cISC4Occupant *occupant, unsigned long &capacity, unsigned long &units);
	bool IsBuildingOnStrike(cISC4Occupant *occupant);
	// codegen-only: noinline copy of 0x6F8710 (body of the integrated SUB12131230_006F8710_MU.cpp), visible so cl knows
	// that the addresses of the caller's floats do not escape
	__declspec(noinline) void GetOccupantEfficiencyRatings(cISC4Occupant *occupant, float *efficiency, float *other, bool isSchool, bool ignoreStrike)
	{
		*efficiency = gDefaultCapacityScale;
		*other = gDefaultCapacityScale;
		float percentage = 0.0f;
		RatingInfo info;
		GetRatings(occupant, &percentage, &info, isSchool);
		if (isSchool)
		{
			if (!civicBuildings->GetStationInfo(occupant->AsPropertyHolder(), 0xea5654b6, &info.station))
				return;
			if (!ignoreStrike && IsBuildingOnStrike(occupant))
				*efficiency = percentage * strikeScale_0x13c;
			else
				*efficiency = curve_0x148.GetOutputValue(percentage * 100.0f) * 0.01f;
			*other = curve_0x168.GetOutputValue(info.efficiency * 100.0f) * 0.01f;
			return;
		}
		if (civicBuildings->GetStationInfo(occupant->AsPropertyHolder(), 0xca565486, &info.station))
		{
			if (!ignoreStrike && IsBuildingOnStrike(occupant))
				*efficiency = percentage * strikeScale_0xdc;
			else
				*efficiency = curve_0xe8.GetOutputValue(percentage * 100.0f) * 0.01f;
			*other = curve_0x108.GetOutputValue(info.efficiency * 100.0f) * 0.01f;
		}
	}
	bool DoesOrdinanceAffectOccupant(cISC4Occupant *occupant, const OrdinanceEffect *effect, int id);
	// codegen-only: noinline copy of 0x6FD070 (body of the integrated GM1751_006FD070_MU.cpp), visible so cl knows that
	// the caller's list does not escape
	__declspec(noinline) void GetOrdinanceEffectListForOccupant(cISC4Occupant *occupant, int id, OrdinanceEffectList *source, OrdinanceEffectList *out)
	{
		out->clear();
		OrdinanceEffectList::iterator end = source->end();
		for (OrdinanceEffectList::iterator i = source->begin(); i != end; ++i)
		{
			if (DoesOrdinanceAffectOccupant(occupant, &*i, id))
				out->push_back(*i);
		}
	}
	// codegen-only: noinline copy of 0x6F9340 (written from its asm, not byte-verified), visible for the same reason
	__declspec(noinline) void GetOrdinanceScales(cISC4Occupant *occupant, OrdinanceEffectList &effects, float &first, float &second, float &third)
	{
		first = 1.0f;
		third = 1.0f;
		second = 1.0f;
		for (OrdinanceEffectList::iterator i = effects.begin(); i != effects.end(); ++i)
		{
			first *= (*i).words_0x00[0];
			second *= (*i).second;
			third *= (*i).third;
		}
	}
	char pad_0x004[0xcc];
	CivicBuildingSimulator *civicBuildings;   // +0xD0
	char pad_0x0d4[8];
	float strikeScale_0xdc;
	char pad_0x0e0[8];
	ResponseCurve curve_0xe8, curve_0x108;
	char pad_0x128[0x14];
	float strikeScale_0x13c;
	char pad_0x140[8];
	ResponseCurve curve_0x148, curve_0x168;
	char pad_0x188[0x194 - 0x188];
	OrdinanceEffectList effects_0x194;
	OrdinanceEffectList effects_0x198;
	char pad_0x19c[0x2f4 - 0x19c];
	unsigned long peoplePerUnit;   // +0x2F4
};
#pragma code_seg(".text$006FD510")
void cSC4ResidentialSimulator::EstimateCurrentOccupantCapacity(cISC4Occupant *occupant, unsigned long &capacity, unsigned long &units)
{
	float scale = gDefaultCapacityScale;
	OrdinanceEffectList effects;
	float first = 1.0f, second = 1.0f, third = 1.0f;
	unsigned long value = 0;
	bool isSchool = GetPropertyValue(occupant->AsPropertyHolder(), 0x8922041b, value);
	OrdinanceEffectList *source;
	int ordinance;
	unsigned long id;
	if (isSchool)
	{
		ordinance = 0xa92d8e40;
		id = 0x8922041b;
		source = &effects_0x198;
	}
	else
	{
		ordinance = 0x292d8f9b;
		id = 0x69220415;
		source = &effects_0x194;
	}
	float other;
	GetOccupantEfficiencyRatings(occupant, &scale, &other, isSchool, true);
	effects.clear();
	GetOrdinanceEffectListForOccupant(occupant, ordinance, source, &effects);
	if (!effects.empty())
		GetOrdinanceScales(occupant, effects, first, second, third);
	GetPropertyValue(occupant->AsPropertyHolder(), id, value);
	capacity = (unsigned long)((float)value * scale * second);
	units = (peoplePerUnit + capacity - 1) / peoplePerUnit;
}
#pragma code_seg()
// submitted: noratheexplora; model Claude Opus 5.6
// improves: 006FD510

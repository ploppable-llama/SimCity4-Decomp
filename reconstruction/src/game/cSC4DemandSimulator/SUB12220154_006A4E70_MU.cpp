#include <map>
typedef unsigned int uint32_t;
typedef unsigned long uint32_006A4E70;
extern "C" double __cdecl fabs(double);
#pragma intrinsic(fabs)
inline float fabs(float x) { return (float)fabs((double)x); }
class cISC4Demand_006A4E70   // names after what DoDemandIndexLinks does with the values
{
public:
	virtual void vfn_0x00_006A4E70(); virtual void vfn_0x04_006A4E70(); virtual void vfn_0x08_006A4E70(); virtual void vfn_0x0c_006A4E70(); virtual void vfn_0x10_006A4E70(); virtual void vfn_0x14_006A4E70(); virtual void vfn_0x18_006A4E70(); virtual void vfn_0x1c_006A4E70();
	virtual float QuerySupplyValue();         // +0x20
	virtual float QueryDemandValue();         // +0x24
	virtual float QueryNewSupply();   // +0x28
	virtual float QueryNewDemand();   // +0x2c
	virtual void vfn_0x30_006A4E70(); virtual void vfn_0x34_006A4E70(); virtual void vfn_0x38_006A4E70(); virtual void vfn_0x3c_006A4E70();
	virtual void AddToSupplyValue(float amount);   // +0x40
	virtual void AddToDemandValue(float amount);   // +0x44
	virtual void vfn_0x48_006A4E70(); virtual void vfn_0x4c_006A4E70(); virtual void vfn_0x50_006A4E70(); virtual void vfn_0x54_006A4E70(); virtual void vfn_0x58_006A4E70(); virtual void vfn_0x5c_006A4E70(); virtual void vfn_0x60_006A4E70(); virtual void vfn_0x64_006A4E70(); virtual void vfn_0x68_006A4E70();
	virtual void SetDemandCap(const float &ratio);   // +0x6c
	virtual void vfn_0x70_006A4E70(); virtual void vfn_0x74_006A4E70();
	virtual void EndOfCycle();   // +0x78
};
struct DemandIndexLink_006A4E70
{
	int pad_0x00[2];
	uint32_006A4E70 target;      // +0x08
	uint32_t type;      // +0x0c
	float coefficient;  // +0x10
};
typedef std::map<uint32_006A4E70, cISC4Demand_006A4E70 *> DemandMap_006A4E70;
typedef std::multimap<uint32_006A4E70, DemandIndexLink_006A4E70> DemandLinkMap_006A4E70;
class cSC4DemandSimulator_006A4E70
{
public:
	void DoDemandIndexLinks();
	char pad_0x00[0x50];
	DemandMap_006A4E70 demands;       // +0x50
	DemandLinkMap_006A4E70 links;     // +0x5c
};
// codegen-only: the shared 1.0f constant (0xA81228) declared as an extern const float; written as a literal, cl 7.1 widens it to a double constant in the double ternary
extern const float DAT_00a81228_006A4E70;
#pragma code_seg(".text$006A4E70")
void cSC4DemandSimulator_006A4E70::DoDemandIndexLinks()
{
	bool done;
	do
	{
		done = true;
		for (DemandMap_006A4E70::iterator it = demands.begin(); it != demands.end(); ++it)
		{
			uint32_006A4E70 key = (*it).first;
			cISC4Demand_006A4E70 *source = (*it).second;
			bool summed = false;
			float supplySum = 0.0f, demandSum = 0.0f;
			std::pair<DemandLinkMap_006A4E70::iterator, DemandLinkMap_006A4E70::iterator> range = links.equal_range(key);
			for (DemandLinkMap_006A4E70::iterator link = range.first; link != range.second; ++link)
			{
				cISC4Demand_006A4E70 *target = demands[(*link).second.target];
				switch ((*link).second.type)
				{
				case 0x47bb3f31:
				{
					float coefficient = (*link).second.coefficient;
					float amount = source->QueryNewSupply() * coefficient;
					if (fabs(amount) > 0.01f)
					{
						target->AddToSupplyValue(amount);
						done = false;
					}
					break;
				}
				case 0x47bb3f30:
				{
					float coefficient = (*link).second.coefficient;
					float amount = source->QueryNewSupply() * coefficient;
					if (fabs(amount) > 0.01f)
					{
						target->AddToDemandValue(amount);
						done = false;
					}
					break;
				}
				case 0x47bb3f32:
				{
					float coefficient = (*link).second.coefficient;
					float amount = source->QueryNewDemand() * coefficient;
					if (fabs(amount) > 0.01f)
					{
						target->AddToDemandValue(amount);
						done = false;
					}
					break;
				}
				case 0x47bb3f41:
				{
					float supply = source->QuerySupplyValue();
					float demand = source->QueryDemandValue();
					if (supply < 0.01f)
						supply = 0.01f;
					if (demand < 0.0f)
						demand = 0.0f;
					target->SetDemandCap((float)(demand < supply ? demand / supply : (double)DAT_00a81228_006A4E70));
					break;
				}
				case 0x47bb3f50:
					summed = true;
					supplySum += target->QuerySupplyValue();
					demandSum += target->QueryDemandValue();
					break;
				}
			}
			if (summed)
			{
				source->EndOfCycle();
				float supplyDelta = supplySum - source->QuerySupplyValue();
				float demandDelta = demandSum - source->QueryDemandValue();
				if (fabs(supplyDelta) > 0.01f)
				{
					source->AddToSupplyValue(supplyDelta);
					done = false;
				}
				if (fabs(demandDelta) > 0.01f)
				{
					source->AddToDemandValue(demandDelta);
					done = false;
				}
			}
			else
				source->EndOfCycle();
		}
	}
	while (!done);
}
#pragma code_seg()
// submitted: noratheexplora; model Claude Opus 5.6

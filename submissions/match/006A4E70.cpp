#include <map>
typedef unsigned int uint32_t;
typedef unsigned long uint32;
extern "C" double __cdecl fabs(double);
#pragma intrinsic(fabs)
inline float fabs(float x) { return (float)fabs((double)x); }
class cISC4Demand   // names after what DoDemandIndexLinks does with the values
{
public:
	virtual void vfn_0x00(); virtual void vfn_0x04(); virtual void vfn_0x08(); virtual void vfn_0x0c(); virtual void vfn_0x10(); virtual void vfn_0x14(); virtual void vfn_0x18(); virtual void vfn_0x1c();
	virtual float GetSupply();         // +0x20
	virtual float GetDemand();         // +0x24
	virtual float GetSupplyChange();   // +0x28
	virtual float GetDemandChange();   // +0x2c
	virtual void vfn_0x30(); virtual void vfn_0x34(); virtual void vfn_0x38(); virtual void vfn_0x3c();
	virtual void AddSupply(float amount);   // +0x40
	virtual void AddDemand(float amount);   // +0x44
	virtual void vfn_0x48(); virtual void vfn_0x4c(); virtual void vfn_0x50(); virtual void vfn_0x54(); virtual void vfn_0x58(); virtual void vfn_0x5c(); virtual void vfn_0x60(); virtual void vfn_0x64(); virtual void vfn_0x68();
	virtual void SetRatio(const float &ratio);   // +0x6c
	virtual void vfn_0x70(); virtual void vfn_0x74();
	virtual void Finish();   // +0x78
};
struct DemandIndexLink
{
	int pad_0x00[2];
	uint32 target;      // +0x08
	uint32_t type;      // +0x0c
	float coefficient;  // +0x10
};
typedef std::map<uint32, cISC4Demand *> DemandMap;
typedef std::multimap<uint32, DemandIndexLink> DemandLinkMap;
class cSC4DemandSimulator
{
public:
	void DoDemandIndexLinks();
	char pad_0x00[0x50];
	DemandMap demands;       // +0x50
	DemandLinkMap links;     // +0x5c
};
// codegen-only: the shared 1.0f constant (0xA81228) declared as an extern const float; written as a literal, cl 7.1 widens it to a double constant in the double ternary
extern const float DAT_00a81228;
#pragma code_seg(".text$006A4E70")
void cSC4DemandSimulator::DoDemandIndexLinks()
{
	bool done;
	do
	{
		done = true;
		for (DemandMap::iterator it = demands.begin(); it != demands.end(); ++it)
		{
			uint32 key = (*it).first;
			cISC4Demand *source = (*it).second;
			bool summed = false;
			float supplySum = 0.0f, demandSum = 0.0f;
			std::pair<DemandLinkMap::iterator, DemandLinkMap::iterator> range = links.equal_range(key);
			for (DemandLinkMap::iterator link = range.first; link != range.second; ++link)
			{
				cISC4Demand *target = demands[(*link).second.target];
				switch ((*link).second.type)
				{
				case 0x47bb3f31:
				{
					float coefficient = (*link).second.coefficient;
					float amount = source->GetSupplyChange() * coefficient;
					if (fabs(amount) > 0.01f)
					{
						target->AddSupply(amount);
						done = false;
					}
					break;
				}
				case 0x47bb3f30:
				{
					float coefficient = (*link).second.coefficient;
					float amount = source->GetSupplyChange() * coefficient;
					if (fabs(amount) > 0.01f)
					{
						target->AddDemand(amount);
						done = false;
					}
					break;
				}
				case 0x47bb3f32:
				{
					float coefficient = (*link).second.coefficient;
					float amount = source->GetDemandChange() * coefficient;
					if (fabs(amount) > 0.01f)
					{
						target->AddDemand(amount);
						done = false;
					}
					break;
				}
				case 0x47bb3f41:
				{
					float supply = source->GetSupply();
					float demand = source->GetDemand();
					if (supply < 0.01f)
						supply = 0.01f;
					if (demand < 0.0f)
						demand = 0.0f;
					target->SetRatio((float)(demand < supply ? demand / supply : (double)DAT_00a81228));
					break;
				}
				case 0x47bb3f50:
					summed = true;
					supplySum += target->GetSupply();
					demandSum += target->GetDemand();
					break;
				}
			}
			if (summed)
			{
				source->Finish();
				float supplyDelta = supplySum - source->GetSupply();
				float demandDelta = demandSum - source->GetDemand();
				if (fabs(supplyDelta) > 0.01f)
				{
					source->AddSupply(supplyDelta);
					done = false;
				}
				if (fabs(demandDelta) > 0.01f)
				{
					source->AddDemand(demandDelta);
					done = false;
				}
			}
			else
				source->Finish();
		}
	}
	while (!done);
}
#pragma code_seg()
// submitted: noratheexplora; model Claude Opus 5.6

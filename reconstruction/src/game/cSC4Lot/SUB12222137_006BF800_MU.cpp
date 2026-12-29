#include "cRZAutoRefCount.h"
typedef unsigned int uint32_t;

class cIGZVariant
{
public:
	virtual void vfn_0x00_006BF800(); virtual void vfn_0x04_006BF800(); virtual void vfn_0x08_006BF800(); virtual void vfn_0x0c();
	virtual uint32_t GetCount();        // +0x10
	virtual void vfn_0x14_006BF800(); virtual void vfn_0x18_006BF800(); virtual void vfn_0x1c_006BF800(); virtual void vfn_0x20_006BF800();
	virtual void vfn_0x24_006BF800(); virtual void vfn_0x28_006BF800(); virtual void vfn_0x2c_006BF800(); virtual void vfn_0x30_006BF800();
	virtual void vfn_0x34_006BF800(); virtual void vfn_0x38_006BF800(); virtual void vfn_0x3c_006BF800(); virtual void vfn_0x40_006BF800();
	virtual void vfn_0x44_006BF800(); virtual void vfn_0x48_006BF800(); virtual void vfn_0x4c_006BF800(); virtual void vfn_0x50_006BF800();
	virtual void vfn_0x54_006BF800(); virtual void vfn_0x58_006BF800(); virtual void vfn_0x5c_006BF800(); virtual void vfn_0x60_006BF800();
	virtual void vfn_0x64_006BF800(); virtual void vfn_0x68_006BF800(); virtual void vfn_0x6c_006BF800(); virtual void vfn_0x70_006BF800();
	virtual void vfn_0x74_006BF800(); virtual void vfn_0x78_006BF800(); virtual void vfn_0x7c_006BF800(); virtual void vfn_0x80_006BF800();
	virtual void vfn_0x84_006BF800(); virtual void vfn_0x88_006BF800(); virtual void vfn_0x8c_006BF800(); virtual void vfn_0x90_006BF800();
	virtual void vfn_0x94_006BF800(); virtual void vfn_0x98_006BF800(); virtual void vfn_0x9c_006BF800(); virtual void vfn_0xa0_006BF800();
	virtual void vfn_0xa4_006BF800(); virtual void vfn_0xa8_006BF800(); virtual void vfn_0xac_006BF800(); virtual void vfn_0xb0_006BF800();
	virtual void vfn_0xb4_006BF800(); virtual void vfn_0xb8_006BF800(); virtual void vfn_0xbc_006BF800(); virtual void vfn_0xc0_006BF800();
	virtual void vfn_0xc4_006BF800(); virtual void vfn_0xc8_006BF800(); virtual void vfn_0xcc_006BF800(); virtual void vfn_0xd0_006BF800();
	virtual void vfn_0xd4_006BF800(); virtual void vfn_0xd8_006BF800(); virtual void vfn_0xdc_006BF800(); virtual void vfn_0xe0_006BF800();
	virtual void vfn_0xe4_006BF800(); virtual void vfn_0xe8_006BF800(); virtual void vfn_0xec_006BF800(); virtual void vfn_0xf0_006BF800();
	virtual void vfn_0xf4_006BF800(); virtual void vfn_0xf8_006BF800(); virtual void vfn_0xfc_006BF800(); virtual void vfn_0x100_006BF800();
	virtual void vfn_0x104_006BF800(); virtual void vfn_0x108_006BF800(); virtual void vfn_0x10c_006BF800(); virtual void vfn_0x110_006BF800();
	virtual void vfn_0x114_006BF800(); virtual void vfn_0x118_006BF800(); virtual void vfn_0x11c_006BF800(); virtual void vfn_0x120_006BF800();
	virtual void vfn_0x124_006BF800(); virtual void vfn_0x128_006BF800(); virtual void vfn_0x12c_006BF800(); virtual void vfn_0x130_006BF800();
	virtual void vfn_0x134_006BF800(); virtual void vfn_0x138_006BF800(); virtual void vfn_0x13c_006BF800(); virtual void vfn_0x140_006BF800();
	virtual void vfn_0x144_006BF800(); virtual void vfn_0x148_006BF800(); virtual void vfn_0x14c_006BF800(); virtual void vfn_0x150_006BF800();
	virtual void vfn_0x154_006BF800(); virtual void vfn_0x158_006BF800(); virtual void vfn_0x15c_006BF800(); virtual void vfn_0x160_006BF800();
	virtual void vfn_0x164_006BF800(); virtual void vfn_0x168_006BF800(); virtual void vfn_0x16c_006BF800(); virtual void vfn_0x170_006BF800();
	virtual void vfn_0x174_006BF800(); virtual void vfn_0x178_006BF800(); virtual void vfn_0x17c_006BF800(); virtual void vfn_0x180_006BF800();
	virtual void vfn_0x184_006BF800(); virtual void vfn_0x188_006BF800(); virtual void vfn_0x18c_006BF800(); virtual void vfn_0x190_006BF800();
	virtual void vfn_0x194_006BF800(); virtual void vfn_0x198_006BF800();
	virtual uint32_t *RefUint32();      // +0x19c
	virtual void vfn_0x1a0_006BF800(); virtual void vfn_0x1a4_006BF800(); virtual void vfn_0x1a8_006BF800(); virtual void vfn_0x1ac_006BF800();
	virtual void vfn_0x1b0_006BF800(); virtual void vfn_0x1b4_006BF800(); virtual void vfn_0x1b8_006BF800();
	virtual float *RefFloat32();        // +0x1bc
};
class cISCProperty_006BF800
{
public:
	virtual void vfn_0x00_006BF800(); virtual void vfn_0x04_006BF800(); virtual void vfn_0x08_006BF800(); virtual void vfn_0x0c();
	virtual void vfn_0x10_006BF800();
	virtual cIGZVariant *GetPropertyValue();   // +0x14
};
class cISCPropertyHolder_006BF800
{
public:
	virtual void vfn_0x00_006BF800(); virtual void vfn_0x04_006BF800(); virtual void vfn_0x08_006BF800(); virtual void vfn_0x0c();
	virtual void vfn_0x10_006BF800(); virtual void vfn_0x14_006BF800(); virtual void vfn_0x18_006BF800(); virtual void vfn_0x1c_006BF800();
	virtual void vfn_0x20_006BF800();
	virtual cISCProperty_006BF800 *GetProperty(uint32_t id);   // +0x24
};
class cISC4Occupant_006BF800
{
public:
	virtual void vfn_0x00_006BF800(); virtual void vfn_0x04_006BF800(); virtual void vfn_0x08_006BF800(); virtual void vfn_0x0c();
	virtual void vfn_0x10_006BF800(); virtual void vfn_0x14_006BF800();
	virtual cISCPropertyHolder_006BF800 *AsPropertyHolder();   // +0x18
};
class cISC4BuildingOccupant_006BF800
{
public:
	virtual void vfn_0x00_006BF800(); virtual void vfn_0x04_006BF800(); virtual void vfn_0x08_006BF800();
	virtual cISC4Occupant_006BF800 *AsOccupant();   // +0x0c
};
class cISC4LotConfiguration_006BF800
{
public:
	virtual void vfn_0x00_006BF800();
	virtual uint32_t AddRef();
	virtual uint32_t Release();
	virtual void vfn_0x0c();
};
class cISC4BuildingDevelopmentSimulator_006BF800
{
public:
	virtual void vfn_0x00_006BF800(); virtual void vfn_0x04_006BF800(); virtual void vfn_0x08_006BF800(); virtual void vfn_0x0c();
	virtual void vfn_0x10_006BF800(); virtual void vfn_0x14_006BF800(); virtual void vfn_0x18_006BF800(); virtual void vfn_0x1c_006BF800();
	virtual void vfn_0x20_006BF800(); virtual void vfn_0x24_006BF800(); virtual void vfn_0x28_006BF800(); virtual void vfn_0x2c_006BF800();
	virtual void vfn_0x30_006BF800(); virtual void vfn_0x34_006BF800(); virtual void vfn_0x38_006BF800(); virtual void vfn_0x3c_006BF800();
	virtual void vfn_0x40_006BF800(); virtual void vfn_0x44_006BF800(); virtual void vfn_0x48_006BF800(); virtual void vfn_0x4c_006BF800();
	virtual void vfn_0x50_006BF800(); virtual void vfn_0x54_006BF800(); virtual void vfn_0x58_006BF800(); virtual void vfn_0x5c_006BF800();
	virtual void vfn_0x60_006BF800(); virtual void vfn_0x64_006BF800(); virtual void vfn_0x68_006BF800(); virtual void vfn_0x6c_006BF800();
	virtual void vfn_0x70_006BF800(); virtual void vfn_0x74_006BF800();
	virtual int GetDeveloperType(int purpose, int wealth);   // +0x78
	virtual void vfn_0x7c_006BF800(); virtual void vfn_0x80_006BF800(); virtual void vfn_0x84_006BF800(); virtual void vfn_0x88_006BF800();
	virtual void vfn_0x8c_006BF800(); virtual void vfn_0x90_006BF800(); virtual void vfn_0x94_006BF800(); virtual void vfn_0x98_006BF800();
	virtual int *GetBuildingProfile(int zoneType);                   // +0x9c
};
class cISC4DemandSimulator_006BF800
{
public:
	virtual void vfn_0x00_006BF800(); virtual void vfn_0x04_006BF800(); virtual void vfn_0x08_006BF800(); virtual void vfn_0x0c();
	virtual void vfn_0x10_006BF800(); virtual void vfn_0x14_006BF800(); virtual void vfn_0x18_006BF800(); virtual void vfn_0x1c_006BF800();
	virtual void CalculateJobsPerUnitOfDemand(float *jobs, int demandType, int year);   // +0x20
};
extern cISC4BuildingDevelopmentSimulator_006BF800 *gDevelopmentSimulator_006BF800;   // 0x00B43D68
extern cISC4DemandSimulator_006BF800 *gDemandSimulator_006BF800;                     // 0x00B43D74

class cSC4Lot_006BF800
{
public:
	virtual void vfn_0x00_006BF800(); virtual void vfn_0x04_006BF800(); virtual void vfn_0x08_006BF800(); virtual void vfn_0x0c();
	virtual void vfn_0x10_006BF800(); virtual void vfn_0x14_006BF800(); virtual void vfn_0x18_006BF800(); virtual void vfn_0x1c_006BF800();
	virtual void vfn_0x20_006BF800(); virtual void vfn_0x24_006BF800(); virtual void vfn_0x28_006BF800(); virtual void vfn_0x2c_006BF800();
	virtual void vfn_0x30_006BF800(); virtual void vfn_0x34_006BF800(); virtual void vfn_0x38_006BF800(); virtual void vfn_0x3c_006BF800();
	virtual void vfn_0x40_006BF800(); virtual void vfn_0x44_006BF800(); virtual void vfn_0x48_006BF800(); virtual void vfn_0x4c_006BF800();
	virtual void vfn_0x50_006BF800(); virtual void vfn_0x54_006BF800(); virtual void vfn_0x58_006BF800(); virtual void vfn_0x5c_006BF800();
	virtual void vfn_0x60_006BF800(); virtual void vfn_0x64_006BF800(); virtual void vfn_0x68_006BF800(); virtual void vfn_0x6c_006BF800();
	virtual void vfn_0x70_006BF800(); virtual void vfn_0x74_006BF800(); virtual void vfn_0x78_006BF800(); virtual void vfn_0x7c_006BF800();
	virtual void vfn_0x80_006BF800(); virtual void vfn_0x84_006BF800(); virtual void vfn_0x88_006BF800(); virtual void vfn_0x8c_006BF800();
	virtual void vfn_0x90_006BF800(); virtual void vfn_0x94_006BF800(); virtual void vfn_0x98_006BF800(); virtual void vfn_0x9c_006BF800();
	virtual void vfn_0xa0_006BF800(); virtual void vfn_0xa4_006BF800(); virtual void vfn_0xa8_006BF800(); virtual void vfn_0xac_006BF800();
	virtual void vfn_0xb0_006BF800(); virtual void vfn_0xb4_006BF800();
	virtual int GetBuildingType_006BF800(int index);            // +0xb8
	virtual void vfn_0xbc_006BF800();
	virtual cISC4BuildingOccupant_006BF800 *GetBuilding_006BF800();      // +0xc0
	virtual void vfn_0xc4_006BF800(); virtual void vfn_0xc8_006BF800(); virtual void vfn_0xcc_006BF800(); virtual void vfn_0xd0_006BF800();
	virtual unsigned short GetPopulation_006BF800(int developerType);   // +0xd4
	void GetJobs(float *jobs);
	char pad_0x04[0x34 - 0x04];
	cRZAutoRefCount<cISC4LotConfiguration_006BF800> configuration;   // +0x34
	char pad_0x38[0x82 - 0x38];
	unsigned char wealth;              // +0x82
};

#pragma code_seg(".text$006BF800")
void cSC4Lot_006BF800::GetJobs(float *jobs)
{
	jobs[1] = 0;
	jobs[2] = 0;
	jobs[3] = 0;
	int type = GetBuildingType_006BF800(1);
	if (type)
	{
		cISC4BuildingDevelopmentSimulator_006BF800 *simulator = gDevelopmentSimulator_006BF800;
		int purpose = *simulator->GetBuildingProfile(type);
		if (purpose)
		{
			int developerType = simulator->GetDeveloperType(purpose, wealth);
			unsigned short capacity = GetPopulation_006BF800(developerType);
			gDemandSimulator_006BF800->CalculateJobsPerUnitOfDemand(jobs, developerType + 1, 0);
			float count = capacity;
			jobs[1] *= count;
			jobs[2] *= count;
			jobs[3] *= count;
			return;
		}
	}
	cISC4BuildingOccupant_006BF800 *building = GetBuilding_006BF800();
	cISCPropertyHolder_006BF800 *holder = 0;
	if (building)
	{
		holder = building->AsOccupant()->AsPropertyHolder();
	}
	else
	{
		if (configuration)
			configuration->vfn_0x0c();
	}
	if (holder)
	{
		cISCProperty_006BF800 *property = holder->GetProperty(0x27812841);
		if (property)
		{
			cIGZVariant *value = property->GetPropertyValue();
			uint32_t *pairs = value->RefUint32();
			uint32_t count = value->GetCount();
			cISCProperty_006BF800 *fractionProperty = holder->GetProperty(0x27812843);
			float *fractions = 0;
			if (fractionProperty)
			{
				cIGZVariant *fractionValue = fractionProperty->GetPropertyValue();
				fractions = fractionValue->RefFloat32();
				fractionValue->GetCount();
			}
			for (int i = 0; i < count; i++)
			{
				uint32_t demand = pairs[i++];
				float amount = (float)pairs[i];
				if (fractions)
					amount = fractions[i / 2];
				switch (demand)
				{
				case 0x2010:
					jobs[1] = amount;
					break;
				case 0x2020:
					jobs[2] = amount;
					break;
				case 0x2030:
					jobs[3] = amount;
					break;
				}
			}
		}
	}
}
#pragma code_seg()

// submitted: noratheexplora; model Claude Opus 5.6

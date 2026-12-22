#include <algorithm>
#include <list>
#include <map>
#include <vector>
struct cIGZUnknown { virtual bool QueryInterface(unsigned long iid, void **out); virtual unsigned long AddRef(); virtual unsigned long Release(); };
struct cISC4RegionalCity : cIGZUnknown
{
	virtual void vfn_0x0c(); virtual void vfn_0x10();
	virtual bool GetPosition(int &x, int &z);                       // +0x14
	virtual void vfn_0x18();
	virtual bool GetSize(int &x, int &z);                           // +0x1c
	virtual void vfn_0x20(); virtual void vfn_0x24(); virtual void vfn_0x28(); virtual void vfn_0x2c(); virtual void vfn_0x30(); virtual void vfn_0x34(); virtual void vfn_0x38(); virtual void vfn_0x3c();
	virtual float GetCapacity(unsigned long demandId);              // +0x40
	virtual void vfn_0x44();
	virtual int GetAvailable(unsigned long demandId);               // +0x48
	virtual void AddDemand(unsigned long demandId, float amount);   // +0x4c
};
struct cISC4City
{
	virtual void vfn_0x00(); virtual void vfn_0x04(); virtual void vfn_0x08(); virtual void vfn_0x0c(); virtual void vfn_0x10(); virtual void vfn_0x14(); virtual void vfn_0x18(); virtual void vfn_0x1c(); virtual void vfn_0x20(); virtual void vfn_0x24(); virtual void vfn_0x28(); virtual void vfn_0x2c(); virtual void vfn_0x30(); virtual void vfn_0x34(); virtual void vfn_0x38(); virtual void vfn_0x3c(); virtual void vfn_0x40(); virtual void vfn_0x44(); virtual void vfn_0x48(); virtual void vfn_0x4c(); virtual void vfn_0x50(); virtual void vfn_0x54(); virtual void vfn_0x58(); virtual void vfn_0x5c(); virtual void vfn_0x60(); virtual void vfn_0x64(); virtual void vfn_0x68(); virtual void vfn_0x6c(); virtual void vfn_0x70(); virtual void vfn_0x74(); virtual void vfn_0x78(); virtual void vfn_0x7c(); virtual void vfn_0x80(); virtual void vfn_0x84(); virtual void vfn_0x88(); virtual void vfn_0x8c();
	virtual cISC4RegionalCity *GetRegionalCity();                   // +0x90
};
struct cISC4DemandLimits
{
	virtual void vfn_0x00(); virtual void vfn_0x04(); virtual void vfn_0x08(); virtual void vfn_0x0c(); virtual void vfn_0x10(); virtual void vfn_0x14(); virtual void vfn_0x18(); virtual void vfn_0x1c();
	virtual float GetLow();                                         // +0x20
	virtual float GetHigh();                                        // +0x24
};
struct cISC4Demand
{
	virtual void vfn_0x00(); virtual void vfn_0x04(); virtual void vfn_0x08(); virtual void vfn_0x0c(); virtual void vfn_0x10();
	virtual int GetPurpose();                                       // +0x14
	virtual unsigned long GetId();                                  // +0x18
	virtual void vfn_0x1c(); virtual void vfn_0x20(); virtual void vfn_0x24(); virtual void vfn_0x28(); virtual void vfn_0x2c(); virtual void vfn_0x30(); virtual void vfn_0x34(); virtual void vfn_0x38(); virtual void vfn_0x3c();
	virtual void AddValue(float value);                             // +0x40
	virtual void vfn_0x44();
	virtual cISC4DemandLimits *GetLimits();                         // +0x48
};
typedef std::map<unsigned long, cISC4Demand *> DemandMap;
struct cISC4DemandSource
{
	virtual void vfn_0x00(); virtual void vfn_0x04(); virtual void vfn_0x08(); virtual void vfn_0x0c(); virtual void vfn_0x10(); virtual void vfn_0x14(); virtual void vfn_0x18(); virtual void vfn_0x1c(); virtual void vfn_0x20(); virtual void vfn_0x24(); virtual void vfn_0x28(); virtual void vfn_0x2c(); virtual void vfn_0x30(); virtual void vfn_0x34(); virtual void vfn_0x38(); virtual void vfn_0x3c(); virtual void vfn_0x40(); virtual void vfn_0x44(); virtual void vfn_0x48(); virtual void vfn_0x4c(); virtual void vfn_0x50(); virtual void vfn_0x54(); virtual void vfn_0x58(); virtual void vfn_0x5c(); virtual void vfn_0x60(); virtual void vfn_0x64(); virtual void vfn_0x68(); virtual void vfn_0x6c(); virtual void vfn_0x70(); virtual void vfn_0x74(); virtual void vfn_0x78(); virtual void vfn_0x7c(); virtual void vfn_0x80(); virtual void vfn_0x84();
	virtual DemandMap &GetDemands();                                // +0x88
	virtual void vfn_0x8c(); virtual void vfn_0x90(); virtual void vfn_0x94(); virtual void vfn_0x98(); virtual void vfn_0x9c(); virtual void vfn_0xa0(); virtual void vfn_0xa4(); virtual void vfn_0xa8(); virtual void vfn_0xac(); virtual void vfn_0xb0(); virtual void vfn_0xb4(); virtual void vfn_0xb8(); virtual void vfn_0xbc(); virtual void vfn_0xc0(); virtual void vfn_0xc4(); virtual void vfn_0xc8(); virtual void vfn_0xcc();
	virtual unsigned long GetLastExportDate(unsigned long demandId); // +0xd0
};
struct cISC4Date
{
	virtual void vfn_0x00(); virtual void vfn_0x04(); virtual void vfn_0x08(); virtual void vfn_0x0c(); virtual void vfn_0x10(); virtual void vfn_0x14(); virtual void vfn_0x18(); virtual void vfn_0x1c(); virtual void vfn_0x20(); virtual void vfn_0x24(); virtual void vfn_0x28(); virtual void vfn_0x2c(); virtual void vfn_0x30(); virtual void vfn_0x34(); virtual void vfn_0x38(); virtual void vfn_0x3c(); virtual void vfn_0x40(); virtual void vfn_0x44(); virtual void vfn_0x48(); virtual void vfn_0x4c(); virtual void vfn_0x50(); virtual void vfn_0x54(); virtual void vfn_0x58(); virtual void vfn_0x5c(); virtual void vfn_0x60(); virtual void vfn_0x64();
	virtual unsigned long GetDayNumber();                           // +0x68
};
struct cISC4Simulator
{
	virtual void vfn_0x00(); virtual void vfn_0x04(); virtual void vfn_0x08(); virtual void vfn_0x0c(); virtual void vfn_0x10(); virtual void vfn_0x14(); virtual void vfn_0x18();
	virtual cISC4Date *GetDate();                                   // +0x1c
};
struct cISC4Statistics
{
	virtual void vfn_0x00(); virtual void vfn_0x04(); virtual void vfn_0x08(); virtual void vfn_0x0c(); virtual void vfn_0x10(); virtual void vfn_0x14(); virtual void vfn_0x18(); virtual void vfn_0x1c(); virtual void vfn_0x20(); virtual void vfn_0x24(); virtual void vfn_0x28(); virtual void vfn_0x2c();
	virtual void SetValue(unsigned long id, int value);             // +0x30
};
extern cISC4City *gCity;                        // 0xB43C94
extern cISC4Simulator *gSimulator;              // 0xB43D5C
extern cISC4Statistics *gStatistics;     // 0xB43DC0
// orders the neighbour cities by the capacity stored in the map
struct CapacityOrder
{
	std::map<cISC4RegionalCity *, float> capacity;
	bool operator()(cISC4RegionalCity *a, cISC4RegionalCity *b);
};
// the game's std::sort for the predicate above
void __cdecl SortByCapacity(cISC4RegionalCity **first, cISC4RegionalCity **last, CapacityOrder order);   // 0x6A8F40
class cSC4DemandSimulator
{
public:
	void ExportDemand();
	void RecordExport(cISC4RegionalCity *city, unsigned long demandId, float amount);        // 0x6A68E0
	void RecordExportOffsets(cISC4RegionalCity *city, unsigned long demandId, float amount); // 0x6A6AF0
	char pad_0x00[0x3c];
	cISC4DemandSource *demandSource;                // +0x3c
	char pad_0x40[0x10];
	std::map<unsigned long, cISC4Demand *> exported; // +0x50
	char pad_0x5c[0x40];
	std::list<cISC4RegionalCity *> neighbors;       // +0x9c
};
#pragma code_seg(".text$006A8FF0")
void cSC4DemandSimulator::ExportDemand()
{
	cISC4RegionalCity *city = gCity->GetRegionalCity();
	if (city)
		city->AddRef();
	int cityX, cityZ, citySizeX, citySizeZ;
	city->GetPosition(cityX, cityZ);
	city->GetSize(citySizeX, citySizeZ);
	{
		std::vector<cISC4RegionalCity *> sorted;
		for (std::list<cISC4RegionalCity *>::iterator it = neighbors.begin(); it != neighbors.end(); ++it)
		{
			cISC4RegionalCity *neighbor = *it;
			sorted.push_back(neighbor);
		}
		CapacityOrder order;
		int residential = 0;
		int commercial = 0;
		int industrial = 0;
		DemandMap &demands = demandSource->GetDemands();
		for (DemandMap::iterator demand = demands.begin(); demand != demands.end(); ++demand)
		{
			cISC4Demand *source = demand->second;
			unsigned long id = source->GetId();
			unsigned long lastExport = demandSource->GetLastExportDate(id);
			unsigned long today = gSimulator->GetDate()->GetDayNumber();
			if (today > lastExport && today - lastExport > 65)
			{
				cISC4DemandLimits *limits = source->GetLimits();
				float remaining = limits->GetHigh() - limits->GetLow();
				if (remaining >= 10.0f)
				{
					for (std::list<cISC4RegionalCity *>::iterator it = neighbors.begin(); it != neighbors.end(); ++it)
					{
						cISC4RegionalCity *neighbor = *it;
						int x, z, sizeX, sizeZ;
						neighbor->GetPosition(x, z);
						neighbor->GetSize(sizeX, sizeZ);
						float capacity = neighbor->GetCapacity(id) * 3.0f;
						order.capacity[neighbor] = capacity;
					}
					SortByCapacity(sorted.begin(), sorted.end(), order);
					for (std::vector<cISC4RegionalCity *>::iterator it = sorted.begin(); it != sorted.end(); ++it)
					{
						cISC4RegionalCity *neighbor = *it;
						int amount = neighbor->GetAvailable(id);
						if (amount > 1000.0f)
							amount = 1000;
						if (amount > remaining)
							amount = (int)remaining;
						float exportAmount = (float)amount;
						if (exportAmount >= 10.0f)
						{
							unsigned long exportId = id + 0x10000;
							neighbor->AddDemand(id, exportAmount);
							exported[exportId]->AddValue(exportAmount);
							remaining -= exportAmount;
							switch (source->GetPurpose())
							{
							case 1: residential += amount; break;
							case 2: commercial += amount; break;
							case 3: industrial += amount; break;
							}
							RecordExport(neighbor, id, exportAmount);
							RecordExportOffsets(neighbor, id, exportAmount);
						}
						if (remaining < 10.0f)
							break;
					}
				}
			}
		}
		cISC4Statistics *statistics = gStatistics;
		statistics->SetValue(0xaa772f1d, residential);
		statistics->SetValue(0x6a774f64, commercial);
		statistics->SetValue(0xca774f69, industrial);
	}
	city->Release();
}
#pragma code_seg()
// submitted: noratheexplora; model Claude Opus 5.6
// improves: 006A8FF0

#pragma conform(forScope, on)
#include <list>
#include <vector>
struct PortFacility { char pad_0x0[0x10]; unsigned int capacity; char pad_0x14[0xc]; };   // TODO(layout): 0x20-byte record
struct PortFacilityTable { char pad_0x0[0x14]; PortFacility *facilities; };
struct cPortLot
{
	int GetLotId();             // 0x6E91C0
	int pad_0x0;
	int facilityIndex;          // +0x04
	PortFacilityTable *table;   // +0x08
	char pad_0xc[0x18];
	int monthlyShare;           // +0x24
	unsigned int GetCapacity() const { return table->facilities[facilityIndex].capacity; }
};
typedef std::list<cPortLot *> PortLotList;
struct cISC4TrafficReader
{
	virtual void vfn_0x00(); virtual void vfn_0x04(); virtual void vfn_0x08(); virtual void vfn_0x0c(); virtual void vfn_0x10(); virtual void vfn_0x14(); virtual void vfn_0x18(); virtual void vfn_0x1c(); virtual void vfn_0x20(); virtual void vfn_0x24(); virtual void vfn_0x28(); virtual void vfn_0x2c(); virtual void vfn_0x30(); virtual void vfn_0x34(); virtual void vfn_0x38(); virtual void vfn_0x3c(); virtual void vfn_0x40(); virtual void vfn_0x44(); virtual void vfn_0x48(); virtual void vfn_0x4c(); virtual void vfn_0x50(); virtual void vfn_0x54(); virtual void vfn_0x58(); virtual void vfn_0x5c(); virtual void vfn_0x60(); virtual void vfn_0x64(); virtual void vfn_0x68(); virtual void vfn_0x6c(); virtual void vfn_0x70(); virtual void vfn_0x74(); virtual void vfn_0x78(); virtual void vfn_0x7c(); virtual void vfn_0x80(); virtual void vfn_0x84(); virtual void vfn_0x88(); virtual void vfn_0x8c(); virtual void vfn_0x90(); virtual void vfn_0x94(); virtual void vfn_0x98();
	virtual void GetDestinations(int lotId, std::vector<int> &destinations);   // +0x9c
	virtual void vfn_0xa0(); virtual void vfn_0xa4();
	virtual void GetDemand(int type, std::vector<int> &demand);                // +0xa8
};
struct cISC4City { virtual void vfn_0x00(); virtual void vfn_0x04(); virtual void vfn_0x08(); virtual void vfn_0x0c(); virtual void vfn_0x10(); virtual void vfn_0x14(); virtual void vfn_0x18(); virtual void vfn_0x1c(); virtual void vfn_0x20(); virtual void vfn_0x24(); virtual void vfn_0x28(); virtual void vfn_0x2c(); virtual void vfn_0x30(); virtual void vfn_0x34(); virtual void vfn_0x38(); virtual void vfn_0x3c(); virtual void vfn_0x40(); virtual void vfn_0x44(); virtual void vfn_0x48(); virtual void vfn_0x4c(); virtual void vfn_0x50(); virtual void vfn_0x54(); virtual void vfn_0x58(); virtual void vfn_0x5c(); virtual void vfn_0x60(); virtual void vfn_0x64(); virtual void vfn_0x68(); virtual void vfn_0x6c(); virtual void vfn_0x70(); virtual void vfn_0x74(); virtual void vfn_0x78(); virtual void vfn_0x7c(); virtual void vfn_0x80(); virtual void vfn_0x84(); virtual void vfn_0x88(); virtual void vfn_0x8c(); virtual void vfn_0x90(); virtual void vfn_0x94(); virtual void vfn_0x98(); virtual void vfn_0x9c(); virtual void vfn_0xa0(); virtual void vfn_0xa4(); virtual void vfn_0xa8(); virtual void vfn_0xac(); virtual void vfn_0xb0(); virtual void vfn_0xb4(); virtual void vfn_0xb8(); virtual void vfn_0xbc(); virtual void vfn_0xc0(); virtual void vfn_0xc4(); virtual void vfn_0xc8(); virtual void vfn_0xcc(); virtual void vfn_0xd0(); virtual void vfn_0xd4(); virtual void vfn_0xd8(); virtual void vfn_0xdc(); virtual void vfn_0xe0(); virtual void vfn_0xe4(); virtual void vfn_0xe8(); virtual void vfn_0xec(); virtual void vfn_0xf0(); virtual void vfn_0xf4(); virtual void vfn_0xf8(); virtual void vfn_0xfc(); virtual void vfn_0x100(); virtual void vfn_0x104(); virtual void vfn_0x108(); virtual void vfn_0x10c(); virtual void vfn_0x110(); virtual cISC4TrafficReader *GetTrafficReader(); };   // +0x114
struct cISC4RegionalDemand { virtual void vfn_0x00(); virtual void vfn_0x04(); virtual void vfn_0x08(); virtual void vfn_0x0c(); virtual void vfn_0x10(); virtual void vfn_0x14(); virtual void vfn_0x18(); virtual void vfn_0x1c(); virtual void vfn_0x20(); virtual void vfn_0x24(); virtual __int64 vfn_0x28(); virtual __int64 vfn_0x2c(); };
struct cISC4DemandSource { virtual void vfn_0x00(); virtual void vfn_0x04(); virtual void vfn_0x08(); virtual void vfn_0x0c(); virtual void vfn_0x10(); virtual void vfn_0x14(); virtual void vfn_0x18(); virtual void vfn_0x1c(); virtual void vfn_0x20(); virtual void vfn_0x24(); virtual void vfn_0x28(); virtual void vfn_0x2c(); virtual void vfn_0x30(); virtual void vfn_0x34(); virtual void vfn_0x38(); virtual void vfn_0x3c(); virtual void vfn_0x40(); virtual void vfn_0x44(); virtual void vfn_0x48(); virtual void vfn_0x4c(); virtual cISC4RegionalDemand *GetRegionalDemand(int kind); };   // +0x50
struct cSC4AirportDeveloper
{
	char pad_0x0[0x28];
	cISC4City *city;                 // +0x28
	int pad_0x2c;
	cISC4DemandSource *demandSource;  // +0x30
	char pad_0x34[0x10];
	PortLotList lots;                // +0x44
	void DoMonthlyTick();
};
#pragma code_seg(".text$0068B630")
void cSC4AirportDeveloper::DoMonthlyTick()
{
	if (!lots.empty())
	{
	cISC4TrafficReader *reader = city->GetTrafficReader();
	std::vector<int> demandA, demandB;
	reader->GetDemand(0x3320, demandA);
	reader->GetDemand(0x3330, demandB);
	PortLotList *lotsByDestination = new PortLotList[demandA.size()];
	const int count = demandA.size();
	std::vector<int> destinations;
	for (PortLotList::iterator it = lots.begin(), last = lots.end(); it != last; ++it)
	{
		cPortLot *lot = *it;
		lot->monthlyShare = 0;
		reader->GetDestinations(lot->GetLotId(), destinations);
		if (!destinations.empty())
		{
			for (std::vector<int>::iterator destination = destinations.begin(); destination != destinations.end(); ++destination)
				lotsByDestination[*destination].push_back(lot);
			destinations.clear();
		}
	}
	float scale = 1.0f;
	cISC4RegionalDemand *regional = demandSource->GetRegionalDemand(1);
	if (regional)
	{
		float supply = (float)regional->vfn_0x2c();
		float demand = (float)regional->vfn_0x28();
		if (demand > 0.0f)
			scale = supply / demand;
	}
	for (int i = 0; i < count; ++i)
	{
		PortLotList &group = lotsByDestination[i];
		if (!group.empty())
		{
			int totalCapacity = 0;
			PortLotList::iterator it;
			for (it = group.begin(); it != group.end(); ++it)
				totalCapacity += (*it)->GetCapacity();
			int scaledCapacity = (int)(totalCapacity * scale);
			unsigned int total = demandA[i] + demandB[i];
			for (it = group.begin(); it != group.end(); ++it)
			{
				cPortLot *lot = *it;
				unsigned int capacity = (unsigned int)(lot->GetCapacity() * scale);
				lot->monthlyShare += (int)((float)capacity / scaledCapacity * total);
			}
			group.clear();
		}
	}
	delete[] lotsByDestination;
	demandA.clear();
	demandB.clear();
}
}
#pragma code_seg()
// submitted: noratheexplora; model Claude Opus 5.6
// improves: 0068B630

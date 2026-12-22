//@@block 006D4C10
#include <vector>
#include <list>
typedef unsigned int uint32_t;
typedef unsigned short uint16_t;
typedef unsigned char uint8_t;

struct cISCPropertyHolder;
struct cISC4RegionalCity {
	virtual void vfn_0x00(); virtual void vfn_0x04(); virtual void vfn_0x08();
	virtual cISCPropertyHolder *AsPropertyHolder();     // +0x0c
};
struct cSC4NeighborConnection;
struct cISC4RegionalCityManager {
	virtual void vfn_0x00(); virtual void vfn_0x04(); virtual void vfn_0x08(); virtual void vfn_0x0c(); virtual void vfn_0x10(); virtual void vfn_0x14();
	virtual void vfn_0x18(); virtual void vfn_0x1c(); virtual void vfn_0x20(); virtual void vfn_0x24(); virtual void vfn_0x28(); virtual void vfn_0x2c();
	virtual void vfn_0x30();
	virtual cISC4RegionalCity *GetCityForConnection(cSC4NeighborConnection *connection); // +0x34
};
extern cISC4RegionalCityManager *gRegion;               // 0xB43D8C
bool GetUint32ArrayProperty(cISCPropertyHolder *properties, uint32_t id, std::vector<unsigned long> &values);   // 0x5FF510

struct tPathStep { uint8_t value; };
struct tPath : std::vector<tPathStep> {
	tPath() {}
	// codegen-only: visible body of 0x459E80 (the vector copy constructor), so that a local trip does not escape
	__declspec(noinline) tPath(const tPath &other) : std::vector<tPathStep>(other) {}
};
struct tTrip {
	tPath outwardPath;
	tPath returnPath;                  // +0x0c
	uint32_t travellers;                                // +0x18
	uint8_t wealth, purpose;                            // +0x1c
	uint8_t b0x1e, travelType;                          // +0x1e
	uint16_t w0x20, w0x22;
	float f0x24;
	int i0x28;
};
typedef std::list<tTrip> tTripList;
enum { kWealthCount = 3, kPurposeCount = 9, kNeighborTravelType = 5 };

struct cSC4TrafficSource {
	virtual void vfn_0x00(); virtual void vfn_0x04(); virtual void vfn_0x08(); virtual void vfn_0x0c();
	virtual void UpdateTrips();                         // +0x10
	char pad_0x04[0x20 - 0x04];
	tTripList trips;                                    // +0x20
	bool needsUpdate;                                   // +0x24
};
#pragma code_seg(".text$006D4C10")
void cSC4TrafficSource::UpdateTrips()
{
	if (needsUpdate)
	{
		uint32_t totals[kWealthCount * kPurposeCount];
		needsUpdate = false;
		cISC4RegionalCity *city = gRegion->GetCityForConnection(
			// TODO(layout): this is the traffic source subobject at +0x1c of the connection
			reinterpret_cast<cSC4NeighborConnection *>(reinterpret_cast<char *>(this) - 0x1c));
		if (city)
		{
			for (int t = 0; t < kWealthCount * kPurposeCount; ++t)
				totals[t] = 0;
			tTripList::iterator last = trips.end();
			for (tTripList::iterator it = trips.begin(); it != last; ++it)
				if ((*it).wealth <= kWealthCount - 1)
					totals[(*it).wealth * kPurposeCount + (*it).purpose] = totals[(*it).wealth * kPurposeCount + (*it).purpose] + (*it).travellers;
			for (int wealth = 0; wealth < kWealthCount; ++wealth)
			{
				std::vector<unsigned long> wanted;
				GetUint32ArrayProperty(city->AsPropertyHolder(), wealth + 0xaa9ea81d, wanted);
				wanted.resize(kPurposeCount);
				for (int purpose = 0; purpose < kPurposeCount; ++purpose)
				{
					if (totals[wealth * kPurposeCount + purpose] < wanted[purpose])
					{
						uint16_t missing = (uint16_t)wanted[purpose] - (uint16_t)totals[wealth * kPurposeCount + purpose];
						for (tTripList::iterator it = trips.begin(); it != last && missing > 0; ++it)
						{
							if ((*it).wealth == wealth && (*it).purpose == purpose && (*it).travelType == kNeighborTravelType)
							{
								(*it).travellers += missing;
								missing = 0;
							}
						}
						if (missing != 0)
						{
							tTrip trip;
							trip.travellers = missing;
							trip.wealth = (uint8_t)wealth;
							trip.b0x1e = 4;
							trip.f0x24 = 0;
							trip.travelType = 0;
							trip.purpose = (uint8_t)purpose;
							trips.push_back(trip);
						}
					}
					else if (totals[wealth * kPurposeCount + purpose] > wanted[purpose])
					{
						uint32_t excess = totals[wealth * kPurposeCount + purpose] - wanted[purpose];
						for (tTripList::iterator it = trips.begin(); it != last && excess > 0; )
						{
							if ((*it).wealth == wealth && (*it).purpose == purpose && (*it).travelType == kNeighborTravelType)
							{
								uint32_t travellers = (*it).travellers;
								if (travellers > excess)
								{
									(*it).travellers = travellers - excess;
									excess = 0;
								}
								else
								{
									excess -= travellers;
									it = trips.erase(it);
									continue;
								}
							}
							++it;
						}
						for (tTripList::iterator it = trips.begin(); it != last && excess > 0; )
						{
							// a trip of another kind is not skipped: the loop then stays on it, as in the original
							if ((*it).wealth == wealth && (*it).purpose == purpose)
							{
								uint32_t travellers = (*it).travellers;
								if (travellers > excess)
								{
									(*it).travellers = travellers - excess;
									++it;
									excess = 0;
								}
								else
								{
									excess -= travellers;
									it = trips.erase(it);
								}
							}
						}
					}
				}
			}
		}
		else
			trips.clear();
	}
}
#pragma code_seg()
// submitted: noratheexplora; model Claude Opus 5.6

// cSC4TrafficSimulator_0070F0A0: adds the finished trips of one trip source to the city's commute totals and publishes the source's
// average trip cost, in the cost overlay grid for a source inside the city, as a property for a neighbour connection.
#include <list>
#include <vector>
typedef unsigned int uint32_t;
typedef unsigned char uint8_t;

struct cCellRect_0070F0A0
{
	int left, top, right, bottom;
	bool Contains(int x, int z) const { return x >= left && z >= top && x <= right && z <= bottom; }
};
// Same record as in 0x0071D020; travelTypes follows the members used there.
struct tTrip_0070F0A0
{
	std::vector<uint8_t> path;                      // node +0x08
	std::vector<uint8_t> transfers;
	uint32_t travellers;                            // node +0x20
	uint8_t purpose;
	uint8_t wealth;
	uint8_t flags;                                  // node +0x26
	uint8_t state;
	short destinationX, destinationZ;
	float cost;                                     // node +0x2c
	int travelTypes;                                // node +0x30, one bit per travel type
};
typedef std::list<tTrip_0070F0A0> tTripList_0070F0A0;
class cTripSource_0070F0A0
{
public:
	virtual void vfn_0x00_0070F0A0(); virtual void vfn_0x04_0070F0A0(); virtual void vfn_0x08_0070F0A0();
	virtual tTripList_0070F0A0 &GetTrips();                  // +0x0c
	virtual void vfn_0x10_0070F0A0();
	virtual void GetArea(cCellRect_0070F0A0 &area);          // +0x14
};
class cSimGridUint8_0070F0A0
{
public:
	virtual void vfn_0x00_0070F0A0(); virtual void vfn_0x04_0070F0A0(); virtual void vfn_0x08_0070F0A0(); virtual void vfn_0x0c_0070F0A0();
	virtual void vfn_0x10_0070F0A0(); virtual void vfn_0x14_0070F0A0(); virtual void vfn_0x18_0070F0A0(); virtual void vfn_0x1c_0070F0A0();
	virtual void vfn_0x20_0070F0A0(); virtual void vfn_0x24_0070F0A0(); virtual void vfn_0x28_0070F0A0(); virtual void vfn_0x2c_0070F0A0();
	virtual void vfn_0x30_0070F0A0(); virtual void vfn_0x34_0070F0A0(); virtual void vfn_0x38_0070F0A0(); virtual void vfn_0x3c_0070F0A0();
	virtual void vfn_0x40_0070F0A0(); virtual void vfn_0x44_0070F0A0(); virtual void vfn_0x48_0070F0A0(); virtual void vfn_0x4c_0070F0A0();
	virtual void vfn_0x50_0070F0A0(); virtual void vfn_0x54_0070F0A0(); virtual void vfn_0x58_0070F0A0(); virtual void vfn_0x5c_0070F0A0();
	virtual std::vector<std::vector<uint8_t> > &GetData();   // +0x60
};
class cISCPropertyHolder_0070F0A0;
class cISC4NeighborConnection_0070F0A0
{
public:
	virtual void vfn_0x00_0070F0A0(); virtual void vfn_0x04_0070F0A0(); virtual void vfn_0x08_0070F0A0();
	virtual cISCPropertyHolder_0070F0A0 *AsISCPropertyHolder();   // +0x0c
};
class cISC4NeighborsSimulator_0070F0A0
{
public:
	virtual void vfn_0x00_0070F0A0(); virtual void vfn_0x04_0070F0A0(); virtual void vfn_0x08_0070F0A0(); virtual void vfn_0x0c_0070F0A0();
	virtual void vfn_0x10_0070F0A0(); virtual void vfn_0x14_0070F0A0(); virtual void vfn_0x18_0070F0A0(); virtual void vfn_0x1c_0070F0A0();
	virtual void vfn_0x20_0070F0A0(); virtual void vfn_0x24_0070F0A0(); virtual void vfn_0x28_0070F0A0();
	virtual cISC4NeighborConnection_0070F0A0 *FindConnection(int type, int x, int z);   // +0x2c
};
extern cISC4NeighborsSimulator_0070F0A0 *DAT_00b43d8c_0070F0A0;
void SetPropertyValue_0070F0A0(cISCPropertyHolder_0070F0A0 *holder, uint32_t id, float value);   // 0x005FE4F0

// Rounds to the nearest integer through the mantissa of value + 1.5 * 2^23.
inline int RoundToInt_0070F0A0(float value)
{
	value += 12582912.0f;
	return reinterpret_cast<int &>(value) - 0x4b400000;
}

class cSC4TrafficSimulator_0070F0A0
{
public:
	void AddFinishedTrips(cTripSource_0070F0A0 *source);
	// Counts the travellers of a trip that uses the given travel type (inferred: the original repeats this code nine times).
	void AddTravelType_0070F0A0(const tTrip_0070F0A0 &trip, int type)
	{
		if (trip.travelTypes & (1 << type))
			mTravelTypeCounts[type] += trip.travellers;
	}
private:
	char pad_0x000[0x44];
	cSimGridUint8_0070F0A0 *mTripCostGrid;                   // +0x044
	char pad_0x048[0x18c - 0x48];
	cCellRect_0070F0A0 mBounds;                              // +0x18c
	char pad_0x19c[0x1cc - 0x19c];
	uint32_t mTravellers[3];                        // +0x1cc, by purpose
	uint32_t mArrivals[3];                          // +0x1d8
	char pad_0x1e4[0x430 - 0x1e4];
	std::vector<uint32_t> mTravelTypeCounts;        // +0x430
	char pad_0x43c[0x6ec - 0x43c];
	float mTotalCost;                               // +0x6ec
	uint32_t mTotalTravellers;
	float mFreightCost;                             // +0x6f4
	uint32_t mFreightCount;
	char pad_0x6fc[0x93c - 0x6fc];
	int mTripCount;                                 // +0x93c
	char pad_0x940[0xc54 - 0x940];
	float mMaxTripCost;                             // +0xc54
};

#pragma code_seg(".text$0070F0A0")
void cSC4TrafficSimulator_0070F0A0::AddFinishedTrips(cTripSource_0070F0A0 *source)
{
	float totalCost = 0.0f;
	int count = 0;
	bool failed = false;
	tTripList_0070F0A0::iterator it = source->GetTrips().begin();
	tTripList_0070F0A0::iterator end = source->GetTrips().end();
	if (it == end)
		return;
	do
	{
		++mTripCount;
		tTrip_0070F0A0 &trip = *it;
		if (trip.state == 3)
		{
			trip.flags |= 8;
			uint32_t travellers = trip.travellers;
			float cost = travellers * trip.cost;
			totalCost += cost;
			count += travellers;
			if (!(trip.flags & 2))
			{
				if (trip.purpose < 3)
				{
					mTravellers[trip.purpose] += travellers;
					mArrivals[trip.purpose] += trip.travellers;
					mTotalCost += trip.travellers * trip.cost;
					mTotalTravellers += trip.travellers;
				}
				else if (trip.purpose == 3)
				{
					mFreightCost += cost;
					mFreightCount += trip.travellers;
				}
				AddTravelType_0070F0A0(trip, 0);
				AddTravelType_0070F0A0(trip, 1);
				AddTravelType_0070F0A0(trip, 2);
				AddTravelType_0070F0A0(trip, 3);
				AddTravelType_0070F0A0(trip, 4);
				AddTravelType_0070F0A0(trip, 5);
				AddTravelType_0070F0A0(trip, 6);
				AddTravelType_0070F0A0(trip, 7);
				AddTravelType_0070F0A0(trip, 8);
			}
		}
		else if (trip.state == 5)
		{
			trip.flags &= ~8;
			failed = true;
			uint32_t travellers = trip.travellers;
			totalCost += travellers * mMaxTripCost;
			count += travellers;
			if (trip.purpose < 3 && !(trip.flags & 2))
				mTravellers[trip.purpose] += travellers;
			if (trip.purpose == 3)
			{
				mFreightCost += trip.travellers * mMaxTripCost;
				mFreightCount += trip.travellers;
			}
		}
		else
			trip.flags &= ~8;
		++it;
	}
	while (it != end);
	if (count == 0)
		return;
	float averageCost = totalCost / count;
	cCellRect_0070F0A0 area;
	source->GetArea(area);
	if (mBounds.Contains(area.left, area.top))
	{
		uint8_t value = 0;
		if (!failed)
		{
			uint32_t level = RoundToInt_0070F0A0(averageCost / mMaxTripCost * 255.0f);
			if (level > 255)
				level = 255;
			else if (level == 0)
				level = 1;
			value = static_cast<uint8_t>(level);
		}
		std::vector<std::vector<uint8_t> > &cells = mTripCostGrid->GetData();
		for (int x = area.left; x <= area.right; x++)
			for (int z = area.top; z <= area.bottom; z++)
				cells[x][z] = value;
	}
	else
	{
		for (int type = 0; type < 13; type++)
		{
			cISC4NeighborConnection_0070F0A0 *connection = DAT_00b43d8c_0070F0A0->FindConnection(type, area.left, area.top);
			if (connection)
			{
				SetPropertyValue_0070F0A0(connection->AsISCPropertyHolder(), 0xca947077, averageCost);
				return;
			}
		}
	}
}
#pragma code_seg()
// submitted: noratheexplora; model Claude Opus 5.6

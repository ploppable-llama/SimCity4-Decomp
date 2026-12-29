// cSC4TrafficSimulator_00721990::Read: reads the whole state of the traffic simulator from a savegame.
#include <map>
#include <list>
#include <vector>
#include <hash_map>
#include <hash_set>
typedef unsigned long uint32_t;
typedef unsigned short uint16_t;
typedef unsigned char uint8_t;
typedef int int32_t;
typedef short int16_t;

class cIGZUnknown
{
public:
	virtual bool QueryInterface(uint32_t iid, void **out);
	virtual uint32_t AddRef();
	virtual uint32_t Release();
};
class cIGZIStream_00721990 : public cIGZUnknown
{
public:
	virtual void vfn_0x0c_00721990(); virtual void vfn_0x10_00721990();
	virtual bool GetUint8(uint8_t &value);       // +0x14
	virtual bool GetSint16(int16_t &value);       // +0x18
	virtual bool GetUint16(uint16_t &value);     // +0x1c
	virtual bool GetSint32(int32_t &value);       // +0x20
	virtual bool GetUint32(uint32_t &value);     // +0x24
	virtual bool GetSint64(__int64 &value);       // +0x28
	virtual void vfn_0x2c_00721990();
	virtual bool GetFloat32(float &value);       // +0x30
	virtual bool GetFloat64(double &value);      // +0x34
	virtual void vfn_0x38_00721990(); virtual void vfn_0x3c_00721990(); virtual void vfn_0x40_00721990(); virtual void vfn_0x44_00721990();
	virtual uint8_t GetError();                  // +0x48
};
class cISC4SimGrid_00721990;
// Steps along a route; the copy constructor is the shared one at 0x00459E80.
struct cRouteSteps_00721990 : std::vector<uint8_t>
{
	cRouteSteps_00721990() {}
	cRouteSteps_00721990(const cRouteSteps_00721990 &other);
};
bool ReadObject_00721990(cIGZIStream_00721990 *stream, uint32_t iid, void *out, int flags);           // 0x005D9730
cIGZIStream_00721990 *ReadBool_00721990(cIGZIStream_00721990 *stream, bool *value);                            // 0x005D9FA0
cIGZIStream_00721990 *ReadBytes_00721990(cIGZIStream_00721990 *stream, cRouteSteps_00721990 *bytes);              // 0x005DB520

// The game's vector takes the fill value of resize() by reference, the build's by value.
template <class T> class cGameVector_00721990 : public std::vector<T>
{
public:
	// The binary expands it for the cell flags' rows and the volume grids and calls it for the rows (0x00461120).
	void resize(size_t count, const T &value)
	{
		if (count < size())
			erase(begin() + count, end());
		else
			insert(end(), count - size(), value);
	}
};
struct cCellRect_00721990
{
	int left, top, right, bottom;
	cCellRect_00721990() : left((int)0x80000000), top((int)0x80000000), right(0x7fffffff), bottom(0x7fffffff) {}
	bool Contains(int x, int z) const { return left <= x && top <= z && right >= x && bottom >= z; }
};
struct tCellCursorState_00721990
{
	uint8_t flags;
	int x, z;
};
struct tCellIterator_00721990 : public tCellCursorState_00721990   // 0x20 bytes
{
	int step;
	cCellRect_00721990 bounds;
	tCellIterator_00721990() : step(1) { x = 0; z = 0; flags = 0; if (!bounds.Contains(0, 0)) flags = 2; }
};
struct tLotCursor_00721990   // 0x20 bytes
{
	uint8_t field_0x00, field_0x01;
	int x, z, step;
	cCellRect_00721990 bounds;
	tLotCursor_00721990() : field_0x00(0), field_0x01(0), x(0), z(0), step(1) {}
};
void ReadCellIterator_00721990(cIGZIStream_00721990 *stream, tCellIterator_00721990 *iterator);                // 0x005DA410
void ReadLotCursor_00721990(cIGZIStream_00721990 *stream, tLotCursor_00721990 *cursor);                        // 0x005DA320

struct tEdgeCounts_00721990   // 0x42 bytes
{
	uint16_t morning[4][4];
	uint16_t total;
	uint16_t evening[4][4];
};
struct tTripLeg_00721990   // 10 bytes
{
	bool edges[5];
	uint16_t from;
	uint16_t to;
};
struct tLotTrips_00721990
{
	void *lot;
	float field_0x04, field_0x08, field_0x0c;
	uint8_t legFlags;
	bool field_0x11;
	uint8_t field_0x12, field_0x13;
	float field_0x14, field_0x18;
	std::vector<tTripLeg_00721990> legs;
	uint16_t destinations;
	float field_0x2c;
	bool field_0x30;
	tLotTrips_00721990() : field_0x18(0.0f) {}
};
struct tTravelTotals_00721990   // 20 bytes
{
	float field_0x00;
	uint32_t field_0x04;
	int field_0x08, field_0x0c;
	float field_0x10;
};
struct tCongestionTotals_00721990   // 20 bytes
{
	uint16_t field_0x00;
	float field_0x04;
	int field_0x08, field_0x0c;
	float field_0x10;
};
struct tPeriodStatistics_00721990   // 0x25c bytes, one for the current and one for the previous period
{
	tTravelTotals_00721990 travel[14];
	uint16_t trips[14];
	uint16_t field_0x134;
	tCongestionTotals_00721990 congestion[12];
	float field_0x228, field_0x22c;
	bool field_0x230;
	float field_0x234;
	uint8_t field_0x238;
	float field_0x23c;
	std::vector<uint32_t> field_0x240;
	std::vector<uint32_t> field_0x24c;
	uint32_t field_0x258;
};
struct tNetworkCapacity_00721990   // 0x2c bytes
{
	uint8_t field_0x00, field_0x01;
	uint16_t field_0x02;
	float byNetwork[9];
	uint16_t field_0x28;
};
class cSC4NeighborTraffic_00721990 : public cIGZUnknown   // 0x14 bytes
{
public:
	cSC4NeighborTraffic_00721990();   // 0x005FF100
	virtual void vfn_0x0c_00721990(); virtual void vfn_0x10_00721990(); virtual void vfn_0x14_00721990(); virtual void vfn_0x18_00721990(); virtual void vfn_0x1c_00721990();
	virtual void vfn_0x20_00721990(); virtual void vfn_0x24_00721990(); virtual void vfn_0x28_00721990(); virtual void vfn_0x2c_00721990(); virtual void vfn_0x30_00721990();
	virtual void vfn_0x34_00721990(); virtual void vfn_0x38_00721990(); virtual void vfn_0x3c_00721990(); virtual void vfn_0x40_00721990(); virtual void vfn_0x44_00721990();
	virtual void vfn_0x48_00721990(); virtual void vfn_0x4c_00721990(); virtual void vfn_0x50_00721990(); virtual void vfn_0x54_00721990(); virtual void vfn_0x58_00721990();
	virtual void vfn_0x5c_00721990();
	virtual void Read(cIGZIStream_00721990 *stream);   // +0x60
	char pad_0x04[0x10];
};
struct cRouteLink_00721990   // 0x20 bytes
{
	uint16_t field_0x00;
	int16_t field_0x02, field_0x04;
	float length;
	cRouteSteps_00721990 steps;
	uint16_t field_0x18, field_0x1a, field_0x1c, field_0x1e;
};
struct cRoutePath_00721990   // 0x2c bytes
{
	int16_t field_0x00, field_0x02, field_0x04, field_0x06;
	float length;
	cRouteSteps_00721990 steps;
	cRouteSteps_00721990 crossings;
	uint16_t field_0x24, field_0x26, field_0x28, field_0x2a;
};
struct cRoute_00721990   // 0x20 bytes
{
	uint8_t firstX, firstZ;
	uint8_t secondX, secondZ;
	uint8_t waterX, waterZ;
	int type;
	uint16_t capacity;
	std::list<cRouteLink_00721990> links;
	std::list<cRoutePath_00721990> paths;
	uint16_t field_0x18, field_0x1a;
	uint8_t lotX, lotZ;
};
typedef std::list<cRoute_00721990> RouteList_00721990;
typedef std::hash_map<uint16_t, RouteList_00721990::iterator> RouteCellMap_00721990;

class cSC4TrafficSimulatorBase_00721990
{
public:
	virtual void vfn_0x00_00721990();
	int field_0x004;
};
class cIGZSerializable_00721990
{
public:
	virtual void vfn_0x00_p08_00721990();
	virtual bool Read(cIGZIStream_00721990 *stream);
};
// Offsets are those of the complete object; Read() is entered with "this" at the second base (+8).
class cSC4TrafficSimulator_00721990 : public cSC4TrafficSimulatorBase_00721990, public cIGZSerializable_00721990
{
public:
	virtual bool Read(cIGZIStream_00721990 *stream);
private:
	char pad_0x00c[0x30 - 0xc];
	cISC4SimGrid_00721990 *mGrid_0x30;                       // +0x030
	cISC4SimGrid_00721990 *mCongestionGrid;
	cISC4SimGrid_00721990 *mGrid_0x38;
	cISC4SimGrid_00721990 *mTrafficNoiseGrid;
	cISC4SimGrid_00721990 *mGrid_0x40;
	cISC4SimGrid_00721990 *mGrid_0x44;
	cISC4SimGrid_00721990 *mGrid_0x48;
	cGameVector_00721990<cGameVector_00721990<uint8_t> > mCellFlags;  // +0x04c, with a border of one cell
	char pad_0x058[0xb8 - 0x58];
	std::map<uint16_t, cSC4NeighborTraffic_00721990 *> mNeighborTraffic;   // +0x0b8
	char pad_0x0c4[4];
	std::hash_map<uint16_t, tNetworkCapacity_00721990> mCapacities;        // +0x0c8
	RouteCellMap_00721990 mRoutesByFirstCell;                // +0x0dc
	RouteCellMap_00721990 mRoutesBySecondCell;               // +0x0f0
	RouteList_00721990 mRoutes;                              // +0x104
	char pad_0x108[0x128 - 0x108];
	int mRouteCount[2];                             // +0x128
	char pad_0x130[0x164 - 0x130];
	cGameVector_00721990<cISC4SimGrid_00721990 *> mVolumeGrids;       // +0x164, by travel type
	cISC4SimGrid_00721990 *mGrid_0x170;
	cISC4SimGrid_00721990 *mLoadGrid;
	std::hash_map<uint32_t, tEdgeCounts_00721990> mEdgeCounts;        // +0x178
	char pad_0x18c[0x19d - 0x18c];
	bool field_0x19d;
	char pad_0x19e[0x1b0 - 0x19e];
	uint32_t field_0x1b0[4];
	uint32_t mTotals[3], mOldTotals[3], mNewTotals[3];   // +0x1c0
	tPeriodStatistics_00721990 mStatistics[2];               // +0x1e4
	char pad_0x69c[0x6ec - 0x69c];
	float field_0x6ec;
	uint32_t field_0x6f0;
	float field_0x6f4;
	uint32_t field_0x6f8;
	char pad_0x6fc[4];
	cISC4SimGrid_00721990 *mGrid_0x700;
	cISC4SimGrid_00721990 *mJunctionGrid;
	uint32_t field_0x708;
	std::hash_map<uint32_t, tLotTrips_00721990> mLotTrips;            // +0x70c
	char pad_0x720[4];
	void *mRouteOverlay;                            // +0x724
	void *mPathOverlay;
	char pad_0x72c[0x740 - 0x72c];
	uint32_t field_0x740[13];
	char pad_0x774[4];
	__int64 field_0x778;
	float field_0x780, field_0x784, field_0x788;
	char pad_0x78c[4];
	double field_0x790, field_0x798;
	uint32_t field_0x7a0, field_0x7a4;
	int field_0x7a8;
	uint32_t field_0x7ac, field_0x7b0;
	float field_0x7b4;
	std::hash_set<uint16_t> field_0x7b8, field_0x7cc;
	uint32_t field_0x7e0, field_0x7e4;
	float field_0x7e8;
	std::hash_set<uint16_t> field_0x7ec, field_0x800;
	uint32_t field_0x814;
	tCellIterator_00721990 *mCellIterator;                   // +0x818
	bool field_0x81c;
	int field_0x820, field_0x824, field_0x828, field_0x82c;
	char pad_0x830[0x83c - 0x830];
	int field_0x83c, field_0x840;
	char pad_0x844[0x850 - 0x844];
	uint32_t field_0x850;
	uint32_t field_0x854[4];
	float field_0x864;
	uint8_t field_0x868;
	bool field_0x869;
	cCellRect_00721990 field_0x86c;
	uint32_t field_0x87c;
	bool field_0x880;
	char pad_0x881[0x894 - 0x881];
	uint32_t field_0x894[3][9];
	uint8_t field_0x900, field_0x901;
	char pad_0x902[0x90c - 0x902];
	int16_t field_0x90c, field_0x90e;
	tLotCursor_00721990 *mBorderIterator;                    // +0x910
	int field_0x914, field_0x918, field_0x91c;
	bool field_0x920;
	uint32_t field_0x924, field_0x928, field_0x92c, field_0x930, field_0x934, field_0x938;
	int field_0x93c, field_0x940, field_0x944;
	uint32_t field_0x948, field_0x94c, field_0x950, field_0x954;
	uint32_t field_0x958, field_0x95c, field_0x960, field_0x964, field_0x968, field_0x96c;
};
// Adding 1.5 * 2^23 leaves the rounded integer in the low bits of the float.
inline uint32_t RoundToInt_00721990(float value)
{
	value += 12582912.0f;
	return *(int *)&value - 0x4b400000;
}
#pragma code_seg(".text$00721990")
bool cSC4TrafficSimulator_00721990::Read(cIGZIStream_00721990 *stream)
{
	uint16_t version;
	stream->GetUint16(version);
	if (version < 0x13)
		return false;
	int travelTypeCount = 8;
	if (version >= 0x18)
		stream->GetSint32(travelTypeCount);
	int extraTypeCount = 1;
	if (version >= 0x25)
		stream->GetSint32(extraTypeCount);
	int oldTypeCount = 4;
	if (version >= 0x1c)
		stream->GetSint32(oldTypeCount);
	int networkCount = 7;
	if (version >= 0x1c)
		stream->GetSint32(networkCount);
	ReadObject_00721990(stream, 0xc9bd939a, &mGrid_0x30, 0);
	ReadObject_00721990(stream, 0xc9bd939a, &mCongestionGrid, 0);
	ReadObject_00721990(stream, 0xc9bd939a, &mGrid_0x38, 0);
	ReadObject_00721990(stream, 0xc9bd939a, &mTrafficNoiseGrid, 0);
	ReadObject_00721990(stream, 0xc9bd939a, &mGrid_0x44, 0);
	ReadObject_00721990(stream, 0xc9bd939a, &mGrid_0x48, 0);
	uint32_t rowCount, columnCount;
	stream->GetUint32(rowCount);
	stream->GetUint32(columnCount);
	mCellFlags.resize(rowCount, cGameVector_00721990<uint8_t>());
	for (uint32_t i = 0; i < rowCount; ++i)
	{
		mCellFlags[i].resize(columnCount, 0);
		for (uint32_t j = 0; j < columnCount; ++j)
			stream->GetUint8(mCellFlags[i][j]);
	}
	uint32_t count;
	stream->GetUint32(count);
	mVolumeGrids.resize(count, 0);
	for (uint32_t i = 0; i < count; ++i)
	{
		ReadObject_00721990(stream, 0xc9bd939a, &mVolumeGrids[i], 0);
	}
	ReadObject_00721990(stream, 0xc9bd939a, &mGrid_0x170, 0);
	ReadObject_00721990(stream, 0xc9bd939a, &mLoadGrid, 0);
	stream->GetUint32(count);
	uint32_t index;   // one variable for these three loops: they share a stack slot, the other loop counters have their own
	if (version < 0x14)
	{
		for (index = 0; index < count; ++index)
		{
			uint32_t key;
			stream->GetUint32(key);
			tEdgeCounts_00721990 counts;
			float value;
			for (int i = 0; i < 4; ++i)
				for (int j = 0; j < 4; ++j)
				{
					stream->GetFloat32(value);
					uint32_t tripCount = RoundToInt_00721990(value);
					tripCount = std::min<uint32_t>(tripCount, 0xffff);
					counts.morning[i][j] = tripCount;
				}
			stream->GetFloat32(value);
			counts.total = std::min<uint32_t>(RoundToInt_00721990(value), 0xffff);
			for (int i = 0; i < 4; ++i)
				for (int j = 0; j < 4; ++j)
				{
					stream->GetFloat32(value);
					uint32_t tripCount = RoundToInt_00721990(value);
					tripCount = std::min<uint32_t>(tripCount, 0xffff);
					counts.evening[i][j] = tripCount;
				}
			stream->GetFloat32(value);
			mEdgeCounts[key] = counts;
		}
	}
	else
	{
		for (index = 0; index < count; ++index)
		{
			uint32_t key;
			stream->GetUint32(key);
			tEdgeCounts_00721990 counts;
			for (int i = 0; i < 4; ++i)
				for (int j = 0; j < 4; ++j)
					stream->GetUint16(counts.morning[i][j]);
			stream->GetUint16(counts.total);
			for (int i = 0; i < 4; ++i)
				for (int j = 0; j < 4; ++j)
					stream->GetUint16(counts.evening[i][j]);
			mEdgeCounts[key] = counts;
		}
	}
	for (int i = 0; i < 3; ++i)
	{
		stream->GetUint32(mTotals[i]);
		stream->GetUint32(mOldTotals[i]);
		stream->GetUint32(mNewTotals[i]);
	}
	ReadObject_00721990(stream, 0xc9bd939a, &mGrid_0x700, 0);
	ReadObject_00721990(stream, 0xc9bd939a, &mJunctionGrid, 0);
	stream->GetUint32(field_0x708);
	stream->GetUint32(count);
	for (index = 0; index < count; ++index)
	{
		uint32_t key;
		stream->GetUint32(key);
		tLotTrips_00721990 trips;
		ReadObject_00721990(stream, 0x26bb767e, &trips.lot, 0);
		stream->GetFloat32(trips.field_0x04);
		stream->GetFloat32(trips.field_0x08);
		stream->GetFloat32(trips.field_0x0c);
		if (version < 0x1d)
		{
			uint32_t oldCount;
			stream->GetUint32(oldCount);
			for (uint32_t j = 0; j < oldCount; ++j)
			{
				uint8_t unused;
				stream->GetUint8(unused);
			}
			field_0x19d = true;
		}
		ReadBool_00721990(stream, &trips.field_0x11);
		stream->GetUint8(trips.field_0x12);
		stream->GetUint8(trips.field_0x13);
		stream->GetFloat32(trips.field_0x14);
		if (version >= 0x17)
		{
			float value;
			stream->GetFloat32(value);
			trips.field_0x18 = value;
		}
		else
		{
			float value;
			stream->GetFloat32(value);
			trips.field_0x18 = value * 0.01f;
		}
		trips.destinations = 0;
		trips.legFlags = 0;
		if (version > 0x1c)
		{
			uint32_t legCount;
			stream->GetUint32(legCount);
			trips.legs.reserve(legCount);
			for (uint32_t j = 0; j < legCount; ++j)
			{
				tTripLeg_00721990 leg;
				ReadBool_00721990(stream, &leg.edges[0]);
				for (int edge = 0; edge < 4; ++edge)
					ReadBool_00721990(stream, &leg.edges[edge + 1]);
				stream->GetUint16(leg.from);
				stream->GetUint16(leg.to);
				trips.legs.push_back(leg);
				if (leg.edges[0])
					trips.destinations |= leg.to;
				switch (leg.to)
				{
					case 2:
						trips.legFlags |= 1;
						break;
					case 3:
						trips.legFlags |= 2;
						break;
					case 6:
						trips.legFlags |= 4;
						break;
					case 7:
						trips.legFlags |= 8;
						break;
					case 5:
						trips.legFlags |= 0x20;
						break;
					case 8:
						trips.legFlags |= 0x10;
						break;
				}
				if ((leg.to == 7 && leg.from == 6) || (leg.from == 7 && leg.to == 6))
					trips.legFlags |= 0x40;
			}
		}
		if (version > 0x20)
		{
			stream->GetFloat32(trips.field_0x2c);
			ReadBool_00721990(stream, &trips.field_0x30);
		}
		else
		{
			trips.field_0x2c = 0.0f;
			trips.field_0x30 = false;
		}
		mLotTrips[key] = trips;
	}
	ReadObject_00721990(stream, 0x223e2b67, &mRouteOverlay, 0);
	ReadObject_00721990(stream, 0x223e2b67, &mPathOverlay, 0);
	stream->GetSint64(field_0x778);
	stream->GetFloat32(field_0x780);
	if (version > 0x28)
	{
		stream->GetFloat32(field_0x784);
	}
	stream->GetFloat32(field_0x788);
	if (version > 0x15)
	{
		stream->GetFloat64(field_0x790);
	}
	else
	{
		float value;
		stream->GetFloat32(value);
		field_0x790 = value;
	}
	if (version > 0x28)
	{
		stream->GetFloat64(field_0x798);
	}
	stream->GetUint32(field_0x7a0);
	uint8_t state;
	stream->GetUint8(state);
	field_0x7a4 = state;
	stream->GetSint32(field_0x7a8);
	stream->GetUint32(field_0x7ac);
	stream->GetUint32(field_0x7b0);
	stream->GetFloat32(field_0x7b4);
	stream->GetUint32(count);
	for (uint32_t i = 0; i < count; ++i)
	{
		uint16_t cell;
		stream->GetUint16(cell);
		field_0x7b8.insert(cell);
	}
	stream->GetUint32(count);
	for (uint32_t i = 0; i < count; ++i)
	{
		uint16_t cell;
		stream->GetUint16(cell);
		field_0x7cc.insert(cell);
	}
	if (version >= 0x1a)
	{
		stream->GetUint32(field_0x7e0);
		stream->GetUint32(field_0x7e4);
		stream->GetFloat32(field_0x7e8);
		stream->GetUint32(count);
		for (uint32_t i = 0; i < count; ++i)
		{
			uint16_t cell;
			stream->GetUint16(cell);
			field_0x7ec.insert(cell);
		}
		stream->GetUint32(count);
		for (uint32_t i = 0; i < count; ++i)
		{
			uint16_t cell;
			stream->GetUint16(cell);
			field_0x800.insert(cell);
		}
	}
	uint8_t phase;
	stream->GetUint8(phase);
	field_0x814 = phase;
	mCellIterator = new tCellIterator_00721990;
	ReadCellIterator_00721990(stream, mCellIterator);
	ReadBool_00721990(stream, &field_0x81c);
	stream->GetSint32(field_0x820);
	stream->GetSint32(field_0x824);
	stream->GetSint32(field_0x828);
	stream->GetSint32(field_0x82c);
	ReadBool_00721990(stream, &field_0x920);
	stream->GetUint32(field_0x924);
	stream->GetUint32(field_0x928);
	if (version < 0x19)
	{
		uint8_t first, second;
		stream->GetUint8(first);
		stream->GetUint8(second);
		field_0x90c = first;
		field_0x90e = second;
	}
	else
	{
		stream->GetSint16(field_0x90c);
		stream->GetSint16(field_0x90e);
	}
	mBorderIterator = new tLotCursor_00721990;
	ReadLotCursor_00721990(stream, mBorderIterator);
	ReadBool_00721990(stream, &field_0x880);
	ReadBool_00721990(stream, &field_0x869);
	stream->GetFloat32(field_0x864);
	stream->GetSint32(field_0x83c);
	stream->GetSint32(field_0x840);
	stream->GetUint32(field_0x87c);
	for (int i = 0; i < 4; ++i)
	{
		stream->GetUint32(field_0x854[i]);
	}
	stream->GetUint8(field_0x868);
	stream->GetUint32(field_0x850);
	cCellRect_00721990 &area = field_0x86c;
	stream->GetSint32(area.left);
	stream->GetSint32(area.top);
	stream->GetSint32(area.right);
	stream->GetSint32(area.bottom);
	for (int i = 0; i < 3; ++i)
	{
		int network;
		for (network = 0; network < networkCount; ++network)
			stream->GetUint32(field_0x894[i][network]);
		for (network = networkCount; network < 9; ++network)
			field_0x894[i][network] = 0;
	}
	stream->GetUint8(field_0x900);
	stream->GetUint8(field_0x901);
	stream->GetSint32(field_0x914);
	stream->GetSint32(field_0x918);
	if (version > 0x18)
	{
		stream->GetSint32(field_0x91c);
	}
	stream->GetUint32(field_0x92c);
	stream->GetUint32(field_0x930);
	stream->GetUint32(field_0x934);
	stream->GetUint32(field_0x938);
	if (version > 0x18)
	{
		stream->GetSint32(field_0x93c);
		stream->GetSint32(field_0x940);
		stream->GetSint32(field_0x944);
		stream->GetUint32(field_0x948);
		stream->GetUint32(field_0x94c);
		stream->GetUint32(field_0x950);
		stream->GetUint32(field_0x954);
	}
	if (version > 0x27)
	{
		stream->GetUint32(field_0x958);
		stream->GetUint32(field_0x95c);
		stream->GetUint32(field_0x960);
		stream->GetUint32(field_0x964);
		stream->GetUint32(field_0x968);
		stream->GetUint32(field_0x96c);
	}
	else
	{
		field_0x958 = 0;
		field_0x95c = 0;
		field_0x960 = 0;
		field_0x964 = 0;
		field_0x968 = 0;
		field_0x96c = 0;
	}
	int newTypes[6] = {0, 0, 1, 7, 8, 9};
	for (int period = 0; period < 2; ++period)
	{
		tPeriodStatistics_00721990 *statistics;
		if (period == 0)
			statistics = &mStatistics[0];
		else
			statistics = &mStatistics[1];
		int storedCount = travelTypeCount;
		if (version < 0x23)
			storedCount = oldTypeCount;
		int i;
		for (i = 0; i < storedCount; ++i)
		{
			int type = i;
			if (version < 0x23)
				type = newTypes[i];
			tTravelTotals_00721990 &totals = statistics->travel[type];
			stream->GetFloat32(totals.field_0x00);
			stream->GetUint32(totals.field_0x04);
			stream->GetSint32(totals.field_0x08);
			stream->GetSint32(totals.field_0x0c);
			stream->GetFloat32(totals.field_0x10);
		}
		if (version >= 0x25)
		{
			for (i = 0; i < extraTypeCount; ++i)
			{
				tTravelTotals_00721990 &totals = statistics->travel[13 + i];
				stream->GetFloat32(totals.field_0x00);
				stream->GetUint32(totals.field_0x04);
				stream->GetSint32(totals.field_0x08);
				stream->GetSint32(totals.field_0x0c);
				stream->GetFloat32(totals.field_0x10);
			}
		}
		for (i = 0; i < travelTypeCount; ++i)
		{
			stream->GetUint16(statistics->trips[i]);
		}
		if (version >= 0x25)
		{
			for (i = 0; i < extraTypeCount; ++i)
			{
				stream->GetUint16(statistics->trips[13 + i]);
			}
		}
		stream->GetUint16(statistics->field_0x134);
		int congestionCount = 3;
		if (version >= 0x22)
			stream->GetSint32(congestionCount);
		for (i = 0; i < congestionCount; ++i)
		{
			tCongestionTotals_00721990 &totals = statistics->congestion[i];
			stream->GetUint16(totals.field_0x00);
			if (version >= 0x17)
			{
				float value;
				stream->GetFloat32(value);
				totals.field_0x04 = value;
			}
			else
			{
				float value;
				stream->GetFloat32(value);
				totals.field_0x04 = value * 0.01f;
			}
			stream->GetSint32(totals.field_0x08);
			stream->GetSint32(totals.field_0x0c);
			if (version >= 0x17)
			{
				float value;
				stream->GetFloat32(value);
				totals.field_0x10 = value;
			}
			else
			{
				float value;
				stream->GetFloat32(value);
				totals.field_0x10 = value * 0.01f;
			}
		}
		float averageSpeed;
		stream->GetFloat32(averageSpeed);
		statistics->field_0x228 = averageSpeed;
		float averageLength;
		stream->GetFloat32(averageLength);
		statistics->field_0x22c = averageLength;
		ReadBool_00721990(stream, &statistics->field_0x230);
		float averageTime;
		stream->GetFloat32(averageTime);
		statistics->field_0x234 = averageTime;
		if (version > 0x14)
		{
			stream->GetUint8(statistics->field_0x238);
		}
		else
		{
			statistics->field_0x238 = 0x80;
		}
	}
	stream->GetUint32(count);
	for (uint32_t i = 0; i < count; ++i)
	{
		uint16_t key;
		stream->GetUint16(key);
		tNetworkCapacity_00721990 capacity;
		stream->GetUint8(capacity.field_0x00);
		stream->GetUint8(capacity.field_0x01);
		stream->GetUint16(capacity.field_0x02);
		stream->GetUint16(capacity.field_0x28);
		int network;
		for (network = 0; network < networkCount; ++network)
		{
			stream->GetFloat32(capacity.byNetwork[network]);
		}
		for (network = networkCount; network < 9; ++network)
			capacity.byNetwork[network] = 0.0f;
		mCapacities[key] = capacity;
	}
	stream->GetFloat32(mStatistics[0].field_0x23c);
	stream->GetFloat32(field_0x6ec);
	stream->GetUint32(field_0x6f0);
	if (version > 0x14)
	{
		stream->GetFloat32(field_0x6f4);
		stream->GetUint32(field_0x6f8);
	}
	else
	{
		field_0x6f4 = 0.0f;
		field_0x6f8 = 0;
	}
	int type;
	for (type = 0; type < travelTypeCount; ++type)
	{
		stream->GetUint32(field_0x740[type]);
	}
	for (; type < 13; ++type)
		field_0x740[type] = 0;
	uint32_t usedCount = 0;
	stream->GetUint32(usedCount);
	int slot;
	for (slot = 0; (uint32_t)slot < usedCount; ++slot)
	{
		stream->GetUint32(field_0x1b0[slot]);
	}
	for (; slot < 4; ++slot)
		field_0x1b0[slot] = -1;
	uint32_t neighborCount;
	stream->GetUint32(neighborCount);
	for (uint32_t i = 0; i < neighborCount; ++i)
	{
		uint16_t key;
		stream->GetUint16(key);
		cSC4NeighborTraffic_00721990 *traffic = new cSC4NeighborTraffic_00721990;
		traffic->AddRef();
		traffic->Read(stream);
		mNeighborTraffic[key] = traffic;
	}
	if (version > 0x1a)
	{
		int network;
		for (network = 0; network < networkCount; ++network)
		{
			stream->GetUint32(mStatistics[0].field_0x240[network]);
			stream->GetUint32(mStatistics[0].field_0x24c[network]);
		}
		for (network = networkCount; network < 9; ++network)
		{
			mStatistics[0].field_0x240[network] = 0;
			mStatistics[0].field_0x24c[network] = 0;
		}
	}
	if (version > 0x26)
	{
		stream->GetUint32(mStatistics[0].field_0x258);
	}
	if (version > 0x1d)
	{
		uint32_t routeCount;
		stream->GetUint32(routeCount);
		for (uint32_t i = 0; i < routeCount; ++i)
		{
			if (version < 0x20)
			{
				uint16_t unused;
				stream->GetUint16(unused);
			}
			mRoutes.push_back(cRoute_00721990());
			cRoute_00721990 &route = mRoutes.back();
			stream->GetUint8(route.firstX);
			stream->GetUint8(route.firstZ);
			stream->GetUint8(route.secondX);
			stream->GetUint8(route.secondZ);
			stream->GetUint8(route.waterX);
			stream->GetUint8(route.waterZ);
			uint8_t type;
			stream->GetUint8(type);
			route.type = type;
			stream->GetUint16(route.capacity);
			stream->GetUint16(route.field_0x18);
			stream->GetUint16(route.field_0x1a);
			if (version > 0x25)
			{
				stream->GetUint8(route.lotX);
				stream->GetUint8(route.lotZ);
			}
			else
			{
				route.lotX = route.firstX;
				route.lotZ = route.firstZ;
			}
			uint32_t partCount;
			stream->GetUint32(partCount);
			for (uint32_t j = 0; j < partCount; ++j)
			{
				cRouteLink_00721990 link;
				stream->GetFloat32(link.length);
				stream->GetSint16(link.field_0x02);
				stream->GetSint16(link.field_0x04);
				stream->GetUint16(link.field_0x00);
				ReadBytes_00721990(stream, &link.steps);
				if (version > 0x23)
				{
					stream->GetUint16(link.field_0x18);
					stream->GetUint16(link.field_0x1c);
					stream->GetUint16(link.field_0x1a);
					stream->GetUint16(link.field_0x1e);
				}
				else
				{
					link.field_0x18 = 0;
					link.field_0x1c = 0;
					link.field_0x1a = 0;
					link.field_0x1e = 0;
				}
				route.links.push_back(link);
			}
			stream->GetUint32(partCount);
			for (uint32_t j = 0; j < partCount; ++j)
			{
				cRoutePath_00721990 path;
				stream->GetFloat32(path.length);
				stream->GetSint16(path.field_0x00);
				stream->GetSint16(path.field_0x02);
				stream->GetSint16(path.field_0x04);
				stream->GetSint16(path.field_0x06);
				ReadBytes_00721990(stream, &path.steps);
				if (version > 0x1e)
				{
					ReadBytes_00721990(stream, &path.crossings);
				}
				if (version > 0x23)
				{
					stream->GetUint16(path.field_0x24);
					stream->GetUint16(path.field_0x28);
					stream->GetUint16(path.field_0x26);
					stream->GetUint16(path.field_0x2a);
				}
				else
				{
					path.field_0x24 = 0;
					path.field_0x28 = 0;
					path.field_0x26 = 0;
					path.field_0x2a = 0;
				}
				route.paths.push_back(path);
			}
			RouteList_00721990::iterator last = --mRoutes.end();
			mRoutesByFirstCell[(route.firstX << 8) | route.firstZ] = last;
			mRoutesBySecondCell[(route.secondX << 8) | route.secondZ] = last;
			if (route.type >= 0 && route.type < 2)
				++mRouteCount[route.type];
		}
	}
	return stream->GetError() == 0;
}
#pragma code_seg()
// submitted: noratheexplora; model Claude Opus 5.6

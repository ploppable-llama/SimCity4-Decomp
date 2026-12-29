// cSC4WatercraftManager_005749E0: reads the vehicle lists and the paths of all watercraft from a savegame.
#include <vector>
#include <hash_map>
typedef unsigned int uint32_t;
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
class cIGZIStream_005749E0 : public cIGZUnknown
{
public:
	virtual void vfn_0x0c_005749E0(); virtual void vfn_0x10_005749E0(); virtual void vfn_0x14_005749E0();
	virtual bool GetSint16(int16_t &value);       // +0x18
	virtual bool GetUint16(uint16_t &value);     // +0x1c
	virtual bool GetSint32(int32_t &value);       // +0x20
	virtual void vfn_0x24_005749E0(); virtual void vfn_0x28_005749E0(); virtual void vfn_0x2c_005749E0();
	virtual void vfn_0x30_005749E0(); virtual void vfn_0x34_005749E0(); virtual void vfn_0x38_005749E0(); virtual void vfn_0x3c_005749E0();
	virtual void vfn_0x40_005749E0(); virtual void vfn_0x44_005749E0();
	virtual uint8_t GetError();                  // +0x48
};
class cISC4Occupant_005749E0 : public cIGZUnknown {};

// Counted reference, used as key and value of the hash maps and as vector element.
class cOccupantRef_005749E0
{
public:
	cOccupantRef_005749E0() : p(0) {}
	cOccupantRef_005749E0(cISC4Occupant_005749E0 *object) : p(object) { if (p) p->AddRef(); }
	cOccupantRef_005749E0(const cOccupantRef_005749E0 &other) : p(other.p) { if (p) p->AddRef(); }
	~cOccupantRef_005749E0() { if (p) p->Release(); }
	cOccupantRef_005749E0 &operator=(cISC4Occupant_005749E0 *object)
	{
		if (object != p)
		{
			cISC4Occupant_005749E0 *old = p;
			if (object)
				object->AddRef();
			p = object;
			if (old)
				old->Release();
		}
		return *this;
	}
	cOccupantRef_005749E0 &operator=(const cOccupantRef_005749E0 &other)
	{
		if (this != &other)
			*this = other.p;
		return *this;
	}
	bool operator==(const cOccupantRef_005749E0 &other) const { return p == other.p; }
	cISC4Occupant_005749E0 *p;
};
struct cOccupantRefHash_005749E0
{
	size_t operator()(const cOccupantRef_005749E0 &key) const { return reinterpret_cast<size_t>(key.p); }
};

bool ReadObject_005749E0(cIGZIStream_005749E0 *stream, uint32_t iid, void **out, int flags);          // 0x005D9730
cIGZIStream_005749E0 *ReadBool_005749E0(cIGZIStream_005749E0 *stream, bool *value);                            // 0x005D9FA0
cIGZIStream_005749E0 *ReadBytes_005749E0(cIGZIStream_005749E0 *stream, std::vector<char> *bytes);              // 0x005DB520

// One leg of the path of a watercraft (0x34 bytes); its implicit copy constructor is 0x0056D770, the assignment 0x0056D7F0.
struct cPathLeg_005749E0
{
	cPathLeg_005749E0() {}
	cOccupantRef_005749E0 from;
	cOccupantRef_005749E0 to;
	int direction;
	uint16_t startX, startZ, endX, endZ;
	bool reversed;
	int16_t firstIndex, lastIndex;
	std::vector<char> xSteps;
	std::vector<char> zSteps;
};
struct cPathEntry_005749E0   // 0x3c bytes
{
	cOccupantRef_005749E0 occupant;
	cPathLeg_005749E0 leg;
	bool loaded;
};
struct cWatercraftInfo_005749E0
{
	cOccupantRef_005749E0 from;
	cOccupantRef_005749E0 to;
	std::vector<cPathEntry_005749E0> path;
	cOccupantRef_005749E0 occupant;
};
typedef std::hash_map<cOccupantRef_005749E0, cOccupantRef_005749E0, cOccupantRefHash_005749E0> OccupantMap_005749E0;
typedef std::hash_map<cOccupantRef_005749E0, cWatercraftInfo_005749E0, cOccupantRefHash_005749E0> WatercraftMap_005749E0;

class cSC4AutomataManager_005749E0
{
public:
	virtual void vfn_0x00_005749E0();
	bool ReadOldVersion_005749E0(cIGZIStream_005749E0 *stream, uint16_t version);   // 0x0050FEB0
	int pad_0x04;
};
class cAutomataSerializable_005749E0
{
public:
	virtual void vfn_0x00_005749E0();
	virtual bool Read(cIGZIStream_005749E0 *stream);                       // 0x005108E0
};
class cSC4WatercraftManager_005749E0 : public cSC4AutomataManager_005749E0, public cAutomataSerializable_005749E0
{
public:
	virtual bool Read(cIGZIStream_005749E0 *stream);                       // called with "this" at the second base
	char pad_0x0c[0xa80];
	WatercraftMap_005749E0 mWatercraft;               // +0xa8c
	OccupantMap_005749E0 mVehicles;                   // +0xaa0
	OccupantMap_005749E0 mWaterOccupants;             // +0xab4
	std::vector<cOccupantRef_005749E0> mPending;      // +0xac8
};

#pragma code_seg(".text$005749E0")
bool cSC4WatercraftManager_005749E0::Read(cIGZIStream_005749E0 *stream)
{
	uint16_t version;
	stream->GetUint16(version);
	if (version < 6)
		return ReadOldVersion_005749E0(stream, version);
	if (version > 6)
		return false;
	if (cAutomataSerializable_005749E0::Read(stream))
	{
		int32_t count = 0;
		mPending.clear();
		mVehicles.clear();
		stream->GetSint32(count);
		for (int i = 0; i < count; ++i)
		{
			cISC4Occupant_005749E0 *vehicle = 0;
			cISC4Occupant_005749E0 *occupant = 0;
			ReadObject_005749E0(stream, 0xe818fced, reinterpret_cast<void **>(&vehicle), 0);
			ReadObject_005749E0(stream, 0x26bb767e, reinterpret_cast<void **>(&occupant), 0);
			mVehicles.insert(OccupantMap_005749E0::value_type(vehicle, occupant));
		}
		mWaterOccupants.clear();
		stream->GetSint32(count);
		for (int i = 0; i < count; ++i)
		{
			cISC4Occupant_005749E0 *occupant = 0;
			ReadObject_005749E0(stream, 0x26bb767e, reinterpret_cast<void **>(&occupant), 0);
			mWaterOccupants.insert(OccupantMap_005749E0::value_type(occupant, cOccupantRef_005749E0()));
		}
		mWatercraft.clear();
		stream->GetSint32(count);
		for (int i = 0; i < count; ++i)
		{
			cISC4Occupant_005749E0 *vehicle = 0;
			ReadObject_005749E0(stream, 0xe818fced, reinterpret_cast<void **>(&vehicle), 0);
			cWatercraftInfo_005749E0 info;
			cISC4Occupant_005749E0 *occupant = 0;
			ReadObject_005749E0(stream, 0x26bb767e, reinterpret_cast<void **>(&occupant), 0);
			info.occupant = occupant;
			int32_t legCount = 0;
			info.path.clear();
			stream->GetSint32(legCount);
			for (int j = 0; j < legCount; ++j)
			{
				cPathLeg_005749E0 leg;
				cISC4Occupant_005749E0 *object = 0;
				ReadObject_005749E0(stream, 0xe818fced, reinterpret_cast<void **>(&object), 0);
				leg.from = object;
				object = 0;
				ReadObject_005749E0(stream, 0xe818fced, reinterpret_cast<void **>(&object), 0);
				leg.to = object;
				int32_t direction = -1;
				stream->GetSint32(direction);
				switch (direction)
				{
					case 0:
						leg.direction = 0;
						break;
					case 1:
						leg.direction = 1;
						break;
				}
				stream->GetUint16(leg.startX);
				stream->GetUint16(leg.startZ);
				stream->GetUint16(leg.endX);
				stream->GetUint16(leg.endZ);
				ReadBool_005749E0(stream, &leg.reversed);
				stream->GetSint16(leg.firstIndex);
				stream->GetSint16(leg.lastIndex);
				ReadBytes_005749E0(stream, &leg.xSteps);
				ReadBytes_005749E0(stream, &leg.zSteps);
				cPathEntry_005749E0 entry;
				entry.leg = leg;
				entry.loaded = true;
				info.path.push_back(entry);
			}
			mWatercraft.insert(WatercraftMap_005749E0::value_type(vehicle, info));
		}
	}
	return stream->GetError() == 0;
}
#pragma code_seg()
// submitted: noratheexplora; model Claude Opus 5.6

// cSC4WatercraftManager: reads the vehicle lists and the paths of all watercraft from a savegame.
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
class cIGZIStream : public cIGZUnknown
{
public:
	virtual void vfn_0x0c(); virtual void vfn_0x10(); virtual void vfn_0x14();
	virtual bool GetInt16(int16_t &value);       // +0x18
	virtual bool GetUint16(uint16_t &value);     // +0x1c
	virtual bool GetInt32(int32_t &value);       // +0x20
	virtual void vfn_0x24(); virtual void vfn_0x28(); virtual void vfn_0x2c();
	virtual void vfn_0x30(); virtual void vfn_0x34(); virtual void vfn_0x38(); virtual void vfn_0x3c();
	virtual void vfn_0x40(); virtual void vfn_0x44();
	virtual uint8_t GetError();                  // +0x48
};
class cISC4Occupant : public cIGZUnknown {};

// Counted reference, used as key and value of the hash maps and as vector element.
class cOccupantRef
{
public:
	cOccupantRef() : p(0) {}
	cOccupantRef(cISC4Occupant *object) : p(object) { if (p) p->AddRef(); }
	cOccupantRef(const cOccupantRef &other) : p(other.p) { if (p) p->AddRef(); }
	~cOccupantRef() { if (p) p->Release(); }
	cOccupantRef &operator=(cISC4Occupant *object)
	{
		if (object != p)
		{
			cISC4Occupant *old = p;
			if (object)
				object->AddRef();
			p = object;
			if (old)
				old->Release();
		}
		return *this;
	}
	cOccupantRef &operator=(const cOccupantRef &other)
	{
		if (this != &other)
			*this = other.p;
		return *this;
	}
	bool operator==(const cOccupantRef &other) const { return p == other.p; }
	cISC4Occupant *p;
};
struct cOccupantRefHash
{
	size_t operator()(const cOccupantRef &key) const { return reinterpret_cast<size_t>(key.p); }
};

bool ReadObject(cIGZIStream *stream, uint32_t iid, void **out, int flags);          // 0x005D9730
cIGZIStream *ReadBool(cIGZIStream *stream, bool *value);                            // 0x005D9FA0
cIGZIStream *ReadBytes(cIGZIStream *stream, std::vector<char> *bytes);              // 0x005DB520

// One leg of the path of a watercraft (0x34 bytes); its implicit copy constructor is 0x0056D770, the assignment 0x0056D7F0.
struct cPathLeg
{
	cPathLeg() {}
	cOccupantRef from;
	cOccupantRef to;
	int direction;
	uint16_t startX, startZ, endX, endZ;
	bool reversed;
	int16_t firstIndex, lastIndex;
	std::vector<char> xSteps;
	std::vector<char> zSteps;
};
struct cPathEntry   // 0x3c bytes
{
	cOccupantRef occupant;
	cPathLeg leg;
	bool loaded;
};
struct cWatercraftInfo
{
	cOccupantRef from;
	cOccupantRef to;
	std::vector<cPathEntry> path;
	cOccupantRef occupant;
};
typedef std::hash_map<cOccupantRef, cOccupantRef, cOccupantRefHash> OccupantMap;
typedef std::hash_map<cOccupantRef, cWatercraftInfo, cOccupantRefHash> WatercraftMap;

class cSC4AutomataManager
{
public:
	virtual void vfn_0x00();
	bool ReadOldVersion(cIGZIStream *stream, uint16_t version);   // 0x0050FEB0
	int pad_0x04;
};
class cAutomataSerializable
{
public:
	virtual void vfn_0x00();
	virtual bool Read(cIGZIStream *stream);                       // 0x005108E0
};
class cSC4WatercraftManager : public cSC4AutomataManager, public cAutomataSerializable
{
public:
	virtual bool Read(cIGZIStream *stream);                       // called with "this" at the second base
	char pad_0x0c[0xa80];
	WatercraftMap mWatercraft;               // +0xa8c
	OccupantMap mVehicles;                   // +0xaa0
	OccupantMap mWaterOccupants;             // +0xab4
	std::vector<cOccupantRef> mPending;      // +0xac8
};

#pragma code_seg(".text$005749E0")
bool cSC4WatercraftManager::Read(cIGZIStream *stream)
{
	uint16_t version;
	stream->GetUint16(version);
	if (version < 6)
		return ReadOldVersion(stream, version);
	if (version > 6)
		return false;
	if (cAutomataSerializable::Read(stream))
	{
		int32_t count = 0;
		mPending.clear();
		mVehicles.clear();
		stream->GetInt32(count);
		for (int i = 0; i < count; ++i)
		{
			cISC4Occupant *vehicle = 0;
			cISC4Occupant *occupant = 0;
			ReadObject(stream, 0xe818fced, reinterpret_cast<void **>(&vehicle), 0);
			ReadObject(stream, 0x26bb767e, reinterpret_cast<void **>(&occupant), 0);
			mVehicles.insert(OccupantMap::value_type(vehicle, occupant));
		}
		mWaterOccupants.clear();
		stream->GetInt32(count);
		for (int i = 0; i < count; ++i)
		{
			cISC4Occupant *occupant = 0;
			ReadObject(stream, 0x26bb767e, reinterpret_cast<void **>(&occupant), 0);
			mWaterOccupants.insert(OccupantMap::value_type(occupant, cOccupantRef()));
		}
		mWatercraft.clear();
		stream->GetInt32(count);
		for (int i = 0; i < count; ++i)
		{
			cISC4Occupant *vehicle = 0;
			ReadObject(stream, 0xe818fced, reinterpret_cast<void **>(&vehicle), 0);
			cWatercraftInfo info;
			cISC4Occupant *occupant = 0;
			ReadObject(stream, 0x26bb767e, reinterpret_cast<void **>(&occupant), 0);
			info.occupant = occupant;
			int32_t legCount = 0;
			info.path.clear();
			stream->GetInt32(legCount);
			for (int j = 0; j < legCount; ++j)
			{
				cPathLeg leg;
				cISC4Occupant *object = 0;
				ReadObject(stream, 0xe818fced, reinterpret_cast<void **>(&object), 0);
				leg.from = object;
				object = 0;
				ReadObject(stream, 0xe818fced, reinterpret_cast<void **>(&object), 0);
				leg.to = object;
				int32_t direction = -1;
				stream->GetInt32(direction);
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
				ReadBool(stream, &leg.reversed);
				stream->GetInt16(leg.firstIndex);
				stream->GetInt16(leg.lastIndex);
				ReadBytes(stream, &leg.xSteps);
				ReadBytes(stream, &leg.zSteps);
				cPathEntry entry;
				entry.leg = leg;
				entry.loaded = true;
				info.path.push_back(entry);
			}
			mWatercraft.insert(WatercraftMap::value_type(vehicle, info));
		}
	}
	return stream->GetError() == 0;
}
#pragma code_seg()
// submitted: noratheexplora; model Claude Opus 5.6

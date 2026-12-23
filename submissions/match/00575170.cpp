// cSC4WatercraftManager: an occupant was added to the city. Piers and other water occupants are registered.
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
class cISCPropertyHolder : public cIGZUnknown
{
public:
	virtual bool HasProperty(uint32_t property);           // +0x0c
};
class cISC4Occupant : public cIGZUnknown
{
public:
	virtual void vfn_0x0c(); virtual void vfn_0x10(); virtual void vfn_0x14();
	virtual cISCPropertyHolder *AsPropertyHolder();        // +0x18
};

extern float DAT_00b22a80;   // coordinate of a point that was not set yet

class cS3DVector3
{
public:
	cS3DVector3() : x(DAT_00b22a80), y(DAT_00b22a80), z(DAT_00b22a80) {}
	float x, y, z;
};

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
	int pad_0x04;
};
class cAutomataSerializable
{
public:
	virtual void vfn_0x00();
};
class cSC4WatercraftManager : public cSC4AutomataManager, public cAutomataSerializable
{
public:
	cISC4Occupant *GetVehicle(cISC4Occupant *occupant);           // 0x00567C90, does not use "this"
	bool GetPierPosition(cISC4Occupant *occupant, cS3DVector3 &position, cS3DVector3 &direction, int flags);   // 0x00568CE0
	void HandleOccupantInserted(cISC4Occupant *occupant);
	char pad_0x0c[0xa80];
	WatercraftMap mWatercraft;               // +0xa8c
	OccupantMap mVehicles;                   // +0xaa0
	OccupantMap mWaterOccupants;             // +0xab4
	std::vector<cOccupantRef> mPending;      // +0xac8
};

#pragma code_seg(".text$00575170")
void cSC4WatercraftManager::HandleOccupantInserted(cISC4Occupant *occupant)
{
	if (!occupant)
		return;
	if (occupant->AsPropertyHolder()->HasProperty(0xec39dd14))
	{
		cISC4Occupant *vehicle = GetVehicle(occupant);
		WatercraftMap::iterator it = mWatercraft.find(vehicle);
		if (it == mWatercraft.end())
		{
			cS3DVector3 position;
			if (GetPierPosition(occupant, position, cS3DVector3(), 0))
			{
				cWatercraftInfo info;
				info.path.clear();
				info.occupant = occupant;
				mWatercraft.insert(WatercraftMap::value_type(vehicle, info));
			}
		}
	}
	if (occupant->AsPropertyHolder()->HasProperty(0x4c18336d) ||
		occupant->AsPropertyHolder()->HasProperty(0xac183320) ||
		occupant->AsPropertyHolder()->HasProperty(0x6c183ffb) ||
		occupant->AsPropertyHolder()->HasProperty(0x8c184040) ||
		occupant->AsPropertyHolder()->HasProperty(0xac18330c) ||
		occupant->AsPropertyHolder()->HasProperty(0x4c1832f5) ||
		occupant->AsPropertyHolder()->HasProperty(0xec1832e7) ||
		occupant->AsPropertyHolder()->HasProperty(0x6c1832d1) ||
		occupant->AsPropertyHolder()->HasProperty(0xcc3a1723) ||
		occupant->AsPropertyHolder()->HasProperty(0x6c36283c))
	{
		OccupantMap::iterator it = mWaterOccupants.find(occupant);
		if (it == mWaterOccupants.end())
			mWaterOccupants.insert(OccupantMap::value_type(occupant, cOccupantRef()));
	}
	if (occupant->AsPropertyHolder()->HasProperty(0x8c392d39))
	{
		cS3DVector3 position;
		GetPierPosition(occupant, position, cS3DVector3(), 0);
		mVehicles.insert(OccupantMap::value_type(GetVehicle(occupant), occupant));
	}
}
#pragma code_seg()
// submitted: noratheexplora; model Claude Opus 5.6

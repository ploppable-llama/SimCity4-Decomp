// cSC4WatercraftManager_00575170: an occupant was added to the city. Piers and other water occupants are registered.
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
class cISCPropertyHolder_00575170 : public cIGZUnknown
{
public:
	virtual bool HasProperty(uint32_t property);           // +0x0c
};
class cISC4Occupant_00575170 : public cIGZUnknown
{
public:
	virtual void vfn_0x0c_00575170(); virtual void vfn_0x10_00575170(); virtual void vfn_0x14_00575170();
	virtual cISCPropertyHolder_00575170 *AsPropertyHolder();        // +0x18
};

extern float DAT_00b22a80_00575170;   // coordinate of a point that was not set yet

class cS3DVector3_00575170
{
public:
	cS3DVector3_00575170() : x(DAT_00b22a80_00575170), y(DAT_00b22a80_00575170), z(DAT_00b22a80_00575170) {}
	float x, y, z;
};

// Counted reference, used as key and value of the hash maps and as vector element.
class cOccupantRef_00575170
{
public:
	cOccupantRef_00575170() : p(0) {}
	cOccupantRef_00575170(cISC4Occupant_00575170 *object) : p(object) { if (p) p->AddRef(); }
	cOccupantRef_00575170(const cOccupantRef_00575170 &other) : p(other.p) { if (p) p->AddRef(); }
	~cOccupantRef_00575170() { if (p) p->Release(); }
	cOccupantRef_00575170 &operator=(cISC4Occupant_00575170 *object)
	{
		if (object != p)
		{
			cISC4Occupant_00575170 *old = p;
			if (object)
				object->AddRef();
			p = object;
			if (old)
				old->Release();
		}
		return *this;
	}
	cOccupantRef_00575170 &operator=(const cOccupantRef_00575170 &other)
	{
		if (this != &other)
			*this = other.p;
		return *this;
	}
	bool operator==(const cOccupantRef_00575170 &other) const { return p == other.p; }
	cISC4Occupant_00575170 *p;
};
struct cOccupantRefHash_00575170
{
	size_t operator()(const cOccupantRef_00575170 &key) const { return reinterpret_cast<size_t>(key.p); }
};

// One leg of the path of a watercraft (0x34 bytes); its implicit copy constructor is 0x0056D770, the assignment 0x0056D7F0.
struct cPathLeg_00575170
{
	cPathLeg_00575170() {}
	cOccupantRef_00575170 from;
	cOccupantRef_00575170 to;
	int direction;
	uint16_t startX, startZ, endX, endZ;
	bool reversed;
	int16_t firstIndex, lastIndex;
	std::vector<char> xSteps;
	std::vector<char> zSteps;
};
struct cPathEntry_00575170   // 0x3c bytes
{
	cOccupantRef_00575170 occupant;
	cPathLeg_00575170 leg;
	bool loaded;
};
struct cWatercraftInfo_00575170
{
	cOccupantRef_00575170 from;
	cOccupantRef_00575170 to;
	std::vector<cPathEntry_00575170> path;
	cOccupantRef_00575170 occupant;
};
typedef std::hash_map<cOccupantRef_00575170, cOccupantRef_00575170, cOccupantRefHash_00575170> OccupantMap_00575170;
typedef std::hash_map<cOccupantRef_00575170, cWatercraftInfo_00575170, cOccupantRefHash_00575170> WatercraftMap_00575170;

class cSC4AutomataManager_00575170
{
public:
	virtual void vfn_0x00_00575170();
	int pad_0x04;
};
class cAutomataSerializable_00575170
{
public:
	virtual void vfn_0x00_00575170();
};
class cSC4WatercraftManager_00575170 : public cSC4AutomataManager_00575170, public cAutomataSerializable_00575170
{
public:
	cISC4Occupant_00575170 *GetVehicle_00575170(cISC4Occupant_00575170 *occupant);           // 0x00567C90, does not use "this"
	bool GetPierPosition_00575170(cISC4Occupant_00575170 *occupant, cS3DVector3_00575170 &position, cS3DVector3_00575170 &direction, int flags);   // 0x00568CE0
	void HandleOccupantInserted(cISC4Occupant_00575170 *occupant);
	char pad_0x0c[0xa80];
	WatercraftMap_00575170 mWatercraft;               // +0xa8c
	OccupantMap_00575170 mVehicles;                   // +0xaa0
	OccupantMap_00575170 mWaterOccupants;             // +0xab4
	std::vector<cOccupantRef_00575170> mPending;      // +0xac8
};

#pragma code_seg(".text$00575170")
void cSC4WatercraftManager_00575170::HandleOccupantInserted(cISC4Occupant_00575170 *occupant)
{
	if (!occupant)
		return;
	if (occupant->AsPropertyHolder()->HasProperty(0xec39dd14))
	{
		cISC4Occupant_00575170 *vehicle = GetVehicle_00575170(occupant);
		WatercraftMap_00575170::iterator it = mWatercraft.find(vehicle);
		if (it == mWatercraft.end())
		{
			cS3DVector3_00575170 position;
			if (GetPierPosition_00575170(occupant, position, cS3DVector3_00575170(), 0))
			{
				cWatercraftInfo_00575170 info;
				info.path.clear();
				info.occupant = occupant;
				mWatercraft.insert(WatercraftMap_00575170::value_type(vehicle, info));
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
		OccupantMap_00575170::iterator it = mWaterOccupants.find(occupant);
		if (it == mWaterOccupants.end())
			mWaterOccupants.insert(OccupantMap_00575170::value_type(occupant, cOccupantRef_00575170()));
	}
	if (occupant->AsPropertyHolder()->HasProperty(0x8c392d39))
	{
		cS3DVector3_00575170 position;
		GetPierPosition_00575170(occupant, position, cS3DVector3_00575170(), 0);
		mVehicles.insert(OccupantMap_00575170::value_type(GetVehicle_00575170(occupant), occupant));
	}
}
#pragma code_seg()
// submitted: noratheexplora; model Claude Opus 5.6

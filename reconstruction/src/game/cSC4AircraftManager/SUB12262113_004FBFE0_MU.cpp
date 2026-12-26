// cSC4AircraftManager_004FBFE0: an occupant was added to the city. Airports and heliports get their first aircraft, landing pads are remembered.
#include <list>
#include <map>
typedef unsigned int uint32_t;
typedef int int32_t;
typedef unsigned char uint8_t;

extern float DAT_00b21af8_004FBFE0;   // coordinate of a point that was not set yet

class cS3DVector3_004FBFE0
{
public:
	cS3DVector3_004FBFE0() {}
	cS3DVector3_004FBFE0(float ax, float ay, float az) : x(ax), y(ay), z(az) {}
	cS3DVector3_004FBFE0(const cS3DVector3_004FBFE0 &other) : x(other.x), y(other.y), z(other.z) {}
	float x, y, z;
};

class cISCPropertyHolder_004FBFE0;
bool GetPropertyValue_004FBFE0(cISCPropertyHolder_004FBFE0 *holder, uint32_t property, uint8_t &value);   // 0x005FD3C0

class cIGZUnknown
{
public:
	virtual bool QueryInterface(uint32_t iid, void **out);
	virtual uint32_t AddRef();
	virtual uint32_t Release();
};
class cISC4BuildingOccupant_004FBFE0 : public cIGZUnknown
{
public:
	virtual void vfn_0x0c_004FBFE0(); virtual void vfn_0x10_004FBFE0(); virtual void vfn_0x14_004FBFE0();
	virtual void vfn_0x18_004FBFE0(); virtual void vfn_0x1c_004FBFE0(); virtual void vfn_0x20_004FBFE0();
	virtual int32_t GetOrientation();                                       // +0x24
};
class cISC4Occupant_004FBFE0 : public cIGZUnknown
{
public:
	virtual void vfn_0x0c_004FBFE0(); virtual void vfn_0x10_004FBFE0(); virtual void vfn_0x14_004FBFE0();
	virtual cISCPropertyHolder_004FBFE0 *AsPropertyHolder();                         // +0x18
	virtual void vfn_0x1c_004FBFE0();
	virtual void GetPosition(cS3DVector3_004FBFE0 &position);                        // +0x20
	virtual void vfn_0x24_004FBFE0();
	virtual void GetBoundingBox(cS3DVector3_004FBFE0 &minimum, cS3DVector3_004FBFE0 &maximum); // +0x28
};
class cSC4Aircraft_004FBFE0 : public cIGZUnknown
{
public:
	virtual void vfn_0x0c_004FBFE0(); virtual void vfn_0x10_004FBFE0(); virtual void vfn_0x14_004FBFE0(); virtual void vfn_0x18_004FBFE0(); virtual void vfn_0x1c_004FBFE0();
	virtual void vfn_0x20_004FBFE0(); virtual void vfn_0x24_004FBFE0(); virtual void vfn_0x28_004FBFE0(); virtual void vfn_0x2c_004FBFE0();
	virtual void vfn_0x30_004FBFE0(); virtual void vfn_0x34_004FBFE0(); virtual void vfn_0x38_004FBFE0(); virtual void vfn_0x3c_004FBFE0();
	virtual void vfn_0x40_004FBFE0(); virtual void vfn_0x44_004FBFE0(); virtual void vfn_0x48_004FBFE0(); virtual void vfn_0x4c_004FBFE0();
	virtual void vfn_0x50_004FBFE0(); virtual void vfn_0x54_004FBFE0(); virtual void vfn_0x58_004FBFE0(); virtual void vfn_0x5c_004FBFE0();
	virtual void vfn_0x60_004FBFE0(); virtual void vfn_0x64_004FBFE0(); virtual void vfn_0x68_004FBFE0(); virtual void vfn_0x6c_004FBFE0();
	virtual void vfn_0x70_004FBFE0(); virtual void vfn_0x74_004FBFE0(); virtual void vfn_0x78_004FBFE0(); virtual void vfn_0x7c_004FBFE0();
	virtual void vfn_0x80_004FBFE0(); virtual void vfn_0x84_004FBFE0(); virtual void vfn_0x88_004FBFE0(); virtual void vfn_0x8c_004FBFE0();
	virtual void vfn_0x90_004FBFE0(); virtual void vfn_0x94_004FBFE0(); virtual void vfn_0x98_004FBFE0(); virtual void vfn_0x9c_004FBFE0();
	virtual void vfn_0xa0_004FBFE0(); virtual void vfn_0xa4_004FBFE0(); virtual void vfn_0xa8_004FBFE0(); virtual void vfn_0xac_004FBFE0();
	virtual void vfn_0xb0_004FBFE0(); virtual void vfn_0xb4_004FBFE0(); virtual void vfn_0xb8_004FBFE0(); virtual void vfn_0xbc_004FBFE0();
	virtual void vfn_0xc0_004FBFE0(); virtual void vfn_0xc4_004FBFE0(); virtual void vfn_0xc8_004FBFE0(); virtual void vfn_0xcc_004FBFE0();
	virtual void AddState(int32_t state, int32_t a, float duration, int32_t b, int32_t c, int32_t d, int32_t e);   // +0xd0
};

template <class T> class cRZAutoRefCount
{
public:
	cRZAutoRefCount() : p(0) {}
	cRZAutoRefCount(T *object) : p(object) { if (p) p->AddRef(); }
	cRZAutoRefCount(const cRZAutoRefCount &other) : p(other.p) { if (p) p->AddRef(); }
	~cRZAutoRefCount() { if (p) p->Release(); }
	void **AsPPVoid() { return reinterpret_cast<void **>(&p); }
	operator T *() const { return p; }
	T *operator->() const { return p; }
	T *p;
};

// The binary expands this query twice, each time with the queried pointer in one slot and the returned holder in another.
// codegen-only: __forceinline, plain form tested: a plain inline (with a holder or with a raw pointer inside) is called instead of expanded.
__forceinline cRZAutoRefCount<cISC4BuildingOccupant_004FBFE0> GetBuilding_004FBFE0(cISC4Occupant_004FBFE0 *occupant)
{
	cRZAutoRefCount<cISC4BuildingOccupant_004FBFE0> building;
	occupant->QueryInterface(0xe9793a65, building.AsPPVoid());
	return building;
}

struct cLandingPad_004FBFE0
{
	cLandingPad_004FBFE0() : position(DAT_00b21af8_004FBFE0, DAT_00b21af8_004FBFE0, DAT_00b21af8_004FBFE0) {}
	cS3DVector3_004FBFE0 position;
	uint8_t kind;
};
struct cAutomataModel_004FBFE0 { int32_t pad_0x00[4]; int32_t key; };   // key at +0x10

class cSC4AircraftManager_004FBFE0
{
public:
	virtual void vfn_0x00_004FBFE0(); virtual void vfn_0x04_004FBFE0(); virtual void vfn_0x08_004FBFE0(); virtual void vfn_0x0c_004FBFE0();
	virtual void vfn_0x10_004FBFE0(); virtual void vfn_0x14_004FBFE0(); virtual void vfn_0x18_004FBFE0(); virtual void vfn_0x1c_004FBFE0();
	virtual void vfn_0x20_004FBFE0(); virtual void vfn_0x24_004FBFE0(); virtual void vfn_0x28_004FBFE0(); virtual void vfn_0x2c_004FBFE0();
	virtual void vfn_0x30_004FBFE0(); virtual void vfn_0x34_004FBFE0(); virtual void vfn_0x38_004FBFE0();
	virtual cSC4Aircraft_004FBFE0 *CreateAircraft_004FBFE0(uint32_t type, const cS3DVector3_004FBFE0 &position, uint32_t flags, const int32_t *model,
	                                     int32_t a, int32_t b, const cS3DVector3_004FBFE0 &direction_004FBFE0);          // +0x3c
	virtual void vfn_0x40_004FBFE0(); virtual void vfn_0x44_004FBFE0(); virtual void vfn_0x48_004FBFE0(); virtual void vfn_0x4c_004FBFE0();
	virtual void vfn_0x50_004FBFE0(); virtual void vfn_0x54_004FBFE0(); virtual void vfn_0x58_004FBFE0(); virtual void vfn_0x5c_004FBFE0();
	virtual void vfn_0x60_004FBFE0();
	virtual cAutomataModel_004FBFE0 *GetModel_004FBFE0(uint32_t type, int32_t index, int32_t a, int32_t b);                 // +0x64
	void HandleOccupantInserted(cISC4Occupant_004FBFE0 *occupant);

	char pad_0x04[0xa84];
	std::map<cISC4Occupant_004FBFE0 *, cSC4Aircraft_004FBFE0 *> mAircraft;   // +0xa88
	std::list<cLandingPad_004FBFE0> mLandingPads;                   // +0xa94
};

#pragma code_seg(".text$004FBFE0")
void cSC4AircraftManager_004FBFE0::HandleOccupantInserted(cISC4Occupant_004FBFE0 *occupant)
{
	const cS3DVector3_004FBFE0 directions[4] =
	{
		cS3DVector3_004FBFE0(0.0f, 0.0f, 1.0f), cS3DVector3_004FBFE0(-1.0f, 0.0f, 0.0f), cS3DVector3_004FBFE0(0.0f, 0.0f, -1.0f), cS3DVector3_004FBFE0(1.0f, 0.0f, 0.0f)
	};
	uint8_t airport = 0;
	GetPropertyValue_004FBFE0(occupant->AsPropertyHolder(), 0xabb90e58, airport);
	if (airport > 0 && airport < 6)
	{
		int32_t orientation = 0;
		int32_t state = 0;
		uint32_t type;
		switch (airport)
		{
			case 1: type = 0x4301; state = 0x36; break;
			case 2: type = 0x4305; state = 0x38; break;
			case 3: type = 0x4304; state = 0x37; break;
			case 4: type = 0x4307; break;
			case 5: type = 0x4308; break;
			default: type = 0x4300; break;
		}
		cAutomataModel_004FBFE0 *model = GetModel_004FBFE0(type, orientation, -1, -1);
		cS3DVector3_004FBFE0 position(DAT_00b21af8_004FBFE0, DAT_00b21af8_004FBFE0, DAT_00b21af8_004FBFE0);
		occupant->GetPosition(position);
		cS3DVector3_004FBFE0 minimum, maximum;
		occupant->GetBoundingBox(minimum, maximum);
		position.y = minimum.y;
		cRZAutoRefCount<cISC4BuildingOccupant_004FBFE0> building(GetBuilding_004FBFE0(occupant));
		if (building)
			orientation = building->GetOrientation();
		cS3DVector3_004FBFE0 direction_004FBFE0(directions[orientation]);
		cSC4Aircraft_004FBFE0 *aircraft = CreateAircraft_004FBFE0(0x4300, position, 0x10002, &model->key, 0, 0, direction_004FBFE0);
		if (aircraft)
		{
			occupant->AddRef();
			aircraft->AddRef();
			mAircraft[occupant] = aircraft;
			if (state)
				aircraft->AddState(state, 0, -1.0f, 0, 0, 0, 0);
		}
	}
	uint8_t heliport = 0;
	GetPropertyValue_004FBFE0(occupant->AsPropertyHolder(), 0x0bfa15a5, heliport);
	if (heliport > 0 && heliport < 6)
	{
		uint32_t type;
		switch (heliport)
		{
			case 1: type = 0x4306; break;
			case 2: type = 0x4303; break;
			case 3: type = 0x4311; break;
			case 4: type = 0x4312; break;
			case 5: type = 0x4313; break;
			default: type = 0x4302; break;
		}
		cAutomataModel_004FBFE0 *model = GetModel_004FBFE0(type, 0, -1, -1);
		cS3DVector3_004FBFE0 position(DAT_00b21af8_004FBFE0, DAT_00b21af8_004FBFE0, DAT_00b21af8_004FBFE0);
		occupant->GetPosition(position);
		cS3DVector3_004FBFE0 minimum, maximum;
		occupant->GetBoundingBox(minimum, maximum);
		position.y = minimum.y;
		int32_t orientation = 0;
		cRZAutoRefCount<cISC4BuildingOccupant_004FBFE0> building(GetBuilding_004FBFE0(occupant));
		if (building)
			orientation = building->GetOrientation();
		cS3DVector3_004FBFE0 direction_004FBFE0(directions[orientation]);
		cSC4Aircraft_004FBFE0 *aircraft = CreateAircraft_004FBFE0(0x4302, position, 0x10002, &model->key, 0, 0, direction_004FBFE0);
		if (aircraft)
		{
			occupant->AddRef();
			aircraft->AddRef();
			mAircraft[occupant] = aircraft;
		}
	}
	uint8_t landingPad = 0;
	GetPropertyValue_004FBFE0(occupant->AsPropertyHolder(), 0x8bfb1072, landingPad);
	if (landingPad > 0)
	{
		cLandingPad_004FBFE0 pad;
		occupant->GetPosition(pad.position);
		pad.kind = landingPad;
		mLandingPads.push_back(pad);
	}
}
#pragma code_seg()
// submitted: noratheexplora; model Claude Opus 5.6

#include <list>
#include <stdlib.h>
#pragma intrinsic(abs)
typedef unsigned int uint32_t;

struct cS3DVector3
{
	float x, y, z;
	cS3DVector3(float ax, float ay, float az) : x(ax), y(ay), z(az) {}
	cS3DVector3 &operator=(const cS3DVector3 &o) { x = o.x; y = o.y; z = o.z; return *this; }
};
class cIAnimatedModel { public: virtual void vfn_0x00(); virtual void vfn_0x04(); virtual void vfn_0x08(); virtual void vfn_0x0c(); virtual void vfn_0x10(); virtual void vfn_0x14(); virtual void vfn_0x18(); virtual void vfn_0x1c(); virtual void vfn_0x20(); virtual void vfn_0x24(); virtual void vfn_0x28(); virtual void vfn_0x2c(); virtual void vfn_0x30(); virtual void vfn_0x34(); virtual void vfn_0x38(); virtual void vfn_0x3c(); virtual void vfn_0x40(); virtual void vfn_0x44(); virtual void vfn_0x48(int, int); };       // +0x48
class cISC4NetworkOccupant
{
public:
	virtual void vfn_0x00(); virtual uint32_t AddRef(); virtual uint32_t Release();
	virtual void vfn_0x0c(); virtual void vfn_0x10(); virtual void vfn_0x14(); virtual void vfn_0x18(); virtual void vfn_0x1c(); virtual void vfn_0x20(); virtual void vfn_0x24(); virtual void vfn_0x28(); virtual void vfn_0x2c(); virtual void vfn_0x30(); virtual void vfn_0x34(); virtual void vfn_0x38(); virtual void vfn_0x3c(); virtual void vfn_0x40(); virtual void vfn_0x44(); virtual void vfn_0x48(); virtual void vfn_0x4c(); virtual void vfn_0x50(); virtual void vfn_0x54(); virtual void vfn_0x58(); virtual void vfn_0x5c(); virtual void vfn_0x60(); virtual void vfn_0x64(); virtual void vfn_0x68(); virtual void vfn_0x6c(); virtual void vfn_0x70(); virtual void vfn_0x74(); virtual void vfn_0x78(); virtual void vfn_0x7c(); virtual void vfn_0x80(); virtual void vfn_0x84(); virtual void vfn_0x88(); virtual void vfn_0x8c(); virtual void vfn_0x90(); virtual void vfn_0x94(); virtual void vfn_0x98(); virtual void vfn_0x9c(); virtual void vfn_0xa0(); virtual void vfn_0xa4(); virtual void vfn_0xa8(); virtual void vfn_0xac(); virtual void vfn_0xb0(); virtual void vfn_0xb4(); virtual void vfn_0xb8(); virtual void vfn_0xbc();
	virtual cIAnimatedModel *vfn_0xc0();                                    // +0xc0
	virtual void vfn_0xc4(); virtual void vfn_0xc8(); virtual void vfn_0xcc(); virtual void vfn_0xd0(); virtual void vfn_0xd4(); virtual void vfn_0xd8(); virtual void vfn_0xdc(); virtual void vfn_0xe0(); virtual void vfn_0xe4(); virtual void vfn_0xe8();
	virtual void GetCell(int *x, int *z);                                   // +0xec
};
class cIConstructionVehicle;
struct sVehicleRecord
{
	bool removable;                    // +0x00
	char pad_0x01[7];                  // TODO(layout)
	cIConstructionVehicle *vehicle;    // +0x08
	cS3DVector3 position;              // +0x0c
	bool atEnd;                        // +0x18
	bool started;                      // +0x19
	cISC4NetworkOccupant *occupant;    // +0x1c
};
extern float gUnsetCoordinate;         // 0xB43E64
typedef std::list<cISC4NetworkOccupant *> tOccupantList;
class cSC4NetworkConstructionCrew
{
public:
	bool GetNextOccupant(const tOccupantList &occupants, cISC4NetworkOccupant *const &current, cISC4NetworkOccupant *&next, bool &adjacent);   // 0x00605BB0
	void RemoveVehicle(sVehicleRecord *record);                              // 0x00605800
	void PlaceVehicle(cISC4NetworkOccupant *occupant, cISC4NetworkOccupant *next, sVehicleRecord *record, bool reverse);   // 0x00605F60
	bool GetPathMidpoint(cISC4NetworkOccupant *occupant, cISC4NetworkOccupant *from, cISC4NetworkOccupant *to, cS3DVector3 *midpoint, int *pathIndex, bool reverse);   // 0x00605D30
	bool SetVehicleEndPoint(const tOccupantList &occupants, cISC4NetworkOccupant *start, sVehicleRecord *record, bool reverse);
};
#pragma code_seg(".text$00605BB0")
bool cSC4NetworkConstructionCrew::GetNextOccupant(const tOccupantList &occupants, cISC4NetworkOccupant *const &current, cISC4NetworkOccupant *&next, bool &adjacent)
{
	for (tOccupantList::const_iterator it = occupants.begin(); it != occupants.end(); ++it)
	{
		if (*it == current)
		{
			++it;
			if (it == occupants.end())
			{
				next = 0;
				adjacent = false;
			}
			else
			{
				next = *it;
				int x1, z1, x2, z2;
				current->GetCell(&x1, &z1);
				next->GetCell(&x2, &z2);
				int dz = z2 - z1;
				adjacent = abs(x2 - x1) + abs(dz) == 1;
			}
			if (next)
				next->AddRef();
			return next ? true : false;
		}
	}
	return false;
}
#pragma code_seg()
#pragma code_seg(".text$006063C0")
bool cSC4NetworkConstructionCrew::SetVehicleEndPoint(const tOccupantList &occupants, cISC4NetworkOccupant *start, sVehicleRecord *record, bool reverse)
{
	bool result = true;
	if (!record->vehicle || !record->occupant)
		return false;
	cISC4NetworkOccupant *next;
	bool adjacent;
	if (GetNextOccupant(occupants, record->occupant, next, adjacent))
	{
		if (record->removable && next == start)
		{
			RemoveVehicle(record);
			result = false;
		}
		if (result && adjacent)
		{
			cS3DVector3 midpoint(gUnsetCoordinate, gUnsetCoordinate, gUnsetCoordinate);
			int pathIndex;
			if (GetPathMidpoint(next, record->occupant, 0, &midpoint, &pathIndex, reverse))
			{
				record->position = midpoint;
				record->atEnd = false;
			}
			else
			{
				PlaceVehicle(next, 0, record, reverse);
				record->atEnd = true;
			}
		}
		else
		{
			PlaceVehicle(next, 0, record, reverse);
			record->atEnd = true;
		}
		if (!record->removable)
			next->vfn_0xc0()->vfn_0x48(1, 1);
		next->Release();
	}
	else
	{
		RemoveVehicle(record);
		result = false;
	}
	return result;
}
#pragma code_seg()
// submitted: noratheexplora; model Claude Opus 5.6
// merge-into: src/game/cSC4NetworkConstructionCrew/GM1147_00605BB0_M.cpp
// merge-vas: 006063C0

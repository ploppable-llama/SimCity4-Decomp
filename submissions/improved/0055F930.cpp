#include <vector>
#include "gzcom.h"
#include "cRZAutoRefCount.h"

struct cS3DVector3
{
	float x, y, z;
};
typedef std::vector<cS3DVector3> cPathPoints;
typedef std::vector<unsigned long> cPathKeys;

class cISC4PathInfo
{
public:
	virtual void vfn_0x00();
	virtual void vfn_0x04();
	virtual void vfn_0x08();
	virtual const cPathPoints *GetPath(unsigned long pathKey, int option);   // 0x0c
	virtual void vfn_0x10();
	virtual void vfn_0x14();
	virtual cPathKeys GetPathKeys(int travelType, const cS3DVector3 &position, uint8_t from, uint8_t to, float distance);   // 0x18
};
class cISC4NetworkOccupant : public cIGZUnknown
{
public:
	virtual void vfn_0x0c();
	virtual void vfn_0x10();
	virtual void vfn_0x14();
	virtual void vfn_0x18();
	virtual void vfn_0x1c();
	virtual void vfn_0x20();
	virtual void vfn_0x24();
	virtual void vfn_0x28();
	virtual void vfn_0x2c();
	virtual void vfn_0x30();
	virtual void vfn_0x34();
	virtual void vfn_0x38();
	virtual void vfn_0x3c();
	virtual void vfn_0x40();
	virtual void vfn_0x44();
	virtual void vfn_0x48();
	virtual void vfn_0x4c();
	virtual void vfn_0x50();
	virtual void vfn_0x54();
	virtual void vfn_0x58();
	virtual void vfn_0x5c();
	virtual void vfn_0x60();
	virtual void vfn_0x64();
	virtual void vfn_0x68();
	virtual void vfn_0x6c();
	virtual void vfn_0x70();
	virtual void vfn_0x74();
	virtual void vfn_0x78();
	virtual void vfn_0x7c();
	virtual void vfn_0x80();
	virtual void vfn_0x84();
	virtual void vfn_0x88();
	virtual void vfn_0x8c();
	virtual void vfn_0x90();
	virtual void vfn_0x94();
	virtual void vfn_0x98();
	virtual void vfn_0x9c();
	virtual void vfn_0xa0();
	virtual void vfn_0xa4();
	virtual void vfn_0xa8();
	virtual void vfn_0xac();
	virtual void vfn_0xb0();
	virtual void vfn_0xb4();
	virtual void vfn_0xb8();
	virtual void vfn_0xbc();
	virtual void vfn_0xc0();
	virtual cISC4PathInfo *GetPathInfo();   // 0xc4
};
class cSC4TrafficNetworkMap
{
public:
	virtual void vfn_0x00();
	virtual void vfn_0x04();
	virtual void vfn_0x08();
	virtual void vfn_0x0c();
	virtual void vfn_0x10();
	virtual void vfn_0x14();
	virtual void vfn_0x18();
	virtual void vfn_0x1c();
	virtual void vfn_0x20();
	virtual void vfn_0x24();
	virtual void vfn_0x28();
	virtual void vfn_0x2c();
	virtual void vfn_0x30();
	virtual void vfn_0x34();
	virtual void vfn_0x38();
	virtual cISC4NetworkOccupant **GetNeighbor(cISC4NetworkOccupant *occupant, uint8_t side, int kind, int option);   // 0x3c
};
extern cSC4TrafficNetworkMap *DAT_00b43d54;
class cSC4Vehicle
{
public:
	virtual void vfn_0x00();
	virtual void vfn_0x04();
	virtual void vfn_0x08();
	virtual void vfn_0x0c();
	virtual void vfn_0x10();
	virtual void vfn_0x14();
	virtual void vfn_0x18();
	virtual void vfn_0x1c();
	virtual void vfn_0x20();
	virtual void vfn_0x24();
	virtual void vfn_0x28();
	virtual void vfn_0x2c();
	virtual void vfn_0x30();
	virtual void vfn_0x34();
	virtual void vfn_0x38();
	virtual void vfn_0x3c();
	virtual void vfn_0x40();
	virtual void vfn_0x44();
	virtual void vfn_0x48();
	virtual void vfn_0x4c();
	virtual void vfn_0x50();
	virtual void vfn_0x54();
	virtual void vfn_0x58();
	virtual void vfn_0x5c();
	virtual void vfn_0x60();
	virtual void vfn_0x64();
	virtual void vfn_0x68();
	virtual void vfn_0x6c();
	virtual void vfn_0x70();
	virtual void vfn_0x74();
	virtual void vfn_0x78();
	virtual void vfn_0x7c();
	virtual void vfn_0x80();
	virtual void vfn_0x84();
	virtual void vfn_0x88();
	virtual void vfn_0x8c();
	virtual void vfn_0x90();
	virtual void vfn_0x94();
	virtual void vfn_0x98();
	virtual void vfn_0x9c();
	virtual void vfn_0xa0();
	virtual void vfn_0xa4();
	virtual void vfn_0xa8();
	virtual void vfn_0xac();
	virtual void vfn_0xb0();
	virtual void vfn_0xb4();
	virtual void vfn_0xb8();
	virtual void vfn_0xbc();
	virtual void vfn_0xc0();
	virtual void vfn_0xc4();
	virtual void vfn_0xc8();
	virtual void vfn_0xcc();
	virtual void vfn_0xd0();
	virtual void vfn_0xd4();
	virtual void vfn_0xd8();
	virtual void vfn_0xdc();
	virtual void vfn_0xe0();
	virtual void vfn_0xe4();
	virtual void vfn_0xe8();
	virtual void vfn_0xec();
	virtual void vfn_0xf0();
	virtual void vfn_0xf4();
	virtual void vfn_0xf8();
	virtual void vfn_0xfc();
	virtual void vfn_0x100();
	virtual void vfn_0x104();
	virtual void vfn_0x108();
	virtual void vfn_0x10c();
	virtual void vfn_0x110();
	virtual void vfn_0x114();
	virtual void vfn_0x118();
	virtual void vfn_0x11c();
	virtual void vfn_0x120();
	virtual void vfn_0x124();
	virtual void vfn_0x128();
	virtual void vfn_0x12c();
	virtual void vfn_0x130();
	virtual void vfn_0x134();
	virtual void vfn_0x138();
	virtual void vfn_0x13c();
	virtual void vfn_0x140();
	virtual void vfn_0x144();
	virtual void vfn_0x148();
	virtual void vfn_0x14c();
	virtual void vfn_0x150();
	virtual void vfn_0x154();
	virtual void vfn_0x158();
	virtual void vfn_0x15c();
	virtual void vfn_0x160();
	virtual void vfn_0x164();
	virtual void vfn_0x168();
	virtual void vfn_0x16c();
	virtual void vfn_0x170();
	virtual void vfn_0x174();
	virtual void vfn_0x178();
	virtual void vfn_0x17c();
	virtual void vfn_0x180();
	virtual void vfn_0x184();
	virtual void vfn_0x188();
	virtual void vfn_0x18c();
	virtual void vfn_0x190();
	virtual void vfn_0x194();
	virtual void vfn_0x198();
	virtual void vfn_0x19c();
	virtual void vfn_0x1a0();
	virtual void vfn_0x1a4();
	virtual void vfn_0x1a8();
	virtual void vfn_0x1ac();
	virtual void vfn_0x1b0();
	virtual void vfn_0x1b4();
	virtual void vfn_0x1b8();
	virtual void vfn_0x1bc();
	virtual void vfn_0x1c0();
	virtual void vfn_0x1c4();
	virtual void vfn_0x1c8();
	virtual void vfn_0x1cc();
	virtual void vfn_0x1d0();
	virtual void vfn_0x1d4();
	virtual void vfn_0x1d8();
	virtual void vfn_0x1dc();
	virtual void vfn_0x1e0();
	virtual void vfn_0x1e4();
	virtual void vfn_0x1e8();
	virtual void vfn_0x1ec();
	virtual void vfn_0x1f0();
	virtual void vfn_0x1f4();
	virtual void vfn_0x1f8();
	virtual void vfn_0x1fc();
	virtual void vfn_0x200();
	virtual void vfn_0x204();
	virtual void vfn_0x208();
	virtual void vfn_0x20c();
	virtual void SetPath(cISC4NetworkOccupant *newOccupant, unsigned long newPathKey, const cPathPoints *newPath, bool keepPosition);   // 0x210
	virtual void vfn_0x214();
	virtual void vfn_0x218();
	virtual void vfn_0x21c();
	virtual void vfn_0x220();
	virtual void vfn_0x224();
	virtual void vfn_0x228();
	virtual void vfn_0x22c();
	virtual void vfn_0x230();
	virtual void vfn_0x234();
	virtual void vfn_0x238();
	virtual void vfn_0x23c();
	virtual void vfn_0x240();
	virtual void vfn_0x244();
	virtual void vfn_0x248();
	virtual void vfn_0x24c();
	virtual void vfn_0x250();
	virtual void vfn_0x254();
	virtual void vfn_0x258();
	virtual void vfn_0x25c();
	virtual void vfn_0x260();
	virtual void vfn_0x264();
	virtual void vfn_0x268();
	virtual void vfn_0x26c();
	virtual void vfn_0x270();
	virtual void vfn_0x274();
	virtual void vfn_0x278();
	virtual void vfn_0x27c();
	virtual void vfn_0x280();
	virtual void vfn_0x284();
	virtual void vfn_0x288();
	virtual void vfn_0x28c();
	virtual void vfn_0x290();
	virtual void vfn_0x294();
	virtual void vfn_0x298();
	virtual void vfn_0x29c();
	virtual void vfn_0x2a0();
	virtual void vfn_0x2a4();
	virtual void vfn_0x2a8();
	virtual void GetNearestEdge(cISC4NetworkOccupant *occupant, const cS3DVector3 &vector, uint8_t &edge, int option);   // 0x2ac

	bool EnterNextCell(const cS3DVector3 &target);

	char pad_0x004[0x1ec - 0x04];
	cRZAutoRefCount<cISC4NetworkOccupant> occupant;   // 0x1ec
	cISC4PathInfo *pathInfo;                          // 0x1f0
	unsigned long pathKey;                            // 0x1f4, the low byte is the side where the path ends
	char pad_0x1f8[0x264 - 0x1f8];
	cS3DVector3 front;                                // 0x264
};
#pragma code_seg(".text$0055F930")
// goes on to the cell at the end of the path, on a path that leaves it towards `target` or else on any path
bool cSC4Vehicle::EnterNextCell(const cS3DVector3 &target)
{
	bool entered = false;
	uint8_t side = (uint8_t)pathKey;
	uint8_t opposite = (side + 2) % 4;
	cISC4NetworkOccupant **neighbor = DAT_00b43d54->GetNeighbor(occupant, side, 0, 1);
	if (neighbor)
	{
		cISC4NetworkOccupant *next = *neighbor;
		cISC4PathInfo *paths = next->GetPathInfo();
		unsigned long nextKey = 0;
		GetNearestEdge(next, target, side, 1);
		const cPathPoints *nextPath = 0;
		cPathKeys keys = paths->GetPathKeys(1, front, opposite, side, 4.0f);
		if (!keys.empty())
		{
			nextKey = keys[0];
			nextPath = paths->GetPath(nextKey, 0);
		}
		if (!nextPath)
		{
			cPathKeys anyKeys = paths->GetPathKeys(1, front, opposite, 0xff, 4.0f);
			if (!anyKeys.empty())
			{
				nextKey = anyKeys[0];
				nextPath = paths->GetPath(nextKey, 0);
			}
		}
		if (nextPath)
		{
			entered = true;
			SetPath(next, nextKey, nextPath, true);
		}
	}
	return entered;
}
#pragma code_seg()
// submitted: noratheexplora; model Claude Opus 5.6
// improves: 0055F930

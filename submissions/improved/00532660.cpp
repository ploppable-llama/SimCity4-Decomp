#include <float.h>
#include <vector>
#include <deque>
typedef unsigned int uint32_t;
typedef unsigned char uint8_t;
struct cS3DVector3 { float x, y, z; };
struct cS3DVector2 { float x, y; cS3DVector2(float px, float py) : x(px), y(py) {} };
struct sCellRect
{
	int x1, z1, x2, z2;
	sCellRect(int left, int top, int right, int bottom) : x1(left), z1(top), x2(right), z2(bottom) {}
};
struct sPathStep { char data[3]; };      // TODO(layout): 3-byte element, fields unknown
typedef std::deque<sPathStep> PathSteps;
float GetDistance(const cS3DVector2 &a, const cS3DVector2 &b);   // 0x5D6FC0
struct cISC4Occupant
{
	virtual void vfn_0x00(); virtual void vfn_0x04(); virtual void vfn_0x08(); virtual void vfn_0x0c(); virtual void vfn_0x10(); virtual void vfn_0x14(); virtual void vfn_0x18(); virtual void vfn_0x1c(); virtual void vfn_0x20(); virtual void vfn_0x24(); virtual void vfn_0x28(); virtual void vfn_0x2c(); virtual void vfn_0x30(); virtual void vfn_0x34(); virtual void vfn_0x38(); virtual void vfn_0x3c(); virtual void vfn_0x40(); virtual void vfn_0x44(); virtual void vfn_0x48(); virtual void vfn_0x4c(); virtual void vfn_0x50(); virtual void vfn_0x54(); virtual void vfn_0x58(); virtual void vfn_0x5c(); virtual void vfn_0x60(); virtual void vfn_0x64(); virtual void vfn_0x68(); virtual void vfn_0x6c(); virtual void vfn_0x70(); virtual void vfn_0x74(); virtual void vfn_0x78(); virtual void vfn_0x7c(); virtual void vfn_0x80(); virtual void vfn_0x84(); virtual void vfn_0x88(); virtual void vfn_0x8c(); virtual void vfn_0x90(); virtual void vfn_0x94(); virtual void vfn_0x98(); virtual void vfn_0x9c(); virtual void vfn_0xa0(); virtual void vfn_0xa4(); virtual void vfn_0xa8(); virtual void vfn_0xac(); virtual void vfn_0xb0(); virtual void vfn_0xb4(); virtual void vfn_0xb8(); virtual void vfn_0xbc(); virtual void vfn_0xc0(); virtual void vfn_0xc4(); virtual void vfn_0xc8(); virtual void vfn_0xcc(); virtual void vfn_0xd0(); virtual void vfn_0xd4(); virtual void vfn_0xd8(); virtual void vfn_0xdc(); virtual void vfn_0xe0(); virtual void vfn_0xe4(); virtual void vfn_0xe8();
	virtual void GetCell(uint32_t &x, uint32_t &z);   // +0xec
};
struct cISC4City
{
	virtual void vfn_0x00(); virtual void vfn_0x04(); virtual void vfn_0x08(); virtual void vfn_0x0c(); virtual void vfn_0x10(); virtual void vfn_0x14(); virtual void vfn_0x18(); virtual void vfn_0x1c(); virtual void vfn_0x20(); virtual void vfn_0x24(); virtual void vfn_0x28(); virtual void vfn_0x2c(); virtual void vfn_0x30(); virtual void vfn_0x34(); virtual void vfn_0x38(); virtual void vfn_0x3c(); virtual void vfn_0x40(); virtual void vfn_0x44(); virtual void vfn_0x48(); virtual void vfn_0x4c(); virtual void vfn_0x50(); virtual void vfn_0x54(); virtual void vfn_0x58(); virtual void vfn_0x5c(); virtual void vfn_0x60(); virtual void vfn_0x64(); virtual void vfn_0x68(); virtual void vfn_0x6c(); virtual void vfn_0x70(); virtual void vfn_0x74(); virtual void vfn_0x78(); virtual void vfn_0x7c(); virtual void vfn_0x80(); virtual void vfn_0x84(); virtual void vfn_0x88(); virtual void vfn_0x8c(); virtual void vfn_0x90(); virtual void vfn_0x94(); virtual void vfn_0x98(); virtual void vfn_0x9c(); virtual void vfn_0xa0(); virtual void vfn_0xa4(); virtual void vfn_0xa8(); virtual void vfn_0xac(); virtual void vfn_0xb0(); virtual void vfn_0xb4(); virtual void vfn_0xb8(); virtual void vfn_0xbc(); virtual void vfn_0xc0(); virtual void vfn_0xc4(); virtual void vfn_0xc8(); virtual void vfn_0xcc(); virtual void vfn_0xd0(); virtual void vfn_0xd4(); virtual void vfn_0xd8(); virtual void vfn_0xdc(); virtual void vfn_0xe0(); virtual void vfn_0xe4(); virtual void vfn_0xe8(); virtual void vfn_0xec(); virtual void vfn_0xf0(); virtual void vfn_0xf4(); virtual void vfn_0xf8(); virtual void vfn_0xfc(); virtual void vfn_0x100(); virtual void vfn_0x104(); virtual void vfn_0x108(); virtual void vfn_0x10c(); virtual void vfn_0x110(); virtual void vfn_0x114(); virtual void vfn_0x118(); virtual void vfn_0x11c(); virtual void vfn_0x120(); virtual void vfn_0x124(); virtual void vfn_0x128(); virtual void vfn_0x12c(); virtual void vfn_0x130(); virtual void vfn_0x134(); virtual void vfn_0x138(); virtual void vfn_0x13c(); virtual void vfn_0x140(); virtual void vfn_0x144(); virtual void vfn_0x148(); virtual void vfn_0x14c(); virtual void vfn_0x150(); virtual void vfn_0x154(); virtual void vfn_0x158(); virtual void vfn_0x15c(); virtual void vfn_0x160(); virtual void vfn_0x164(); virtual void vfn_0x168(); virtual void vfn_0x16c(); virtual void vfn_0x170(); virtual void vfn_0x174(); virtual void vfn_0x178();
	virtual void PositionToCell(float x, float z, int &cellX, int &cellZ);   // +0x17c
};
struct cISC4NetworkManager
{
	virtual void vfn_0x00(); virtual void vfn_0x04(); virtual void vfn_0x08(); virtual void vfn_0x0c(); virtual void vfn_0x10(); virtual void vfn_0x14(); virtual void vfn_0x18(); virtual void vfn_0x1c(); virtual void vfn_0x20(); virtual void vfn_0x24(); virtual void vfn_0x28(); virtual void vfn_0x2c(); virtual void vfn_0x30(); virtual void vfn_0x34(); virtual void vfn_0x38(); virtual void vfn_0x3c(); virtual void vfn_0x40(); virtual void vfn_0x44(); virtual void vfn_0x48(); virtual void vfn_0x4c(); virtual void vfn_0x50(); virtual void vfn_0x54(); virtual void vfn_0x58(); virtual void vfn_0x5c(); virtual void vfn_0x60();
	virtual bool GetNetworkOccupants(std::vector<cISC4Occupant *> &occupants, const sCellRect &cells, int networkType, int a, int flags);   // +0x64
};
struct cISC4PathFinder
{
	virtual void vfn_0x00(); virtual void vfn_0x04(); virtual void vfn_0x08(); virtual void vfn_0x0c(); virtual void vfn_0x10();
	virtual void vfn_0x14(int value);   // +0x14
	virtual void vfn_0x18(); virtual void vfn_0x1c();
	virtual void SetResult(PathSteps *steps);   // +0x20
	virtual void vfn_0x24(int value);   // +0x24
	virtual void vfn_0x28(); virtual void vfn_0x2c(); virtual void vfn_0x30();
	virtual void vfn_0x34(int a, int b);   // +0x34
	virtual void vfn_0x38(); virtual void vfn_0x3c(); virtual void vfn_0x40(); virtual void vfn_0x44();
	virtual void vfn_0x48(int value);   // +0x48
	virtual void SetStart(sCellRect cells);   // +0x4c
	virtual void SetEnd(sCellRect cells);   // +0x50
	virtual void vfn_0x54(); virtual void vfn_0x58();
	virtual int FindPath();   // +0x5c
};
struct cISC4TrafficSimulator
{
	virtual void vfn_0x00(); virtual void vfn_0x04(); virtual void vfn_0x08(); virtual void vfn_0x0c(); virtual void vfn_0x10(); virtual void vfn_0x14();
	virtual void CreatePathFinder(cISC4PathFinder **finder);   // +0x18
};
extern cISC4NetworkManager *gNetworkManager;      // 0xB43D54
extern cISC4City *gCity;                          // 0xB43CEC
extern cISC4TrafficSimulator *gTrafficSimulator;  // 0xB43DA8
extern uint8_t gRoadNetworkType;                  // 0xB21CB8
struct cSC4AutomataController
{
	char pad_0x000[0x22c];
	PathSteps steps;                              // +0x22c
	void AppendPathToCell(int cellX, int cellZ, const cS3DVector3 &position);
};
#pragma code_seg(".text$00532660")
void cSC4AutomataController::AppendPathToCell(int cellX, int cellZ, const cS3DVector3 &position)
{
	std::vector<cISC4Occupant *> occupants;
	uint32_t count;
	float bestDistance;
	int startX, startZ;
	gCity->PositionToCell(position.x, position.z, startX, startZ);
	sCellRect target(cellX, cellZ, cellX, cellZ);
	sCellRect cells(startX, startZ, startX, startZ);
	if (gNetworkManager->GetNetworkOccupants(occupants, cells, gRoadNetworkType, 0, 0x1c49))
	{
		cISC4PathFinder *finder = 0;
		gTrafficSimulator->CreatePathFinder(&finder);
		PathSteps found;
		PathSteps best;
		finder->SetStart(target);
		finder->vfn_0x34(2, 1);
		finder->vfn_0x48(0);
		finder->vfn_0x14(1);
		finder->vfn_0x14(2);
		finder->vfn_0x24(3);
		finder->SetResult(&found);
		cS3DVector2 start((float)startX, (float)startZ);
		count = occupants.size();
		bestDistance = FLT_MAX;
		bool isFound = false;
		for (uint32_t i = 0; i < count; i++)
		{
			uint32_t occupantX, occupantZ;
			occupants[i]->GetCell(occupantX, occupantZ);
			cS3DVector2 end((float)occupantX, (float)occupantZ);
			float distance = GetDistance(start, end);
			if (distance < bestDistance)
			{
				found.clear();
				finder->SetEnd(sCellRect(occupantX, occupantZ, occupantX, occupantZ));
				if (finder->FindPath() == 1)
				{
					bestDistance = distance;
					best = found;
					isFound = true;
				}
			}
		}
		if (isFound)
			steps.insert(steps.end(), best.begin(), best.end());
	}
}
#pragma code_seg()
// submitted: noratheexplora; model Claude Opus 5.6
// improves: 00532660

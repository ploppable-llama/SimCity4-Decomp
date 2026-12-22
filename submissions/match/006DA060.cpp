#include <math.h>
#include <vector>
#include <hash_map>
struct PathNode
{
	char pad_0x00[4];
	PathNode *next;                      // +0x04
	char pad_0x08[0xb];
	unsigned char travelType;            // +0x13
	short x;                             // +0x14
	short z;                             // +0x16
};
// value of the map of 0x6D90F0
struct JunctionTraffic
{
	int field_0x00;
	float traffic;                       // +0x04
	int field_0x08[4];
	int field_0x18;
	std::vector<int> field_0x1c;
	int field_0x28[3];
	JunctionTraffic() : field_0x18(0) {}
};
// value of the map of 0x6D7820
struct CellTraffic
{
	unsigned short field_0x00[17];
	unsigned short flow[4][4];           // +0x22, by the directions to both neighbours
	bool operator==(const CellTraffic &) const;
};
typedef std::hash_map<unsigned long, JunctionTraffic> JunctionMap;
typedef std::hash_map<unsigned long, CellTraffic> CellTrafficMap;
class cSC4SimGridJunction
{
public:
	virtual void vfn_0x00(); virtual void vfn_0x04(); virtual void vfn_0x08(); virtual void vfn_0x0c();
	virtual void vfn_0x10(); virtual void vfn_0x14(); virtual void vfn_0x18(); virtual void vfn_0x1c();
	virtual void vfn_0x20(); virtual void vfn_0x24(); virtual void vfn_0x28(); virtual void vfn_0x2c();
	virtual void vfn_0x30(); virtual void vfn_0x34(); virtual void vfn_0x38(); virtual void vfn_0x3c();
	virtual void vfn_0x40(); virtual void vfn_0x44(); virtual void vfn_0x48(); virtual void vfn_0x4c();
	virtual void vfn_0x50(); virtual void vfn_0x54(); virtual void vfn_0x58(); virtual void vfn_0x5c();
	virtual std::vector<std::vector<unsigned long> > &GetData();   // +0x60
};
class cSC4SimGridFloat
{
public:
	virtual void vfn_0x00(); virtual void vfn_0x04(); virtual void vfn_0x08(); virtual void vfn_0x0c();
	virtual void vfn_0x10(); virtual void vfn_0x14(); virtual void vfn_0x18(); virtual void vfn_0x1c();
	virtual void vfn_0x20(); virtual void vfn_0x24(); virtual void vfn_0x28(); virtual void vfn_0x2c();
	virtual void vfn_0x30(); virtual void vfn_0x34(); virtual void vfn_0x38(); virtual void vfn_0x3c();
	virtual void vfn_0x40(); virtual void vfn_0x44(); virtual void vfn_0x48(); virtual void vfn_0x4c();
	virtual void vfn_0x50(); virtual void vfn_0x54(); virtual void vfn_0x58(); virtual void vfn_0x5c();
	virtual std::vector<std::vector<float> > &GetData();           // +0x60
};
class cISC4Simulator
{
public:
	virtual void vfn_0x00(); virtual void vfn_0x04(); virtual void vfn_0x08(); virtual void vfn_0x0c();
	virtual void vfn_0x10(); virtual void vfn_0x14(); virtual void vfn_0x18(); virtual void vfn_0x1c();
	virtual bool vfn_0x20(unsigned int id);
};
extern cISC4Simulator *gSimulator;       // 0xB43D90 (TODO(layout): the interface is not identified)
extern int gNetworkOfTravelType[];       // 0xAB20F8
class cSC4TrafficSimulator
{
public:
	int GetNetworkInfo(int network, int x, int z);   // 0x70FB30

	char pad_0x00[0x164];
	std::vector<cSC4SimGridFloat *> trafficGrids;   // +0x164, by network
	char pad_0x168[0x14 - sizeof(std::vector<cSC4SimGridFloat *>)];
	CellTrafficMap cellTraffic;          // +0x178
	char pad_0x18c[0x704 - 0x178 - sizeof(CellTrafficMap)];
	cSC4SimGridJunction *junctionGrid;   // +0x704
	char pad_0x708[4];
	JunctionMap junctions;               // +0x70C
	char pad_0x720[0x790 - 0x70c - sizeof(JunctionMap)];
	double totalTripCost;                // +0x790
	char pad_0x798[0xba4 - 0x798];
	float costPerTravelType[0x24];       // +0xBA4
	bool countsTravelType[8];            // +0xC34
};
inline unsigned long CellKey(unsigned char z, unsigned char x, unsigned char travelType, unsigned char returnTrip)
{
	return ((((returnTrip << 8) | travelType) << 8 | x) << 8) | z;
}
inline int RoundToInt(float value)
{
	float shifted = value + 12582912.0f;
	return *reinterpret_cast<int *>(&shifted) - 0x4b400000;
}
class cSC4PathFinder
{
public:
	virtual void vfn_0x00();
	void ApplyTraffic(int style);

	char pad_0x04[8];
	cSC4TrafficSimulator *trafficSimulator;   // +0x0C
	PathNode *path;                      // +0x10
	char pad_0x14[4];
	int goalLeft;                        // +0x18
	char pad_0x1c[4];
	int goalRight;                       // +0x20
	int goalBottom;                      // +0x24
	char pad_0x28[0x30];
	int startX;                          // +0x58
	int startZ;                          // +0x5C
	char pad_0x60[0xc];
	unsigned int population;             // +0x6C
	char pad_0x70[0x48];
	unsigned int sizeX;                  // +0xB8
	unsigned int sizeZ;                  // +0xBC
};
#pragma code_seg(".text$006DA060")
void cSC4PathFinder::ApplyTraffic(int style)
{
	PathNode *node = path;
	if (node && population)
	{
		std::vector<std::vector<unsigned long> > &junctionGrid = trafficSimulator->junctionGrid->GetData();
		float travellers = (float)population;
		float cars = travellers;
		if (gSimulator->vfn_0x20(0xa2bf1ddc))
			cars = (float)ceil(travellers * 0.8f);
		unsigned char previousX = (unsigned char)startX;
		unsigned char previousZ = (unsigned char)startZ;
		float cost = 0.0f;
		do
		{
			int z = node->z;
			int x = node->x;
			float amount = node->travelType == 1 ? cars : travellers;
			int count = RoundToInt(amount);
			if ((unsigned int)x < sizeX && (unsigned int)z < sizeZ)
			{
				if (node->next && node->next->travelType != node->travelType)
				{
					unsigned long junction = junctionGrid[x][z];
					if (junction)
						trafficSimulator->junctions[junction].traffic += style == 2 ? amount + amount : amount;
				}
				if (trafficSimulator->GetNetworkInfo(gNetworkOfTravelType[node->travelType], x, z))
				{
					if (trafficSimulator->countsTravelType[node->travelType])
					{
						float &traffic = trafficSimulator->trafficGrids[gNetworkOfTravelType[node->travelType]]->GetData()[x][z];
						traffic += amount;
						if (style == 2)
							traffic += amount;
					}
				}
				CellTraffic &outward = trafficSimulator->cellTraffic[CellKey(z, x, node->travelType, style == 1)];
				unsigned char toNext;
				if (node->next)
				{
					if (node->next->x < x)
						toNext = 0;
					else if (node->next->x > x)
						toNext = 2;
					else
						toNext = node->next->z >= z ? 3 : 1;
				}
				else if (x < goalLeft || x > goalRight)
					toNext = goalRight < x ? 0 : 2;
				else
					toNext = goalBottom >= z ? 3 : 1;
				unsigned char toPrevious;
				if (previousX < x)
					toPrevious = 0;
				else if (previousX > x)
					toPrevious = 2;
				else
					toPrevious = previousZ >= z ? 3 : 1;
				unsigned short &flow = outward.flow[toNext][toPrevious];
				unsigned int total = flow + count;
				if (total > 0xffff)
					total = 0xffff;
				flow = (unsigned short)total;
				if (style == 2)
				{
					unsigned short &back = trafficSimulator->cellTraffic[CellKey(z, x, node->travelType, 1)].flow[toPrevious][toNext];
					unsigned int backTotal = back + count;
					if (backTotal > 0xffff)
						backTotal = 0xffff;
					back = (unsigned short)backTotal;
				}
				cost += (float)population * trafficSimulator->costPerTravelType[node->travelType];
			}
			node = node->next;
			previousX = (unsigned char)x;
			previousZ = (unsigned char)z;
		} while (node);
		trafficSimulator->totalTripCost += cost;
	}
}
#pragma code_seg()
// submitted: noratheexplora; model Claude Opus 5.6

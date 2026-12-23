#include <algorithm>
#include "gzcom.h"

// a side of a cell, 0 to 3; passed by value as a class
struct tCellSide
{
	uint8_t value;
};
class cSC4NetworkTract;
class cRZRandomMT
{
public:
	double Rand(double low, double high);   // 0x00913A46
};
// the traffic that leaves a tract; the first 0x34 bytes as in 0x004AFCE0
struct tRoadNeighborInfo
{
	char pad_0x00[0x20];
	uint32_t networkMask;             // 0x20
	uint32_t rotationMask;            // 0x24
	uint32_t typeMask;                // 0x28
	uint16_t traffic[4];              // 0x2c, one per side
	uint16_t turns[4][4];             // 0x34, from side, to side
};
inline int RoundToInt(float value)
{
	value += 12582912.0f;
	return reinterpret_cast<int &>(value) - 0x4B400000;
}
extern uint8_t DAT_00b21c98;          // how many tracts to follow
extern float DAT_00b21c90;            // smallest and
extern float DAT_00b21c94;            // largest random factor
class cSC4TrafficNetworkMap
{
public:
	virtual void vfn_0x00(); virtual void vfn_0x04(); virtual void vfn_0x08(); virtual void vfn_0x0c();
	virtual void vfn_0x10(); virtual void vfn_0x14(); virtual void vfn_0x18(); virtual void vfn_0x1c();
	virtual void vfn_0x20(); virtual void vfn_0x24(); virtual void vfn_0x28(); virtual void vfn_0x2c();
	virtual void vfn_0x30(); virtual void vfn_0x34(); virtual void vfn_0x38();
	virtual cSC4NetworkTract **GetNeighbor(cSC4NetworkTract *tract, tCellSide side, int kind, int option);   // 0x3c
	void AddTraffic(cSC4NetworkTract *tract, tCellSide side, uint8_t depth, uint16_t *traffic);   // 0x004AEE70
	void UpdateNetworkOccupancyInfo(cSC4NetworkTract *tract, tRoadNeighborInfo *info);

	char pad_0x04[0x7c - 0x04];
	cRZRandomMT random;               // 0x7c
};
#pragma code_seg(".text$004AFE50")
// collects the traffic of the four sides and shares it out over the turns
void cSC4TrafficNetworkMap::UpdateNetworkOccupancyInfo(cSC4NetworkTract *tract, tRoadNeighborInfo *info)
{
	uint32_t total = 0;
	tCellSide side;
	uint16_t *traffic;
	for (side.value = 0, traffic = info->traffic; side.value < 4; side.value++, traffic++)
	{
		cSC4NetworkTract **neighbor = GetNeighbor(tract, side, 0, 0);
		if (neighbor)
			AddTraffic(*neighbor, side, DAT_00b21c98, traffic);
	}
	for (int i = 0; i < 4; i++)
		for (int j = 0; j < 4; j++)
			info->turns[i][j] = 0;
	for (uint8_t k = 0; k < 4; k++)
		total += info->traffic[k];
	for (uint8_t from = 0; from < 4; from++)
	{
		if (info->traffic[from] > 0)
		{
			for (uint8_t to = 0; to < 4; to++)
			{
				if (to != from)
				{
					float share = (float)(info->traffic[from] * info->traffic[to] / total);
					info->turns[from][to] = (uint16_t)std::min<uint32_t>(RoundToInt(random.Rand(DAT_00b21c90, DAT_00b21c94) * share), 0xffff);
				}
			}
		}
	}
}
#pragma code_seg()
// submitted: noratheexplora; model Claude Opus 5.6

#include <algorithm>
#include "gzcom.h"

// a side of a cell, 0 to 3; passed by value as a class
struct tCellSide_004AFE50
{
	uint8_t value;
};
class cSC4NetworkTract_004AFE50;
class cRZRandomMT_004AFE50
{
public:
	double Rand(double low, double high);   // 0x00913A46
};
// the traffic that leaves a tract; the first 0x34 bytes as in 0x004AFCE0
struct tRoadNeighborInfo_004AFE50
{
	char pad_0x00[0x20];
	uint32_t networkMask;             // 0x20
	uint32_t rotationMask;            // 0x24
	uint32_t typeMask;                // 0x28
	uint16_t traffic[4];              // 0x2c, one per side
	uint16_t turns[4][4];             // 0x34, from side, to side
};
inline int RoundToInt_004AFE50(float value)
{
	value += 12582912.0f;
	return reinterpret_cast<int &>(value) - 0x4B400000;
}
extern uint8_t DAT_00b21c98_004AFE50;          // how many tracts to follow
extern float DAT_00b21c90_004AFE50;            // smallest and
extern float DAT_00b21c94_004AFE50;            // largest random factor
class cSC4TrafficNetworkMap_004AFE50
{
public:
	virtual void vfn_0x00_004AFE50(); virtual void vfn_0x04_004AFE50(); virtual void vfn_0x08_004AFE50(); virtual void vfn_0x0c_004AFE50();
	virtual void vfn_0x10_004AFE50(); virtual void vfn_0x14_004AFE50(); virtual void vfn_0x18_004AFE50(); virtual void vfn_0x1c_004AFE50();
	virtual void vfn_0x20_004AFE50(); virtual void vfn_0x24_004AFE50(); virtual void vfn_0x28_004AFE50(); virtual void vfn_0x2c_004AFE50();
	virtual void vfn_0x30_004AFE50(); virtual void vfn_0x34_004AFE50(); virtual void vfn_0x38_004AFE50();
	virtual cSC4NetworkTract_004AFE50 **GetTileInfoAtNeighborEdge_004AFE50(cSC4NetworkTract_004AFE50 *tract, tCellSide_004AFE50 side, int kind, int option);   // 0x3c
	void AddTraffic_004AFE50(cSC4NetworkTract_004AFE50 *tract, tCellSide_004AFE50 side, uint8_t depth, uint16_t *traffic);   // 0x004AEE70
	void UpdateNetworkOccupancyInfo(cSC4NetworkTract_004AFE50 *tract, tRoadNeighborInfo_004AFE50 *info);

	char pad_0x04[0x7c - 0x04];
	cRZRandomMT_004AFE50 random;               // 0x7c
};
#pragma code_seg(".text$004AFE50")
// collects the traffic of the four sides and shares it out over the turns
void cSC4TrafficNetworkMap_004AFE50::UpdateNetworkOccupancyInfo(cSC4NetworkTract_004AFE50 *tract, tRoadNeighborInfo_004AFE50 *info)
{
	uint32_t total = 0;
	tCellSide_004AFE50 side;
	uint16_t *traffic;
	for (side.value = 0, traffic = info->traffic; side.value < 4; side.value++, traffic++)
	{
		cSC4NetworkTract_004AFE50 **neighbor = GetTileInfoAtNeighborEdge_004AFE50(tract, side, 0, 0);
		if (neighbor)
			AddTraffic_004AFE50(*neighbor, side, DAT_00b21c98_004AFE50, traffic);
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
					info->turns[from][to] = (uint16_t)std::min<uint32_t>(RoundToInt_004AFE50(random.Rand(DAT_00b21c90_004AFE50, DAT_00b21c94_004AFE50) * share), 0xffff);
				}
			}
		}
	}
}
#pragma code_seg()
// submitted: noratheexplora; model Claude Opus 5.6

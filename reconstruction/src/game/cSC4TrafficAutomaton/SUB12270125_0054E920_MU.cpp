// flags: game
#include <vector>
#include "gzcom.h"

struct sPathPoint_0054E920 { float x, y, z; };
typedef std::vector<sPathPoint_0054E920> PathPoints_0054E920;

// The paths of one network piece, looked up by path key.
class cPathSet_0054E920
{
public:
	virtual void vfn_0x0_0054E920(); virtual void vfn_0x4_0054E920(); virtual void vfn_0x8_0054E920();
	virtual PathPoints_0054E920 *GetPath(uint32_t key, int direction);                       // +0x0c
	virtual void vfn_0x10_0054E920();
	virtual PathPoints_0054E920 *FindPath(uint32_t travelType, uint8_t exitEdge, uint32_t key, int random, uint32_t *foundKey, int direction);   // +0x14
};

class cNetworkOccupant_0054E920
{
public:
	virtual void vfn_0x0_0054E920(); virtual void vfn_0x4_0054E920(); virtual void vfn_0x8_0054E920(); virtual void vfn_0xc_0054E920(); virtual void vfn_0x10_0054E920(); virtual void vfn_0x14_0054E920(); virtual void vfn_0x18_0054E920(); virtual void vfn_0x1c_0054E920();
	virtual void vfn_0x20_0054E920(); virtual void vfn_0x24_0054E920(); virtual void vfn_0x28_0054E920(); virtual void vfn_0x2c_0054E920(); virtual void vfn_0x30_0054E920(); virtual void vfn_0x34_0054E920(); virtual void vfn_0x38_0054E920(); virtual void vfn_0x3c_0054E920();
	virtual void vfn_0x40_0054E920(); virtual void vfn_0x44_0054E920(); virtual void vfn_0x48_0054E920(); virtual void vfn_0x4c_0054E920(); virtual void vfn_0x50_0054E920(); virtual void vfn_0x54_0054E920(); virtual void vfn_0x58_0054E920(); virtual void vfn_0x5c_0054E920();
	virtual void vfn_0x60_0054E920(); virtual void vfn_0x64_0054E920(); virtual void vfn_0x68_0054E920(); virtual void vfn_0x6c_0054E920(); virtual void vfn_0x70_0054E920(); virtual void vfn_0x74_0054E920(); virtual void vfn_0x78_0054E920(); virtual void vfn_0x7c_0054E920();
	virtual void vfn_0x80_0054E920(); virtual void vfn_0x84_0054E920(); virtual void vfn_0x88_0054E920(); virtual void vfn_0x8c_0054E920(); virtual void vfn_0x90_0054E920(); virtual void vfn_0x94_0054E920(); virtual void vfn_0x98_0054E920(); virtual void vfn_0x9c_0054E920();
	virtual void vfn_0xa0_0054E920(); virtual void vfn_0xa4_0054E920(); virtual void vfn_0xa8_0054E920(); virtual void vfn_0xac_0054E920(); virtual void vfn_0xb0_0054E920(); virtual void vfn_0xb4_0054E920(); virtual void vfn_0xb8_0054E920(); virtual void vfn_0xbc_0054E920();
	virtual void vfn_0xc0_0054E920();
	virtual cPathSet_0054E920 *GetPaths();                    // +0xc4
};

class cISC4TrafficNetwork_0054E920
{
public:
	virtual void vfn_0x0_0054E920(); virtual void vfn_0x4_0054E920(); virtual void vfn_0x8_0054E920(); virtual void vfn_0xc_0054E920(); virtual void vfn_0x10_0054E920(); virtual void vfn_0x14_0054E920(); virtual void vfn_0x18_0054E920(); virtual void vfn_0x1c_0054E920();
	virtual void vfn_0x20_0054E920(); virtual void vfn_0x24_0054E920(); virtual void vfn_0x28_0054E920(); virtual void vfn_0x2c_0054E920(); virtual void vfn_0x30_0054E920(); virtual void vfn_0x34_0054E920(); virtual void vfn_0x38_0054E920(); virtual void vfn_0x3c_0054E920();
	virtual void vfn_0x40_0054E920(); virtual void vfn_0x44_0054E920(); virtual void vfn_0x48_0054E920();
	virtual int *GetLaneTick(cNetworkOccupant_0054E920 *occupant, int kind, uint32_t travelType, uint8_t exitEdge, uint32_t key);   // +0x4c
};

class cISC4City_0054E920
{
public:
	virtual void vfn_0x0_0054E920(); virtual void vfn_0x4_0054E920(); virtual void vfn_0x8_0054E920(); virtual void vfn_0xc_0054E920(); virtual void vfn_0x10_0054E920(); virtual void vfn_0x14_0054E920(); virtual void vfn_0x18_0054E920(); virtual void vfn_0x1c_0054E920();
	virtual void vfn_0x20_0054E920(); virtual void vfn_0x24_0054E920(); virtual void vfn_0x28_0054E920(); virtual void vfn_0x2c_0054E920(); virtual void vfn_0x30_0054E920(); virtual void vfn_0x34_0054E920(); virtual void vfn_0x38_0054E920(); virtual void vfn_0x3c_0054E920();
	virtual void vfn_0x40_0054E920(); virtual void vfn_0x44_0054E920(); virtual void vfn_0x48_0054E920(); virtual void vfn_0x4c_0054E920(); virtual void vfn_0x50_0054E920(); virtual void vfn_0x54_0054E920(); virtual void vfn_0x58_0054E920(); virtual void vfn_0x5c_0054E920();
	virtual void vfn_0x60_0054E920(); virtual void vfn_0x64_0054E920(); virtual void vfn_0x68_0054E920(); virtual void vfn_0x6c_0054E920(); virtual void vfn_0x70_0054E920(); virtual void vfn_0x74_0054E920(); virtual void vfn_0x78_0054E920(); virtual void vfn_0x7c_0054E920();
	virtual void vfn_0x80_0054E920(); virtual void vfn_0x84_0054E920(); virtual void vfn_0x88_0054E920(); virtual void vfn_0x8c_0054E920(); virtual void vfn_0x90_0054E920(); virtual void vfn_0x94_0054E920(); virtual void vfn_0x98_0054E920(); virtual void vfn_0x9c_0054E920();
	virtual cISC4TrafficNetwork_0054E920 *GetTrafficNetwork();   // +0xa0
};
extern cISC4City_0054E920 *DAT_00b43cec_0054E920;

class cSC4PathAutomaton_0054E920
{
public:
	virtual void vfn_0x0_0054E920(); virtual void vfn_0x4_0054E920(); virtual void vfn_0x8_0054E920(); virtual void vfn_0xc_0054E920(); virtual void vfn_0x10_0054E920(); virtual void vfn_0x14_0054E920(); virtual void vfn_0x18_0054E920(); virtual void vfn_0x1c_0054E920();
	virtual void vfn_0x20_0054E920(); virtual void vfn_0x24_0054E920(); virtual void vfn_0x28_0054E920(); virtual void vfn_0x2c_0054E920(); virtual void vfn_0x30_0054E920(); virtual void vfn_0x34_0054E920(); virtual void vfn_0x38_0054E920(); virtual void vfn_0x3c_0054E920();
	virtual void vfn_0x40_0054E920(); virtual void vfn_0x44_0054E920(); virtual void vfn_0x48_0054E920(); virtual void vfn_0x4c_0054E920(); virtual void vfn_0x50_0054E920(); virtual void vfn_0x54_0054E920(); virtual void vfn_0x58_0054E920(); virtual void vfn_0x5c_0054E920();
	virtual void vfn_0x60_0054E920(); virtual void vfn_0x64_0054E920(); virtual void vfn_0x68_0054E920(); virtual void vfn_0x6c_0054E920(); virtual void vfn_0x70_0054E920(); virtual void vfn_0x74_0054E920(); virtual void vfn_0x78_0054E920(); virtual void vfn_0x7c_0054E920();
	virtual void vfn_0x80_0054E920(); virtual void vfn_0x84_0054E920(); virtual void vfn_0x88_0054E920(); virtual void vfn_0x8c_0054E920(); virtual void vfn_0x90_0054E920(); virtual void vfn_0x94_0054E920(); virtual void vfn_0x98_0054E920(); virtual void vfn_0x9c_0054E920();
	virtual void vfn_0xa0_0054E920(); virtual void vfn_0xa4_0054E920(); virtual void vfn_0xa8_0054E920(); virtual void vfn_0xac_0054E920(); virtual void vfn_0xb0_0054E920(); virtual void vfn_0xb4_0054E920(); virtual void vfn_0xb8_0054E920(); virtual void vfn_0xbc_0054E920();
	virtual void vfn_0xc0_0054E920(); virtual void vfn_0xc4_0054E920(); virtual void vfn_0xc8_0054E920(); virtual void vfn_0xcc_0054E920(); virtual void vfn_0xd0_0054E920(); virtual void vfn_0xd4_0054E920(); virtual void vfn_0xd8_0054E920(); virtual void vfn_0xdc_0054E920();
	virtual void vfn_0xe0_0054E920(); virtual void vfn_0xe4_0054E920(); virtual void vfn_0xe8_0054E920(); virtual void vfn_0xec_0054E920(); virtual void vfn_0xf0_0054E920(); virtual void vfn_0xf4_0054E920(); virtual void vfn_0xf8_0054E920(); virtual void vfn_0xfc_0054E920();
	virtual void vfn_0x100_0054E920(); virtual void vfn_0x104_0054E920(); virtual void vfn_0x108_0054E920(); virtual void vfn_0x10c_0054E920(); virtual void vfn_0x110_0054E920(); virtual void vfn_0x114_0054E920(); virtual void vfn_0x118_0054E920(); virtual void vfn_0x11c_0054E920();
	virtual void vfn_0x120_0054E920(); virtual void vfn_0x124_0054E920(); virtual void vfn_0x128_0054E920(); virtual void vfn_0x12c_0054E920(); virtual void vfn_0x130_0054E920(); virtual void vfn_0x134_0054E920(); virtual void vfn_0x138_0054E920(); virtual void vfn_0x13c_0054E920();
	virtual void vfn_0x140_0054E920(); virtual void vfn_0x144_0054E920(); virtual void vfn_0x148_0054E920(); virtual void vfn_0x14c_0054E920(); virtual void vfn_0x150_0054E920(); virtual void vfn_0x154_0054E920(); virtual void vfn_0x158_0054E920(); virtual void vfn_0x15c_0054E920();
	virtual void vfn_0x160_0054E920(); virtual void vfn_0x164_0054E920(); virtual void vfn_0x168_0054E920(); virtual void vfn_0x16c_0054E920(); virtual void vfn_0x170_0054E920(); virtual void vfn_0x174_0054E920(); virtual void vfn_0x178_0054E920(); virtual void vfn_0x17c_0054E920();
	virtual void vfn_0x180_0054E920(); virtual void vfn_0x184_0054E920(); virtual void vfn_0x188_0054E920(); virtual void vfn_0x18c_0054E920(); virtual void vfn_0x190_0054E920(); virtual void vfn_0x194_0054E920(); virtual void vfn_0x198_0054E920(); virtual void vfn_0x19c_0054E920();
	virtual void vfn_0x1a0_0054E920(); virtual void vfn_0x1a4_0054E920(); virtual void vfn_0x1a8_0054E920(); virtual void vfn_0x1ac_0054E920(); virtual void vfn_0x1b0_0054E920(); virtual void vfn_0x1b4_0054E920(); virtual void vfn_0x1b8_0054E920(); virtual void vfn_0x1bc_0054E920();
	virtual void vfn_0x1c0_0054E920(); virtual void vfn_0x1c4_0054E920(); virtual void vfn_0x1c8_0054E920(); virtual void vfn_0x1cc_0054E920(); virtual void vfn_0x1d0_0054E920(); virtual void vfn_0x1d4_0054E920(); virtual void vfn_0x1d8_0054E920(); virtual void vfn_0x1dc_0054E920();
	virtual void vfn_0x1e0_0054E920(); virtual void vfn_0x1e4_0054E920(); virtual void vfn_0x1e8_0054E920(); virtual void vfn_0x1ec_0054E920(); virtual void vfn_0x1f0_0054E920(); virtual void vfn_0x1f4_0054E920(); virtual void vfn_0x1f8_0054E920(); virtual void vfn_0x1fc_0054E920();
	virtual void vfn_0x200_0054E920(); virtual void vfn_0x204_0054E920(); virtual void vfn_0x208_0054E920(); virtual void vfn_0x20c_0054E920();
	virtual void SetPath(cNetworkOccupant_0054E920 *occupant, uint32_t key, PathPoints_0054E920 *path, bool fromStart);   // +0x210
	virtual void vfn_0x214_0054E920(); virtual void vfn_0x218_0054E920(); virtual void vfn_0x21c_0054E920(); virtual void vfn_0x220_0054E920(); virtual void vfn_0x224_0054E920(); virtual void vfn_0x228_0054E920(); virtual void vfn_0x22c_0054E920();
	virtual int Random_0054E920();                            // +0x230

	bool StartTrip(cNetworkOccupant_0054E920 *occupant, uint32_t key, bool search);
private:
	char pad_0x4[0x1e4 - 4];
	int mKind;                                       // +0x1e4
};

#pragma code_seg(".text$0054E920")
bool cSC4PathAutomaton_0054E920::StartTrip(cNetworkOccupant_0054E920 *occupant, uint32_t key, bool search)
{
	bool started = false;
	cPathSet_0054E920 *paths = occupant->GetPaths();
	uint32_t pathKey = key;
	cISC4TrafficNetwork_0054E920 *traffic = DAT_00b43cec_0054E920->GetTrafficNetwork();
	uint32_t travelType = (key >> 24) & 0xf;
	uint8_t exitEdge = (uint8_t)(key >> 8);
	if (paths)
	{
		PathPoints_0054E920 *path;
		if (search)
		{
			path = paths->GetPath(key, 0);
			if (!path)
				path = paths->FindPath(travelType, exitEdge, key, Random_0054E920(), &pathKey, 0);
		}
		else
			path = paths->GetPath(pathKey, 0);
		if (path && path->size() >= 2)
		{
			SetPath(occupant, pathKey, path, search);
			*traffic->GetLaneTick(occupant, mKind, travelType, exitEdge, key) = 0;
			started = true;
		}
	}
	return started;
}
#pragma code_seg()
// submitted: noratheexplora; model Claude Opus 5.6

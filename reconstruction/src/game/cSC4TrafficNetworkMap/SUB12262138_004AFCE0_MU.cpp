typedef unsigned int uint32_t;
typedef unsigned short uint16_t;
typedef unsigned char uint8_t;

struct cCellRect_004AFCE0 { int left, top, right, bottom; };
class cISC4NetworkOccupant_004AFCE0
{
public:
	virtual void vfn_0x00_004AFCE0(); virtual void vfn_0x04_004AFCE0(); virtual void vfn_0x08_004AFCE0(); virtual void vfn_0x0c_004AFCE0();
	virtual void vfn_0x10_004AFCE0(); virtual void vfn_0x14_004AFCE0(); virtual void vfn_0x18_004AFCE0(); virtual void vfn_0x1c_004AFCE0();
	virtual void vfn_0x20_004AFCE0(); virtual void vfn_0x24_004AFCE0(); virtual void vfn_0x28_004AFCE0();
	virtual void GetCells(cCellRect_004AFCE0 &cells);              // +0x2c
};
#define VFN4_004AFCE0(a) virtual void vfn_##a##0(); virtual void vfn_##a##4(); virtual void vfn_##a##8(); virtual void vfn_##a##c();
class cISC4Occupant_004AFCE0
{
public:
	VFN4_004AFCE0(0x0) VFN4_004AFCE0(0x1) VFN4_004AFCE0(0x2) VFN4_004AFCE0(0x3) VFN4_004AFCE0(0x4) VFN4_004AFCE0(0x5) VFN4_004AFCE0(0x6) VFN4_004AFCE0(0x7) VFN4_004AFCE0(0x8) VFN4_004AFCE0(0x9) VFN4_004AFCE0(0xa) VFN4_004AFCE0(0xb)
	virtual cISC4NetworkOccupant_004AFCE0 *AsNetworkOccupant();    // +0xc0
};
class cISC4City_004AFCE0
{
public:
	VFN4_004AFCE0(0x0) VFN4_004AFCE0(0x1) VFN4_004AFCE0(0x2) VFN4_004AFCE0(0x3) VFN4_004AFCE0(0x4) VFN4_004AFCE0(0x5) VFN4_004AFCE0(0x6) VFN4_004AFCE0(0x7)
	virtual void vfn_0x80_004AFCE0();
	virtual void *GetOccupantManager();                   // +0x84
};
extern cISC4City_004AFCE0 *DAT_00b43cec_004AFCE0;   // 0xB43CEC

// field widths as 0x004AEC70 writes them
struct tRoadNeighborInfo_004AFCE0
{
	char pad_0x00[0x20];
	uint32_t networkMask;                                 // +0x20
	uint32_t rotationMask;                                // +0x24
	uint32_t typeMask;                                    // +0x28
	uint16_t traffic[4];                                  // +0x2c, one per side
};

class cSC4TrafficNetworkMap_004AFCE0
{
public:
	bool AddNeighborInfo_004AFCE0(int x, int z, uint8_t side, tRoadNeighborInfo_004AFCE0 *info);   // 0x004AEC70
	void UpdateRoadNeighborInfo(cISC4Occupant_004AFCE0 *occupant, tRoadNeighborInfo_004AFCE0 *info);
};

#pragma code_seg(".text$004AFCE0")
void cSC4TrafficNetworkMap_004AFCE0::UpdateRoadNeighborInfo(cISC4Occupant_004AFCE0 *occupant, tRoadNeighborInfo_004AFCE0 *info)
{
	info->networkMask = 0;
	info->rotationMask = 0;
	info->typeMask = 0;
	for (int side = 0; side < 4; ++side)
		info->traffic[side] = 0;

	cCellRect_004AFCE0 cells;
	occupant->AsNetworkOccupant()->GetCells(cells);
	if (DAT_00b43cec_004AFCE0->GetOccupantManager())
	{
		bool found;
		int x, z;
		// up to three cells away on each side
		found = false;
		for (z = cells.top; z <= cells.bottom && !found; ++z)
			for (x = cells.left - 1; x >= cells.left - 3 && !found; --x)
				found = AddNeighborInfo_004AFCE0(x, z, 0, info);
		found = false;
		for (z = cells.top; z <= cells.bottom && !found; ++z)
			for (x = cells.right + 1; x <= cells.right + 3 && !found; ++x)
				found = AddNeighborInfo_004AFCE0(x, z, 2, info);
		// the binary tests z <= top - 3 here (0x004AFDDA), so this loop never runs
		found = false;
		for (x = cells.left; x <= cells.right && !found; ++x)
			for (z = cells.top - 1; z <= cells.top - 3 && !found; --z)
				found = AddNeighborInfo_004AFCE0(x, z, 1, info);
		found = false;
		for (x = cells.left; x <= cells.right && !found; ++x)
			for (z = cells.bottom + 1; z <= cells.bottom + 3 && !found; ++z)
				found = AddNeighborInfo_004AFCE0(x, z, 3, info);
	}
}
#pragma code_seg()
// submitted: noratheexplora; model Claude Opus 5.6

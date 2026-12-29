#include <math.h>
#pragma intrinsic(sqrt)
struct cS3DVector3_0055C480 { float x, y, z; };
struct Vec2_0055C480 { float x, z; };
struct cRZRect { int left, top, right, bottom; };
class cISC4Lot_0055C480
{
public:
	virtual void vfn_0x00_0055C480(); virtual void vfn_0x04_0055C480(); virtual void vfn_0x08_0055C480(); virtual void vfn_0x0c_0055C480();
	virtual void vfn_0x10_0055C480(); virtual void vfn_0x14_0055C480(); virtual void vfn_0x18_0055C480(); virtual void vfn_0x1c_0055C480();
	virtual void vfn_0x20_0055C480(); virtual void vfn_0x24_0055C480(); virtual void vfn_0x28_0055C480(); virtual void vfn_0x2c_0055C480();
	virtual void vfn_0x30_0055C480(); virtual void vfn_0x34_0055C480();
	virtual void GetBoundingRect(cRZRect *rect);   // +0x38
};
class cISC4LotManager_0055C480
{
public:
	virtual void vfn_0x00_0055C480(); virtual void vfn_0x04_0055C480(); virtual void vfn_0x08_0055C480(); virtual void vfn_0x0c_0055C480();
	virtual void vfn_0x10_0055C480(); virtual void vfn_0x14_0055C480();
	virtual cISC4Lot_0055C480 *GetLot(int x, int z, bool flag);   // +0x18
};
class cISC4City_0055C480
{
public:
	virtual void vfn_0x00_0055C480(); virtual void vfn_0x04_0055C480(); virtual void vfn_0x08_0055C480(); virtual void vfn_0x0c_0055C480();
	virtual void vfn_0x10_0055C480(); virtual void vfn_0x14_0055C480(); virtual void vfn_0x18_0055C480(); virtual void vfn_0x1c_0055C480();
	virtual void vfn_0x20_0055C480(); virtual void vfn_0x24_0055C480(); virtual void vfn_0x28_0055C480(); virtual void vfn_0x2c_0055C480();
	virtual void vfn_0x30_0055C480(); virtual void vfn_0x34_0055C480(); virtual void vfn_0x38_0055C480(); virtual void vfn_0x3c_0055C480();
	virtual void vfn_0x40_0055C480(); virtual void vfn_0x44_0055C480(); virtual void vfn_0x48_0055C480(); virtual void vfn_0x4c_0055C480();
	virtual void vfn_0x50_0055C480(); virtual void vfn_0x54_0055C480(); virtual void vfn_0x58_0055C480(); virtual void vfn_0x5c_0055C480();
	virtual void vfn_0x60_0055C480(); virtual void vfn_0x64_0055C480(); virtual void vfn_0x68_0055C480(); virtual void vfn_0x6c_0055C480();
	virtual void vfn_0x70_0055C480(); virtual void vfn_0x74_0055C480(); virtual void vfn_0x78_0055C480(); virtual void vfn_0x7c_0055C480();
	virtual void vfn_0x80_0055C480();
	virtual cISC4LotManager_0055C480 *GetLotManager();   // +0x84
	virtual void vfn_0x88_0055C480(); virtual void vfn_0x8c_0055C480(); virtual void vfn_0x90_0055C480(); virtual void vfn_0x94_0055C480();
	virtual void vfn_0x98_0055C480(); virtual void vfn_0x9c_0055C480(); virtual void vfn_0xa0_0055C480(); virtual void vfn_0xa4_0055C480();
	virtual void vfn_0xa8_0055C480(); virtual void vfn_0xac_0055C480(); virtual void vfn_0xb0_0055C480(); virtual void vfn_0xb4_0055C480();
	virtual void vfn_0xb8_0055C480(); virtual void vfn_0xbc_0055C480(); virtual void vfn_0xc0_0055C480(); virtual void vfn_0xc4_0055C480();
	virtual void vfn_0xc8_0055C480(); virtual void vfn_0xcc_0055C480(); virtual void vfn_0xd0_0055C480(); virtual void vfn_0xd4_0055C480();
	virtual void vfn_0xd8_0055C480(); virtual void vfn_0xdc_0055C480(); virtual void vfn_0xe0_0055C480(); virtual void vfn_0xe4_0055C480();
	virtual void vfn_0xe8_0055C480(); virtual void vfn_0xec_0055C480(); virtual void vfn_0xf0_0055C480(); virtual void vfn_0xf4_0055C480();
	virtual void vfn_0xf8_0055C480(); virtual void vfn_0xfc_0055C480(); virtual void vfn_0x100_0055C480(); virtual void vfn_0x104_0055C480();
	virtual void vfn_0x108_0055C480(); virtual void vfn_0x10c_0055C480(); virtual void vfn_0x110_0055C480(); virtual void vfn_0x114_0055C480();
	virtual void vfn_0x118_0055C480(); virtual void vfn_0x11c_0055C480(); virtual void vfn_0x120_0055C480(); virtual void vfn_0x124_0055C480();
	virtual void vfn_0x128_0055C480(); virtual void vfn_0x12c_0055C480(); virtual void vfn_0x130_0055C480(); virtual void vfn_0x134_0055C480();
	virtual void vfn_0x138_0055C480(); virtual void vfn_0x13c_0055C480(); virtual void vfn_0x140_0055C480(); virtual void vfn_0x144_0055C480();
	virtual void vfn_0x148_0055C480(); virtual void vfn_0x14c_0055C480(); virtual void vfn_0x150_0055C480(); virtual void vfn_0x154_0055C480();
	virtual void vfn_0x158_0055C480(); virtual void vfn_0x15c_0055C480(); virtual void vfn_0x160_0055C480(); virtual void vfn_0x164_0055C480();
	virtual void vfn_0x168_0055C480(); virtual void vfn_0x16c_0055C480(); virtual void vfn_0x170_0055C480(); virtual void vfn_0x174_0055C480();
	virtual void vfn_0x178_0055C480();
	virtual void PositionToCell(float x, float z, int *cellX, int *cellZ);   // +0x17C
	virtual void CellCornerToPosition(int cellX, int cellZ, float *x, float *z);   // +0x180
};
extern cISC4City_0055C480 *gCity_0055C480;   // 0xB43CEC
class cSC4Vehicle_0055C480
{
public:
	void Check2DIntersection_0055C480(float x0, float z0, float x1, float z1, const cS3DVector3_0055C480 &from, float length, cS3DVector3_0055C480 &to, float &nearest);   // 0x55C350
	void RestrictPlayerDrivePosition(const cS3DVector3_0055C480 &from, cS3DVector3_0055C480 &to);
};
#pragma code_seg(".text$0055C480")
void cSC4Vehicle_0055C480::RestrictPlayerDrivePosition(const cS3DVector3_0055C480 &from, cS3DVector3_0055C480 &to)
{
	cISC4City_0055C480 *city = gCity_0055C480;
	cISC4LotManager_0055C480 *lotManager = city->GetLotManager();
	float dx = to.x - from.x;
	float dy = to.y - from.y;
	float dz = to.z - from.z;
	float planar = dz * dz + dx * dx;
	float length = (float)sqrt(planar + dy * dy);
	if (length > 1e-5f)
	{
		Vec2_0055C480 low, high;
		cISC4Lot_0055C480 *lot;
		{
			int cellX, cellZ;
			city->PositionToCell(to.x, to.z, &cellX, &cellZ);
			lot = lotManager->GetLot(cellX, cellZ, false);
		}
		if (lot)
		{
			cRZRect rect;
			lot->GetBoundingRect(&rect);
			city->CellCornerToPosition(rect.left, rect.top, &low.x, &low.z);
			city->CellCornerToPosition(rect.right + 1, rect.bottom + 1, &high.x, &high.z);
			float nearest = 3.4028235e38f;
			Check2DIntersection_0055C480(low.x, low.z, high.x, low.z, from, length, to, nearest);
			Check2DIntersection_0055C480(high.x, low.z, high.x, high.z, from, length, to, nearest);
			Check2DIntersection_0055C480(high.x, high.z, low.x, high.z, from, length, to, nearest);
			Check2DIntersection_0055C480(low.x, high.z, low.x, low.z, from, length, to, nearest);
		}
	}
}
#pragma code_seg()
// submitted: noratheexplora; model Claude Opus 5.6

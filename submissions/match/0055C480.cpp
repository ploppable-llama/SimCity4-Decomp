#include <math.h>
#pragma intrinsic(sqrt)
struct cS3DVector3 { float x, y, z; };
struct Vec2 { float x, z; };
struct cRZRect { int left, top, right, bottom; };
class cISC4Lot
{
public:
	virtual void vfn_0x00(); virtual void vfn_0x04(); virtual void vfn_0x08(); virtual void vfn_0x0c();
	virtual void vfn_0x10(); virtual void vfn_0x14(); virtual void vfn_0x18(); virtual void vfn_0x1c();
	virtual void vfn_0x20(); virtual void vfn_0x24(); virtual void vfn_0x28(); virtual void vfn_0x2c();
	virtual void vfn_0x30(); virtual void vfn_0x34();
	virtual void GetBoundingRect(cRZRect *rect);   // +0x38
};
class cISC4LotManager
{
public:
	virtual void vfn_0x00(); virtual void vfn_0x04(); virtual void vfn_0x08(); virtual void vfn_0x0c();
	virtual void vfn_0x10(); virtual void vfn_0x14();
	virtual cISC4Lot *GetLot(int x, int z, bool flag);   // +0x18
};
class cISC4City
{
public:
	virtual void vfn_0x00(); virtual void vfn_0x04(); virtual void vfn_0x08(); virtual void vfn_0x0c();
	virtual void vfn_0x10(); virtual void vfn_0x14(); virtual void vfn_0x18(); virtual void vfn_0x1c();
	virtual void vfn_0x20(); virtual void vfn_0x24(); virtual void vfn_0x28(); virtual void vfn_0x2c();
	virtual void vfn_0x30(); virtual void vfn_0x34(); virtual void vfn_0x38(); virtual void vfn_0x3c();
	virtual void vfn_0x40(); virtual void vfn_0x44(); virtual void vfn_0x48(); virtual void vfn_0x4c();
	virtual void vfn_0x50(); virtual void vfn_0x54(); virtual void vfn_0x58(); virtual void vfn_0x5c();
	virtual void vfn_0x60(); virtual void vfn_0x64(); virtual void vfn_0x68(); virtual void vfn_0x6c();
	virtual void vfn_0x70(); virtual void vfn_0x74(); virtual void vfn_0x78(); virtual void vfn_0x7c();
	virtual void vfn_0x80();
	virtual cISC4LotManager *GetLotManager();   // +0x84
	virtual void vfn_0x88(); virtual void vfn_0x8c(); virtual void vfn_0x90(); virtual void vfn_0x94();
	virtual void vfn_0x98(); virtual void vfn_0x9c(); virtual void vfn_0xa0(); virtual void vfn_0xa4();
	virtual void vfn_0xa8(); virtual void vfn_0xac(); virtual void vfn_0xb0(); virtual void vfn_0xb4();
	virtual void vfn_0xb8(); virtual void vfn_0xbc(); virtual void vfn_0xc0(); virtual void vfn_0xc4();
	virtual void vfn_0xc8(); virtual void vfn_0xcc(); virtual void vfn_0xd0(); virtual void vfn_0xd4();
	virtual void vfn_0xd8(); virtual void vfn_0xdc(); virtual void vfn_0xe0(); virtual void vfn_0xe4();
	virtual void vfn_0xe8(); virtual void vfn_0xec(); virtual void vfn_0xf0(); virtual void vfn_0xf4();
	virtual void vfn_0xf8(); virtual void vfn_0xfc(); virtual void vfn_0x100(); virtual void vfn_0x104();
	virtual void vfn_0x108(); virtual void vfn_0x10c(); virtual void vfn_0x110(); virtual void vfn_0x114();
	virtual void vfn_0x118(); virtual void vfn_0x11c(); virtual void vfn_0x120(); virtual void vfn_0x124();
	virtual void vfn_0x128(); virtual void vfn_0x12c(); virtual void vfn_0x130(); virtual void vfn_0x134();
	virtual void vfn_0x138(); virtual void vfn_0x13c(); virtual void vfn_0x140(); virtual void vfn_0x144();
	virtual void vfn_0x148(); virtual void vfn_0x14c(); virtual void vfn_0x150(); virtual void vfn_0x154();
	virtual void vfn_0x158(); virtual void vfn_0x15c(); virtual void vfn_0x160(); virtual void vfn_0x164();
	virtual void vfn_0x168(); virtual void vfn_0x16c(); virtual void vfn_0x170(); virtual void vfn_0x174();
	virtual void vfn_0x178();
	virtual void PositionToCell(float x, float z, int *cellX, int *cellZ);   // +0x17C
	virtual void CellToPosition(int cellX, int cellZ, float *x, float *z);   // +0x180
};
extern cISC4City *gCity;   // 0xB43CEC
class cSC4Vehicle
{
public:
	void Check2DIntersection(float x0, float z0, float x1, float z1, const cS3DVector3 &from, float length, cS3DVector3 &to, float &nearest);   // 0x55C350
	void RestrictPlayerDrivePosition(const cS3DVector3 &from, cS3DVector3 &to);
};
#pragma code_seg(".text$0055C480")
void cSC4Vehicle::RestrictPlayerDrivePosition(const cS3DVector3 &from, cS3DVector3 &to)
{
	cISC4City *city = gCity;
	cISC4LotManager *lotManager = city->GetLotManager();
	float dx = to.x - from.x;
	float dy = to.y - from.y;
	float dz = to.z - from.z;
	float planar = dz * dz + dx * dx;
	float length = (float)sqrt(planar + dy * dy);
	if (length > 1e-5f)
	{
		Vec2 low, high;
		cISC4Lot *lot;
		{
			int cellX, cellZ;
			city->PositionToCell(to.x, to.z, &cellX, &cellZ);
			lot = lotManager->GetLot(cellX, cellZ, false);
		}
		if (lot)
		{
			cRZRect rect;
			lot->GetBoundingRect(&rect);
			city->CellToPosition(rect.left, rect.top, &low.x, &low.z);
			city->CellToPosition(rect.right + 1, rect.bottom + 1, &high.x, &high.z);
			float nearest = 3.4028235e38f;
			Check2DIntersection(low.x, low.z, high.x, low.z, from, length, to, nearest);
			Check2DIntersection(high.x, low.z, high.x, high.z, from, length, to, nearest);
			Check2DIntersection(high.x, high.z, low.x, high.z, from, length, to, nearest);
			Check2DIntersection(low.x, high.z, low.x, low.z, from, length, to, nearest);
		}
	}
}
#pragma code_seg()
// submitted: noratheexplora; model Claude Opus 5.6

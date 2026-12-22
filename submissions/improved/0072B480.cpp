#include <vector>
struct tFloatRect
{
	float left, top, right, bottom;
	tFloatRect() {}
	tFloatRect(const tFloatRect &o) : left(o.left), top(o.top), right(o.right), bottom(o.bottom) {}
	tFloatRect &operator=(const tFloatRect &o) { left = o.left; top = o.top; right = o.right; bottom = o.bottom; return *this; }
};
struct SC4CellRect
{
	int left, top, right, bottom;
	SC4CellRect() {}
	SC4CellRect(const SC4CellRect &o) : left(o.left), top(o.top), right(o.right), bottom(o.bottom) {}
	void Offset(int x, int z) { left += x; top += z; right += x; bottom += z; }
};
struct tLotObject                                      // 0x34 bytes
{
	unsigned char type;                                // 5 and 6 are checked here
	unsigned char field_0x1;
	unsigned char facing;
	unsigned char field_0x3;
	int field_0x4[3];
	tFloatRect bounds;                                 // +0x10
	int field_0x20[2];
	std::vector<unsigned int> ids;                     // +0x28
};
class cISC4Lot
{
public:
	virtual void vfn_0x00(); virtual void vfn_0x04(); virtual void vfn_0x08(); virtual void vfn_0x0c();
	virtual void vfn_0x10(); virtual void vfn_0x14(); virtual void vfn_0x18();
	virtual void GetSize(int *sizeX, int *sizeZ);      // +0x1c
	virtual void vfn_0x20(); virtual void vfn_0x24(); virtual void vfn_0x28(); virtual void vfn_0x2c();
	virtual void vfn_0x30(); virtual void vfn_0x34(); virtual void vfn_0x38(); virtual void vfn_0x3c();
	virtual void vfn_0x40(); virtual void vfn_0x44(); virtual void vfn_0x48(); virtual void vfn_0x4c();
	virtual void vfn_0x50(); virtual void vfn_0x54(); virtual void vfn_0x58();
	virtual std::vector<tLotObject> *GetObjects();     // +0x5c
};
#define VFN4(n) virtual void vfn_##n##_0(); virtual void vfn_##n##_1(); virtual void vfn_##n##_2(); virtual void vfn_##n##_3();
class cISC4City
{
public:
	VFN4(0x00) VFN4(0x10) VFN4(0x20) VFN4(0x30) VFN4(0x40) VFN4(0x50) VFN4(0x60) VFN4(0x70)
	VFN4(0x80) VFN4(0x90) VFN4(0xa0) VFN4(0xb0) VFN4(0xc0) VFN4(0xd0) VFN4(0xe0) VFN4(0xf0)
	VFN4(0x100) VFN4(0x110) VFN4(0x120) VFN4(0x130) VFN4(0x140) VFN4(0x150) VFN4(0x160)
	virtual void vfn_0x170(); virtual void vfn_0x174(); virtual void vfn_0x178();
	virtual void PositionToCell(float x, float z, int *cellX, int *cellZ);   // +0x17c
	virtual void vfn_0x180(); virtual void vfn_0x184(); virtual void vfn_0x188();
	virtual bool CellIsInBounds(int x, int z);         // +0x18c
};
class cISC4LotManager
{
public:
	VFN4(0x00) VFN4(0x10) VFN4(0x20) VFN4(0x30) VFN4(0x40) VFN4(0x50) VFN4(0x60) VFN4(0x70)
	virtual void vfn_0x80(); virtual void vfn_0x84();
	virtual bool IsFree(int x, int z);                 // +0x88
	virtual bool IsBlocked(int x, int z);              // +0x8c
};
class cISC4ZoneManager
{
public:
	VFN4(0x00) VFN4(0x10)
	virtual bool CanPlace(int x, int z, int width, int depth);   // +0x20
};
extern cISC4ZoneManager *gZoneManager;                 // 0xB43CF0
void RotateLotRect(int rotation, int sizeX, int sizeZ, SC4CellRect *in, SC4CellRect *out);   // 0x4BDFD0

class cSC4TrafficSimulator
{
public:
	VFN4(0x00) VFN4(0x10) virtual void vfn_0x20();
	virtual bool IsCellOccupied(int x, int z);         // +0x24
	int field_0x4[8];
	cISC4City *city;                                   // +0x24
	int field_0x28[3];
	cISC4LotManager *lotManager;                       // +0x34
	int CheckLotPlacement(int cellX, int cellZ, int width, int depth, int rotation, cISC4Lot *lot);
};
// Returns 5 or 6 when a lot object of that type would be blocked at the cell, 8 when the lot fits.
#pragma code_seg(".text$0072B480")
int cSC4TrafficSimulator::CheckLotPlacement(int cellX, int cellZ, int width, int depth, int rotation, cISC4Lot *lot)
{
	bool type5Blocked = false;
	bool type6Blocked = false;
	std::vector<tLotObject> *objects = lot->GetObjects();
	int sizeX, sizeZ;
	lot->GetSize(&sizeX, &sizeZ);
	for (unsigned int i = 0; i < objects->size(); ++i)
	{
		if ((*objects)[i].type == 5)
		{
			unsigned int id = (*objects)[i].ids.empty() ? 0 : (*objects)[i].ids.front();
			tFloatRect bounds = (*objects)[i].bounds;
			SC4CellRect lotCells, cells;
			city->PositionToCell(bounds.right + 8.0f, bounds.bottom + 8.0f, &lotCells.left, &lotCells.top);
			city->PositionToCell(bounds.left + 8.0f, bounds.top + 8.0f, &lotCells.right, &lotCells.bottom);
			--lotCells.right;
			--lotCells.bottom;
			RotateLotRect(rotation, sizeX, sizeZ, &lotCells, &cells);
			cells.Offset(cellX, cellZ);
			for (int z = cells.top; z <= cells.bottom; ++z)
			{
				for (int x = cells.left; x <= cells.right; ++x)
				{
					if (!lotManager->IsFree(x, z) || lotManager->IsBlocked(x, z))
					{
						type5Blocked = true;
						break;
					}
				}
			}
			if (id == 1)
			{
				SC4CellRect front = cells;
				switch (((*objects)[i].facing + rotation + 2) % 4)
				{
				case 0:
					front.top = cells.top - 2;
					front.bottom = cells.top - 1;
					break;
				case 1:
					front.left = cells.right + 1;
					front.right = cells.right + 2;
					break;
				case 2:
					front.top = cells.bottom + 1;
					front.bottom = cells.bottom + 2;
					break;
				case 3:
					front.left = cells.left - 2;
					front.right = cells.left - 1;
					break;
				}
				for (int z = front.top; z <= front.bottom; ++z)
				{
					for (int x = front.left; x <= front.right; ++x)
					{
						if (!city->CellIsInBounds(x, z) || !gZoneManager->CanPlace(x, z, 0, 0))
						{
							type5Blocked = true;
							break;
						}
					}
				}
			}
		}
		else if ((*objects)[i].type == 6)
		{
			tFloatRect bounds = (*objects)[i].bounds;
			SC4CellRect lotCells, cells;
			city->PositionToCell(bounds.right + 8.0f, bounds.bottom + 8.0f, &lotCells.left, &lotCells.top);
			city->PositionToCell(bounds.left + 8.0f, bounds.top + 8.0f, &lotCells.right, &lotCells.bottom);
			--lotCells.right;
			--lotCells.bottom;
			RotateLotRect(rotation, sizeX, sizeZ, &lotCells, &cells);
			cells.Offset(cellX, cellZ);
			for (int z = cells.top; z <= cells.bottom; ++z)
			{
				for (int x = cells.left; x <= cells.right; ++x)
				{
					if (IsCellOccupied(x, z))
					{
						type6Blocked = true;
						break;
					}
				}
			}
		}
	}
	if (type6Blocked)
		return 6;
	return type5Blocked ? 5 : 8;
}
#pragma code_seg()

// submitted: noratheexplora; model Claude Opus 5.6
// improves: 0072B480

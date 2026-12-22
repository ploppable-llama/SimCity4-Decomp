//@@block 006AF380
#include <vector>
typedef unsigned int uint32_t;
typedef unsigned char uint8_t;
struct cRZRect {
	int left, top, right, bottom;
	cRZRect() {}
	cRZRect(int l, int t, int r, int b) : left(l), top(t), right(r), bottom(b) {}
	bool Intersect(const cRZRect *a, const cRZRect *b);
};
// codegen-only: visible body of 0x48ED90 as in its integrated source, so that the rectangle does not escape; not byte-verified here
inline __declspec(noinline) bool cRZRect::Intersect(const cRZRect *a, const cRZRect *b)
{
	if (a->right < b->left || a->left > b->right || a->bottom < b->top || a->top > b->bottom)
	{
		bottom = 0; top = 0; right = 0; left = 0;
		return false;
	}
	left = a->left > b->left ? a->left : b->left;
	top = a->top > b->top ? a->top : b->top;
	right = a->right < b->right ? a->right : b->right;
	bottom = a->bottom < b->bottom ? a->bottom : b->bottom;
	return true;
}
struct cISC4Occupant {
	virtual void vfn_0x00(); virtual void vfn_0x04(); virtual void vfn_0x08(); virtual void vfn_0x0c(); virtual void vfn_0x10(); virtual void vfn_0x14();
	virtual void vfn_0x18();
	virtual uint32_t GetType();                         // +0x1c
	virtual void vfn_0x20(); virtual void vfn_0x24(); virtual void vfn_0x28();
	virtual void GetOccupiedCells(cRZRect *cells);      // +0x2c
};
typedef std::vector<std::vector<uint8_t> > tCellMap;
struct cSC4SimGridUint8 {
	virtual void vfn_0x00(); virtual void vfn_0x04(); virtual void vfn_0x08(); virtual void vfn_0x0c(); virtual void vfn_0x10(); virtual void vfn_0x14();
	virtual void vfn_0x18(); virtual void vfn_0x1c(); virtual void vfn_0x20(); virtual void vfn_0x24(); virtual void vfn_0x28();
	virtual int GetCellShift();                         // +0x2c
	virtual void vfn_0x30(); virtual void vfn_0x34(); virtual void vfn_0x38(); virtual void vfn_0x3c(); virtual void vfn_0x40(); virtual void vfn_0x44();
	virtual void vfn_0x48(); virtual void vfn_0x4c(); virtual void vfn_0x50(); virtual void vfn_0x54(); virtual void vfn_0x58(); virtual void vfn_0x5c();
	virtual tCellMap *GetCells();                       // +0x60
};
__forceinline int ClampToByte(float value)
{
	float biased = value + 12582912.0f;                     // rounds; the integer is left in the low mantissa bits
	int result = *reinterpret_cast<int *>(&biased) - 0x4b400000;
	if (result < 0)
		result = 0;
	else if (result > 255)
		result = 255;
	return result;
}
struct cSC4FlammabilitySimulator {
	char pad_0x00[0x38];
	int cellCountX, cellCountZ;                         // +0x38
	char pad_0x40[0x58 - 0x40];
	cSC4SimGridUint8 *displayGrid;                      // +0x58
	cSC4SimGridUint8 *flammabilityGrid;                 // +0x5c
	int i0x60;
	float displayScale;                                 // +0x64
	uint8_t GetOccupantFlammability(cISC4Occupant *occupant);   // 0x6AE4D0
	uint8_t CalculateCellFlammability(int x, int z);    // 0x6AEE90
	void DoOccupantUpdate(cISC4Occupant *occupant, bool added);
};
#pragma code_seg(".text$006AF380")
void cSC4FlammabilitySimulator::DoOccupantUpdate(cISC4Occupant *occupant, bool added)
{
	uint32_t type = occupant->GetType();
	if (type == 0x278128a0 || type == 0xa823821e || type == 0x74758926)
	{
		uint8_t flammability = GetOccupantFlammability(occupant);
		if (!added || flammability > 0)
		{
			tCellMap *cells = flammabilityGrid->GetCells();
			tCellMap *displayCells = displayGrid->GetCells();
			cRZRect occupied;
			occupant->GetOccupiedCells(&occupied);
			int shift = flammabilityGrid->GetCellShift();
			cRZRect area;
			area.left = occupied.left << shift;
			area.right = occupied.right << shift;
			area.top = occupied.top << shift;
			area.bottom = occupied.bottom << shift;
			if (area.left < 0 || area.right >= cellCountX || area.top < 0 || area.bottom >= cellCountZ)
			{
				cRZRect bounds(0, 0, cellCountX - 1, cellCountZ - 1);
				area.Intersect(&area, &bounds);
			}
			for (int x = area.left; x <= area.right; ++x)
			{
				for (int z = area.top; z <= area.bottom; ++z)
				{
					if (added)
					{
						if ((*cells)[x][z] < flammability)
							(*cells)[x][z] = flammability;
					}
					else
					{
						flammability = CalculateCellFlammability(x, z);
						(*cells)[x][z] = flammability;
					}
					(*displayCells)[x][z] = (uint8_t)ClampToByte((float)flammability * displayScale);
				}
			}
		}
	}
}
#pragma code_seg()
// submitted: noratheexplora; model Claude Opus 5.6

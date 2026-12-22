#include <stddef.h>
#include <math.h>
#include <float.h>
#include <hash_set>
#pragma intrinsic(sqrt)
typedef unsigned int uint32_t;

extern float kInvalidCoordinate;   // 0xB227E0
struct cS3DVector3
{
	float x, y, z;
	cS3DVector3() : x(kInvalidCoordinate), y(kInvalidCoordinate), z(kInvalidCoordinate) {}
	cS3DVector3(float x_, float y_, float z_) : x(x_), y(y_), z(z_) {}
	// codegen-only: __forceinline, because a plain inline member is called out of line here.
	__forceinline float Length() const { return (float)sqrt(x * x + y * y + z * z); }
};
inline cS3DVector3 operator-(const cS3DVector3 &a, const cS3DVector3 &b) { return cS3DVector3(a.x - b.x, a.y - b.y, a.z - b.z); }
struct cS3DVector2
{
	float x, y;
	cS3DVector2() {}
	cS3DVector2(float x_, float y_) : x(x_), y(y_) {}
};
bool PointInRectangle2D(const cS3DVector2 &point, const cS3DVector2 &low, const cS3DVector2 &high);   // 0x5D68B0
bool LinesIntersect2D(const cS3DVector2 &a0, const cS3DVector2 &a1, const cS3DVector2 &b0, const cS3DVector2 &b1, cS3DVector2 &out);   // 0x5D74D0
float LengthOfLine2D(const cS3DVector2 &a, const cS3DVector2 &b);   // 0x5D76A0
inline float Smaller(float a, float b) { return a < b ? a : b; }

struct sCellRect { int left, top, right, bottom; };
// The 4-byte keys of targetCells hold a cell position.
struct sCellKey { unsigned short x, z; };
struct cISC4Occupant
{
	virtual void vfn_0x00(); virtual void vfn_0x04(); virtual void vfn_0x08(); virtual void vfn_0x0c(); virtual void vfn_0x10(); virtual void vfn_0x14(); virtual void vfn_0x18();
	virtual void GetPosition(cS3DVector3 *out);        // +0x1c
	virtual void GetCenter(cS3DVector3 *out);          // +0x20
};
struct cISC4Lot
{
	virtual void vfn_0x00(); virtual void vfn_0x04(); virtual void vfn_0x08(); virtual void vfn_0x0c(); virtual void vfn_0x10(); virtual void vfn_0x14(); virtual void vfn_0x18(); virtual void vfn_0x1c(); virtual void vfn_0x20(); virtual void vfn_0x24(); virtual void vfn_0x28(); virtual void vfn_0x2c(); virtual void vfn_0x30(); virtual void vfn_0x34();
	virtual void GetCellRect(sCellRect *out);          // +0x38
};
struct cISC4LotManager
{
	virtual void vfn_0x00(); virtual void vfn_0x04(); virtual void vfn_0x08(); virtual void vfn_0x0c(); virtual void vfn_0x10(); virtual void vfn_0x14(); virtual void vfn_0x18(); virtual void vfn_0x1c(); virtual void vfn_0x20(); virtual void vfn_0x24(); virtual void vfn_0x28(); virtual void vfn_0x2c(); virtual void vfn_0x30(); virtual void vfn_0x34();
	virtual cISC4Lot *GetOccupantLot(cISC4Occupant *occupant);   // +0x38
};
struct cISC4Situation
{
	virtual void vfn_0x00(); virtual void vfn_0x04(); virtual void vfn_0x08(); virtual void vfn_0x0c();
	virtual int GetGoalType();                         // +0x10
	virtual void vfn_0x14(); virtual void vfn_0x18(); virtual void vfn_0x1c(); virtual void vfn_0x20(); virtual void vfn_0x24(); virtual void vfn_0x28(); virtual void vfn_0x2c(); virtual void vfn_0x30(); virtual void vfn_0x34(); virtual void vfn_0x38();
	virtual bool HasFlag(uint32_t flag);               // +0x3c
};
struct cISC4City
{
	virtual void vfn_0x00(); virtual void vfn_0x04(); virtual void vfn_0x08(); virtual void vfn_0x0c(); virtual void vfn_0x10(); virtual void vfn_0x14(); virtual void vfn_0x18(); virtual void vfn_0x1c(); virtual void vfn_0x20(); virtual void vfn_0x24(); virtual void vfn_0x28(); virtual void vfn_0x2c(); virtual void vfn_0x30(); virtual void vfn_0x34(); virtual void vfn_0x38(); virtual void vfn_0x3c(); virtual void vfn_0x40(); virtual void vfn_0x44(); virtual void vfn_0x48(); virtual void vfn_0x4c(); virtual void vfn_0x50(); virtual void vfn_0x54(); virtual void vfn_0x58(); virtual void vfn_0x5c(); virtual void vfn_0x60(); virtual void vfn_0x64(); virtual void vfn_0x68(); virtual void vfn_0x6c(); virtual void vfn_0x70(); virtual void vfn_0x74(); virtual void vfn_0x78(); virtual void vfn_0x7c(); virtual void vfn_0x80(); virtual void vfn_0x84(); virtual void vfn_0x88(); virtual void vfn_0x8c(); virtual void vfn_0x90(); virtual void vfn_0x94(); virtual void vfn_0x98(); virtual void vfn_0x9c(); virtual void vfn_0xa0(); virtual void vfn_0xa4(); virtual void vfn_0xa8(); virtual void vfn_0xac(); virtual void vfn_0xb0(); virtual void vfn_0xb4(); virtual void vfn_0xb8(); virtual void vfn_0xbc(); virtual void vfn_0xc0(); virtual void vfn_0xc4(); virtual void vfn_0xc8(); virtual void vfn_0xcc(); virtual void vfn_0xd0(); virtual void vfn_0xd4(); virtual void vfn_0xd8(); virtual void vfn_0xdc(); virtual void vfn_0xe0(); virtual void vfn_0xe4(); virtual void vfn_0xe8(); virtual void vfn_0xec(); virtual void vfn_0xf0(); virtual void vfn_0xf4(); virtual void vfn_0xf8(); virtual void vfn_0xfc(); virtual void vfn_0x100(); virtual void vfn_0x104(); virtual void vfn_0x108(); virtual void vfn_0x10c(); virtual void vfn_0x110(); virtual void vfn_0x114(); virtual void vfn_0x118(); virtual void vfn_0x11c(); virtual void vfn_0x120(); virtual void vfn_0x124(); virtual void vfn_0x128(); virtual void vfn_0x12c(); virtual void vfn_0x130(); virtual void vfn_0x134(); virtual void vfn_0x138(); virtual void vfn_0x13c(); virtual void vfn_0x140(); virtual void vfn_0x144(); virtual void vfn_0x148(); virtual void vfn_0x14c(); virtual void vfn_0x150(); virtual void vfn_0x154(); virtual void vfn_0x158(); virtual void vfn_0x15c(); virtual void vfn_0x160(); virtual void vfn_0x164(); virtual void vfn_0x168(); virtual void vfn_0x16c(); virtual void vfn_0x170();
	virtual int GetCellCountX();                       // +0x174
	virtual int GetCellCountZ();                       // +0x178
	virtual void vfn_0x17c(); virtual void vfn_0x180();
	virtual void CellCenterToPosition(int cellX, int cellZ, float *x, float *z);   // +0x184
};
extern cISC4City *gCity;   // 0xB43CEC
struct sTargetArea { int pad_0x00[3]; const sCellRect *cells; };   // TODO(layout)

struct cSC4CitySituationManager
{
	char pad_0x000[0x9f4];
	cISC4Situation *situation;           // +0x9f4
	char pad_0x9f8[0x28];
	cISC4LotManager *lotManager;         // +0xa20
	char pad_0xa24[0x28];
	cISC4Occupant *activeOccupant;       // +0xa4c
	cISC4Occupant *targetOccupant;       // +0xa50
	char pad_0xa54[4];
	const sTargetArea *targetArea;       // +0xa58
	char pad_0xa5c[0x4c];
	std::hash_set<int> targetCells;      // +0xaa8, packed cell keys
	bool GetActivePosition(cS3DVector3 *out);   // 0x5256E0
	float GetDistanceToTarget(bool useOccupantPosition);
};
#pragma code_seg(".text$00526A20")
float cSC4CitySituationManager::GetDistanceToTarget(bool useOccupantPosition)
{
	float distance = FLT_MAX;
	cISC4Occupant *occupant = activeOccupant;
	if (occupant)
	{
		cS3DVector3 position;
		cS3DVector3 target;
		if (useOccupantPosition)
			occupant->GetPosition(&position);
		else if (!GetActivePosition(&position))
			return FLT_MAX;
		cISC4Occupant *destination = targetOccupant;
		if (destination)
		{
			destination->GetCenter(&target);
			target.y = position.y;
			if (situation->HasFlag(0x10))
			{
				cISC4LotManager *manager = lotManager;
				if (manager)
				{
					sCellRect cells;
					bool haveCells = false;
					if (targetArea)
					{
						if (targetArea->cells)
						{
							cells = *targetArea->cells;
							haveCells = true;
						}
					}
					else
					{
						cISC4Lot *lot = manager->GetOccupantLot(targetOccupant);
						if (lot)
						{
							lot->GetCellRect(&cells);
							haveCells = true;
						}
					}
					if (haveCells)
					{
						cS3DVector2 start;
					start.x = position.x;
					start.y = position.z;
						cS3DVector2 end;
					end.x = target.x;
					end.y = target.z;
						cS3DVector2 low;
					low.x = (float)(cells.left * 16);
					low.y = (float)(cells.top * 16);
						cS3DVector2 high;
					high.x = (float)((cells.right + 1) * 16);
					high.y = (float)((cells.bottom + 1) * 16);
						if (PointInRectangle2D(start, low, high))
							return 0.0f;
						cS3DVector2 crossing;
						cS3DVector2 corner, nextCorner;
						corner.x = low.x;
						corner.y = low.y;
						nextCorner.x = high.x;
						nextCorner.y = low.y;
						if (LinesIntersect2D(start, end, corner, nextCorner, crossing))
							return LengthOfLine2D(crossing, start);
						corner.x = high.x;
						corner.y = high.y;
						if (LinesIntersect2D(start, end, nextCorner, corner, crossing))
							return LengthOfLine2D(crossing, start);
						nextCorner.x = low.x;
						nextCorner.y = high.y;
						if (LinesIntersect2D(start, end, corner, nextCorner, crossing))
							return LengthOfLine2D(crossing, start);
						corner.x = low.x;
						corner.y = low.y;
						if (LinesIntersect2D(start, end, nextCorner, corner, crossing))
							distance = LengthOfLine2D(crossing, start);
					}
					else
						distance = (target - position).Length();
				}
			}
			else
				distance = (target - position).Length();
		}
		else switch (situation->GetGoalType())
		{
		case 2:
		{
			float width = (float)(gCity->GetCellCountX() * 16);
			float depth = (float)(gCity->GetCellCountZ() * 16);
			float edgeX = Smaller(position.x, width - position.x);
			float edgeZ = Smaller(position.z, depth - position.z);
			distance = Smaller(edgeX, edgeZ);
			break;
		}
		case 5:
			if (targetCells.size() != 0)
			{
				const sCellKey &cell = reinterpret_cast<const sCellKey &>(*targetCells.begin());
				unsigned short cellX = cell.x;
				unsigned short cellZ = cell.z;
				cS3DVector3 center;
				gCity->CellCenterToPosition(cellX, cellZ, &center.x, &center.z);
				center.y = position.y;
				distance = (center - position).Length();
			}
			break;
		}
	}
	return distance;
}
#pragma code_seg()
// submitted: noratheexplora; model Claude Opus 5.6
// improves: 00526A20

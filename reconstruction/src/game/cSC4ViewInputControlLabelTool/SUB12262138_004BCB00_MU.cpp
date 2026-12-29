#define VSLOT_(a, b) a##b
#define VSLOT(a, b) VSLOT_(a, b)
#define V1 virtual void VSLOT(vfn_pad_, __COUNTER__)();
#define V2 V1 V1
#define V4 V2 V2
#define V8 V4 V4
#define V16 V8 V8
#define V32 V16 V16
#define V64 V32 V32

struct cS3DVector3_004BCB00
{
	float x, y, z;
	cS3DVector3_004BCB00(float px, float py, float pz) : x(px), y(py), z(pz) {}
	cS3DVector3_004BCB00 &operator+=(const cS3DVector3_004BCB00 &v) { x += v.x; y += v.y; z += v.z; return *this; }
};

class cISC4City_004BCB00
{
public:
	V64 V16 V4 V4 V4 V2 V1
	virtual void PositionToCell(float x, float z, int *cellX, int *cellZ) = 0;   // +0x17c
	V1
	virtual void CellCenterToPosition(int cellX, int cellZ, float *x, float *z) = 0;   // +0x184
};

class cISC4Occupant_004BCB00
{
public:
	V16 V4 V2
	virtual bool vfn_0x58(int kind) = 0;          // +0x58
	V8 V4 V2 V1
	virtual unsigned vfn_0x98(int kind) = 0;      // +0x98
};

class cISC4OccupantGrid_004BCB00
{
public:
	V8
	virtual cISC4Occupant_004BCB00 *GetOccupant(int cellX, int cellZ, unsigned type, int which) = 0;   // +0x20
};

extern cISC4City_004BCB00 *DAT_00b43cec_004BCB00;
extern cISC4OccupantGrid_004BCB00 *DAT_00b43d54_004BCB00;

#pragma code_seg(".text$004BCB00")
void __stdcall FUN_004bcb00_004BCB00(cS3DVector3_004BCB00 *pos, int *orientation)
{
	int cellX, cellZ;
	bool has[4];
	bool corner[4];
	*orientation = 1;
	DAT_00b43cec_004BCB00->PositionToCell(pos->x, pos->z, &cellX, &cellZ);
	cS3DVector3_004BCB00 offset(0.0f, 0.0f, 0.0f);
	cISC4Occupant_004BCB00 *occupant = DAT_00b43d54_004BCB00->GetOccupant(cellX, cellZ, 0x40b, 0);
	if (occupant)
	{
		int count = 0;
		int kind = 3;
		if (occupant->vfn_0x58(0))
			kind = 0;
		if (occupant->vfn_0x58(10))
			kind = 10;
		if (occupant->vfn_0x58(1))
			kind = 1;
		unsigned sides = occupant->vfn_0x98(kind);
		for (int i = 0; i < 4; i++)
		{
			unsigned side = sides & 7;
			has[i] = side != 0;
			if (has[i])
				count++;
			corner[i] = side == 1 || side == 3;
			sides >>= 8;
		}
		if (count == 1)
		{
			if (!has[1] && !has[3])
				*orientation = count;
			else
				*orientation = 0;
		}
		else if (count == 2 || count == 3)
		{
			if (has[0] && has[2] && !corner[2])
				*orientation = 1;
			else if (has[1] && has[3] && !corner[1])
				*orientation = 0;
			else if (has[0] && has[1] && corner[1])
			{
				*orientation = 2;
				offset.x = -4.0f;
				offset.z = -4.0f;
			}
			else if (has[2] && has[3] && corner[3])
			{
				*orientation = 2;
				offset.x = 4.0f;
				offset.z = 4.0f;
			}
			else if (has[0] && has[3] && corner[3])
			{
				*orientation = 3;
				offset.x = -4.0f;
				offset.z = 4.0f;
			}
			else if (has[1] && has[2] && corner[2])
			{
				*orientation = 3;
				offset.x = 4.0f;
				offset.z = -4.0f;
			}
		}
	}
	DAT_00b43cec_004BCB00->CellCenterToPosition(cellX, cellZ, &pos->x, &pos->z);
	*pos += offset;
}
#pragma code_seg()
// submitted: noratheexplora; model Claude Opus 5.5
// fixes-bug: best draft adds the x offset before CellCenterToPosition overwrites pos->x (orig adds offset.x after it) and reads is[3] before assigning it
// improves: 004BCB00
// submitted: noratheexplora; model Claude Opus 5.6

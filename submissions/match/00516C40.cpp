extern const float DAT_00b227cc;
struct cS3DVector3
{
	float x, y, z;
	cS3DVector3() : x(DAT_00b227cc), y(DAT_00b227cc), z(DAT_00b227cc) {}
	cS3DVector3(float newX, float newY, float newZ) : x(newX), y(newY), z(newZ) {}
	cS3DVector3(const cS3DVector3 &other) : x(other.x), y(other.y), z(other.z) {}
	cS3DVector3 &operator=(const cS3DVector3 &other) { x = other.x; y = other.y; z = other.z; return *this; }
};
inline cS3DVector3 operator+(const cS3DVector3 &a, const cS3DVector3 &b) { return cS3DVector3(a.x + b.x, a.y + b.y, a.z + b.z); }
inline cS3DVector3 operator-(const cS3DVector3 &a, const cS3DVector3 &b) { return cS3DVector3(a.x - b.x, a.y - b.y, a.z - b.z); }
inline cS3DVector3 operator*(const cS3DVector3 &a, float scale) { return cS3DVector3(a.x * scale, a.y * scale, a.z * scale); }
class cRZRandom
{
public:
	cRZRandom(int seed);                                  // 0x00913A5C
private:
	int state[6];
};
struct cCellRect { int left, top, right, bottom; };
class cISC4Occupant
{
public:
	virtual void vfn_0x00(); virtual void vfn_0x04(); virtual void vfn_0x08(); virtual void vfn_0x0c(); virtual void vfn_0x10(); virtual void vfn_0x14(); virtual void vfn_0x18(); virtual void vfn_0x1c();
	virtual void GetPosition(cS3DVector3 *position);      // +0x20
};
class cISC4Lot
{
public:
	virtual void vfn_0x00(); virtual void vfn_0x04(); virtual void vfn_0x08(); virtual void vfn_0x0c(); virtual void vfn_0x10(); virtual void vfn_0x14(); virtual void vfn_0x18(); virtual void vfn_0x1c(); virtual void vfn_0x20(); virtual void vfn_0x24(); virtual void vfn_0x28(); virtual void vfn_0x2c(); virtual void vfn_0x30(); virtual void vfn_0x34();
	virtual void GetBoundingRect(cCellRect &cells);       // +0x38
	virtual void vfn_0x3c(); virtual void vfn_0x40(); virtual void vfn_0x44(); virtual void vfn_0x48(); virtual void vfn_0x4c(); virtual void vfn_0x50(); virtual void vfn_0x54(); virtual void vfn_0x58();
	virtual int GetFacing();                              // +0x5c
};
class cISC4LotManager
{
public:
	virtual void vfn_0x00(); virtual void vfn_0x04(); virtual void vfn_0x08(); virtual void vfn_0x0c(); virtual void vfn_0x10(); virtual void vfn_0x14(); virtual void vfn_0x18(); virtual void vfn_0x1c(); virtual void vfn_0x20(); virtual void vfn_0x24(); virtual void vfn_0x28(); virtual void vfn_0x2c(); virtual void vfn_0x30(); virtual void vfn_0x34();
	virtual cISC4Lot *GetOccupantLot(cISC4Occupant *occupant);   // +0x38
};
class cISC4City
{
public:
	virtual void vfn_0x00(); virtual void vfn_0x04(); virtual void vfn_0x08(); virtual void vfn_0x0c(); virtual void vfn_0x10(); virtual void vfn_0x14(); virtual void vfn_0x18(); virtual void vfn_0x1c(); virtual void vfn_0x20(); virtual void vfn_0x24(); virtual void vfn_0x28(); virtual void vfn_0x2c(); virtual void vfn_0x30(); virtual void vfn_0x34(); virtual void vfn_0x38(); virtual void vfn_0x3c(); virtual void vfn_0x40(); virtual void vfn_0x44(); virtual void vfn_0x48(); virtual void vfn_0x4c(); virtual void vfn_0x50(); virtual void vfn_0x54(); virtual void vfn_0x58(); virtual void vfn_0x5c(); virtual void vfn_0x60(); virtual void vfn_0x64(); virtual void vfn_0x68(); virtual void vfn_0x6c(); virtual void vfn_0x70(); virtual void vfn_0x74(); virtual void vfn_0x78(); virtual void vfn_0x7c(); virtual void vfn_0x80();
	virtual cISC4LotManager *GetLotManager();             // +0x84
};
extern cISC4City *gCity;                                  // 0x00B43CEC
class cSC4AutomataController
{
public:
	void GetLotFacingPoint(cS3DVector3 *point) const;
	int pad_0x00[3];
	cISC4Occupant *occupant;                              // +0x0c
	int pad_0x10;
	cS3DVector3 position;                                 // +0x14
};
#pragma code_seg(".text$00516C40")
void cSC4AutomataController::GetLotFacingPoint(cS3DVector3 *point) const
{
	cRZRandom random(-1);
	cS3DVector3 start;
	cS3DVector3 end;
	if (occupant)
	{
		cISC4LotManager *lotManager = gCity->GetLotManager();
		if (lotManager && occupant)
		{
			cISC4Lot *lot = lotManager->GetOccupantLot(occupant);
			if (lot)
			{
				cCellRect cells;
				lot->GetBoundingRect(cells);
				cS3DVector3 topLeft(static_cast<float>(cells.left << 4), 0.0f, static_cast<float>(cells.top << 4));
				cS3DVector3 bottomRight(static_cast<float>((cells.right + 1) << 4), 0.0f, static_cast<float>((cells.bottom + 1) << 4));
				switch (lot->GetFacing())
				{
					case 0:
						start.x = topLeft.x;
						start.y = 0.0f;
						start.z = topLeft.z - 1.0f;
						end.x = bottomRight.x;
						end.y = 0.0f;
						end.z = topLeft.z - 1.0f;
						break;
					case 1:
						start.x = bottomRight.x + 1.0f;
						start.y = 0.0f;
						start.z = topLeft.z;
						end.x = bottomRight.x + 1.0f;
						end.y = 0.0f;
						end.z = bottomRight.z;
						break;
					case 2:
						start.x = bottomRight.x;
						start.y = 0.0f;
						start.z = bottomRight.z + 1.0f;
						end.x = topLeft.x;
						end.y = 0.0f;
						end.z = bottomRight.z + 1.0f;
						break;
					case 3:
						start.x = topLeft.x - 1.0f;
						start.y = 0.0f;
						start.z = bottomRight.z;
						end.x = topLeft.x - 1.0f;
						end.y = 0.0f;
						end.z = topLeft.z;
						break;
				}
				*point = start + (end - start) * 0.5f;
				return;
			}
		}
		occupant->GetPosition(point);
		return;
	}
	*point = position;
}
#pragma code_seg()
// submitted: noratheexplora; model Claude Opus 5.6

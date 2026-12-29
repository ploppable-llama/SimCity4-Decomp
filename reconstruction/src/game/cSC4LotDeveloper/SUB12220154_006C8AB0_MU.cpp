#define VP_(a,b) a##b
#define VP(a,b) VP_(a,b)
#define V1 virtual void VP(vslot,__COUNTER__)();
#define V4 V1 V1 V1 V1
#define V16 V4 V4 V4 V4
struct cS3DVector3_006C8AB0 { float x, y, z; };
struct cRZRect
{
	int left, top, right, bottom;
	int CellsX() const { return right - left + 1; }
	int CellsZ() const { return bottom - top + 1; }
};
struct cISC4Lot_006C8AB0
{
	V4 V4 V4
	virtual unsigned GetFlags();                              // +0x30
	virtual void SetFlags(unsigned flags);                    // +0x34
	virtual void GetBoundingRect(cRZRect *area);              // +0x38
	virtual void GetCenter(cS3DVector3_006C8AB0 *position);          // +0x3c
	virtual float GetAltitude();                              // +0x40
	virtual void SetAltitude(float altitude);                 // +0x44
	V4 V1
	virtual int GetFacing();                                  // +0x5c
};
struct cISC4FoundationManager_006C8AB0
{
	V16 V4 V1 V1 V1
	virtual bool AddFoundation(int type, int kind, const cS3DVector3_006C8AB0 *position, float width, float depth, int facing, float lowest);   // +0x5c
};
void __cdecl UpdateRetainingWalls_006C8AB0(cISC4Lot_006C8AB0 *lot, int flag);   // 0x005E3070
void __cdecl RefreshRetainingWalls_006C8AB0(cISC4Lot_006C8AB0 *lot);            // 0x005E3960
struct cSC4LotDeveloper_006C8AB0
{
	V16 V1
	virtual float GetLowestOrHighestAreaAltitude_006C8AB0(const cRZRect *area, int highest, int flag);          // +0x44
	V1
	virtual void LevelAreaInternalVertices_006C8AB0(const cRZRect *area, float altitude, int, int, cISC4Lot_006C8AB0 *lot);   // +0x4c
	virtual void LevelBorderingVertices_006C8AB0(const cRZRect *area, float altitude, int, cISC4Lot_006C8AB0 *lot);      // +0x50
	char pad_0x4[0x14];
	cISC4FoundationManager_006C8AB0 *foundationManager;                // +0x18
	float GetLowestNeighbourAltitude_006C8AB0(cISC4Lot_006C8AB0 *lot);          // 0x006C7630
	void GetCornerAltitudes_006C8AB0(const cRZRect *area, float *corners, int flag);                            // 0x006C4360
	float PickLotAltitude_006C8AB0(cISC4Lot_006C8AB0 *lot, float lowest, float highest, float *corners);                 // 0x006C5360
	void UpdateNeighbours_006C8AB0(cISC4Lot_006C8AB0 *lot);                     // 0x006C7720
	bool AddLotFoundation(cISC4Lot_006C8AB0 *lot, int type, bool keepAltitude, bool levelTerrain, bool addWalls);
};
#pragma code_seg(".text$006C8AB0")
bool cSC4LotDeveloper_006C8AB0::AddLotFoundation(cISC4Lot_006C8AB0 *lot, int type, bool keepAltitude, bool levelTerrain, bool addWalls)
{
	cS3DVector3_006C8AB0 position;
	lot->GetCenter(&position);
	cRZRect area;
	lot->GetBoundingRect(&area);
	int facing = lot->GetFacing();
	float width = (float)(area.CellsX() * 16);
	float depth = (float)(area.CellsZ() * 16);
	float lowest = GetLowestNeighbourAltitude_006C8AB0(lot);
	float highest = GetLowestOrHighestAreaAltitude_006C8AB0(&area, 0, 1);
	if (keepAltitude)
		position.y = lot->GetAltitude();
	else
	{
		float corners[4];
		GetCornerAltitudes_006C8AB0(&area, corners, 1);
		position.y = PickLotAltitude_006C8AB0(lot, lowest, highest, corners);
	}
	if (levelTerrain)
	{
		if (area.right - area.left > 1 && area.bottom - area.top > 1)
			LevelAreaInternalVertices_006C8AB0(&area, position.y - 0.5f, 1, 1, lot);
		LevelBorderingVertices_006C8AB0(&area, position.y, 1, lot);
	}
	bool added = foundationManager->AddFoundation(type, 2, &position, width, depth, facing, lowest);
	lot->SetAltitude(position.y);
	unsigned flags = lot->GetFlags();
	lot->SetFlags((flags & ~4u) | 3);
	if (addWalls && position.y < highest)
	{
		UpdateRetainingWalls_006C8AB0(lot, 1);
		UpdateNeighbours_006C8AB0(lot);
		RefreshRetainingWalls_006C8AB0(lot);
	}
	return added;
}
#pragma code_seg()
// submitted: noratheexplora; model Claude Opus 5.6

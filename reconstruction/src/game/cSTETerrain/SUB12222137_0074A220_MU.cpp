#define SLOT_0074A220(n) virtual void vfn_0x##n();
#define SLOT4_0074A220(n) SLOT_0074A220(n##0) SLOT_0074A220(n##4) SLOT_0074A220(n##8) SLOT_0074A220(n##c)

struct cRZRect { int left, top, right, bottom; };
struct cTerrainCell_0074A220
{
	float altitude;
	char pad_0x04[0x1e];
	unsigned short flags;                               // +0x22, bits 0 and 1 are marks
};
extern float gFlatAreaLowLimit_0074A220;                         // 0xB0D5F8
extern float gFlatAreaHighLimit_0074A220;                        // 0xB0D5FC
extern float gFlatAreaSlope_0074A220;                            // 0xB0D5F4
extern float gFlatAreaTolerance_0074A220;                        // 0xB0D5DC
extern int gFlatAreaBorder_0074A220;                             // 0xB0D604
extern int gFlatAreaSmoothing_0074A220;                          // 0xB0D600
class cTerrainInterface_0074A220 { public: virtual void vfn_0x00_1_0074A220(); };
class cTerrainBase_0074A220 { public: SLOT_0074A220(00) };
class cSTETerrain_0074A220 : public cTerrainBase_0074A220, public cTerrainInterface_0074A220
{
public:
	SLOT_0074A220(04) SLOT_0074A220(08) SLOT_0074A220(0c) SLOT4_0074A220(1) SLOT4_0074A220(2) SLOT4_0074A220(3) SLOT4_0074A220(4) SLOT4_0074A220(5) SLOT4_0074A220(6) SLOT4_0074A220(7) SLOT4_0074A220(8) SLOT4_0074A220(9) SLOT4_0074A220(a) SLOT4_0074A220(b)
	SLOT4_0074A220(c) SLOT4_0074A220(d) SLOT4_0074A220(e) SLOT4_0074A220(f) SLOT4_0074A220(10)
	virtual void RedisplayTerrain_0074A220(int a, int b, const cRZRect *area, int c);   // +0x110
	typedef bool (cSTETerrain_0074A220::*tCellTest)(int cell);
	void CreateFlatAreas(bool notify);
	void vfn_unknown_0x740F70_0074A220();                        // 0x740F70
	bool LevelAreaStartingAt_0074A220(int cell, float tolerance, int mark);        // 0x749660
	bool IsMarkedCell(int cell);                        // 0x740530
	bool IsUnmarkedCellAboveSea(int cell);              // 0x740570
	void MarkRegion_0074A220(int distance, tCellTest isSource, tCellTest canSpread, unsigned short mark);   // 0x743210
	void ComputeBoundsOfMarkedRegion_0074A220(cRZRect *bounds, unsigned short mark);                      // 0x740A20
	void SmoothenMarkedRegion_0074A220(cRZRect *bounds, int passes, unsigned short mark);                 // 0x745020
	char pad_0x08[0x30];
	unsigned int cellCountX, cellCountZ;                // +0x38
	cRZRect wholeArea;                                  // +0x40
	char pad_0x50[0xc];
	unsigned int cellCount;                             // +0x5c
	char pad_0x60[0xc];
	cTerrainCell_0074A220 *cells;                                // +0x6c
	int field_0x70;
	float altitudeRange;                                // +0x74
	int field_0x78;
	float seaAltitude;                                  // +0x7c
};
#pragma code_seg(".text$0074A220")
void cSTETerrain_0074A220::CreateFlatAreas(bool notify)
{
	bool changed = false;
	vfn_unknown_0x740F70_0074A220();
	float lowLimit = gFlatAreaLowLimit_0074A220 * altitudeRange + seaAltitude;
	float highLimit = gFlatAreaHighLimit_0074A220 * altitudeRange + seaAltitude;
	float tolerance = gFlatAreaSlope_0074A220 * gFlatAreaTolerance_0074A220;
	for (unsigned int z = 0; z < cellCountZ; ++z)
	{
		int index = cellCountX * z;
		for (unsigned int x = 0; x < cellCountX; ++x, ++index)
		{
			if (!(cells[index].flags & 1) && cells[index].altitude > lowLimit && cells[index].altitude < highLimit && LevelAreaStartingAt_0074A220(index, tolerance, 1))
				changed = true;
		}
	}
	if (changed)
	{
		MarkRegion_0074A220(gFlatAreaBorder_0074A220, &cSTETerrain_0074A220::IsMarkedCell, &cSTETerrain_0074A220::IsUnmarkedCellAboveSea, 2);
		cRZRect bounds;
		ComputeBoundsOfMarkedRegion_0074A220(&bounds, 2);
		SmoothenMarkedRegion_0074A220(&bounds, gFlatAreaSmoothing_0074A220, 2);
		for (unsigned int i = 0; i < cellCount; ++i)
			cells[i].flags &= ~3;
		if (notify)
			RedisplayTerrain_0074A220(1, 1, &wholeArea, 0);
	}
}
#pragma code_seg()
// submitted: noratheexplora; model Claude Opus 5.6

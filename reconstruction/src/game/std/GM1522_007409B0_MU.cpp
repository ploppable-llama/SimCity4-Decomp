#include <deque>
#include <vector>
typedef unsigned short uint16_t;
typedef unsigned int uint32_t;
#define SLOT(n) virtual void vfn_0x##n();   // slots without a known role are named after their vtable offset
#define SLOT4(n) SLOT(n##0) SLOT(n##4) SLOT(n##8) SLOT(n##c)

struct cTerrainCell                                     // 0x24 bytes
{
	float height;
	char pad_0x04[0x1e];
	union
	{
		uint16_t flags;                                 // +0x22
		struct
		{
			uint16_t field_0x22 : 2;
			uint16_t isCliff : 1;                       // bit 2
			uint16_t field_0x22_3 : 13;
		};
	};
};
struct cShoreCliff                                      // 0x1c bytes
{
	uint32_t waterCell;
	uint32_t shoreCell;
	uint32_t landCells[5];                              // the cells behind the shore cell, away from the water
};
class cRandom
{
public:
	double Uniform(double low, double high);
	double Gauss(double mean, double deviation);
};
extern cRandom g_rng4;
extern float g_lo4;
extern float g_hi4;
extern uint32_t g_max4;
extern uint32_t DAT_00b0d60c;                           // fewest cells in a row that make a cliff
extern float DAT_00b0d614;                              // smallest summed height over the sea for a cliff

extern int DAT_00ab3b80[8];                              // column step of the eight directions
extern int DAT_00ab3ba4[8];                              // row step of the eight directions

struct cRect
{
	int left, top, right, bottom;
	cRect() {}
	cRect(int l, int t, int r, int b) : left(l), top(t), right(r), bottom(b) {}
};

class cSTETerrainView                                   // first base; only the vtable is known here
{
public:
	SLOT4(0) SLOT4(1) SLOT4(2) SLOT4(3) SLOT4(4) SLOT4(5) SLOT4(6) SLOT4(7) SLOT4(8) SLOT4(9) SLOT4(a) SLOT4(b) SLOT(c0) SLOT(c4)
	virtual void SetAltitude(uint32_t cell, float height);   // +0xc8

	SLOT(cc) SLOT4(d) SLOT4(e) SLOT4(f) SLOT(100) SLOT(104) SLOT(108) SLOT(10c)
	virtual void RedisplayTerrain(int a, int b, void *region, int d);   // +0x110
};
class cSTETerrainSerial { public: virtual void vfn_0x0(); };
class cSTETerrain : public cSTETerrainView, public cSTETerrainSerial
{
public:
	typedef char (cSTETerrain::*CellTest)(uint32_t);
	char Test741B80(uint32_t cell);
	char Test740550(uint32_t cell);
	char Test7405A0(uint32_t cell);
	void ClearCellFlags(const cRect &region, int mask);                      // 0x007409B0
	void SetFlagsWhere(CellTest test, uint16_t mask);                        // 0x00741DE0
	void MarkRegion(int count, CellTest first, CellTest second, uint16_t mask);   // 0x00743210
	void ComputeBoundsOfMarkedRegion(cRect *region, uint16_t mask);      // 0x00740A20
	static void __stdcall SmoothenMarkedRegion(cRect *region, int count, uint16_t mask);   // 0x00745020
	bool CreateShoreCliffs(bool redisplay);

	// In-class copy of 0x00749FA0 (not byte-verified here; the queue never escapes in the binary).
	bool AnalyzeShoreAndCreateCliffs(const std::deque<unsigned long> &shore)
	{
		int count = shore.size();
		if ((uint32_t)count < DAT_00b0d60c)
			return false;
		std::vector<cShoreCliff> cliffs;
		bool raised = false;
		for (int i = 0; i < count; i++)
		{
			cShoreCliff cliff;
			cliff.shoreCell = shore[i];
			cliff.waterCell = FindWaterCell(shore[i]);
			int step = cliff.shoreCell - cliff.waterCell;
			bool allLand = true;
			int found = 0;
			float height = cells[cliff.shoreCell].height - seaLevel;
			int offset = step;
			do
			{
				uint32_t cell = offset + cliff.shoreCell;
				cliff.landCells[found] = cell;
				uint32_t x = cell % cellCountX;
				uint32_t z = cell / cellCountX;
				if (x >= cellCountX || z >= cellCountZ || cells[cell].height < seaLevel)
				{
					allLand = false;
					break;
				}
				height += cells[cell].height - seaLevel;
				found++;
				offset += step;
			}
			while (found < 5);
			if (allLand && height > DAT_00b0d614)
				cliffs.push_back(cliff);
			else
			{
				if (cliffs.size() > DAT_00b0d60c)
				{
					RaiseShoreRun(cliffs);
					raised = true;
				}
				cliffs.clear();
			}
		}
		if (cliffs.size() > DAT_00b0d60c)
		{
			RaiseShoreRun(cliffs);
			raised = true;
		}
		return raised;
	}
	// In-class copies of 0x0074AB60 and 0x0074AD20 (not byte-verified here).
	void TraceShoreBack(uint32_t idx, std::deque<unsigned long> *shore, uint16_t mask)
	{
		uint32_t x = idx % cellCountX;
		uint32_t y = idx / cellCountX;
		int dir = 7;
		for (;;)
		{
			uint32_t cx = DAT_00ab3b80[dir] + x;
			uint32_t cy = DAT_00ab3ba4[dir] + y;
			if (cx < cellCountX && cy < cellCountZ && cells[cellCountX * cy + cx].height < seaLevel)
				break;
			if (--dir < 0)
				return;
		}
		int start = dir;
		if (--dir < 0)
			dir = 7;
		bool found;
		do
		{
			found = false;
			while (dir != start)
			{
				uint32_t cx = DAT_00ab3b80[dir] + x;
				uint32_t cy = DAT_00ab3ba4[dir] + y;
				if (cx < cellCountX && cy < cellCountZ)
				{
					uint32_t i = cellCountX * cy + cx;
					cTerrainCell *c = &cells[i];
					if ((c->flags & 0x10) && !(c->flags & mask))
					{
						cells[i].flags |= mask;
						shore->push_front(i);
						x = cx;
						y = cy;
						found = true;
						break;
					}
					if (c->height > seaLevel)
						break;
				}
				if (--dir < 0)
					dir = 7;
			}
			start = (dir - 4) & 7;
			dir = start - 1;
			if (dir < 0)
				dir = 7;
		}
		while (found);
	}
	void TraceShoreFwd(uint32_t idx, std::deque<unsigned long> *shore, uint16_t mask)
	{
		uint32_t x = idx % cellCountX;
		uint32_t y = idx / cellCountX;
		int dir = 0;
		for (;;)
		{
			uint32_t cx = DAT_00ab3b80[dir] + x;
			uint32_t cy = DAT_00ab3ba4[dir] + y;
			if (cx < cellCountX && cy < cellCountZ && cells[cellCountX * cy + cx].height < seaLevel)
				break;
			if (++dir >= 8)
				return;
		}
		int start = dir;
		dir = (dir + 1) & 7;
		bool found;
		do
		{
			found = false;
			while (dir != start)
			{
				uint32_t cx = DAT_00ab3b80[dir] + x;
				uint32_t cy = DAT_00ab3ba4[dir] + y;
				if (cx < cellCountX && cy < cellCountZ)
				{
					uint32_t i = cellCountX * cy + cx;
					cTerrainCell *c = &cells[i];
					if ((c->flags & 0x10) && !(c->flags & mask))
					{
						cells[i].flags |= mask;
						shore->push_back(i);
						x = cx;
						y = cy;
						found = true;
						break;
					}
					if (c->height > seaLevel)
						break;
				}
				dir = (dir + 1) & 7;
			}
			start = (dir - 4) & 7;
			dir = (start + 1) & 7;
		}
		while (found);
	}
	// 0x007428E0, expanded in CreateShoreCliffs.
	void MarkShoreCells()
	{
		cRect region(0, 0, width, height);
		ClearCellFlags(region, 0x10);
		SetFlagsWhere(&cSTETerrain::Test741B80, 0x10);
	}
	// 0x0074B570, expanded in CreateShoreCliffs.
	void GetShoreStartingAtVert(uint32_t cell, std::deque<unsigned long> *shore, uint16_t mask)
	{
		shore->clear();
		shore->push_back(cell);
		cells[cell].flags |= mask;
		TraceShoreFwd(cell, shore, mask);
		TraceShoreBack(cell, shore, mask);
	}
private:
	uint32_t FindWaterCell(uint32_t cell);              // 0x00741680
	// In-class copy of 0x00744220 (not byte-verified). Its body is visible to 0x00749FA0 in the binary: the start of
	// the vector stays in a register across the call although the vector is passed by reference.
	void RaiseShoreRun(std::vector<cShoreCliff> &cliffs)
	{
		float cliffHeight = (float)(g_rng4.Uniform(g_lo4, g_hi4) + seaLevel);
		uint32_t count = cliffs.size();
		if (count > g_max4)
			count = g_max4;
		for (int i = 0; i < (int)count; i++)
		{
			const cShoreCliff &cliff = cliffs[i];
			cells[cliff.waterCell].isCliff = 1;
			cells[cliff.shoreCell].isCliff = 1;
			double offset = g_rng4.Gauss(0.0, 2.0);
			float height;
			if (cells[cliff.shoreCell].height > cliffHeight)
				height = (float)(offset + cliffHeight);
			else
				height = (float)(cliffHeight - offset);
			SetAltitude(cliff.shoreCell, height);
			for (int j = 0; j < 5; j++)
				SetAltitude(cliff.landCells[j], (float)(g_rng4.Uniform(-8.0, 8.0) + height));
		}
	}

	char pad_0x08[0x28 - 8];
	int width;                                          // +0x28
	int height;                                         // +0x2c
	char pad_0x30[0x38 - 0x30];
	uint32_t cellCountX;                                // +0x38
	uint32_t cellCountZ;                                // +0x3c
	char redisplayRegion[0x5c - 0x40];                  // +0x40
	uint32_t cellCount;                                 // +0x5c
	char pad_0x60[0x6c - 0x60];
	cTerrainCell *cells;                                // +0x6c
	char pad_0x70[0x7c - 0x70];
	float seaLevel;                                     // +0x7c
};
// Integrated in GM1522_007409B0_MU.cpp. Its body is visible in the binary: the region of MarkShoreCells is built after
// the saved registers are pushed.
#pragma code_seg(".text$007409B0")
void cSTETerrain::ClearCellFlags(const cRect &region, int mask)
{
	mask = ~mask;
	for (int z = region.top; z <= region.bottom; z++)
	{
		int cell = z * cellCountX + region.left;
		for (int x = region.left; x <= region.right; x++, cell++)
			cells[cell].flags &= mask;
	}
}
#pragma code_seg()

#pragma code_seg(".text$0074C0F0")
bool cSTETerrain::CreateShoreCliffs(bool redisplay)
{
	MarkShoreCells();
	bool changed = false;
	for (uint32_t z = 0; z < cellCountZ; z++)
	{
		uint32_t cell = cellCountX * z;
		for (uint32_t x = 0; x < cellCountX; x++, cell++)
		{
			uint16_t flags = cells[cell].flags;
			if (!(flags & 1) && (flags & 0x10))
			{
				std::deque<unsigned long> shore;
				GetShoreStartingAtVert(cell, &shore, 1);
				if (AnalyzeShoreAndCreateCliffs(shore))
					changed = true;
			}
		}
	}
	if (changed)
	{
		cRect region;
		MarkRegion(8, &cSTETerrain::Test740550, &cSTETerrain::Test7405A0, 2);
		ComputeBoundsOfMarkedRegion(&region, 2);
		SmoothenMarkedRegion(&region, 20, 2);
		if (redisplay)
			RedisplayTerrain(1, 1, redisplayRegion, 0);
	}
	for (uint32_t i = 0; i < cellCount; i++)
		cells[i].flags &= ~7;
	return changed;
}
#pragma code_seg()
// submitted: noratheexplora; model Claude Opus 5.6
// merge-into: src/game/std/GM1522_007409B0_MU.cpp
// merge-vas: 0074C0F0

//@@block 007409B0
struct G151_R_007409B0_007409B0 { int x0, y0, x1, y1; };
struct G151_C_007409B0_007409B0 { char pad_0xad[0x22]; unsigned short flags; };
struct G151_I1_007409B0_007409B0 { virtual ~G151_I1_007409B0_007409B0(); };
struct G151_I2_007409B0_007409B0 { virtual ~G151_I2_007409B0_007409B0(); };
struct G151_B_007409B0_007409B0 : public G151_I1_007409B0_007409B0, public G151_I2_007409B0_007409B0 {
    typedef char (G151_B_007409B0_007409B0::*CellPredicate)(unsigned);
    char pad_0x8[0x28 - 8]; int width; int height; char pad_0xad30[8]; int w; char pad_0x3c[0x6c-0x3c]; G151_C_007409B0_007409B0 *cells;
    G151_C_007409B0_007409B0 &At(int x, int y) { return cells[y * w + x]; }
    void Clear(const G151_R_007409B0_007409B0 &r, int m);
    char Test(unsigned i);
    void SetFlagsWhere(CellPredicate fn, unsigned short mask);
    void Run();
};
#pragma code_seg()
#pragma code_seg(".text$007428E0")
void G151_B_007409B0_007409B0::Run()
{
    G151_R_007409B0_007409B0 r;
    r.x0 = 0;
    r.y0 = 0;
    r.x1 = width;
    r.y1 = height;
    reinterpret_cast<cSTETerrain *>(this)->ClearCellFlags(reinterpret_cast<const cRect &>(r), 0x10);
    SetFlagsWhere(&G151_B_007409B0_007409B0::Test, 0x10);
}
#pragma code_seg()
//@@block 007409B0
#pragma code_seg()
#pragma code_seg()
struct G151_V_00742150 {
    virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7(); virtual void v8(); virtual void v9();
    virtual void v10(); virtual void v11(); virtual void v12(); virtual void v13(); virtual void v14(); virtual void v15(); virtual void v16(); virtual void v17(); virtual void v18(); virtual void v19();
    virtual void v20(); virtual void v21(); virtual void v22(); virtual void v23(); virtual void v24(); virtual void v25(); virtual void v26(); virtual void v27(); virtual void v28(); virtual void v29();
    virtual void v30(); virtual void v31(); virtual void v32(); virtual void v33(); virtual void v34(); virtual void v35(); virtual void v36(); virtual void v37(); virtual void v38(); virtual void v39();
    virtual void v40(); virtual void v41(); virtual void v42(); virtual void v43(); virtual void v44(); virtual void v45(); virtual void v46(); virtual void v47(); virtual void v48(); virtual void v49();
    virtual void v50(); virtual void v51(); virtual void v52(); virtual void v53(); virtual void v54(); virtual void v55(); virtual void v56(); virtual void v57(); virtual void v58(); virtual void v59();
    virtual void v60(); virtual void v61(); virtual void v62(); virtual void v63(); virtual void v64(); virtual void v65(); virtual void v66(); virtual void v67(); virtual void v68(); virtual void v69();
    virtual void v70(); virtual void v71(); virtual void v72(); virtual void v73(); virtual void v74(); virtual void v75(); virtual void v76(); virtual void v77(); virtual void v78(); virtual void v79();
    virtual void v80(); virtual void v81(); virtual void v82(); virtual void v83(); virtual void v84(); virtual void v85(); virtual void v86(); virtual void v87(); virtual void v88(); virtual void v89();
    virtual void v90(); virtual void v91(); virtual void v92(); virtual void v93(); virtual void v94(); virtual void v95(); virtual void v96(); virtual void ResetObliterated();
};
struct G151_D_00742150 : public G151_B_007409B0_007409B0 {
    void SaveObliterated();
};
#pragma code_seg(".text$00742150")
void G151_D_00742150::SaveObliterated()
{
    reinterpret_cast<cSTETerrain *>(this)->ClearCellFlags(*(const cRect *)((char *)this + 0x40), 0xffe7);
    ((G151_V_00742150 *)this)->ResetObliterated();
}
#pragma code_seg()
// submitted: ploppable-llama; model claude-opus-5-5
// merge-vas: 00742150
//@@block 007409B0
struct G151_B_007409B0_007409B0_007409B0 : public G151_I1_007409B0_007409B0, public G151_I2_007409B0_007409B0 {
    typedef char (G151_B_007409B0_007409B0_007409B0::*CellPredicate)(unsigned);
    char pad_0x8[0x28 - 8]; int width; int height; char pad_0xad30[8]; int w; char pad_0x3c[0x6c-0x3c]; G151_C_007409B0_007409B0 *cells;
    G151_C_007409B0_007409B0 &At(int x, int y) { return cells[y * w + x]; }
    void Clear(const G151_R_007409B0_007409B0 &r, int m);
    char Test(unsigned i);
    void SetFlagsWhere(CellPredicate fn, unsigned short mask);
    void Run();
    void SaveObliterated();
};
#pragma code_seg()
#define VP_(a,b) a##b
#define VP(a,b) VP_(a,b)
#define V1 virtual void VP(vslot,__COUNTER__)();
#define V4 V1 V1 V1 V1
#define V16 V4 V4 V4 V4
struct G60VT_00742150 { V16 V16 V16 V16 V16 V16 V1 virtual void Slot97(); };
#pragma code_seg()
// submitted: noratheexplora

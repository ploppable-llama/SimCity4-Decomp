#define VP_(a,b) a##b
#define VP(a,b) VP_(a,b)
#define V1 virtual void VP(vslot,__COUNTER__)();
#define V4 V1 V1 V1 V1
#define V16 V4 V4 V4 V4
extern float g_zero_b2183c;
struct cS3DVector3 {
    float x, y, z;
    cS3DVector3() : x(g_zero_b2183c), y(g_zero_b2183c), z(g_zero_b2183c) {}
    cS3DVector3(const cS3DVector3 &o) : x(o.x), y(o.y), z(o.z) {}
    cS3DVector3 &operator=(const cS3DVector3 &o) { x = o.x; y = o.y; z = o.z; return *this; }
};
struct cCellRect {
    long left, top, right, bottom;
    cCellRect() {}
    cCellRect(long l, long t, long r, long b) : left(l), top(t), right(r), bottom(b) {}
};
struct cISC4LotConfiguration { V4 V1 V1 V1 virtual void GetSize(int *width, int *depth); };                  // +0x1c
struct cISC4Occupant { V4 V4 V4 virtual unsigned long GetFlags(); };                                            // +0x30
struct cISC4OccupantManager { V4 V4 virtual cISC4Occupant *GetOccupant(int x, int z, unsigned long mask, int flag); };   // +0x20
struct cISC4City { V16 V16 V4 V4 virtual cISC4OccupantManager *GetOccupantManager(); };                         // +0xa0
struct cISTETerrain { V4 V1 V1 virtual float GetCellSize(); virtual int GetCellCountX(); virtual int GetCellCountZ(); };                  // +0x1c, +0x20
struct cISC4DemolitionManager { V4 V1 V1 virtual bool Demolish(int commit, cCellRect *cells, int arg3, int flags, int arg5, int arg6, int cost, int arg8, int arg9, int arg10, int arg11); };   // +0x18
struct cRZCellMapBase { virtual void Clear(); int fields[4]; ~cRZCellMapBase(); };                               // dtor 00441A60
struct cRZCellMapBool : cRZCellMapBase { cRZCellMapBool(int width, int height, const bool &fill); virtual void Clear(); __forceinline ~cRZCellMapBool() {} };   // 004422A0
struct cLotConfigurationMap { V4 V4 virtual cISC4LotConfiguration *GetLotConfiguration(int lotID); };             // +0x20
extern cISC4City *g_b43cec;
extern cISTETerrain *g_b43cf4;
extern cISC4DemolitionManager *g_b43d00;
struct cISC4LotManager { V16 V4 V1 virtual int CheckPlacement(cCellRect cells, int facing, cISC4LotConfiguration *lot); };   // +0x54
extern cISC4LotManager *g_b43d08;
struct cSC4ViewInputControlPlaceLot {
    char pad_0x00[0x30];
    int lotID;          // +0x30
    char pad_0x34[4];
    int facing;         // +0x38
    char pad_0x3c[0x4c - 0x3c];
    cLotConfigurationMap *lotConfigurations;    // +0x4c
    char pad_0x50[0x140 - 0x50];
    int controlType;    // +0x140
    // codegen-only: body of 004BE750 (integrated) visible so cl knows center and cells do not escape
    __declspec(noinline) bool GetLotCenterAndCellCoverage(int facing, float x, float z, float &centerX, float &centerZ, cCellRect &cells)
    {
        cISTETerrain *terrain = g_b43cf4;
        cISC4LotConfiguration *lot = lotConfigurations->GetLotConfiguration(lotID);
        if (lot)
        {
            int width, depth;
            lot->GetSize(&width, &depth);
            if (facing == 1 || facing == 3)
            {
                int swapped = width;
                width = depth;
                depth = swapped;
            }
            float cellSize = terrain->GetCellSize();
            if (width % 2 != 0)
            {
                int cell = (int)(x * (1.0f / cellSize));
                centerX = ((float)cell + 0.5f) * cellSize;
                cells.left = cell - width / 2;
                cells.right = width / 2 + cell;
            }
            else
            {
                int cell = (int)((cellSize * 0.5f + x) * (1.0f / cellSize));
                centerX = (float)cell * cellSize;
                cells.left = cell - width / 2;
                cells.right = width / 2 + cell - 1;
            }
            if (depth % 2 != 0)
            {
                int cell = (int)(z * (1.0f / cellSize));
                centerZ = ((float)cell + 0.5f) * cellSize;
                cells.top = cell - depth / 2;
                cells.bottom = depth / 2 + cell;
            }
            else
            {
                int cell = (int)((cellSize * 0.5f + z) * (1.0f / cellSize));
                centerZ = (float)cell * cellSize;
                cells.top = cell - depth / 2;
                cells.bottom = depth / 2 + cell - 1;
            }
            if (cells.left >= 0 && cells.right < terrain->GetCellCountX() && cells.top >= 0 && cells.bottom < terrain->GetCellCountZ())
                return true;
        }
        return false;
    }
    // codegen-only: body of 004BEAB0 (integrated) visible so cl knows cells is not written
    __declspec(noinline) bool CanDemolishLot(cISC4LotConfiguration *, const cS3DVector3 &, int, const cCellRect &cells, int cost)
    {
        cISC4DemolitionManager *manager = g_b43d00;
        struct { bool fill; cCellRect cells; } area;
        area.fill = true;
        area.cells = cells;
        cRZCellMapBool map(cells.right - cells.left + 1, cells.bottom - cells.top + 1, area.fill);
        return manager->Demolish(0, &area.cells, 1, controlType == 0xf2 ? 0x800 : 0x2800, 1, 0, cost, 0, 0, 0, 0);
    }
    // codegen-only: body of 004BE5D0 (integrated) visible so cl knows cells and center are not written
    __declspec(noinline) int GetRoadAccessScore(const cCellRect &cells, cISC4LotConfiguration *lot, const cS3DVector3 &, int facing)
    {
        cISTETerrain *terrain = g_b43cf4;
        cISC4OccupantManager *occupants = g_b43cec->GetOccupantManager();
        int score = 0;
        int cellCountX = terrain->GetCellCountX();
        int cellCountZ = terrain->GetCellCountZ();
        int width, depth;
        lot->GetSize(&width, &depth);
        if (facing == 1 || facing == 3)
        {
            int swapped = width;
            width = depth;
            depth = swapped;
        }
        int stepX = 0, stepZ = 0, x, z, count;
        switch (facing)
        {
        case 0: x = cells.left; z = cells.top - 1; stepX = 1; stepZ = 0; count = width; break;
        case 1: x = cells.right + 1; z = cells.top; stepX = 0; stepZ = 1; count = depth; break;
        case 2: x = cells.left; z = cells.bottom + 1; stepX = 1; stepZ = 0; count = width; break;
        case 3: x = cells.left - 1; z = cells.top; stepX = 0; stepZ = 1; count = depth; break;
        }
        for (; count; count--)
        {
            if (x >= 0 && z >= 0 && x < cellCountX && z < cellCountZ)
            {
                cISC4Occupant *occupant = occupants->GetOccupant(x, z, 0x449, 1);
                if (occupant)
                {
                    unsigned long flags = occupant->GetFlags();
                    if (flags & 0x40)
                        score += 4;
                    else if (flags & 1)
                        score += 2;
                    else if (flags & 0x408)
                        score++;
                }
            }
            x += stepX;
            z += stepZ;
        }
        return score;
    }
    bool GetAutomaticFacingAndCellCoverage(cISC4LotConfiguration *lot, cS3DVector3 &position, int &bestFacing, cCellRect &coverage);
};
#pragma code_seg(".text$004BEB70")
bool cSC4ViewInputControlPlaceLot::GetAutomaticFacingAndCellCoverage(cISC4LotConfiguration *lot, cS3DVector3 &position, int &chosenFacing, cCellRect &coverage)
{
    bool found = false;
    int bestScore = -1000;
    cCellRect bestCells(-1000, -1000, -1000, -1000);
    cCellRect currentCells(-1000, -1000, -1000, -1000);
    cS3DVector3 bestPosition(position);
    cS3DVector3 currentPosition(position);
    int bestFacing = 0;
    int currentScore = 0;
    cISC4LotManager *lotManager = g_b43d08;
    for (int i = 0; i <= 3; ++i)
    {
        cS3DVector3 center;
        cCellRect cells;
        int score = -8;
        if (GetLotCenterAndCellCoverage(i, position.x, position.z, center.x, center.z, cells)
            && lotManager->CheckPlacement(cells, i, lot) == 8
            && CanDemolishLot(lot, position, i, cells, 0))
        {
            score = GetRoadAccessScore(cells, lot, center, i);
            found = true;
        }
        if (score > bestScore)
        {
            bestScore = score;
            bestFacing = i;
            bestCells = cells;
            bestPosition = center;
        }
        if (i == facing)
        {
            currentScore = score;
            currentCells = cells;
            currentPosition = center;
        }
    }
    if ((currentScore == 0 && bestScore > 0) || currentScore < bestScore - 4)
    {
        chosenFacing = bestFacing;
        coverage = bestCells;
        position.x = bestPosition.x;
        position.z = bestPosition.z;
    }
    else
    {
        chosenFacing = facing;
        coverage = currentCells;
        position.x = currentPosition.x;
        position.z = currentPosition.z;
    }
    return found;
}
#pragma code_seg()
// submitted: noratheexplora; model Claude Opus 5.6
// improves: 004BEB70

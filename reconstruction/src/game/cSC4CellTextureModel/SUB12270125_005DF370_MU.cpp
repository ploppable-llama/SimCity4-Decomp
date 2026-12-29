//@@block 005DF370
#include <vector>
extern "C" double fabs(double);
#pragma intrinsic(fabs)
struct Vec3_005DF370
{
    float x, y, z;
	float &operator[](int i) { return (&x)[i]; }
	const float &operator[](int i) const { return (&x)[i]; }
    Vec3_005DF370() {}
    Vec3_005DF370(float px, float py, float pz) : x(px), y(py), z(pz) {}
    Vec3_005DF370(const Vec3_005DF370 &o) : x(o.x), y(o.y), z(o.z) {}
    Vec3_005DF370 &operator=(const Vec3_005DF370 &o) { x = o.x; y = o.y; z = o.z; return *this; }
};
struct Box_005DF370
{
    Vec3_005DF370 low, high;
};
struct CellRect_005DF370
{
    int left, top, right, bottom;
};
struct CellEntry_005DF370
{
    int field_0x0;
    unsigned char x, z;   // +0x4
    char pad_0x6[10];
};
class cBuilding_005DF370   // TODO(layout): slot names
{
public:
    virtual void vfn_0x00_005DF370();
    virtual void vfn_0x04_005DF370();
    virtual void vfn_0x08_005DF370();
    virtual void vfn_0x0c_005DF370();
    virtual void vfn_0x10_005DF370();
    virtual void vfn_0x14_005DF370();
    virtual void vfn_0x18_005DF370();
    virtual void vfn_0x1c_005DF370();
    virtual void vfn_0x20_005DF370();
    virtual void vfn_0x24_005DF370();
    virtual void vfn_0x28_005DF370();
    virtual void vfn_0x2c_005DF370();
    virtual unsigned char GetFlags();    // +0x30
    virtual void vfn_0x34_005DF370();
    virtual void vfn_0x38_005DF370();
    virtual void vfn_0x3c_005DF370();
    virtual float GetBaseHeight();       // +0x40
};
class cISC4LotManager_005DF370
{
public:
    virtual void vfn_0x00_005DF370();
    virtual void vfn_0x04_005DF370();
    virtual void vfn_0x08_005DF370();
    virtual void vfn_0x0c_005DF370();
    virtual void vfn_0x10_005DF370();
    virtual void vfn_0x14_005DF370();
    virtual cBuilding_005DF370 *GetLot(int x, int z, int mode);   // +0x18
};
class cTerrain_005DF370
{
public:
    virtual void vfn_0x00_005DF370();
    virtual void vfn_0x04_005DF370();
    virtual void vfn_0x08_005DF370();
    virtual void vfn_0x0c_005DF370();
    virtual void vfn_0x10_005DF370();
    virtual void vfn_0x14_005DF370();
    virtual void vfn_0x18_005DF370();
    virtual void vfn_0x1c_005DF370();
    virtual void vfn_0x20_005DF370();
    virtual void vfn_0x24_005DF370();
    virtual void vfn_0x28_005DF370();
    virtual void vfn_0x2c_005DF370();
    virtual void vfn_0x30_005DF370();
    virtual void vfn_0x34_005DF370();
    virtual float GetVertexHeight(int x, int z);   // +0x38
};
extern cISC4LotManager_005DF370 *DAT_00b43d08_005DF370;
extern cTerrain_005DF370 *DAT_00b43cf4_005DF370;
class cCellGroup_005DF370_005DF370
{
public:
    void UpdateBounds(bool *changed);
    char pad_0x0[0x38];
    Box_005DF370 bounds;                      // +0x38
    int field_0x50;
    std::vector<CellEntry_005DF370> cells;    // +0x54
};
#pragma code_seg(".text$005DF370")
void cCellGroup_005DF370_005DF370::UpdateBounds(bool *changed)
{
    Vec3_005DF370 previousLow = bounds.low;
    Vec3_005DF370 previousHigh = bounds.high;
    cBuilding_005DF370 *building = DAT_00b43d08_005DF370->GetLot(cells[0].x, cells[0].z, 0);
    float baseHeight = -1.0f;
    if (building && (building->GetFlags() & 1))
    {
        baseHeight = building->GetBaseHeight();
    }
    cTerrain_005DF370 *terrain = DAT_00b43cf4_005DF370;
    CellRect_005DF370 area = { 0x7fffffff, 0x7fffffff, 0x80000000, 0x80000000 };
    float lowest = 3.4028235e38f;
    float highest = -2147483648.0f;
    int count = cells.size();
    for (int i = 0; i < count; ++i)
    {
        const CellEntry_005DF370 &cell = cells[i];
        int x = cell.x;
        if (area.left > x)
        {
            area.left = x;
        }
        int z = cell.z;
        if (area.top > z)
        {
            area.top = z;
        }
        if (area.right < x)
        {
            area.right = x;
        }
        if (area.bottom < z)
        {
            area.bottom = z;
        }
        if (baseHeight >= 0.0f)
        {
            lowest = baseHeight;
            highest = lowest + 0.1f;
        }
        else
        {
            for (int vertexX = cell.x; vertexX <= cell.x + 1; ++vertexX)
            {
                for (int vertexZ = cell.z; vertexZ <= cell.z + 1; ++vertexZ)
                {
                    float height = terrain->GetVertexHeight(vertexX, vertexZ);
                    if (lowest > height)
                    {
                        lowest = height;
                    }
                    if (highest < height)
                    {
                        highest = height;
                    }
                }
            }
            if (highest <= lowest)
            {
                highest = lowest + 0.1f;
            }
        }
    }
    bounds.low[0] = (float)(area.left * 16) + 0.1f;
    bounds.low[1] = lowest;
    bounds.low[2] = (float)(area.top * 16) + 0.1f;
    bounds.high[0] = (float)((area.right + 1) * 16) - 0.1f;
    bounds.high[1] = highest;
    bounds.high[2] = (float)((area.bottom + 1) * 16) - 0.1f;
    if (changed)
    {
        *changed = false;
        if (!((float)fabs(previousLow[0] - bounds.low[0]) < 0.0001f && (float)fabs(previousLow[1] - bounds.low[1]) < 0.0001f && (float)fabs(previousLow[2] - bounds.low[2]) < 0.0001f
            && (float)fabs(previousHigh[0] - bounds.high[0]) < 0.0001f && (float)fabs(previousHigh[1] - bounds.high[1]) < 0.0001f && (float)fabs(previousHigh[2] - bounds.high[2]) < 0.0001f))
        {
            *changed = true;
        }
    }
}
#pragma code_seg()
// submitted: noratheexplora; model Claude Opus 5.6

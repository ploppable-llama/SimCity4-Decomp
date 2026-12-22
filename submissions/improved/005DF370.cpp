//@@block 005DF370
#include <vector>
extern "C" double fabs(double);
#pragma intrinsic(fabs)
struct Vec3
{
    float x, y, z;
    Vec3() {}
    Vec3(float px, float py, float pz) : x(px), y(py), z(pz) {}
    Vec3(const Vec3 &o) : x(o.x), y(o.y), z(o.z) {}
    Vec3 &operator=(const Vec3 &o) { x = o.x; y = o.y; z = o.z; return *this; }
};
struct Box
{
    Vec3 low, high;
};
struct CellRect
{
    int left, top, right, bottom;
};
struct CellEntry
{
    int field_0x0;
    unsigned char x, z;   // +0x4
    char pad_0x6[10];
};
class cBuilding   // TODO(layout): slot names
{
public:
    virtual void vfn_0x00();
    virtual void vfn_0x04();
    virtual void vfn_0x08();
    virtual void vfn_0x0c();
    virtual void vfn_0x10();
    virtual void vfn_0x14();
    virtual void vfn_0x18();
    virtual void vfn_0x1c();
    virtual void vfn_0x20();
    virtual void vfn_0x24();
    virtual void vfn_0x28();
    virtual void vfn_0x2c();
    virtual unsigned char GetFlags();    // +0x30
    virtual void vfn_0x34();
    virtual void vfn_0x38();
    virtual void vfn_0x3c();
    virtual float GetBaseHeight();       // +0x40
};
class cCellLookup
{
public:
    virtual void vfn_0x00();
    virtual void vfn_0x04();
    virtual void vfn_0x08();
    virtual void vfn_0x0c();
    virtual void vfn_0x10();
    virtual void vfn_0x14();
    virtual cBuilding *Find(int x, int z, int mode);   // +0x18
};
class cTerrain
{
public:
    virtual void vfn_0x00();
    virtual void vfn_0x04();
    virtual void vfn_0x08();
    virtual void vfn_0x0c();
    virtual void vfn_0x10();
    virtual void vfn_0x14();
    virtual void vfn_0x18();
    virtual void vfn_0x1c();
    virtual void vfn_0x20();
    virtual void vfn_0x24();
    virtual void vfn_0x28();
    virtual void vfn_0x2c();
    virtual void vfn_0x30();
    virtual void vfn_0x34();
    virtual float GetVertexHeight(int x, int z);   // +0x38
};
extern cCellLookup *DAT_00b43d08;
extern cTerrain *DAT_00b43cf4;
class cCellGroup_005DF370
{
public:
    void UpdateBounds(bool *changed);
    char pad_0x0[0x38];
    Box bounds;                      // +0x38
    int field_0x50;
    std::vector<CellEntry> cells;    // +0x54
};
#pragma code_seg(".text$005DF370")
void cCellGroup_005DF370::UpdateBounds(bool *changed)
{
    Vec3 previousLow = bounds.low;
    Vec3 previousHigh = bounds.high;
    cBuilding *building = DAT_00b43d08->Find(cells[0].x, cells[0].z, 0);
    float baseHeight = -1.0f;
    if (building && (building->GetFlags() & 1))
    {
        baseHeight = building->GetBaseHeight();
    }
    cTerrain *terrain = DAT_00b43cf4;
    CellRect area = { 0x7fffffff, 0x7fffffff, 0x80000000, 0x80000000 };
    float lowest = 3.4028235e38f;
    float highest = -2147483648.0f;
    int count = cells.size();
    for (int i = 0; i < count; ++i)
    {
        const CellEntry &cell = cells[i];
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
    bounds.low.x = (float)(area.left * 16) + 0.1f;
    bounds.low.y = lowest;
    bounds.low.z = (float)(area.top * 16) + 0.1f;
    bounds.high.x = (float)((area.right + 1) * 16) - 0.1f;
    bounds.high.y = highest;
    bounds.high.z = (float)((area.bottom + 1) * 16) - 0.1f;
    if (changed)
    {
        *changed = false;
        if (!((float)fabs(previousLow.x - bounds.low.x) < 0.0001f && (float)fabs(previousLow.y - bounds.low.y) < 0.0001f && (float)fabs(previousLow.z - bounds.low.z) < 0.0001f
            && (float)fabs(previousHigh.x - bounds.high.x) < 0.0001f && (float)fabs(previousHigh.y - bounds.high.y) < 0.0001f && (float)fabs(previousHigh.z - bounds.high.z) < 0.0001f))
        {
            *changed = true;
        }
    }
}
#pragma code_seg()
// submitted: noratheexplora; model Claude Opus 5.6
// improves: 005DF370

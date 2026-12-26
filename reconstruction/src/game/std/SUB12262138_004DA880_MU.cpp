// cell filter of the class at 0x4DA880, called five times from 0x4DAA77..0x4DAC1F for the neighbours of a cell
#include <algorithm>
#include <list>
#include <stdlib.h>
#pragma intrinsic(abs)

struct K4DA_004DA880 { int a; int b; };   // cell x, z; name as in the integrated std::find of 0x4DA680
inline bool operator==(const K4DA_004DA880 &x, const K4DA_004DA880 &y) { return x.a == y.a && x.b == y.b; }

struct cIZoneManager_004DA880 {
    virtual void vfn_0x00_004DA880(); virtual void vfn_0x04_004DA880(); virtual void vfn_0x08_004DA880(); virtual void vfn_0x0c_004DA880();
    virtual void vfn_0x10_004DA880(); virtual void vfn_0x14_004DA880(); virtual void vfn_0x18_004DA880(); virtual void vfn_0x1c_004DA880();
    virtual void vfn_0x20_004DA880(); virtual void vfn_0x24_004DA880(); virtual void vfn_0x28_004DA880(); virtual void vfn_0x2c_004DA880();
    virtual int GetZoneType(int x, int z);
};
struct cIZoneDeveloper_004DA880 {
    virtual void vfn_0x00_004DA880(); virtual void vfn_0x04_004DA880(); virtual void vfn_0x08_004DA880(); virtual void vfn_0x0c_004DA880();
    virtual void vfn_0x10_004DA880(); virtual void vfn_0x14_004DA880(); virtual void vfn_0x18_004DA880(); virtual void vfn_0x1c_004DA880();
    virtual void vfn_0x20_004DA880(); virtual void vfn_0x24_004DA880(); virtual void vfn_0x28_004DA880(); virtual void vfn_0x2c_004DA880();
    virtual void vfn_0x30_004DA880(); virtual void vfn_0x34_004DA880(); virtual void vfn_0x38_004DA880(); virtual void vfn_0x3c_004DA880();
    virtual void vfn_0x40_004DA880(); virtual void vfn_0x44_004DA880(); virtual void vfn_0x48_004DA880(); virtual void vfn_0x4c_004DA880();
    virtual int TestArea(int x, int z, int width, int depth, int arg4, int arg5, int arg6);
};
struct cZoneFill_004DA880 {
    char pad_0x0[0x30];
    cIZoneManager_004DA880 *zoneManager;
    cIZoneDeveloper_004DA880 *zoneDeveloper;
    int field_0x38;
    int zoneType;                    // +0x3c, 0 = remove zones
    bool IsCellWanted(const K4DA_004DA880 &cell, const K4DA_004DA880 &center, int radius, const std::list<K4DA_004DA880> &visited);
};

#pragma code_seg(".text$004DA880")
bool cZoneFill_004DA880::IsCellWanted(const K4DA_004DA880 &cell, const K4DA_004DA880 &center, int radius, const std::list<K4DA_004DA880> &visited)
{
    bool wanted = false;
    int cellZone = zoneManager->GetZoneType(cell.a, cell.b);
    if (zoneType == 0)
    {
        if (cellZone != 0 && cellZone != 15 && cellZone != 11 && cellZone != 12)
        {
            if (std::find(visited.begin(), visited.end(), cell) == visited.end()
                && abs(center.a - cell.a) < radius && abs(center.b - cell.b) < radius)
                wanted = true;
        }
    }
    else if (cellZone == 0)
    {
        if (std::find(visited.begin(), visited.end(), cell) == visited.end()
            && abs(center.a - cell.a) < radius && abs(center.b - cell.b) < radius
            && zoneDeveloper->TestArea(cell.a, cell.b, 1, 1, 1, 0, 0) == 8)
            wanted = true;
    }
    return wanted;
}
#pragma code_seg()
// submitted: noratheexplora; model Claude Opus 5.6

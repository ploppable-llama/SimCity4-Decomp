// cell filter of the class at 0x4DA880, called five times from 0x4DAA77..0x4DAC1F for the neighbours of a cell
#include <algorithm>
#include <list>
#include <stdlib.h>
#pragma intrinsic(abs)

struct K4DA { int a; int b; };   // cell x, z; name as in the integrated std::find of 0x4DA680
inline bool operator==(const K4DA &x, const K4DA &y) { return x.a == y.a && x.b == y.b; }

struct cIZoneManager {
    virtual void vfn_0x00(); virtual void vfn_0x04(); virtual void vfn_0x08(); virtual void vfn_0x0c();
    virtual void vfn_0x10(); virtual void vfn_0x14(); virtual void vfn_0x18(); virtual void vfn_0x1c();
    virtual void vfn_0x20(); virtual void vfn_0x24(); virtual void vfn_0x28(); virtual void vfn_0x2c();
    virtual int GetZoneType(int x, int z);
};
struct cIZoneDeveloper {
    virtual void vfn_0x00(); virtual void vfn_0x04(); virtual void vfn_0x08(); virtual void vfn_0x0c();
    virtual void vfn_0x10(); virtual void vfn_0x14(); virtual void vfn_0x18(); virtual void vfn_0x1c();
    virtual void vfn_0x20(); virtual void vfn_0x24(); virtual void vfn_0x28(); virtual void vfn_0x2c();
    virtual void vfn_0x30(); virtual void vfn_0x34(); virtual void vfn_0x38(); virtual void vfn_0x3c();
    virtual void vfn_0x40(); virtual void vfn_0x44(); virtual void vfn_0x48(); virtual void vfn_0x4c();
    virtual int TestArea(int x, int z, int width, int depth, int arg4, int arg5, int arg6);
};
struct cZoneFill {
    char pad_0x0[0x30];
    cIZoneManager *zoneManager;
    cIZoneDeveloper *zoneDeveloper;
    int field_0x38;
    int zoneType;                    // +0x3c, 0 = remove zones
    bool IsCellWanted(const K4DA &cell, const K4DA &center, int radius, const std::list<K4DA> &visited);
};

#pragma code_seg(".text$004DA880")
bool cZoneFill::IsCellWanted(const K4DA &cell, const K4DA &center, int radius, const std::list<K4DA> &visited)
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

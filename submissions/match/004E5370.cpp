//@@block 004E5370
#include <vector>
#define VP_(a,b) a##b
#define VP(a,b) VP_(a,b)
#define V1 virtual void VP(vslot,__COUNTER__)();
#define V4 V1 V1 V1 V1
#define V16 V4 V4 V4 V4
struct Vec3
{
    float x, y, z;
    Vec3() {}
    Vec3(float px, float py, float pz) : x(px), y(py), z(pz) {}
};
struct cIGZUnknown
{
    virtual bool QueryInterface(unsigned long iid, void **object);
    virtual void AddRef();
    virtual void Release();
};
template <class T> struct cRZAutoRefCount
{
    T *pointer;
    cRZAutoRefCount() : pointer(0) {}
    ~cRZAutoRefCount() { if (pointer) pointer->Release(); }
    void **AsPPVoid()
    {
        if (pointer)
        {
            T *old = pointer;
            pointer = 0;
            old->Release();
        }
        return reinterpret_cast<void **>(&pointer);
    }
    T *operator->() const { return pointer; }
};
struct cISC4Occupant { V4 V4 virtual void GetPosition(Vec3 *position); };   // +0x20
struct cAmbienceCellFilter : cIGZUnknown { V1 V1 virtual bool IsMatch(int x, int z); };                 // +0x14
struct cFilterList { cIGZUnknown **items; char pad_0x4[8]; int count; };
struct cGroupLayer { bool AddInstance(const Vec3 &position, int flags); };   // 0x4F0E80
struct cCoordinateConverter { V16 V16 V16 V16 V16 V16 V1 virtual void CellCornerToPosition(int x, int z, float *px, float *pz); };   // +0x184
struct cTerrain { V4 V4 V4 V1 virtual float GetAltitude(float x, float z); };   // +0x34
extern cCoordinateConverter *gCoordinates;   // 0x00B43CEC
extern cTerrain *gTerrain;                   // 0x00B43CF4
extern int gLastCellX;                       // 0x00B09810
extern int gLastCellZ;                       // 0x00B09814
extern float gCellPositionX;                 // 0x00B2196C
extern float gCellAltitude;                  // 0x00B21948
extern float gCellPositionZ;                 // 0x00B21970
class cSC4AudioAmbienceLayer
{
public:
    V16 V1 V1 V1
    virtual bool IsActive();                 // +0x4c
    char pad_0x4[0x24];
    cGroupLayer *occupantGroup;              // +0x28
    cGroupLayer *cellGroup;                  // +0x2c
    char pad_0x30[0x124 - 0x30];
    int matchedOccupants;                    // +0x124
    int matchedCells;                        // +0x128
    char pad_0x12c[4];
    int rejectedOccupants;                   // +0x130
    int rejectedCells;                       // +0x134
    char pad_0x138[0x144 - 0x138];
    std::vector<bool> requiredHits;          // +0x144
    std::vector<bool> excludedHits;          // +0x158
    std::vector<bool> optionalHits;          // +0x16c
    char pad_0x180[0x214 - 0x180];
    cFilterList required;                    // +0x214
    char pad_0x224[0x230 - 0x224];
    cFilterList excluded;                    // +0x230
    char pad_0x240[0x24c - 0x240];
    cFilterList optional;                    // +0x24c
    bool HandleCell(int x, int z);
    bool HandleOccupant(cISC4Occupant *occupant);
};
#pragma code_seg(".text$004E5370")
bool cSC4AudioAmbienceLayer::HandleCell(int x, int z)
{
    if (!IsActive())
        return false;
    int matches = 0;
    cRZAutoRefCount<cAmbienceCellFilter> filter;
    int i;
    for (i = 0; i < required.count; i++)
    {
        cIGZUnknown *item = required.items[i];
        if (item->QueryInterface(0xca400757, filter.AsPPVoid()))
        {
            matches++;
            if (!filter->IsMatch(x, z))
            {
                rejectedCells++;
                return false;
            }
            requiredHits[i] = true;
        }
    }
    for (i = 0; i < excluded.count; i++)
    {
        cIGZUnknown *item = excluded.items[i];
        if (item->QueryInterface(0xca400757, filter.AsPPVoid()))
        {
            matches++;
            if (filter->IsMatch(x, z))
            {
                rejectedCells++;
                return false;
            }
            excludedHits[i] = true;
        }
    }
    for (i = 0; i < optional.count; i++)
    {
        cIGZUnknown *item = optional.items[i];
        if (item->QueryInterface(0xca400757, filter.AsPPVoid()))
        {
            matches++;
            if (filter->IsMatch(x, z))
            {
                optionalHits[i] = true;
                break;
            }
        }
    }
    if (matches == 0)
        return false;
    if (optional.count == 0 || i != optional.count)
    {
        matchedCells++;
        if (x != gLastCellX || z != gLastCellZ)
        {
            gCoordinates->CellCornerToPosition(x, z, &gCellPositionX, &gCellPositionZ);
            gCellAltitude = gTerrain->GetAltitude(gCellPositionX, gCellPositionZ);
            gLastCellX = x;
            gLastCellZ = z;
        }
        cellGroup->AddInstance(Vec3(gCellPositionX, gCellAltitude, gCellPositionZ), 0);
    }
    return false;
}
#pragma code_seg()
// submitted: noratheexplora; model Claude Opus 5.6

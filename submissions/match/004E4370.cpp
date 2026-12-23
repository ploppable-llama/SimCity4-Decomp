// cOccupantFilter_004E4370::IsMatch (004E4370)
#include <map>
#include <vector>
#include "cRZAutoRefCount.h"

struct cIGZUnknown {
    virtual bool QueryInterface(unsigned int iid, void **ppv) = 0;
    virtual unsigned int AddRef() = 0;
    virtual unsigned int Release() = 0;
};

struct cS3DVector3 {
    float x, y, z;
    cS3DVector3() {}
    // the binary stores z, y, x
    void Set(float ax, float ay, float az) { z = az; y = ay; x = ax; }
};

// 0x40 bytes. The two 64-bit members explain the padding at +0x2c, which nothing sets or copies.
// Implicit operator= 0x4E41F0, implicit destructor 0x459220
struct cBuildingProfile {
    int purpose;
    int field_0x4;
    short field_0x8;
    char field_0xa;
    std::vector<std::map<unsigned long, unsigned short> > field_0xc;
    char field_0x18;
    int field_0x1c;
    cS3DVector3 field_0x20;
    __int64 field_0x30;
    __int64 field_0x38;
    cBuildingProfile()
        : purpose(0), field_0x4(0), field_0x8(0), field_0xa(0), field_0x18(0), field_0x1c(0), field_0x30(0), field_0x38(0)
    {
        field_0x20.Set(0.0f, 0.0f, 0.0f);
    }
};

struct cISC4BuildingOccupant : cIGZUnknown {
    virtual void vfn_0x0c() = 0;
    virtual void vfn_0x10() = 0;
    virtual void vfn_0x14() = 0;
    virtual void vfn_0x18() = 0;
    virtual void vfn_0x1c() = 0;
    virtual void vfn_0x20() = 0;
    virtual void vfn_0x24() = 0;
    virtual void vfn_0x28() = 0;
    virtual const cBuildingProfile &GetBuildingProfile() = 0;
};

// vtable 0x00A937D0, slot 5; remembers the answer for the last occupant asked about
struct cOccupantFilter_004E4370 {
    int field_0x0;
    cIGZUnknown *lastOccupant;
    bool lastResult;
    bool IsMatch(cIGZUnknown *occupant);
};

#pragma code_seg(".text$004E4370")
bool cOccupantFilter_004E4370::IsMatch(cIGZUnknown *occupant)
{
    if (occupant == lastOccupant)
        return lastResult;
    cRZAutoRefCount<cISC4BuildingOccupant> building;
    if (!occupant->QueryInterface(0x87dda3a9, building.AsPPVoid()))
    {
        lastOccupant = occupant;
        lastResult = false;
        return false;
    }
    cBuildingProfile profile;
    profile = building->GetBuildingProfile();
    if (profile.purpose >= 6 && profile.purpose <= 7)
    {
        lastOccupant = occupant;
        lastResult = true;
        return true;
    }
    lastOccupant = occupant;
    lastResult = false;
    return false;
}
#pragma code_seg()
// submitted: noratheexplora; model Claude Opus 5.6
// submitted: noratheexplora; model Claude Opus 5.6

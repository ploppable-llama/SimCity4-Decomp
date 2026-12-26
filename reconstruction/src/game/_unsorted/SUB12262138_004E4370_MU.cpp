// cOccupantFilter_004E4370_004E4370::IsMatch (004E4370)
#include <map>
#include <vector>
#include "cRZAutoRefCount.h"

struct cIGZUnknown {
    virtual bool QueryInterface(unsigned int iid, void **ppv) = 0;
    virtual unsigned int AddRef() = 0;
    virtual unsigned int Release() = 0;
};

struct cS3DVector3_004E4370 {
    float x, y, z;
    cS3DVector3_004E4370() {}
    // the binary stores z, y, x
    void Set(float ax, float ay, float az) { z = az; y = ay; x = ax; }
};

// 0x40 bytes. The two 64-bit members explain the padding at +0x2c, which nothing sets or copies.
// Implicit operator= 0x4E41F0, implicit destructor 0x459220
struct cBuildingProfile_004E4370 {
    int purpose;
    int field_0x4_004E4370;
    short field_0x8_004E4370;
    char field_0xa_004E4370;
    std::vector<std::map<unsigned long, unsigned short> > field_0xc;
    char field_0x18_004E4370;
    int field_0x1c_004E4370;
    cS3DVector3_004E4370 field_0x20;
    __int64 field_0x30_004E4370;
    __int64 field_0x38_004E4370;
    cBuildingProfile_004E4370()
        : purpose(0), field_0x4_004E4370(0), field_0x8_004E4370(0), field_0xa_004E4370(0), field_0x18_004E4370(0), field_0x1c_004E4370(0), field_0x30_004E4370(0), field_0x38_004E4370(0)
    {
        field_0x20.Set(0.0f, 0.0f, 0.0f);
    }
};

struct cISC4BuildingOccupant_004E4370 : cIGZUnknown {
    virtual void vfn_0x0c_004E4370() = 0;
    virtual void vfn_0x10_004E4370() = 0;
    virtual void vfn_0x14_004E4370() = 0;
    virtual void vfn_0x18_004E4370() = 0;
    virtual void vfn_0x1c_004E4370() = 0;
    virtual void vfn_0x20_004E4370() = 0;
    virtual void vfn_0x24_004E4370() = 0;
    virtual void vfn_0x28_004E4370() = 0;
    virtual const cBuildingProfile_004E4370 &GetBuildingProfile() = 0;
};

// vtable 0x00A937D0, slot 5; remembers the answer for the last occupant asked about
struct cOccupantFilter_004E4370_004E4370 {
    int field_0x0;
    cIGZUnknown *lastOccupant;
    bool lastResult;
    bool IsMatch(cIGZUnknown *occupant);
};

#pragma code_seg(".text$004E4370")
bool cOccupantFilter_004E4370_004E4370::IsMatch(cIGZUnknown *occupant)
{
    if (occupant == lastOccupant)
        return lastResult;
    cRZAutoRefCount<cISC4BuildingOccupant_004E4370> building;
    if (!occupant->QueryInterface(0x87dda3a9, building.AsPPVoid()))
    {
        lastOccupant = occupant;
        lastResult = false;
        return false;
    }
    cBuildingProfile_004E4370 profile;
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

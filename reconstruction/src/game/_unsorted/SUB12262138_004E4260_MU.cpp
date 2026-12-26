// cOccupantFilter_004E4260_004E4260::IsMatch (004E4260)
#include <map>
#include <vector>
#include "cRZAutoRefCount.h"

struct cIGZUnknown {
    virtual bool QueryInterface(unsigned int iid, void **ppv) = 0;
    virtual unsigned int AddRef() = 0;
    virtual unsigned int Release() = 0;
};

struct cS3DVector3_004E4260 {
    float x, y, z;
    cS3DVector3_004E4260() {}
    // the binary stores z, y, x
    void Set(float ax, float ay, float az) { z = az; y = ay; x = ax; }
};

// 0x40 bytes. The two 64-bit members explain the padding at +0x2c, which nothing sets or copies.
// Implicit operator= 0x4E41F0, implicit destructor 0x459220
struct cBuildingProfile_004E4260 {
    int purpose;
    int field_0x4_004E4260;
    short field_0x8_004E4260;
    char field_0xa_004E4260;
    std::vector<std::map<unsigned long, unsigned short> > field_0xc;
    char field_0x18_004E4260;
    int field_0x1c_004E4260;
    cS3DVector3_004E4260 field_0x20;
    __int64 field_0x30_004E4260;
    __int64 field_0x38_004E4260;
    cBuildingProfile_004E4260()
        : purpose(0), field_0x4_004E4260(0), field_0x8_004E4260(0), field_0xa_004E4260(0), field_0x18_004E4260(0), field_0x1c_004E4260(0), field_0x30_004E4260(0), field_0x38_004E4260(0)
    {
        field_0x20.Set(0.0f, 0.0f, 0.0f);
    }
};

struct cISC4BuildingOccupant_004E4260 : cIGZUnknown {
    virtual void vfn_0x0c_004E4260() = 0;
    virtual void vfn_0x10_004E4260() = 0;
    virtual void vfn_0x14_004E4260() = 0;
    virtual void vfn_0x18_004E4260() = 0;
    virtual void vfn_0x1c_004E4260() = 0;
    virtual void vfn_0x20_004E4260() = 0;
    virtual void vfn_0x24_004E4260() = 0;
    virtual void vfn_0x28_004E4260() = 0;
    virtual const cBuildingProfile_004E4260 &GetBuildingProfile() = 0;
};

// vtable 0x00A939C8, slot 5; remembers the answer for the last occupant asked about
struct cOccupantFilter_004E4260_004E4260 {
    int field_0x0;
    cIGZUnknown *lastOccupant;
    bool lastResult;
    bool IsMatch(cIGZUnknown *occupant);
};

#pragma code_seg(".text$004E4260")
bool cOccupantFilter_004E4260_004E4260::IsMatch(cIGZUnknown *occupant)
{
    if (occupant == lastOccupant)
        return lastResult;
    cRZAutoRefCount<cISC4BuildingOccupant_004E4260> building;
    if (!occupant->QueryInterface(0x87dda3a9, building.AsPPVoid()))
    {
        lastOccupant = occupant;
        lastResult = false;
        return false;
    }
    cBuildingProfile_004E4260 profile;
    profile = building->GetBuildingProfile();
    if (profile.purpose == 2)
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

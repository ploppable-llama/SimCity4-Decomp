#include <map>
#include <vector>

typedef std::map<unsigned int, unsigned short> CapacityMap_006C0640;
typedef std::vector<CapacityMap_006C0640> CapacityMaps_006C0640;

struct BuildingInfo_006C0640 {
    char pad_0x0[0xc];
    CapacityMaps_006C0640 capacities;   // +0x0c
    bool scaled;                         // +0x18
};
struct cISC4BuildingDevelopmentSim_006C0640 {
    virtual void vfn_0x00(); virtual void vfn_0x04(); virtual void vfn_0x08(); virtual void vfn_0x0c();
    virtual void vfn_0x10(); virtual void vfn_0x14(); virtual void vfn_0x18(); virtual void vfn_0x1c();
    virtual void vfn_0x20(); virtual void vfn_0x24(); virtual void vfn_0x28(); virtual void vfn_0x2c();
    virtual void vfn_0x30(); virtual void vfn_0x34(); virtual void vfn_0x38(); virtual void vfn_0x3c();
    virtual void vfn_0x40(); virtual void vfn_0x44(); virtual void vfn_0x48(); virtual void vfn_0x4c();
    virtual void vfn_0x50(); virtual void vfn_0x54(); virtual void vfn_0x58(); virtual void vfn_0x5c();
    virtual void vfn_0x60(); virtual void vfn_0x64(); virtual void vfn_0x68(); virtual void vfn_0x6c();
    virtual void vfn_0x70(); virtual void vfn_0x74(); virtual void vfn_0x78(); virtual void vfn_0x7c();
    virtual void vfn_0x80(); virtual void vfn_0x84(); virtual void vfn_0x88(); virtual void vfn_0x8c();
    virtual void vfn_0x90(); virtual void vfn_0x94(); virtual void vfn_0x98();
    virtual BuildingInfo_006C0640 *GetBuildingInfo(unsigned int buildingType);   // +0x9c
};
extern cISC4BuildingDevelopmentSim_006C0640 *DAT_00b43d68;

__forceinline int RoundToInt_006C0640(float value)
{
    float shifted = value + 12582912.0f;
    return *(int *)&shifted - 0x4b400000;
}

struct cSC4Lot_006C0640 {
    virtual void vfn_0x00(); virtual void vfn_0x04(); virtual void vfn_0x08(); virtual void vfn_0x0c();
    virtual void vfn_0x10(); virtual void vfn_0x14(); virtual void vfn_0x18(); virtual void vfn_0x1c();
    virtual void vfn_0x20(); virtual void vfn_0x24(); virtual void vfn_0x28(); virtual void vfn_0x2c();
    virtual void vfn_0x30(); virtual void vfn_0x34(); virtual void vfn_0x38(); virtual void vfn_0x3c();
    virtual void vfn_0x40(); virtual void vfn_0x44(); virtual void vfn_0x48(); virtual void vfn_0x4c();
    virtual void vfn_0x50(); virtual void vfn_0x54(); virtual void vfn_0x58(); virtual void vfn_0x5c();
    virtual void vfn_0x60(); virtual void vfn_0x64(); virtual void vfn_0x68(); virtual void vfn_0x6c();
    virtual void vfn_0x70(); virtual void vfn_0x74(); virtual void vfn_0x78(); virtual void vfn_0x7c();
    virtual void vfn_0x80(); virtual void vfn_0x84(); virtual void vfn_0x88(); virtual void vfn_0x8c();
    virtual void vfn_0x90(); virtual void vfn_0x94(); virtual void vfn_0x98(); virtual void vfn_0x9c();
    virtual void vfn_0xa0(); virtual void vfn_0xa4(); virtual void vfn_0xa8(); virtual void vfn_0xac();
    virtual void vfn_0xb0(); virtual void vfn_0xb4();
    virtual unsigned int GetBuildingType(bool a);   // +0xb8
    char pad_0x4[0x54 - 4];
    CapacityMaps_006C0640 usedCapacities;   // +0x54
    char pad_0x60[0x7f - 0x60];
    unsigned char state;                     // +0x7f
    unsigned short GetAvailableCapacity(unsigned long type, bool includeX);
};

#pragma code_seg(".text$006C0640")
unsigned short cSC4Lot_006C0640::GetAvailableCapacity(unsigned long type, bool includeX)
{
    if (includeX) {
        if (state < 3 || state > 4)
            return 0;
    } else if (state < 3 || state >= 4) {
        return 0;
    }
    cISC4BuildingDevelopmentSim_006C0640 *sim = DAT_00b43d68;
    BuildingInfo_006C0640 *info = sim->GetBuildingInfo(GetBuildingType(true));
    unsigned int count = info->capacities.size();
    for (unsigned int i = 0; i < count; ++i) {
        CapacityMap_006C0640 &caps = info->capacities[i];
        CapacityMap_006C0640::iterator found = caps.find(type);
        if (found != caps.end()) {
            unsigned short capacity = (*found).second;
            float ratio = 1.0f;
            for (CapacityMap_006C0640::iterator it = caps.begin(); it != caps.end(); ++it) {
                unsigned int other = (*it).first;
                if (other != type) {
                    CapacityMap_006C0640 &used = usedCapacities[i];
                    CapacityMap_006C0640::iterator u = used.find(other);
                    if (u != used.end()) {
                        float a = (*u).second;
                        float b = (*it).second;
                        ratio -= a / b;
                    }
                }
            }
            if (ratio == 1.0f)
                return capacity;
            if (info->scaled)
                return (unsigned short)RoundToInt_006C0640(capacity * ratio);
            break;
        }
    }
    return 0;
}
#pragma code_seg()
// submitted: ploppable-llama; model claude-opus-5-5
// improves: 006C0640

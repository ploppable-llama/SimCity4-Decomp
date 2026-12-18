#include <vector>
struct cISC4Occupant6f_006F1CB0 {
    virtual void vfn_0x00_006F1CB0(); virtual void vfn_0x04_006F1CB0(); virtual void vfn_0x08_006F1CB0(); virtual void vfn_0x0c_006F1CB0();
    virtual void vfn_0x10_006F1CB0(); virtual void vfn_0x14_006F1CB0(); virtual void vfn_0x18_006F1CB0(); virtual void vfn_0x1c_006F1CB0();
    virtual void vfn_0x20_006F1CB0(); virtual void vfn_0x24_006F1CB0(); virtual void vfn_0x28_006F1CB0(); virtual void vfn_0x2c_006F1CB0();
    virtual void vfn_0x30_006F1CB0(); virtual void vfn_0x34_006F1CB0(); virtual void vfn_0x38_006F1CB0(); virtual void vfn_0x3c_006F1CB0();
    virtual void vfn_0x40_006F1CB0(); virtual void vfn_0x44_006F1CB0(); virtual void vfn_0x48_006F1CB0(); virtual void vfn_0x4c_006F1CB0();
    virtual void vfn_0x50_006F1CB0(); virtual void vfn_0x54_006F1CB0(); virtual void vfn_0x58_006F1CB0(); virtual void vfn_0x5c_006F1CB0();
    virtual void vfn_0x60_006F1CB0(); virtual void vfn_0x64_006F1CB0(); virtual void vfn_0x68_006F1CB0(); virtual void vfn_0x6c_006F1CB0();
    virtual void vfn_0x70_006F1CB0(); virtual void vfn_0x74_006F1CB0(); virtual void vfn_0x78_006F1CB0(); virtual void vfn_0x7c_006F1CB0();
    virtual void vfn_0x80_006F1CB0(); virtual void vfn_0x84_006F1CB0(); virtual void vfn_0x88_006F1CB0(); virtual void vfn_0x8c_006F1CB0();
    virtual void vfn_0x90_006F1CB0(); virtual void vfn_0x94_006F1CB0(); virtual void vfn_0x98_006F1CB0(); virtual void vfn_0x9c_006F1CB0();
    virtual void vfn_0xa0_006F1CB0(); virtual char GetZoneClass();
};
struct cOccGrid6f_006F1CB0 {
    virtual void vfn_0x00_006F1CB0(); virtual void vfn_0x04_006F1CB0(); virtual void vfn_0x08_006F1CB0(); virtual void vfn_0x0c_006F1CB0();
    virtual void vfn_0x10_006F1CB0(); virtual void vfn_0x14_006F1CB0();
    virtual cISC4Occupant6f_006F1CB0 *GetOccupant(int x, int z, int flags);
};
struct cZoneMgr6f_006F1CB0 {
    virtual void vfn_0x00_006F1CB0(); virtual void vfn_0x04_006F1CB0(); virtual void vfn_0x08_006F1CB0(); virtual void vfn_0x0c_006F1CB0();
    virtual void vfn_0x10_006F1CB0(); virtual void vfn_0x14_006F1CB0(); virtual void vfn_0x18_006F1CB0(); virtual void vfn_0x1c_006F1CB0();
    virtual void vfn_0x20_006F1CB0(); virtual void vfn_0x24_006F1CB0(); virtual void vfn_0x28_006F1CB0(); virtual void vfn_0x2c_006F1CB0();
    virtual int GetZoneType(int x, int z);
};
struct cCellInfo6f_006F1CB0 {
    virtual void vfn_0x00_006F1CB0(); virtual void vfn_0x04_006F1CB0(); virtual void vfn_0x08_006F1CB0(); virtual void vfn_0x0c_006F1CB0();
    virtual void vfn_0x10_006F1CB0(); virtual void vfn_0x14_006F1CB0(); virtual void vfn_0x18_006F1CB0(); virtual void vfn_0x1c_006F1CB0();
    virtual void vfn_0x20_006F1CB0(); virtual void vfn_0x24_006F1CB0();
    virtual char GetClass(int x, int z);
};
struct cCellSim6f_006F1CB0 {
    virtual void vfn_0x00_006F1CB0(); virtual void vfn_0x04_006F1CB0(); virtual void vfn_0x08_006F1CB0(); virtual void vfn_0x0c_006F1CB0();
    virtual void vfn_0x10_006F1CB0(); virtual void vfn_0x14_006F1CB0(); virtual void vfn_0x18_006F1CB0(); virtual void vfn_0x1c_006F1CB0();
    virtual void vfn_0x20_006F1CB0(); virtual void vfn_0x24_006F1CB0(); virtual void vfn_0x28_006F1CB0(); virtual void vfn_0x2c_006F1CB0();
    virtual void vfn_0x30_006F1CB0(); virtual void vfn_0x34_006F1CB0(); virtual void vfn_0x38_006F1CB0(); virtual void vfn_0x3c_006F1CB0();
    virtual void vfn_0x40_006F1CB0(); virtual void vfn_0x44_006F1CB0(); virtual void vfn_0x48_006F1CB0(); virtual void vfn_0x4c_006F1CB0();
    virtual void vfn_0x50_006F1CB0(); virtual void vfn_0x54_006F1CB0(); virtual void vfn_0x58_006F1CB0(); virtual void vfn_0x5c_006F1CB0();
    virtual void vfn_0x60_006F1CB0(); virtual void vfn_0x64_006F1CB0(); virtual void vfn_0x68_006F1CB0(); virtual void vfn_0x6c_006F1CB0();
    virtual void vfn_0x70_006F1CB0(); virtual void vfn_0x74_006F1CB0(); virtual void vfn_0x78_006F1CB0(); virtual void vfn_0x7c_006F1CB0();
    virtual void vfn_0x80_006F1CB0(); virtual void vfn_0x84_006F1CB0(); virtual void vfn_0x88_006F1CB0(); virtual void vfn_0x8c_006F1CB0();
    virtual void vfn_0x90_006F1CB0(); virtual void vfn_0x94_006F1CB0(); virtual void vfn_0x98_006F1CB0(); virtual void vfn_0x9c_006F1CB0();
    virtual void vfn_0xa0_006F1CB0(); virtual void vfn_0xa4_006F1CB0();
    virtual cCellInfo6f_006F1CB0 *GetCellInfo();
};
struct sTypeInfo6f_006F1CB0 { char pad_0x00[0x14]; char zoneClass; };
struct cTypeTable6f_006F1CB0 {
    virtual void vfn_0x00_006F1CB0(); virtual void vfn_0x04_006F1CB0(); virtual void vfn_0x08_006F1CB0(); virtual void vfn_0x0c_006F1CB0();
    virtual void vfn_0x10_006F1CB0(); virtual void vfn_0x14_006F1CB0(); virtual void vfn_0x18_006F1CB0(); virtual void vfn_0x1c_006F1CB0();
    virtual void vfn_0x20_006F1CB0(); virtual void vfn_0x24_006F1CB0(); virtual void vfn_0x28_006F1CB0(); virtual void vfn_0x2c_006F1CB0();
    virtual void vfn_0x30_006F1CB0();
    virtual sTypeInfo6f_006F1CB0 *GetTypeInfo(unsigned id);
};
class cRZRandomMT_006F1CB0 { public: unsigned RandInt(unsigned n); };
extern cOccGrid6f_006F1CB0 *DAT_00b43d08_006F1CB0; extern cZoneMgr6f_006F1CB0 *DAT_00b43d14_006F1CB0; extern cCellSim6f_006F1CB0 *DAT_00b43cec_006F1CB0; extern cTypeTable6f_006F1CB0 *DAT_00b43d10_006F1CB0;
extern cRZRandomMT_006F1CB0 DAT_00b4a5c0_006F1CB0;
#pragma code_seg(".text$006F1CB0")
unsigned __stdcall Pick6f_006F1CB0(std::vector<unsigned> &ids, int x, int z)
{
    char zoneClass;
    cISC4Occupant6f_006F1CB0 *occ = DAT_00b43d08_006F1CB0->GetOccupant(x, z, 0);
    if (occ) {
        zoneClass = occ->GetZoneClass();
        int type = DAT_00b43d14_006F1CB0->GetZoneType(x, z);
        if (type >= 11 && (type <= 12 || type == 15))
            zoneClass = 2;
    } else {
        zoneClass = DAT_00b43cec_006F1CB0->GetCellInfo()->GetClass(x, z);
    }
    cTypeTable6f_006F1CB0 *table = DAT_00b43d10_006F1CB0;
    std::vector<unsigned> matches;
    matches.reserve(ids.size());
    int count = 0;
    for (std::vector<unsigned>::iterator it = ids.begin(), end = ids.end(); it != end; ++it) {
        unsigned id = *it;
        if (table->GetTypeInfo(id)->zoneClass == zoneClass) {
            matches.push_back(id);
            ++count;
        }
    }
    if (count)
        return matches[DAT_00b4a5c0_006F1CB0.RandInt(count)];
    return 0;
}
#pragma code_seg()
// submitted: ploppable-llama; model claude-opus-5-5

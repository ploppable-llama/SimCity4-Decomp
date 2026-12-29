// cSC4Lot_006C0CF0::GetOccupancyByType: share of each occupant type in the occupancy of the lot, weighted by the average capacity
// of the building configuration's entries.
#include <map>
#include <vector>
struct SC4Percentage_006C0CF0
{
    float v;
    SC4Percentage_006C0CF0(float value) : v(value) {}
};
extern SC4Percentage_006C0CF0 DAT_00b49114_006C0CF0;   // 0xB49114, returned when nothing can be counted
typedef std::map<unsigned long, unsigned short> tTypeCountMap_006C0CF0;
struct cSC4LotConfiguration_006C0CF0 {
    char pad_0x00[0xc];
    std::vector<tTypeCountMap_006C0CF0> occupantTypes;
};
struct cISC4LotConfigurationManager_006C0CF0 {
    virtual void vfn_0x00_006C0CF0(); virtual void vfn_0x04_006C0CF0(); virtual void vfn_0x08_006C0CF0(); virtual void vfn_0x0c_006C0CF0();
    virtual void vfn_0x10_006C0CF0(); virtual void vfn_0x14_006C0CF0(); virtual void vfn_0x18_006C0CF0(); virtual void vfn_0x1c_006C0CF0();
    virtual void vfn_0x20_006C0CF0(); virtual void vfn_0x24_006C0CF0(); virtual void vfn_0x28_006C0CF0(); virtual void vfn_0x2c_006C0CF0();
    virtual void vfn_0x30_006C0CF0(); virtual void vfn_0x34_006C0CF0(); virtual void vfn_0x38_006C0CF0(); virtual void vfn_0x3c_006C0CF0();
    virtual void vfn_0x40_006C0CF0(); virtual void vfn_0x44_006C0CF0(); virtual void vfn_0x48_006C0CF0(); virtual void vfn_0x4c_006C0CF0();
    virtual void vfn_0x50_006C0CF0(); virtual void vfn_0x54_006C0CF0(); virtual void vfn_0x58_006C0CF0(); virtual void vfn_0x5c_006C0CF0();
    virtual void vfn_0x60_006C0CF0(); virtual void vfn_0x64_006C0CF0(); virtual void vfn_0x68_006C0CF0(); virtual void vfn_0x6c_006C0CF0();
    virtual void vfn_0x70_006C0CF0(); virtual void vfn_0x74_006C0CF0(); virtual void vfn_0x78_006C0CF0(); virtual void vfn_0x7c_006C0CF0();
    virtual void vfn_0x80_006C0CF0(); virtual void vfn_0x84_006C0CF0(); virtual void vfn_0x88_006C0CF0(); virtual void vfn_0x8c_006C0CF0();
    virtual void vfn_0x90_006C0CF0(); virtual void vfn_0x94_006C0CF0(); virtual void vfn_0x98_006C0CF0();
    virtual cSC4LotConfiguration_006C0CF0 *GetLotConfiguration(int id);
};
extern cISC4LotConfigurationManager_006C0CF0 *DAT_00b43d68_006C0CF0;
class cSC4Lot_006C0CF0 {
public:
    virtual void vfn_0x00_006C0CF0(); virtual void vfn_0x04_006C0CF0(); virtual void vfn_0x08_006C0CF0(); virtual void vfn_0x0c_006C0CF0();
    virtual void vfn_0x10_006C0CF0(); virtual void vfn_0x14_006C0CF0(); virtual void vfn_0x18_006C0CF0(); virtual void vfn_0x1c_006C0CF0();
    virtual void vfn_0x20_006C0CF0(); virtual void vfn_0x24_006C0CF0(); virtual void vfn_0x28_006C0CF0(); virtual void vfn_0x2c_006C0CF0();
    virtual void vfn_0x30_006C0CF0(); virtual void vfn_0x34_006C0CF0(); virtual void vfn_0x38_006C0CF0(); virtual void vfn_0x3c_006C0CF0();
    virtual void vfn_0x40_006C0CF0(); virtual void vfn_0x44_006C0CF0(); virtual void vfn_0x48_006C0CF0(); virtual void vfn_0x4c_006C0CF0();
    virtual void vfn_0x50_006C0CF0(); virtual void vfn_0x54_006C0CF0(); virtual void vfn_0x58_006C0CF0(); virtual void vfn_0x5c_006C0CF0();
    virtual void vfn_0x60_006C0CF0(); virtual void vfn_0x64_006C0CF0(); virtual void vfn_0x68_006C0CF0(); virtual void vfn_0x6c_006C0CF0();
    virtual void vfn_0x70_006C0CF0(); virtual void vfn_0x74_006C0CF0(); virtual void vfn_0x78_006C0CF0(); virtual void vfn_0x7c_006C0CF0();
    virtual void vfn_0x80_006C0CF0(); virtual void vfn_0x84_006C0CF0(); virtual void vfn_0x88_006C0CF0(); virtual void vfn_0x8c_006C0CF0();
    virtual void vfn_0x90_006C0CF0(); virtual void vfn_0x94_006C0CF0(); virtual void vfn_0x98_006C0CF0(); virtual void vfn_0x9c_006C0CF0();
    virtual void vfn_0xa0_006C0CF0(); virtual void vfn_0xa4_006C0CF0(); virtual void vfn_0xa8_006C0CF0(); virtual void vfn_0xac_006C0CF0();
    virtual void vfn_0xb0_006C0CF0(); virtual void vfn_0xb4_006C0CF0();
    virtual int GetBuildingType_006C0CF0(int flags);
    char pad_0x04[0x54 - 4];
    std::vector<tTypeCountMap_006C0CF0> occupantCounts;
    SC4Percentage_006C0CF0 GetOccupancy();
};

#pragma code_seg(".text$006C0CF0")
// how full the lot is, averaged over its occupant groups; returned through the hidden result pointer (ret 4, eax = result)
SC4Percentage_006C0CF0 cSC4Lot_006C0CF0::GetOccupancy()
{
    int id = GetBuildingType_006C0CF0(1);
    if (id)
    {
        int occupied = 0;
        int total = 0;
        std::vector<tTypeCountMap_006C0CF0> &types = DAT_00b43d68_006C0CF0->GetLotConfiguration(id)->occupantTypes;
        for (unsigned i = 0; i < types.size(); ++i)
        {
            float shares = 0;
            int count = 0;
            int sum = 0;
            tTypeCountMap_006C0CF0 &counts = types[i];
            for (tTypeCountMap_006C0CF0::iterator it = counts.begin(); it != counts.end(); ++it)
            {
                unsigned long type = it->first;
                unsigned short amount = it->second;
                unsigned short occupantCount = occupantCounts[i][type];
                float capacity = amount;              // converted with an fild of its own (fdivp, not fidiv), as in 0x006C10F0
                shares += occupantCount / capacity;
                sum += amount;
                ++count;
            }
            int average = sum / count;
            occupied = static_cast<int>(average * shares + occupied);
            total += average;
        }
        if (total > 0)
        {
            float capacity = static_cast<float>(total);   // again an fild of its own (0x006C0E81) and fdivp
            return occupied / capacity;
        }
    }
    return DAT_00b49114_006C0CF0;
}
#pragma code_seg()
// submitted: noratheexplora; model Claude Opus 5.6

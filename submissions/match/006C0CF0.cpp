// cSC4Lot::GetOccupancyByType: share of each occupant type in the occupancy of the lot, weighted by the average capacity
// of the building configuration's entries.
#include <map>
#include <vector>
struct SC4Percentage
{
    float v;
    SC4Percentage(float value) : v(value) {}
};
extern SC4Percentage DAT_00b49114;   // 0xB49114, returned when nothing can be counted
typedef std::map<unsigned long, unsigned short> tTypeCountMap;
struct cSC4LotConfiguration {
    char pad_0x00[0xc];
    std::vector<tTypeCountMap> occupantTypes;
};
struct cISC4LotConfigurationManager {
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
    virtual cSC4LotConfiguration *GetLotConfiguration(int id);
};
extern cISC4LotConfigurationManager *DAT_00b43d68;
class cSC4Lot {
public:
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
    virtual int GetLotConfigID(int flags);
    char pad_0x04[0x54 - 4];
    std::vector<tTypeCountMap> occupantCounts;
    SC4Percentage GetOccupancy();
};

#pragma code_seg(".text$006C0CF0")
// how full the lot is, averaged over its occupant groups; returned through the hidden result pointer (ret 4, eax = result)
SC4Percentage cSC4Lot::GetOccupancy()
{
    int id = GetLotConfigID(1);
    if (id)
    {
        int occupied = 0;
        int total = 0;
        std::vector<tTypeCountMap> &types = DAT_00b43d68->GetLotConfiguration(id)->occupantTypes;
        for (unsigned i = 0; i < types.size(); ++i)
        {
            float shares = 0;
            int count = 0;
            int sum = 0;
            tTypeCountMap &counts = types[i];
            for (tTypeCountMap::iterator it = counts.begin(); it != counts.end(); ++it)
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
    return DAT_00b49114;
}
#pragma code_seg()
// submitted: noratheexplora; model Claude Opus 5.6

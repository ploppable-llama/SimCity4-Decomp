// cSC4Lot_006C10F0::GetOccupancyByType: share of each occupant type in the occupancy of the lot, weighted by the average capacity
// of the building configuration's entries.
#include <map>
#include <vector>
struct SC4Percentage_006C10F0 { float v; SC4Percentage_006C10F0() : v(0) {} };
typedef std::map<unsigned long, unsigned short> tTypeCountMap_006C10F0;
typedef std::map<unsigned long, SC4Percentage_006C10F0> tPercentMap_006C10F0;
struct cSC4LotConfiguration_006C10F0 {
    char pad_0x00[0xc];
    std::vector<tTypeCountMap_006C10F0> occupantTypes;
};
struct cISC4LotConfigurationManager_006C10F0 {
    virtual void vfn_0x00_006C10F0(); virtual void vfn_0x04_006C10F0(); virtual void vfn_0x08_006C10F0(); virtual void vfn_0x0c_006C10F0();
    virtual void vfn_0x10_006C10F0(); virtual void vfn_0x14_006C10F0(); virtual void vfn_0x18_006C10F0(); virtual void vfn_0x1c_006C10F0();
    virtual void vfn_0x20_006C10F0(); virtual void vfn_0x24_006C10F0(); virtual void vfn_0x28_006C10F0(); virtual void vfn_0x2c_006C10F0();
    virtual void vfn_0x30_006C10F0(); virtual void vfn_0x34_006C10F0(); virtual void vfn_0x38_006C10F0(); virtual void vfn_0x3c_006C10F0();
    virtual void vfn_0x40_006C10F0(); virtual void vfn_0x44_006C10F0(); virtual void vfn_0x48_006C10F0(); virtual void vfn_0x4c_006C10F0();
    virtual void vfn_0x50_006C10F0(); virtual void vfn_0x54_006C10F0(); virtual void vfn_0x58_006C10F0(); virtual void vfn_0x5c_006C10F0();
    virtual void vfn_0x60_006C10F0(); virtual void vfn_0x64_006C10F0(); virtual void vfn_0x68_006C10F0(); virtual void vfn_0x6c_006C10F0();
    virtual void vfn_0x70_006C10F0(); virtual void vfn_0x74_006C10F0(); virtual void vfn_0x78_006C10F0(); virtual void vfn_0x7c_006C10F0();
    virtual void vfn_0x80_006C10F0(); virtual void vfn_0x84_006C10F0(); virtual void vfn_0x88_006C10F0(); virtual void vfn_0x8c_006C10F0();
    virtual void vfn_0x90_006C10F0(); virtual void vfn_0x94_006C10F0(); virtual void vfn_0x98_006C10F0();
    virtual cSC4LotConfiguration_006C10F0 *GetLotConfiguration(int id);
};
extern cISC4LotConfigurationManager_006C10F0 *DAT_00b43d68_006C10F0;
class cSC4Lot_006C10F0 {
public:
    virtual void vfn_0x00_006C10F0(); virtual void vfn_0x04_006C10F0(); virtual void vfn_0x08_006C10F0(); virtual void vfn_0x0c_006C10F0();
    virtual void vfn_0x10_006C10F0(); virtual void vfn_0x14_006C10F0(); virtual void vfn_0x18_006C10F0(); virtual void vfn_0x1c_006C10F0();
    virtual void vfn_0x20_006C10F0(); virtual void vfn_0x24_006C10F0(); virtual void vfn_0x28_006C10F0(); virtual void vfn_0x2c_006C10F0();
    virtual void vfn_0x30_006C10F0(); virtual void vfn_0x34_006C10F0(); virtual void vfn_0x38_006C10F0(); virtual void vfn_0x3c_006C10F0();
    virtual void vfn_0x40_006C10F0(); virtual void vfn_0x44_006C10F0(); virtual void vfn_0x48_006C10F0(); virtual void vfn_0x4c_006C10F0();
    virtual void vfn_0x50_006C10F0(); virtual void vfn_0x54_006C10F0(); virtual void vfn_0x58_006C10F0(); virtual void vfn_0x5c_006C10F0();
    virtual void vfn_0x60_006C10F0(); virtual void vfn_0x64_006C10F0(); virtual void vfn_0x68_006C10F0(); virtual void vfn_0x6c_006C10F0();
    virtual void vfn_0x70_006C10F0(); virtual void vfn_0x74_006C10F0(); virtual void vfn_0x78_006C10F0(); virtual void vfn_0x7c_006C10F0();
    virtual void vfn_0x80_006C10F0(); virtual void vfn_0x84_006C10F0(); virtual void vfn_0x88_006C10F0(); virtual void vfn_0x8c_006C10F0();
    virtual void vfn_0x90_006C10F0(); virtual void vfn_0x94_006C10F0(); virtual void vfn_0x98_006C10F0(); virtual void vfn_0x9c_006C10F0();
    virtual void vfn_0xa0_006C10F0(); virtual void vfn_0xa4_006C10F0(); virtual void vfn_0xa8_006C10F0(); virtual void vfn_0xac_006C10F0();
    virtual void vfn_0xb0_006C10F0(); virtual void vfn_0xb4_006C10F0();
    virtual int GetBuildingType_006C10F0(int flags);
    char pad_0x04[0x54 - 4];
    std::vector<tTypeCountMap_006C10F0> occupantCounts;
    void GetOccupancyByType(tPercentMap_006C10F0 *out);
};

#pragma code_seg(".text$006C10F0")
void cSC4Lot_006C10F0::GetOccupancyByType(tPercentMap_006C10F0 *out)
{
    unsigned i;
    out->clear();
    long total = 0;
    // long, not int: push_back calls the copy of _M_insert_overflow at 0x51CA60, std::vector<int> has its own at 0x6151B0
    std::vector<long> averages;
    int id = GetBuildingType_006C10F0(1);
    std::vector<tTypeCountMap_006C10F0> &types = DAT_00b43d68_006C10F0->GetLotConfiguration(id)->occupantTypes;
    for (i = 0; i < types.size(); i++) {
        averages.push_back(0);
        tTypeCountMap_006C10F0 &counts = types[i];
        int count = 0;
        for (tTypeCountMap_006C10F0::iterator it = counts.begin(); it != counts.end(); ++it) {
            unsigned long type = it->first;
            unsigned short amount = it->second;
            occupantCounts[i][type];
            averages[i] += amount;
            ++count;
        }
        averages[i] /= count;
        total += averages[i];
    }
    if (total > 0) {
        for (i = 0; i < types.size(); i++) {
            tTypeCountMap_006C10F0 &m = types[i];
            for (tTypeCountMap_006C10F0::iterator it = m.begin(); it != m.end(); ++it) {
                unsigned long type = it->first;
                unsigned short amount = it->second;
                // Two locals: the binary loads the count returned by the call first, then converts the amount with an
                // fild of its own (fdivp, not fidiv), so the amount became a float after the count had been read.
                unsigned short occupantCount = occupantCounts[i][type];
                float capacity = amount;
                float share = (occupantCount / capacity) * ((float)averages[i] / (float)total);
                if (out->find(type) != out->end())
                    (*out)[type].v += share;
                else
                    (*out)[type].v = share;
            }
        }
    }
}
#pragma code_seg()
// submitted: noratheexplora; model Claude Opus 5.6

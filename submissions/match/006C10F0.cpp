// cSC4Lot::GetOccupancyByType: share of each occupant type in the occupancy of the lot, weighted by the average capacity
// of the building configuration's entries.
#include <map>
#include <vector>
struct SC4Percentage { float v; SC4Percentage() : v(0) {} };
typedef std::map<unsigned long, unsigned short> tTypeCountMap;
typedef std::map<unsigned long, SC4Percentage> tPercentMap;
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
    void GetOccupancyByType(tPercentMap *out);
};

#pragma code_seg(".text$006C10F0")
void cSC4Lot::GetOccupancyByType(tPercentMap *out)
{
    unsigned i;
    out->clear();
    long total = 0;
    // long, not int: push_back calls the copy of _M_insert_overflow at 0x51CA60, std::vector<int> has its own at 0x6151B0
    std::vector<long> averages;
    int id = GetLotConfigID(1);
    std::vector<tTypeCountMap> &types = DAT_00b43d68->GetLotConfiguration(id)->occupantTypes;
    for (i = 0; i < types.size(); i++) {
        averages.push_back(0);
        tTypeCountMap &counts = types[i];
        int count = 0;
        for (tTypeCountMap::iterator it = counts.begin(); it != counts.end(); ++it) {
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
            tTypeCountMap &m = types[i];
            for (tTypeCountMap::iterator it = m.begin(); it != m.end(); ++it) {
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

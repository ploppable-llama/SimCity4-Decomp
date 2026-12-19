#include <vector>
#include <hash_map>
struct cISC4NetworkOccupant_004B1B60;
struct JunctionKeys_004B1B60_004B1B60 { std::vector<unsigned long> keys; unsigned short count; };
struct Junction_004B1B60_004B1B60 { JunctionKeys_004B1B60_004B1B60 dir[4]; };
class cSC4TrafficNetworkMap_004B1B60_004B1B60 {
public:
    virtual void vfn_0x00_004B1B60();
    char pad_0x04[0x3c];
    std::hash_map<unsigned long, Junction_004B1B60_004B1B60> junctions;
    int GetTrainJunctionKeys(cISC4NetworkOccupant_004B1B60 *occupant, unsigned char dir,
                             std::vector<unsigned long> &keys, unsigned short &count) const;
};
#pragma code_seg(".text$004B1B60")
int cSC4TrafficNetworkMap_004B1B60_004B1B60::GetTrainJunctionKeys(cISC4NetworkOccupant_004B1B60 *occupant, unsigned char dir,
                                                         std::vector<unsigned long> &keys, unsigned short &count) const
{
    keys.clear();
    count = 0;
    std::hash_map<unsigned long, Junction_004B1B60_004B1B60>::const_iterator it = junctions.find((unsigned long)occupant);
    if (it != junctions.end()) {
        const JunctionKeys_004B1B60_004B1B60 &j = (*it).second.dir[dir];
        if (!j.keys.empty()) {
            keys = j.keys;
            int n = keys.size();
            count = j.count;
            return n;
        }
    }
    return 0;
}
#pragma code_seg()
// submitted: ploppable-llama; model claude-opus-5-5

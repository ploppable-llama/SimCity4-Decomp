#include <vector>
#include <hash_map>
struct G1735_Ent0990_004B0990 { std::vector<int> v; unsigned short idx; };
struct G1735_Val0990_004B0990 { G1735_Ent0990_004B0990 e[4]; };
typedef std::hash_map<unsigned, G1735_Val0990_004B0990> G1735_Map0990_004B0990;
struct cSC4TrafficNetworkMap_004B0990 {
	char pad_u1[0x40]; G1735_Map0990_004B0990 m;
	bool ToggleTrainJunction(unsigned key);
};
#pragma code_seg(".text$004B0990")
bool cSC4TrafficNetworkMap_004B0990::ToggleTrainJunction(unsigned key)
{
    bool ok = false;
    G1735_Map0990_004B0990::iterator it = m.find(key);
    if (it != m.end())
    {
        ok = true;
        for (unsigned char i = 0; i < 4; i++)
        {
            G1735_Ent0990_004B0990 &e = (*it).second.e[i];
            if (!e.v.empty())
                e.idx = (e.idx + 1) % e.v.size();
        }
    }
    return ok;
}
#pragma code_seg()

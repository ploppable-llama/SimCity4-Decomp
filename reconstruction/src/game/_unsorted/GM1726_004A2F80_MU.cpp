#include <vector>
#include <algorithm>
#include <hash_map>
struct Occ_4B34A0_004B34A0_004A2F80;
typedef std::hash_map<unsigned, std::vector<Occ_4B34A0_004B34A0_004A2F80*> > OccMap_004A2F80;
extern OccMap_004A2F80 DAT_00b21774_004A2F80;
#pragma code_seg(".text$004A2F80")
bool __stdcall IsPropInFamily_004A2F80(Occ_4B34A0_004B34A0_004A2F80 *x, unsigned y)
{
if ((unsigned)x == y) return true; OccMap_004A2F80::iterator it = DAT_00b21774_004A2F80.find(y); if (it != DAT_00b21774_004A2F80.end()) { std::vector<Occ_4B34A0_004B34A0_004A2F80*>& v = (*it).second; if (std::find(v.begin(), v.end(), x) != v.end()) return true; } return false;
}
#pragma code_seg()

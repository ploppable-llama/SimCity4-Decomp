#define VP_(a,b) a##b
#define VP(a,b) VP_(a,b)
#define V1 virtual void VP(vslot,__COUNTER__)();
#include <hash_map>
#include <vector>
struct Occ_004B3580 { V1 V1 virtual void Release(); };
typedef std::hash_map<unsigned long, std::vector<Occ_004B3580 *> > Map_004B3580;
struct Mgr_004B3580 {
    char p0[0xa70];
    Map_004B3580 map;
    void ReleaseAll();
};
#pragma code_seg(".text$004B3580")
void Mgr_004B3580::ReleaseAll()
{
    Map_004B3580::iterator it;
    for (it = map.begin(); it != map.end(); ++it)
    {
        std::vector<Occ_004B3580 *> &v = (*it).second;
        for (std::vector<Occ_004B3580 *>::iterator p = v.begin(); p != v.end(); ++p)
            (*p)->Release();
    }
    map.clear();
}
#pragma code_seg()
// submitted: noratheexplora

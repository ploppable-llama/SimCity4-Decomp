#include <map>
#include <list>
struct HistSample_00476E40 { int a, b, c; };
typedef std::list<HistSample_00476E40> HList_00476E40;
struct HistEntry_00476E40 { HList_00476E40 list; int max; HistEntry_00476E40() : max(0) {} };
typedef std::map<unsigned long, HistEntry_00476E40> HMap_00476E40;
struct Hist_00476E40 {
    char pad_0x0[0xc];
    HMap_00476E40 map;
    HMap_00476E40::iterator GetKeyVector(unsigned long key);
};
#pragma code_seg(".text$00476E40")
HMap_00476E40::iterator Hist_00476E40::GetKeyVector(unsigned long key)
{
    HMap_00476E40::iterator it = map.find(key);
    if (it == map.end()) {
        HistEntry_00476E40 e;
        std::pair<HMap_00476E40::iterator, bool> r = map.insert(HMap_00476E40::value_type(key, e));
        if (!r.second)
            return map.end();
        it = r.first;
    }
    return it;
}
#pragma code_seg()
// submitted: ploppable-llama; model claude-opus-5-5

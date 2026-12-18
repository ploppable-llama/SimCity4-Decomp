#include <map>
#include <list>
struct HistSample_00476FC0 { int a, b, c; };
typedef std::list<HistSample_00476FC0> HList_00476FC0;
struct HistEntry_00476FC0 { HList_00476FC0 list; int max; };
typedef std::map<unsigned long, HistEntry_00476FC0> HMap_00476FC0;
struct Hist_00476FC0 {
    char pad_0x0[0xc];
    HMap_00476FC0 map;
    HMap_00476FC0::iterator GetKeyVector_00476FC0(unsigned long key);
    bool SetSize(unsigned long key, int size);
};
#pragma code_seg(".text$00476FC0")
bool Hist_00476FC0::SetSize(unsigned long key, int size)
{
    HistEntry_00476FC0* e;
    {
        HMap_00476FC0::iterator it = GetKeyVector_00476FC0(key);
        if (it == map.end())
            return false;
        e = &(*it).second;
    }
    e->max = size;
    if (size > 0) {
        int n = e->list.size();
        if (n > size) {
            HList_00476FC0::iterator last = e->list.begin();
            n -= size;
            do ++last; while (--n);
            e->list.erase(e->list.begin(), last);
        }
    }
    return true;
}
#pragma code_seg()
// submitted: ploppable-llama; model claude-opus-5-5

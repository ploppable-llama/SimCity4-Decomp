// 0x419EB0: map<uint,set<uint>> find/find/erase; key: a reference to it->second (s.empty() reuses dec's flags);
// map::erase(iterator) is out of line (0x4196C0) with stock STLport 4.6.0 too.
#include <map>
#include <set>
struct L419_00419EB0 : std::less<unsigned int> {};
struct cSC4AdvisorSystem_00419EB0 {
    char pad_0xad[0x68];
    std::map<unsigned int, std::set<unsigned int>, L419_00419EB0 > m;
    bool UnsubscribeFromEvent(unsigned k1, unsigned k2);
};
#pragma code_seg(".text$00419EB0")
bool cSC4AdvisorSystem_00419EB0::UnsubscribeFromEvent(unsigned k1, unsigned k2)
{
    std::map<unsigned int, std::set<unsigned int>, L419_00419EB0 >::iterator it = m.find(k1);
    if (it != m.end()) {
        std::set<unsigned int>& s = (*it).second;
        std::set<unsigned int>::iterator j = s.find(k2);
        if (j != s.end()) {
            s.erase(j);
            if (s.empty())
                m.erase(it);
            return true;
        }
    }
    return false;
}
#pragma code_seg()

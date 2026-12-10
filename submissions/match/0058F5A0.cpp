#include <string>
#include <vector>
#include <hash_map>
struct EffectDesc { int a; int priority; char rest[0x30]; };
typedef std::hash_multimap<std::string, int> NameMap;
struct cSC4EffectsManager {
    char pad[0x98];
    NameMap names;
    std::vector<EffectDesc> descs;
    char pad2[0xb90 - 0xb8];
    unsigned int maxPriority;
    int FindEffectDesc(const std::string& name);
};
// @place 0058F5A0 ?FindEffectDesc@cSC4EffectsManager@@QAEHABV?$basic_string@DV?$char_traits@D@_STL@@V?$allocator@D@2@@_STL@@@Z
int cSC4EffectsManager::FindEffectDesc(const std::string& name)
{
    std::pair<NameMap::iterator, NameMap::iterator> r = names.equal_range(name);
    int result = -1;
    int best = 0;
    for (NameMap::iterator it = r.first; it != r.second; ++it) {
        int idx = it->second;
        int p = descs[idx].priority;
        if (p <= maxPriority && p > best) {
            result = idx;
            best = p;
        }
    }
    return result;
}
// submitted: noratheexplora

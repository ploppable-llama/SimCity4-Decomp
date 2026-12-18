#include <hash_map>
#include <deque>
typedef unsigned int u32_008EBE30;
typedef unsigned __int64 u64_008EBE30;

struct sMapped_008EBE30 { void *p; u32_008EBE30 a, b; };
struct sHash64_008EBE30
{
    unsigned int operator()(u64_008EBE30 k) const { return (u32_008EBE30)(k >> 32) + (u32_008EBE30)k; }
};
typedef std::hash_map<u64_008EBE30, sMapped_008EBE30, sHash64_008EBE30> sMap_008EBE30;
typedef std::deque<sMapped_008EBE30> sFreeList_008EBE30;

class cJitCache_008EBE30
{
public:
    void *Insert(u64_008EBE30 key, u32_008EBE30 tag);

    sMap_008EBE30 entries;           // +0x00
    sFreeList_008EBE30 freeList;     // +0x14
    u32_008EBE30 limit;              // +0x3c
    u32_008EBE30 maxUses;            // +0x40
    char pad_0x44[0x14];
    u32_008EBE30 dirty;              // +0x58
};

#pragma code_seg(".text$008EBE30")
void *cJitCache_008EBE30::Insert(u64_008EBE30 key, u32_008EBE30 tag)
{
    if (freeList.empty())
    {
        for (sMap_008EBE30::iterator it = entries.begin(); it != entries.end(); ++it)
        {
            if ((*it).second.a < maxUses - 2)
            {
                sMap_008EBE30::iterator next = it;
                ++next;
                freeList.push_back((*it).second);
                entries.erase(it);
                dirty = 0;
                it = next;
                if (next == entries.end())
                    break;
            }
        }
        if (freeList.empty())
        {
            freeList.push_back((*entries.begin()).second);
            entries.erase(entries.begin());
            dirty = 0;
        }
    }
    sMapped_008EBE30 slot = freeList.back();
    freeList.pop_back();
    sMapped_008EBE30 value;
    value.p = slot.p;
    value.a = slot.a;
    value.b = tag;
    entries.insert(sMap_008EBE30::value_type(key, value));
    return slot.p;
}
#pragma code_seg()
// submitted: ploppable-llama; model claude-opus-5-5

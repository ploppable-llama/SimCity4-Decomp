#include <vector>
#include <hash_map>
typedef std::vector<unsigned long> UV697_004A2E90;
typedef std::hash_map<unsigned long, UV697_004A2E90> HM697_004A2E90;
extern HM697_004A2E90 g_b21774_004A2E90;
extern HM697_004A2E90 g_b21760_004A2E90;
#pragma code_seg(".text$004A2E90")
int __stdcall GetPropTypesByFamily_004A2E90(UV697_004A2E90* out, unsigned long key)
{
    unsigned r = 0;
    HM697_004A2E90::iterator it = g_b21774_004A2E90.find(key);
    if (it != g_b21774_004A2E90.end())
    {
        r = (*it).second.size();
        *out = (*it).second;
    }
    else
    {
        HM697_004A2E90::iterator it2 = g_b21760_004A2E90.find(key);
        if (it2 != g_b21760_004A2E90.end())
        {
            out->clear();
            out->push_back(key);
        }
    }
    return r;
}
#pragma code_seg()
// submitted: wave10-a; model claude-opus-5-5

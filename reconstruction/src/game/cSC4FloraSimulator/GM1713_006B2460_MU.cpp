#include <map>
#include <vector>
#include <hash_set>
extern std::map<unsigned int, std::vector<unsigned long> > g_fam_B4905C_006B2460_006B2460;
#pragma code_seg(".text$006B2460")
int __stdcall GetFloraTypesByFamily_006B2460(std::hash_set<unsigned long> *hs, unsigned fam)
{
    int n = 0;
    std::map<unsigned int, std::vector<unsigned long> >::iterator it = g_fam_B4905C_006B2460_006B2460.find(fam);
    if (it != g_fam_B4905C_006B2460_006B2460.end()) {
        n = (int)it->second.size();
        for (int i = 0; i < n; i++)
            hs->insert(it->second[i]);
    }
    return n;
}
#pragma code_seg()

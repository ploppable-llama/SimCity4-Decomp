#include <hash_map>
extern char DAT_00b2179c[];
#pragma code_seg(".text$004A2FF0")
int * __stdcall GetPropProfilePtr_004A2FF0(unsigned k)
{
    std::hash_map<unsigned, int> &m = *(std::hash_map<unsigned, int>*)DAT_00b2179c;
    std::hash_map<unsigned, int>::iterator it = m.find(k);
    if (it != m.end()) return &it->second;
    return 0;
}
#pragma code_seg()

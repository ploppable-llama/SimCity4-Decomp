#include <hash_map>
extern char DAT_00b216c8[];
#pragma code_seg(".text$0048A320")
int __stdcall GetLotConfiguration_0048A320(unsigned k)
{
    std::hash_map<unsigned, int> &m = *(std::hash_map<unsigned, int>*)DAT_00b216c8;
    std::hash_map<unsigned, int>::iterator it = m.find(k);
    if (it != m.end()) return it->second;
    return 0;
}
#pragma code_seg()

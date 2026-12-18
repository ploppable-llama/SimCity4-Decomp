#include <string>
#include <map>
bool StrLt_004B5CA0_00679530_00679530(const std::string &x, const std::string &y); // 0x004B5CA0 (game-code copy of std::operator<)
struct StrMap_00679530_00679530 : std::map<std::string, std::string> {
    std::string &Get(const std::string &k);
};
#pragma code_seg(".text$00679530")
std::string &StrMap_00679530_00679530::Get(const std::string &k)
{
    iterator i = lower_bound(k);
    if (i == end() || StrLt_004B5CA0_00679530_00679530(k, (*i).first))
        i = insert(i, value_type(k, std::string()));
    return (*i).second;
}
#pragma code_seg()
// submitted: ploppable-llama; model claude-opus-5-5

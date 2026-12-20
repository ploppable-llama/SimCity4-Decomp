#include <string>
#include <vector>
#include <utility>
extern "C" int __cdecl _stricmp(const char *, const char *);
typedef std::pair<std::string, std::string> HeaderEntry_008190C0;
struct HTTPMessage_008190C0 {
    char pad_0x0[0x58];
    std::vector<HeaderEntry_008190C0> mHeaders;
    bool GetMessageHeaderEntryCopy(const std::string &name, std::string *out, unsigned idx);
};
#pragma code_seg(".text$008190C0")
bool HTTPMessage_008190C0::GetMessageHeaderEntryCopy(const std::string &name, std::string *out, unsigned idx)
{
    unsigned found = 0;
    unsigned i = 0;
    unsigned n = mHeaders.size();
    for (; i < n; i++)
    {
        if (_stricmp(mHeaders[i].first.c_str(), name.c_str()) == 0)
        {
            if (found == idx)
            {
                if (out)
                    *out = mHeaders[i].second;
                return true;
            }
            found++;
        }
    }
    if (out)
        out->erase();
    return false;
}
#pragma code_seg()
// submitted: ploppable-llama; model claude-opus-5-5

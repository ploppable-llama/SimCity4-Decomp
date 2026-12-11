#include <string>
#include <vector>
#include <ctype.h>
struct cArgString { void* vtbl; std::string s; int refs; };
struct cArgError { char msg[16]; cArgError(const char* fmt, ...); };
extern std::string gSwitchChars;
// @place 0067A660 ?FindNonSwitchIndices@@YAXPAV?$vector@IV?$allocator@I@_STL@@@_STL@@PAV?$vector@UcArgString@@V?$allocator@UcArgString@@@_STL@@@2@I@Z
void FindNonSwitchIndices(std::vector<unsigned>* out, std::vector<cArgString>* args, unsigned minCount)
{
    out->clear();
    for (int i = 1; (unsigned)i < args->size(); i++) {
        const std::string& s = (*args)[i].s;
        if (s.size() >= 2) {
            const char* p = s.data();
            if (gSwitchChars.find(p[0]) != std::string::npos && isalpha(p[1]))
                break;
        }
        out->push_back(i);
    }
    if (out->size() < minCount)
        throw cArgError("Expecting at least %d arguments", minCount);
}
// submitted: noratheexplora; model claude-opus-5-5
// improves: 0067A660
// cleaner: real vector<unsigned>/cArgString loop with string::find instead of a volatile draft

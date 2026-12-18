#include <vector>
#include <string>
#include <ctype.h>
#include "cRZString.h"
void __cdecl ParseErrorCtor(void *e, const char *fmt, ...);
void __stdcall ThrowObject(void *o, void *ti);
extern std::string gSwitchChars;
extern char gParseErrorType;
#pragma code_seg(".text$0067A660")
void FindNonSwitchIndices(std::vector<unsigned> *out, std::vector<cRZString> *args, unsigned minCount)
{
    out->clear();
    for (int i = 1; (unsigned)i < args->size(); i++)
    {
        cRZString &s = (*args)[i];
        if (s.size() >= 2)
        {
            if (gSwitchChars.find(s[0]) != std::string::npos && isalpha(s[1]))
                break;
        }
        out->push_back(i);
    }
    if (out->size() < minCount)
    {
        char e[28];
        ParseErrorCtor(e, "Expecting at least %d arguments", minCount);
        ThrowObject(e, &gParseErrorType);
    }
}
#pragma code_seg()
// submitted: ploppable-llama; model claude-opus-5-5
// improves: 0067A660

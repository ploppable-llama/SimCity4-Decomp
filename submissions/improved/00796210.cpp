#include <string>
#include <ctype.h>
struct cIGZStr { virtual void v0(); };
struct cRZStr : cIGZStr { std::string s; int refs; cRZStr() : refs(0) {} };
// @place 00796210 ?SanitizeName@@YGXPAUcRZStr@@@Z
void __stdcall SanitizeName(cRZStr* name)
{
    cRZStr tmp;
    if (name->s.size() > 128)
        name->s.resize(128);
    int n = name->s.size();
    for (int i = 0; i < n; i++) {
        if (isalnum(name->s[i]) || isspace(name->s[i]))
            tmp.s.push_back(name->s[i]);
    }
    name->s = tmp.s;
}
// submitted: noratheexplora; model claude-opus-5-5
// improves: 00796210

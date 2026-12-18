#include <string>
#include <vector>
#include <ctype.h>
struct TokBase_0067A040 { void *vptr; };
struct Tok_0067A040 : TokBase_0067A040, std::string { unsigned refCount; };
extern std::string DAT_00b479c0_0067A040;
#pragma code_seg(".text$0067A040")
bool __cdecl N14F_0067A040(std::vector<unsigned> &out, const std::vector<Tok_0067A040> &args)
{
    out.clear();
    for (int i = 1; i < args.size(); i++) {
        const Tok_0067A040 &t = args[i];
        if (t.size() >= 2 && DAT_00b479c0_0067A040.find(t[0]) != std::string::npos && isalpha(t[1]))
            out.push_back(i);
    }
    return !out.empty();
}
#pragma code_seg()
// submitted: ploppable-llama; model claude-opus-5-5

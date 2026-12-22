#include <string>
#include <vector>
#include <hash_map>
#include "cRZString.h"
#pragma intrinsic(memcmp, strcmp)
extern "C" __declspec(noreturn) void __stdcall Throw_679120(void *object, void *throwInfo);   // 0x009EF84F
extern char g_b024f4_679120[];    // throw info of the parse error
extern char g_aae8b0_679120[];    // 6-character command name that is never recorded
extern char g_aaeb48_679120[];
extern char g_aaeb60_679120[];
struct ParseError_679120 { int d[7]; ParseError_679120(const char *fmt, ...); };   // 0x0067A250
typedef std::vector<cRZString> Args_679120;
void __cdecl FindBad_679120(std::vector<unsigned> &unused, const Args_679120 &args);   // 0x0067A040
bool __cdecl CheckArgs_679120(const Args_679120 &args);                                // 0x00679E50
struct NameHash_679120 { unsigned operator()(const char *s) const { unsigned h = 0; for (; *s; ++s) h = 5 * h + *s; return h; } };
struct NameEqual_679120 { bool operator()(const char *a, const char *b) const { return strcmp(a, b) == 0; } };
typedef std::hash_map<const char *, int, NameHash_679120, NameEqual_679120> NameMap_679120;
struct Base1_679120 { virtual void b1(); };
struct Base2_679120 { virtual void b2(); };
struct Command_679120 { virtual void vfn_0x0(); virtual void Execute(const Args_679120 &args, Base2_679120 *context); };
struct Handler_679120 { int field_0x0; NameMap_679120 commands; };
struct Recorder_679120 { void Add(const Args_679120 &args); };     // 0x00679080
class cCommandParser_679120 : public virtual Base1_679120, public virtual Base2_679120 {
public:
    virtual void p0();
    char pad_0x8[8];
    NameMap_679120 commandIds;                    // +0x10
    std::vector<Command_679120 *> commands;       // +0x24
    std::vector<Handler_679120 *> handlers;       // +0x30
    char pad_0x3c[0x68 - 0x3c];
    Recorder_679120 *recorder;                    // +0x68
    void Process(cRZString &argument);            // 0x00677B90
    void ParseCommandArguments(Args_679120 &args);
};
#pragma code_seg(".text$00679120")
void cCommandParser_679120::ParseCommandArguments(Args_679120 &args)
{
    if (recorder) {
        std::string *name = args.begin();
        if (!(name->size() == 6 && memcmp(name->data(), g_aae8b0_679120, 6) == 0)) {
            recorder->Add(args);
            return;
        }
    }
    for (unsigned i = 0; i < args.size(); i++)
        Process(args[i]);
    for (int j = handlers.size() - 1; j >= 0; j--) {
        Handler_679120 *handler = handlers[j];
        if (!handler->commands.empty()) {
            NameMap_679120::iterator it = handler->commands.find(args[0].data());
            if (it != handler->commands.end()) {
                // TODO(layout): the value is a Command *; it is kept as int so that find binds to 0x006762F0
                reinterpret_cast<Command_679120 *>((*it).second)->Execute(args, this);
                if (CheckArgs_679120(args)) {
                    std::vector<unsigned> unused;
                    FindBad_679120(unused, args);
                    ParseError_679120 error(g_aaeb60_679120, args[unused[0]].data());
                    Throw_679120(&error, g_b024f4_679120);
                }
                return;
            }
        }
    }
    
    if (commandIds.find(args[0].data()) != commandIds.end()) {
        int index = commandIds[args[0].data()];
        commands[index]->Execute(args, this);
        return;
    }
    {
        ParseError_679120 error(g_aaeb48_679120, args[0].data());
        Throw_679120(&error, g_b024f4_679120);
    }
}
#pragma code_seg()
// submitted: noratheexplora; model Claude Opus 5.6

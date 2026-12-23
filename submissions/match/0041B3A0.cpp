#include <string>
#include <hash_map>
#include "gzcom.h"
#include "cRZAutoRefCount.h"
#define VP_(a,b) a##b
#define VP(a,b) VP_(a,b)
#define V1 virtual void VP(vslot,__COUNTER__)();
#define V4 V1 V1 V1 V1
#define V8 V4 V4
#define V16 V8 V8
void RZFillDwords(void *dst, uint32_t value, uint32_t count);   // 0x00910003
// the script interpreter's value stack (slots not used here are placeholders)
class cIGZScriptStack
{
public:
    V1
    virtual void AddRef();                      // 0x04
    virtual void Release();                     // 0x08
    V8 V1 V1 V1
    virtual int GetTop();                       // 0x38
    virtual void SetTop(int top);               // 0x3c
};
class cIGZScriptThread
{
public:
    V1 V1 V1
    virtual cIGZScriptStack *GetStack();        // 0x0c
};
class cISC4LuaInterpreter
{
public:
    V1
    virtual uint32_t AddRef();
    virtual uint32_t Release();
    V1 V1
    virtual cIGZScriptThread *GetThread();      // 0x14
    V16 V8 V1 V1 V1
    virtual void PushString(const char *text);  // 0x84
    V1 V1 V1
    virtual void GetGlobal(const char *name);   // 0x94
    virtual void GetTable(int index);           // 0x98
    V16 V16 V1
    virtual bool IsTable(int index);            // 0x120
};
typedef std::hash_map<std::string, int> NameValueMap;
bool ReadNameValueTable(cISC4LuaInterpreter *lua, NameValueMap &values, int tableIndex);   // 0x005FCCE0
// puts the script stack back to the height it had
class cScriptStackGuard
{
public:
    cScriptStackGuard(cIGZScriptStack *s) : stack(s)
    {
        if (stack)
        {
            stack->AddRef();
            top = stack->GetTop();
        }
        else
            top = 0;
    }
    ~cScriptStackGuard()
    {
        if (stack)
        {
            stack->SetTop(top);
            stack->Release();
        }
    }
    int top;
    cIGZScriptStack *stack;
};

class cSC4AdvisorSystem
{
public:
    void init_advice_popup_priority_thresholds();

    char pad_0x00[0x1c];
    int lowThreshold;                               // 0x1c
    int mediumThreshold;                            // 0x20
    int highThreshold;                              // 0x24
    char pad_0x28[0x58 - 0x28];
    cRZAutoRefCount<cISC4LuaInterpreter> lua;       // 0x58, a smart pointer in the constructor 0x0041A990 too
};
#include <string.h>
// std::string == literal, operator== at 0x00418A40. The binary expands the first two comparisons of the loop and
// calls the operator for the third.
// codegen-only: forceinline helper; plain operator== and a plain inline helper tested, cl then calls all three.
__forceinline bool IsSameText(const std::string &text, const char *literal)
{
    size_t length = strlen(literal);
    return text.size() == length && memcmp(text.data(), literal, length) == 0;
}
#pragma code_seg(".text$0041B3A0")
// reads the priority from which an advice pops up, per skill level, from the script's tuning constants
void cSC4AdvisorSystem::init_advice_popup_priority_thresholds()
{
    RZFillDwords(&lowThreshold, 100, 3);
    if (lua != 0)
    {
        cScriptStackGuard guard(lua->GetThread()->GetStack());
        lua->GetGlobal("tuning_constants");
        if (lua->IsTable(-1))
        {
            lua->PushString("ADVICE_POPUP_PRIORITIES_BY_SKILL_LEVEL");
            lua->GetTable(-2);
            if (lua->IsTable(-1))
            {
                NameValueMap values(100);
                if (ReadNameValueTable(lua, values, -1))
                {
                    for (NameValueMap::iterator it = values.begin(); it != values.end(); ++it)
                    {
                        const std::string &name = (*it).first;
                        int value = (*it).second;
                        if (IsSameText(name, "low"))
                            lowThreshold = value;
                        else if (IsSameText(name, "medium"))
                            mediumThreshold = value;
                        else if (name == "high")
                            highThreshold = value;
                    }
                }
            }
        }
    }
}
#pragma code_seg()
// submitted: noratheexplora; model Claude Opus 5.6

#include <vector>
#include <string>
#include "cRZString.h"

class cIGZExceptionBase
{
public:
    cIGZExceptionBase(const cIGZExceptionBase &other); // 0x596740
    virtual const char *What() const;                  // 0x517F70
};
namespace nSCRes
{
class cParseError : public cIGZExceptionBase // vtable 0xAA0328
{
public:
    cParseError(const char *format, ...);  // 0x67A250
    cParseError(const cParseError &other); // 0x59BD70
    ~cParseError();                        // 0x5998C0
    int code;          // +0x04
    cRZString message; // +0x08
};
}
using nSCRes::cParseError;
typedef std::vector<cRZString> ArgumentList;
typedef std::vector<unsigned long> IndexList;
extern IndexList gArgumentIndices;                                                          // 0xB22D2C
void FindNonSwitchIndices(IndexList *indices, const ArgumentList *arguments, int minCount); // 0x67A660
bool FindSwitchArguments(IndexList *indices, const ArgumentList *arguments, const char *name, unsigned minCount); // 0x67A7D0

class ICameraShakeManager
{
public:
    virtual void vfn_0x00(); virtual void vfn_0x04(); virtual void vfn_0x08(); virtual void vfn_0x0c();
    virtual void vfn_0x10(); virtual void vfn_0x14(); virtual void vfn_0x18(); virtual void vfn_0x1c();
    virtual void vfn_0x20(); virtual void vfn_0x24(); virtual void vfn_0x28(); virtual void vfn_0x2c();
    virtual void vfn_0x30(); virtual void vfn_0x34();
    virtual bool HasShake(const char *name, int unknown); // +0x38
};
// codegen-only: the original calls this constructor (0x408050) here, cl expands the header's version; plain form tested
namespace std { template <> basic_string<char, char_traits<char>, allocator<char> >::basic_string(); }
struct ComponentEntry
{
    ComponentEntry() : flags(0), distance(0), index(-1) {}
    uint32_t flags; std::string name; float distance; int index;
};
typedef std::vector<ComponentEntry> ComponentEntryList;
struct EffectsParser
{
    uint8_t pad_0x000[0x90];
    ICameraShakeManager *shakeManager; // +0x90
    uint8_t pad_0x094[0x430 - 0x94];
    cRZString blockName; // +0x430
    uint8_t pad_0x444[0x458 - 0x430 - sizeof(cRZString)];
    ComponentEntryList components; // +0x458
};
class cShakeCommand
{
public:
    virtual void vfn_0x00(); virtual void vfn_0x04(); virtual void vfn_0x08();
    virtual void Parse(const ArgumentList *arguments, EffectsParser *parser);
};
#pragma code_seg(".text$005A05F0")
void cShakeCommand::Parse(const ArgumentList *arguments, EffectsParser *parser)
{
    const std::string *block = &parser->blockName;
    if (*block == "")
        throw cParseError("Not in effects block");
    FindNonSwitchIndices(&gArgumentIndices, arguments, 1);
    const char *name = (*arguments)[gArgumentIndices[0]].c_str();
    // read once: the binary tests ecx and uses the same load as the object of the call
    ICameraShakeManager *manager = parser->shakeManager;
    if (manager && !manager->HasShake(name, 0))
        throw cParseError("unknown shake definition: %s", name);
    parser->components.push_back(ComponentEntry());
    parser->components.back().flags |= 1;
    parser->components.back().name = name;
    if (!FindSwitchArguments(&gArgumentIndices, arguments, "noEpicentre", 0) &&
        !FindSwitchArguments(&gArgumentIndices, arguments, "noEpicenter", 0))
        parser->components.back().flags |= 2;
}
#pragma code_seg()
// submitted: noratheexplora; model Claude Opus 5.6

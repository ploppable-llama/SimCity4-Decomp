#include <vector>
#include <string>
struct __declspec(novtable) cIGZString_0059DD80 { virtual void QueryInterface(); virtual void AddRef(); virtual void Release(); };
class cRZString_0059DD80 : public cIGZString_0059DD80, public std::string {
public:
    virtual ~cRZString_0059DD80() {}
    unsigned refCount;
};
struct ParseError_0059DD80
{
    virtual ~ParseError_0059DD80();
    int code;
    cRZString_0059DD80 msg;
    ParseError_0059DD80(const char *fmt, ...);
};
struct DecalDesc_0059DD80 {
    int f[0x19];
    DecalDesc_0059DD80();
    ~DecalDesc_0059DD80();
    DecalDesc_0059DD80 &operator=(const DecalDesc_0059DD80 &o);
};
struct ParticleLib_0059DD80 {
    virtual void vfn_0x00(); virtual void vfn_0x04(); virtual void vfn_0x08(); virtual void vfn_0x0c();
    virtual void vfn_0x10(); virtual void vfn_0x14(); virtual void vfn_0x18(); virtual void vfn_0x1c();
    virtual void vfn_0x20(); virtual void vfn_0x24(); virtual void vfn_0x28(); virtual void vfn_0x2c();
    virtual bool Find(const char *name, DecalDesc_0059DD80 *out);
};
struct VBaseA_0059DD80 { int a; };
struct VBaseB_0059DD80 { int b; };
struct Effect_0059DD80 : virtual VBaseA_0059DD80, virtual VBaseB_0059DD80 {
    virtual void vfn_0x00();
    char pad_0x08[0x90 - 0x08];
    ParticleLib_0059DD80 *lib;
    char pad_0x94[0x350 - 0x94];
    std::string name;
    int pad_0x35c;
    DecalDesc_0059DD80 decal;
};
typedef std::vector<cRZString_0059DD80> Args_0059DD80;
struct StrCopy_0059DD80 : std::string {
    StrCopy_0059DD80(const std::string &o); // 0x00408A20 basic_string copy ctor
};
extern char DAT_00b024f4[];
__declspec(noreturn) void __stdcall __CxxThrowException_8(void *, void *);
bool __cdecl StrEq_0059DD80(const std::string *s, const char *t);
struct Parser_0059DD80 {
    virtual int vfn_0x00(int);
    virtual int Parse(int, int);
    virtual int vfn_0x08();
    virtual void Add(VBaseB_0059DD80 *e);
    virtual int vfn_0x10(int);
    virtual void ParseDecal(Args_0059DD80 *args, Effect_0059DD80 *e);
};
struct RZTemp_0059DD80 { int vtbl; StrCopy_0059DD80 s; int refCount; RZTemp_0059DD80(const std::string &n) : s(n) {} };
#pragma code_seg(".text$0059DD80")
void Parser_0059DD80::ParseDecal(Args_0059DD80 *args, Effect_0059DD80 *e)
{
    if (args->size() <= 1) {
        ParseError_0059DD80 err("No name specified!");
        __CxxThrowException_8(&err, DAT_00b024f4);
    }
    std::string *p = &(*args)[1];
    std::string name(*p);
    { RZTemp_0059DD80 t(name); e->name = t.s; }
    e->decal = DecalDesc_0059DD80();
    unsigned n = args->size();
    if (n > 2) {
        std::string *colon = &(*args)[2];
        if (!StrEq_0059DD80(colon, ":")) {
            ParseError_0059DD80 err("Expecting ':'");
            __CxxThrowException_8(&err, DAT_00b024f4);
        }
    }
    if (n > 3 && e->lib) {
        if (!e->lib->Find((*args)[3].c_str(), &e->decal)) {
            ParseError_0059DD80 err("Unknown particle definition: %s", (*args)[3].c_str());
            __CxxThrowException_8(&err, DAT_00b024f4);
        }
    }
    Add(e);
}
#pragma code_seg()

// submitted: ploppable-llama; model claude-opus-5-5
// fixes-bug: recorded best calls the slot-3 virtual with the unadjusted effect object; the original passes its second virtual base (o+4+vbtable[2]); clean rewrite with std::string/vector<cRZString>
// improves: 0059DD80

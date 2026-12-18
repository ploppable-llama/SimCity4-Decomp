#include <vector>
#include <string>
struct __declspec(novtable) cIGZString_0059DB00 { virtual void QueryInterface(); virtual void AddRef(); virtual void Release(); };
class cRZString_0059DB00 : public cIGZString_0059DB00, public std::string {
public:
    virtual ~cRZString_0059DB00() {}
    unsigned refCount;
};
struct ParseError_0059DB00
{
    virtual ~ParseError_0059DB00();
    int code;
    cRZString_0059DB00 msg;
    ParseError_0059DB00(const char *fmt, ...);
};
struct RefCount_0059DB00 {
    void *vtbl;
    int refCount;
    ~RefCount_0059DB00(); // 0x0090D964
};
struct ParticleDesc_0059DB00 : RefCount_0059DB00 {
    int f8;
    std::string name;
    float f18;
    int f1c, f20, f24, f28, f2c, f30;
    std::vector<int> v34;
    ParticleDesc_0059DB00(); // 0x005836A0
    ParticleDesc_0059DB00 &operator=(const ParticleDesc_0059DB00 &o); // 0x00583750
};
struct ParticleLib_0059DB00 {
    virtual void vfn_0x00(); virtual void vfn_0x04(); virtual void vfn_0x08(); virtual void vfn_0x0c();
    virtual void vfn_0x10(); virtual void vfn_0x14(); virtual void vfn_0x18(); virtual void vfn_0x1c();
    virtual void vfn_0x20(); virtual void vfn_0x24();
    virtual bool Find(const char *name, ParticleDesc_0059DB00 *out);
};
struct VBaseA_0059DB00 { int a; };
struct VBaseB_0059DB00 { int b; };
struct Effect_0059DB00 : virtual VBaseA_0059DB00, virtual VBaseB_0059DB00 {
    virtual void vfn_0x00();
    char pad_0x08[0x90 - 0x08];
    ParticleLib_0059DB00 *lib;
    char pad_0x94[0x2fc - 0x94];
    std::string name;
    int pad_0x308;
    ParticleDesc_0059DB00 desc;
};
typedef std::vector<cRZString_0059DB00> Args_0059DB00;
struct StrCopy_0059DB00 : std::string {
    StrCopy_0059DB00(const std::string &o); // 0x00408A20 basic_string copy ctor
};
extern char DAT_00b024f4[];
__declspec(noreturn) void __stdcall __CxxThrowException_8(void *, void *);
bool __cdecl StrEq_0059DB00(const std::string *s, const char *t);
struct Parser_0059DB00 {
    virtual int vfn_0x00(int);
    virtual int Parse(int, int);
    virtual int vfn_0x08();
    virtual void Add(VBaseB_0059DB00 *e);
    virtual int vfn_0x10(int);
    virtual void ParseParticle(Args_0059DB00 *args, Effect_0059DB00 *e);
};
struct RZTemp_0059DB00 { int vtbl; StrCopy_0059DB00 s; int refCount; RZTemp_0059DB00(const std::string &n) : s(n) {} };
#pragma code_seg(".text$0059DB00")
void Parser_0059DB00::ParseParticle(Args_0059DB00 *args, Effect_0059DB00 *e)
{
    if (args->size() <= 1) {
        ParseError_0059DB00 err("No name specified!");
        __CxxThrowException_8(&err, DAT_00b024f4);
    }
    std::string *p = &(*args)[1];
    std::string name(p->begin(), p->end());
    { RZTemp_0059DB00 t(name); e->name = t.s; }
    e->desc = ParticleDesc_0059DB00();
    cRZString_0059DB00 *b = &*args->begin();
    unsigned n = args->size();
    if (n > 2) { if (!StrEq_0059DB00(&b[2], ":")) {
            ParseError_0059DB00 err("Expecting ':'");
            __CxxThrowException_8(&err, DAT_00b024f4);
    } }
    if (n > 3) { ParticleLib_0059DB00 *lib = e->lib; if (lib && !lib->Find(b[3].c_str(), &e->desc)) {
            ParseError_0059DB00 err("Unknown particle definition: %s", (*args)[3].c_str());
            __CxxThrowException_8(&err, DAT_00b024f4);
    } }
    Add(e);
}
#pragma code_seg()
// submitted: ploppable-llama; model claude-opus-5-5
// improves: 0059DB00

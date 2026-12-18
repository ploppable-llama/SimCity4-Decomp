#include <string>
#include <vector>
struct cIGZString { virtual void q0(); };
struct cRZString : cIGZString, std::string { unsigned rc; };
typedef std::vector<cRZString> cTokenVec;
struct cParticleDef {
    char d[0x1b8];
    int* ids_b; int* ids_e; int* ids_c;
    char d2[0x208 - 0x1c4];
    cParticleDef();
    ~cParticleDef();
    cParticleDef& operator=(const cParticleDef& o);
};
struct cParseError { char d[0x1c]; };
void __cdecl FormatError(cParseError* e, const char* fmt, ...);
__declspec(noreturn) void __stdcall ThrowError(cParseError* e, void* ti);
extern char g_parseErrorTI[];
struct cParticleLib { virtual void l0(); virtual void l1(); virtual void l2(); virtual void l3();
    virtual void l4(); virtual void l5(); virtual void l6(); virtual void l7();
    virtual bool Lookup(const char* name, cParticleDef* def); };
struct VB1 { int v1; };
struct VB2 { int v2; };
struct cEffect : virtual VB1, virtual VB2 {
    virtual void e0();
    char p8[0x90 - 8];
    cParticleLib* lib;
    char p94[0xe0 - 0x94];
    std::string name;
    char pec[0xf0 - 0xec];
    cParticleDef def;
    char p2f8[0x494 - 0x2f8];
    int lastId;
    float scale;
    void SetName(std::string n) { name = n; }
};
struct OStr : std::string { OStr(const std::string& o); };
struct cEffectParser {
    virtual void p0(); virtual void p1(); virtual void p2();
    virtual void Register(VB2& e);
    void ParseParticle(cTokenVec* v, cEffect* o);
};
#pragma code_seg(".text$005A1A50")
void cEffectParser::ParseParticle(cTokenVec* v, cEffect* o)
{
    if (v->size() <= 1) {
        cParseError err;
        FormatError(&err, "No name specified!");
        ThrowError(&err, g_parseErrorTI);
    }
    const std::string* t1 = &(*v)[1];
    std::string s(t1->begin(), t1->end());
    o->name = OStr(s);
    o->def = cParticleDef();
    unsigned cnt = v->size();
    if (cnt > 2 && !(static_cast<const std::string&>((*v)[2]) == ":")) {
        cParseError err;
        FormatError(&err, "Expecting ':'");
        ThrowError(&err, g_parseErrorTI);
    }
    if (cnt > 3 && o->lib && !o->lib->Lookup((*v)[3].c_str(), &o->def)) {
        cParseError err;
        FormatError(&err, "Unknown particle definition: %s", (*v)[3].c_str());
        ThrowError(&err, g_parseErrorTI);
    }
    if (o->def.ids_b != o->def.ids_e)
        o->lastId = o->def.ids_e[-1];
    else
        o->lastId = 0;
    o->scale = 1.0f;
    Register(*o);
}
#pragma code_seg()
// submitted: ploppable-llama; model claude-opus-5-5
// improves: 005A1A50
// cleaner: real STLport std::string/vector<cRZString> instead of hand-rolled string

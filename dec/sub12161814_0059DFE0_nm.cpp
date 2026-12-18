#include <string>
#include <vector>
struct TokBase { void *vptr; };
struct Tok : TokBase, std::string { unsigned refCount; };
struct ShakeDesc {
    float a, b;
    std::vector<float> v1, v2;
    float u;
    int v;
    ShakeDesc &operator=(const ShakeDesc &o);
};
struct IShakeReg {
    virtual void vfn_0x00(); virtual void vfn_0x04(); virtual void vfn_0x08(); virtual void vfn_0x0c();
    virtual void vfn_0x10(); virtual void vfn_0x14(); virtual void vfn_0x18(); virtual void vfn_0x1c();
    virtual void vfn_0x20(); virtual void vfn_0x24(); virtual void vfn_0x28(); virtual void vfn_0x2c();
    virtual void vfn_0x30(); virtual void vfn_0x34();
    virtual bool Find(const char *name, ShakeDesc *desc);
};
struct Target {
    char pad_0x00[0x90];
    IShakeReg *registry;
    char pad_0x94[0x3c8 - 0x94];
    std::string name;
    int pad_0x3d4;
    ShakeDesc desc;
};
struct ParseError {
    virtual ~ParseError();
    int code;
    char msg[0x14];
    ParseError(const char *fmt, ...);
};
bool StrEq(const std::string *s, const char *text);
struct ShakeCmd {
    virtual void vfn_0x00(); virtual void vfn_0x04(); virtual void vfn_0x08();
    virtual void Exec(void *target);
    void Parse(std::vector<Tok> &toks, Target *t);
};
__forceinline void SetName(Target *t, std::string n) { t->name = n; }
#pragma code_seg(".text$0059DFE0")
void ShakeCmd::Parse(std::vector<Tok> &toks, Target *t)
{
    if (toks.size() <= 1)
        throw ParseError("No name specified!");
    const std::string *src = &toks[1];
    std::string name(*src);
    SetName(t, name);
    t->desc = ShakeDesc();
    t->desc.a = 5.0f;
    t->desc.b = 1.0f;
    t->desc.u = 1.0f;
    t->desc.v = 0;
    t->desc.v1.push_back(1.0f);
    t->desc.v2.push_back(60.0f);
    unsigned n = toks.size();
    if (n > 2) {
        const std::string *colon = &toks[2];
        if (!StrEq(colon, ":"))
            throw ParseError("Expecting ':'");
    }
    if (n > 3 && t->registry && !t->registry->Find(toks[3].c_str(), &t->desc))
        throw ParseError("Unknown shake definition: %s", toks[3].c_str());
    Exec((char *)t + 4 + (*(int **)((char *)t + 4))[2]);
}
#pragma code_seg()
// submitted: ploppable-llama; model claude-opus-5-5
// improves: 0059DFE0

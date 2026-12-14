#include <string>
#include <map>
//@@block 0080E4F0
struct IS_80E4F0 {
    virtual bool QueryInterface(unsigned id, void **pp);
    virtual unsigned AddRef();
    virtual unsigned Release();
    virtual void FromChar(const char *s);
    virtual void FromChar(const char *s, unsigned n);
    virtual const char *ToChar() const;
    virtual const char *Data() const;
    virtual unsigned Strlen() const;
};
struct __declspec(novtable) ZIS_80E4F0 { virtual void QueryInterface(); virtual void AddRef(); virtual void Release(); };
class RZS_80E4F0 : public ZIS_80E4F0, public std::string {
public:
    RZS_80E4F0(const IS_80E4F0 &s) : std::string(s.Data(), s.Strlen()), refCount(0) {}
    void MakeLower();
    virtual ~RZS_80E4F0() {}
    unsigned refCount;
};
struct Obj_80E4F0 {
    virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3();
    virtual void v4(); virtual void v5(); virtual void v6();
    virtual IS_80E4F0 *GetName();
};
struct M_80E4F0 {
    char pad[0x30];
    std::map<unsigned, Obj_80E4F0 *> objs;
    Obj_80E4F0 *Find(IS_80E4F0 *name);
};
#pragma code_seg(".text$0080E4F0")
Obj_80E4F0 *M_80E4F0::Find(IS_80E4F0 *name)
{
    RZS_80E4F0 key(*name);
    key.MakeLower();
    std::map<unsigned, Obj_80E4F0 *>::iterator end = objs.end();
    for (std::map<unsigned, Obj_80E4F0 *>::iterator it = objs.begin(); it != end; ++it) {
        Obj_80E4F0 *o = it->second;
        IS_80E4F0 *s = o->GetName();
        RZS_80E4F0 n(*s);
        n.MakeLower();
        if (n == key)
            return o;
    }
    return 0;
}
#pragma code_seg()
// submitted: noratheexplora

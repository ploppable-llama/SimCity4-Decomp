//@@block 00520AC0
#include <string>
struct __declspec(novtable) cIGZString_520_00520AC0 { virtual void s0_00520AC0(); virtual void s1(); virtual void s2(); virtual void s3_00520AC0(); virtual void s4_00520AC0(); virtual const char *ToChar() const; };
struct cRZString_520_00520AC0 : cIGZString_520_00520AC0, std::string {
    int rc;
    cRZString_520_00520AC0() : rc(0) {}
    virtual ~cRZString_520_00520AC0() {}
};
extern "C" void __cdecl G520_Sprintf_00520AC0(cRZString_520_00520AC0 *, const char *, ...);
struct T_520_00520AC0 { virtual void Delete(int); };
struct Pair_520_00520AC0 { std::string first; T_520_00520AC0 *second; Pair_520_00520AC0(const std::string &s, T_520_00520AC0 *t) : first(s), second(t) {} };
struct Res_520_00520AC0 { void *node; void *ht; bool ok; };
struct HT_520_00520AC0 {
    char d[0x10]; unsigned count;
    void resize(unsigned n);
    Res_520_00520AC0 insert_noresize(const Pair_520_00520AC0 &p);
    Res_520_00520AC0 insert(const Pair_520_00520AC0 &p) { resize(count + 1); return insert_noresize(p); }
};
T_520_00520AC0 *__cdecl G520_CreateInst_00520AC0(cRZString_520_00520AC0 *, int);
struct Sys_520_00520AC0 { char pad_0xad[0x8c]; HT_520_00520AC0 ht; T_520_00520AC0 *CreateControllerTemplate(cRZString_520_00520AC0 *name, int p); };
#pragma code_seg(".text$00520AC0")
T_520_00520AC0 *Sys_520_00520AC0::CreateControllerTemplate(cRZString_520_00520AC0 *name, int p)
{
    T_520_00520AC0 *t = G520_CreateInst_00520AC0(name, p);
    if (t) {
        Res_520_00520AC0 res = ht.insert(Pair_520_00520AC0(*name, t));
        if (!res.ok) {
            cRZString_520_00520AC0 m;
            G520_Sprintf_00520AC0(&m, "Couldn't create controller template named \"%s\".  Name already exists?", name->ToChar());
            t->Delete(1);
            t = 0;
        }
    }
    return t;
}
#pragma code_seg()

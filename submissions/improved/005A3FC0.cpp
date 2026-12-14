//@@block 005A3FC0
#include <vector>
#include <string>
#include <hash_map>
class cIGZOStream {
public:
    virtual void QI(); virtual void AddRef(); virtual void Release(); virtual void s3(); virtual void s4();
    virtual void SetUint8(unsigned char);          // 5
    virtual void s6();
    virtual void SetUint16(unsigned short);        // 7
    virtual void s8();
    virtual void SetUint32(unsigned);              // 9
    virtual void s10(); virtual void s11();
    virtual void SetFloat32(float);                // 12
    virtual void s13();
    virtual void SetSint8Str(const char*);         // 14
};
struct Writable_005A3FC0 { virtual void s0(); virtual void s1(); virtual void s2(); virtual void Write(cIGZOStream&); };
struct Pool_005A3FC0 { int pad[5]; std::vector<Writable_005A3FC0*> v; };
struct Pools_005A3FC0 { Pool_005A3FC0 p[6]; };
struct V3_005A3FC0 { float x, y, z; };
struct T28_005A3FC0 { float a, b; V3_005A3FC0 c, d; float e; unsigned char f; };
struct T38_005A3FC0 { int d[14]; };
struct T64_005A3FC0 { int d[25]; };
struct T1C_005A3FC0 { int d[7]; };
struct T14_005A3FC0 { std::string name; unsigned a, b; };
struct T10_005A3FC0 { int d[4]; };
struct TD8_005A3FC0 { int d[7]; };
void __cdecl FUN_005afff0(cIGZOStream&, unsigned);
void __cdecl FUN_005a3e00(cIGZOStream&, T64_005A3FC0*);
void __cdecl FUN_005dad50(cIGZOStream&, V3_005A3FC0*);
void __cdecl FUN_005ab3c0(cIGZOStream&, T1C_005A3FC0*);
void __cdecl FUN_00583620(cIGZOStream&, unsigned);
void __cdecl FUN_005ab590(cIGZOStream&, T38_005A3FC0*);
void __cdecl FUN_005ab340(cIGZOStream&, TD8_005A3FC0*);
void __cdecl FUN_005ab390(cIGZOStream&, T10_005A3FC0*);
class cSC4EffectsResource_005A3FC0 {
public:
    virtual void v0();
    int pad8;
    std::hash_map<std::string, unsigned> names;     // 0x0c
    std::vector<T38_005A3FC0> v1c;                  // 0x1c
    int pad28[5];
    std::vector<unsigned> v3c;                      // 0x3c
    int pad48[5];
    std::vector<unsigned> v5c;                      // 0x5c
    int pad68[5];
    std::vector<T64_005A3FC0> v7c;                  // 0x7c
    int pad88[5];
    std::vector<T28_005A3FC0> v9c;                  // 0x9c
    int padA8[5];
    std::vector<T1C_005A3FC0> vbc;                  // 0xbc
    Pools_005A3FC0 *pools;                          // 0xc8
    int padCC[2];
    bool hasD8;                                     // 0xd4
    TD8_005A3FC0 d8;                                // 0xd8
    std::vector<T14_005A3FC0> vf4;                  // 0xf4
    std::vector<T10_005A3FC0> v100;                 // 0x100
    bool Write(cIGZOStream &s);
};
#pragma code_seg(".text$005A3FC0")
bool cSC4EffectsResource_005A3FC0::Write(cIGZOStream &s)
{
    unsigned i;
    s.SetUint16(4);
    s.SetUint16(2);
    s.SetUint32(v3c.size());
    for (i = 0; i < v3c.size(); i++)
        FUN_005afff0(s, v3c[i]);
    s.SetUint16(1);
    s.SetUint32(v7c.size());
    for (i = 0; i < v7c.size(); i++)
        FUN_005a3e00(s, &v7c[i]);
    s.SetUint16(0);
    s.SetUint32(v9c.size());
    for (i = 0; i < v9c.size(); i++) {
        T28_005A3FC0 &e = v9c[i];
        s.SetFloat32(e.a);
        s.SetFloat32(e.b);
        FUN_005dad50(s, &e.c);
        FUN_005dad50(s, &e.d);
        s.SetFloat32(e.e);
        s.SetUint8(e.f);
    }
    s.SetUint16(0);
    s.SetUint32(vbc.size());
    for (i = 0; i < vbc.size(); i++)
        FUN_005ab3c0(s, &vbc[i]);
    {
        std::vector<Writable_005A3FC0*> &v = pools->p[0].v;
        s.SetUint32(v.size());
        for (i = 0; i < v.size(); i++)
            v[i]->Write(s);
    }
    {
        std::vector<Writable_005A3FC0*> &v = pools->p[1].v;
        s.SetUint32(v.size());
        for (i = 0; i < v.size(); i++)
            v[i]->Write(s);
    }
    {
        std::vector<Writable_005A3FC0*> &v = pools->p[2].v;
        s.SetUint32(v.size());
        for (i = 0; i < v.size(); i++)
            v[i]->Write(s);
    }
    {
        std::vector<Writable_005A3FC0*> &v = pools->p[3].v;
        s.SetUint32(v.size());
        for (i = 0; i < v.size(); i++)
            v[i]->Write(s);
    }
    {
        std::vector<Writable_005A3FC0*> &v = pools->p[4].v;
        s.SetUint32(v.size());
        for (i = 0; i < v.size(); i++)
            v[i]->Write(s);
    }
    {
        std::vector<Writable_005A3FC0*> &v = pools->p[5].v;
        s.SetUint32(v.size());
        for (i = 0; i < v.size(); i++)
            v[i]->Write(s);
    }
    s.SetUint16(1);
    s.SetUint32(v5c.size());
    for (i = 0; i < v5c.size(); i++)
        FUN_00583620(s, v5c[i]);
    s.SetUint16(2);
    s.SetUint32(v1c.size());
    for (i = 0; i < v1c.size(); i++)
        FUN_005ab590(s, &v1c[i]);
    for (std::hash_map<std::string, unsigned>::const_iterator it = names.begin(); it != names.end(); ++it) {
        s.SetSint8Str(it->first.c_str());
        s.SetUint32(it->second);
    }
    {
        std::string end("end");
        s.SetSint8Str(end.c_str());
    }
    s.SetUint32((unsigned)-1);
    s.SetUint8(hasD8);
    if (hasD8)
        FUN_005ab340(s, &d8);
    s.SetUint32(vf4.size());
    for (i = 0; i < vf4.size(); i++) {
        s.SetSint8Str(vf4[i].name.c_str());
        s.SetUint32(vf4[i].a);
        s.SetUint32(vf4[i].b);
    }
    s.SetUint16(0);
    s.SetUint32(v100.size());
    for (i = 0; i < v100.size(); i++)
        FUN_005ab390(s, &v100[i]);
    return true;
}
#pragma code_seg()
// submitted: noratheexplora
// fixes-bug: clean rewrite of cSC4EffectsResource::Write with real STLport vectors and a const_iterator hash_map<string,uint> walk; the best draft wrote the name table wrong (garbage hash loop with an uninitialised counter, return in the middle with a dead continue, wrong v1c/vf4 indexing that starts at element 1). Only the base/index operand order in the vf4 (0x14-byte element) loop is left
// improves: 005A3FC0

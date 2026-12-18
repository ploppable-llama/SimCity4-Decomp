//@@block 006EF7B0
#include "gzcom.h"
#include <string>
#include <list>
#include <utility>
extern int DAT_00b4a5b0_006EF7B0;
struct __declspec(novtable) ZIS_6EF_006EF7B0 { virtual void QueryInterface(); virtual void AddRef(); virtual void Release(); };
class ZRS_6EF_006EF7B0 : public ZIS_6EF_006EF7B0, public std::string {
public:
    ZRS_6EF_006EF7B0() : refCount(0) {}
    virtual ~ZRS_6EF_006EF7B0() {}
    unsigned refCount;
};
class cRZRandom_6EF_006EF7B0 { public: cRZRandom_6EF_006EF7B0(unsigned startSeed); unsigned i, d; int has; double g; };
struct Z19_6EF_006EF7B0 { int v[19]; Z19_6EF_006EF7B0() { v[0] = 0; v[1] = 0; v[2] = 0; v[3] = 0; v[4] = 0; v[5] = 0; v[6] = 0; v[7] = 0; v[8] = 0; v[9] = 0; v[10] = 0; v[11] = 0; v[12] = 0; v[13] = 0; v[14] = 0; v[15] = 0; v[16] = 0; v[17] = 0; v[18] = 0; } };

struct Z10_6EF_006EF7B0 { int v[10]; Z10_6EF_006EF7B0() { v[0] = 0; v[1] = 0; v[2] = 0; v[3] = 0; v[4] = 0; v[5] = 0; v[6] = 0; v[7] = 0; v[8] = 0; v[9] = 0; } };

struct Z8_6EF_006EF7B0 { int v[8]; Z8_6EF_006EF7B0() { v[0] = 0; v[1] = 0; v[2] = 0; v[3] = 0; v[4] = 0; v[5] = 0; v[6] = 0; v[7] = 0; } };
struct GB_6EF_006EF7B0 { int a, b, c; GB_6EF_006EF7B0() : a(0), b(0), c(0) {} };
struct GA_6EF_006EF7B0 { float f2ac_006EF7B0; int m2b0_006EF7B0; float f2b4_006EF7B0; int v[8];
    GA_6EF_006EF7B0() : f2ac_006EF7B0(1.0f), m2b0_006EF7B0(0), f2b4_006EF7B0(1.0f) { v[0] = 0; v[1] = 0; v[2] = 0; v[3] = 0; v[4] = 0; v[5] = 0; v[6] = 0; v[7] = 0; } };
struct G5Sub_6EF_006EF7B0 { G5Sub_6EF_006EF7B0(); int d[4]; };
class __declspec(novtable) G5I0_006EF7B0 : public cIGZUnknown { public: virtual void s3_006EF7B0() = 0; };
class G5MT_006EF7B0 : public cIGZUnknown { public: virtual bool DoMessage(void*) = 0; };
class G5Ser_006EF7B0 : public cIGZUnknown { public: virtual bool Write(void*) = 0; virtual bool Read(void*) = 0; virtual uint32_t GetGZCLSID() = 0; };
class G5_006EF7B0 : public G5I0_006EF7B0, public G5MT_006EF7B0, public G5Ser_006EF7B0 {
public:
    G5_006EF7B0();
    virtual bool QueryInterface(uint32_t, void**);
    virtual uint32_t AddRef();
    virtual uint32_t Release();
    virtual void s3_006EF7B0();
    virtual bool DoMessage(void*);
    virtual bool Write(void*);
    virtual bool Read(void*);
    virtual uint32_t GetGZCLSID();
    bool b0c_006EF7B0, b0d_006EF7B0; int m10_006EF7B0; bool b14_006EF7B0;
    Z19_6EF_006EF7B0 m18;
    int m64_006EF7B0;
    Z10_6EF_006EF7B0 m68;
    char p90[0x298 - 0x90];
    std::list<std::pair<int, int> > list;
    int m29c_006EF7B0, m2a0_006EF7B0, m2a4_006EF7B0;
    int p2a8;
#pragma pack(push, 4)
    struct GR_6EF_006EF7B0 {
        GA_6EF_006EF7B0 ga;
        int p2d8;
        int m2dc_006EF7B0;
        int m2e0[10];
        int m308_006EF7B0, m30c_006EF7B0, m310_006EF7B0;
        int p314;
        cRZRandom_6EF_006EF7B0 rng_006EF7B0;
        GR_6EF_006EF7B0() : m2dc_006EF7B0(0), m308_006EF7B0(0), m30c_006EF7B0(0), m310_006EF7B0(0), rng_006EF7B0(0xffffffff) {}
    } gr;
#pragma pack(pop)
    bool b330_006EF7B0; int m334_006EF7B0; char p338[2]; bool b33a_006EF7B0;
    int m33c_006EF7B0, m340_006EF7B0, m344_006EF7B0, m348_006EF7B0;
    int p34c;
    ZRS_6EF_006EF7B0 name;
    GB_6EF_006EF7B0 gb;
    int p370;
    int m374_006EF7B0;
    G5Sub_6EF_006EF7B0 sub0, sub1, sub2, sub3, sub4;
};
#pragma code_seg(".text$006EF7B0")
G5_006EF7B0::G5_006EF7B0()
    : b0c_006EF7B0(false), b0d_006EF7B0(false), m10_006EF7B0(0), b14_006EF7B0(false),
      m64_006EF7B0(DAT_00b4a5b0_006EF7B0), m29c_006EF7B0(0), m2a0_006EF7B0(0), m2a4_006EF7B0(0),
      b330_006EF7B0(false), m334_006EF7B0(0), b33a_006EF7B0(false), m33c_006EF7B0(0), m340_006EF7B0(0), m344_006EF7B0(0), m348_006EF7B0(0),
      m374_006EF7B0(0)
{
    gr.m2e0[0] = 0;
    gr.m2e0[1] = 0;
    gr.m2e0[2] = 0;
    gr.m2e0[3] = 0;
    gr.m2e0[4] = 0;
    gr.m2e0[5] = 0;
    gr.m2e0[6] = 0;
    gr.m2e0[7] = 0;
    gr.m2e0[8] = 0;
    gr.m2e0[9] = 0;
}
#pragma code_seg()
// submitted: wave16-a; model claude-opus-5-5
// improves: 006EF7B0
// cleaner: real members and init list: std::list<pair<int,int>>, in-file cRZString (novtable base + std::string), cRZRandom, sub-structs with inline ctors instead of W(offset) stores

// submitted: ploppable-llama; model claude-opus-5-5

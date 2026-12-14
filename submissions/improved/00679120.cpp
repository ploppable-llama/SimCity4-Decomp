//@@block 00679120
#include <string>
#include <vector>
#include "cRZString.h"
#pragma intrinsic(memcmp)
extern "C" int __cdecl memcmp(const void *, const void *, unsigned);
extern "C" __declspec(noreturn) void __stdcall Throw_679120(void *ex, void *ti);
extern char g_b024f4_679120[];
extern char g_aae8b0_679120[];
extern char g_aaeb48_679120[];
extern char g_aaeb60_679120[];
struct ParseError_679120 { int d[7]; ParseError_679120(const char *fmt, ...); };
typedef std::vector<cRZString> Args_679120;
struct IdxVec_679120 { unsigned *b, *e, *c; };
void __cdecl FindBad_679120(IdxVec_679120 *out, const Args_679120 *args);
bool __cdecl CheckArgs_679120(const Args_679120 *args);
struct Base1_679120 { virtual void b1(); };
struct Base2_679120 { virtual void b2(); };
struct Command_679120 { virtual void c0(); virtual void Execute(const Args_679120 *args, Base2_679120 *ctx); };
struct HNode_679120 { HNode_679120 *next; const char *key; int val; };
struct HPair_679120 { const char *key; int val; };
struct HMap_679120 {
    int hf;
    HNode_679120 **bb, **be, **bc;
    unsigned count;
    HNode_679120 *_M_find(const char *const &k) const;
    HPair_679120 *FindOrInsert(const HPair_679120 &v);
};
struct Handler_679120 { int vp; HMap_679120 cmds; };
struct Recorder_679120 { void Add(const Args_679120 *args); };
class cCommandParser_679120 : public virtual Base1_679120, public virtual Base2_679120 {
public:
    virtual void p0();
    char pad8[8];
    HMap_679120 ids;
    Command_679120 **cmdB, **cmdE, **cmdC;
    Handler_679120 **hB, **hE, **hC;
    char pad3c[0x68 - 0x3c];
    Recorder_679120 *recorder;
    void Process(cRZString *s);
    void ParseCommandArguments(Args_679120 *args);
};
#pragma code_seg(".text$00679120")
void cCommandParser_679120::ParseCommandArguments(Args_679120 *args)
{
    if (recorder) {
        std::string *s = args->begin();
        if (!(s->size() == 6 && memcmp(s->data(), g_aae8b0_679120, 6) == 0)) {
            recorder->Add(args);
            return;
        }
    }
    for (unsigned i = 0; i < args->size(); i++)
        Process(&(*args)[i]);
    Handler_679120 **hb = hB;
    int j = (int)(hE - hB) - 1;
    for (Handler_679120 **hp = hb + j; j >= 0; j--, hp--) {
        Handler_679120 *h = *hp;
        if (h->cmds.count) {
            const char *key = (*args)[0].data();
            HNode_679120 *n = h->cmds._M_find(key);
            if (n) {
                ((Command_679120 *)n->val)->Execute(args, this);
                if (CheckArgs_679120(args)) {
                    IdxVec_679120 bad;
                    bad.b = 0;
                    bad.e = 0;
                    bad.c = 0;
                    FindBad_679120(&bad, args);
                    ParseError_679120 e(g_aaeb60_679120, (*args)[*bad.b].data());
                    Throw_679120(&e, g_b024f4_679120);
                }
                return;
            }
        }
    }
    cRZString *first = args->begin();
    const char *key = first->data();
    if (ids._M_find(first->data())) {
        int *pi;
        HNode_679120 *n = ids._M_find(first->data());
        if (!n) {
            HPair_679120 p;
            p.key = key;
            p.val = 0;
            pi = &ids.FindOrInsert(p)->val;
        } else
            pi = &n->val;
        cmdB[*pi]->Execute(args, this);
        return;
    }
    {
    ParseError_679120 e(g_aaeb48_679120, first->data());
    Throw_679120(&e, g_b024f4_679120);
    }
}
#pragma code_seg()
// submitted: noratheexplora
// improves: 00679120

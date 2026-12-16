#include <string.h>
#pragma intrinsic(memcmp, strlen)
#include <vector>
#include <list>
struct Tag_643580 { Tag_643580() {} };
struct Str_643580 {
    char *b; char *e; char *cap;
    void InitRange(const char *f, const char *l, const Tag_643580 &t);
    ~Str_643580() { if (b) operator delete(b); }
    __forceinline bool operator==(const char *p) const {
        unsigned n = strlen(p);
        return (unsigned)(e - b) == n && memcmp(b, p, n) == 0;
    }
};
struct __declspec(novtable) ZIS_643580 { virtual void QueryInterface(); virtual void AddRef(); virtual void Release(); };
struct SB_643580 : Str_643580 {
    SB_643580(const Str_643580 &o) { b = 0; e = 0; cap = 0; InitRange(o.b, o.e, Tag_643580()); }
};
class RZS_643580 : public ZIS_643580, public SB_643580 {
public:
    RZS_643580(const Str_643580 &o) : SB_643580(o), refCount(0) {}
    virtual ~RZS_643580() {}
    unsigned refCount;
};
struct Scope_643580 {
    int hash;
    Str_643580 buckets;
    int count;
    void Clear();
    int Find(const RZS_643580 &k);
    __forceinline ~Scope_643580() { Clear(); }
};
struct Parser_643580 {
    void *vt;
    const char *start;
    const char *cur;
    const char *end;
    int pad10;
    Str_643580 token;
    int id;
    int pad24;
    int pad28;
    std::list<Scope_643580> scopes;
    int Next();
    void Begin();
    bool Section(int a, int s);
    bool ParseBridge();
    unsigned char Parse(const char *data, int len);
};
#pragma code_seg(".text$00643580")
unsigned char Parser_643580::Parse(const char *data, int len)
{
    cur = data;
    start = data;
    end = data + len;
    Begin();
    while (cur < end) {
        int t = Next();
        if (t == 0)
            continue;
        if (t != 0x102)
            return false;
        if (token == "stop")
            break;
        bool ok;
        if (token == "section") {
            if (Next() != 0x102)
                return false;
            int s = scopes.back().Find(RZS_643580(token));
            ok = Section(0, s);
        } else if (token == "bridge") {
            ok = ParseBridge();
        } else
            return false;
        if (!ok)
            return false;
    }
    return true;
}
#pragma code_seg()
// submitted: ploppable-llama; model claude-opus-5-5
// fixes-bug: best draft reads uninitialised ok before the first token and returns false for token type 0 (original skips it); this is the real loop with list<Scope>::back().Find(cRZString(token)); left: this/zero ebx/ebp swap and cRZString vt/rc store scheduling
// improves: 00643580

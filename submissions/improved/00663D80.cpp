#include "gzcom.h"
typedef unsigned int uint;
void* RZSTLAlloc(uint);
void RZSTLFree(void*);
void ThrowLen(const char*);
template<class T> __forceinline const T& Min63(const T& a, const T& b) { return b < a ? b : a; }
struct Str63 {
    char* b; char* e; char* c;
    __forceinline void Init(const char* f, const char* l)
    {
        uint n = l - f;
        uint cap = n + 1;
        if (cap <= 0xffffffffu && cap > 0) {
            b = (char*)RZSTLAlloc(cap);
            e = b;
            c = b + cap;
        } else
            ThrowLen("basic_string");
        char* d = b;
        for (int k = n; k > 0; --k) { *d = *f; ++f; ++d; }
        e = d;
        *d = 0;
    }
    __forceinline Str63(const Str63& s, uint pos = 0, uint n = 0xffffffffu) : b(0), e(0), c(0)
    {
        uint len = s.e - s.b;
        Init(s.b + pos, s.b + pos + Min63(n, len - pos));
    }
    __forceinline ~Str63() { if (b) RZSTLFree(b); }
};
class cIGZString63 : public cIGZUnknown {
public:
    virtual void FromChar(const char*);
};
class RZStr63 : public Str63, public cIGZString63 {
public:
    __forceinline RZStr63(const Str63& s) : Str63(s), rc(0) {}
    virtual ~RZStr63() {}
    virtual bool QueryInterface(uint32_t, void**);
    virtual uint32_t AddRef();
    virtual uint32_t Release();
    virtual void FromChar(const char*);
    uint rc;
};
struct Less63 { int x; };
RZStr63* Median63(RZStr63*, RZStr63*, RZStr63*, Less63);
RZStr63* Part63(RZStr63*, RZStr63*, RZStr63, Less63);
void PSort63(RZStr63*, RZStr63*, RZStr63*, RZStr63*, Less63);
// @place 00663D80 ?Intro63@@YAXPAVRZStr63@@00HULess63@@@Z
void Intro63(RZStr63* first, RZStr63* last, RZStr63*, int depth, Less63 comp)
{
    while (last - first > 16) {
        if (depth == 0) {
            PSort63(first, last, last, 0, comp);
            return;
        }
        --depth;
        RZStr63* cut = Part63(first, last,
            RZStr63(Str63(*(Str63*)Median63(first, first + (last - first) / 2, last - 1, comp))), comp);
        Intro63(cut, last, 0, depth, comp);
        last = cut;
    }
}
// submitted: noratheexplora
// improves: 00663D80

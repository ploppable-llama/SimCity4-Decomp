#define VP_(a,b) a##b
#define VP(a,b) VP_(a,b)
#define V1 virtual void VP(vslot,__COUNTER__)();
#define V4 V1 V1 V1 V1
#define V16 V4 V4 V4 V4
#define V64 V16 V16 V16 V16
typedef unsigned int uint;
extern "C" void* __cdecl FUN_0090cf54(uint);
extern "C" void __cdecl FUN_0090cf63(void*);
extern "C" void* __cdecl memmove(void*, const void*, uint);
struct Rec3 { uint a, b, c; Rec3() { a = 0; b = 0; c = 0; } };
struct LstX { V4 V1 V1 virtual void s6(uint, Rec3*); V4 V1 V1 V1 virtual uint s14(); };
struct Sub108 { V64 V16 V16 V4 V1 V1 virtual void s102(uint*, uint); };
struct W { V64 V4 virtual void s68(int, int); };
struct Sub8 { V16 V16 V1 V1 virtual W* s34(uint); };
template <class T> __forceinline const T& Max_(const T& a, const T& b) { return a < b ? b : a; }
struct UVec {
    uint* b; uint* e; uint* c;
    __forceinline UVec() : b(0), e(0), c(0) {}
    __forceinline ~UVec() { if (b) FUN_0090cf63(b); }
    __forceinline uint size() const { return e - b; }
    __forceinline void overflow(uint* pos, const uint& x, uint n) {
        const uint old = size();
        const uint len = old + Max_(old, n);
        uint* nb = len ? (uint*)FUN_0090cf54(len * 4) : 0;
        uint* nf;
        if (pos == b) nf = nb; else nf = (uint*)((char*)memmove(nb, b, (char*)pos - (char*)b) + ((char*)pos - (char*)b));
        *nf = x;
        ++nf;
        if (b) FUN_0090cf63(b);
        b = nb; e = nf; c = nb + len;
    }
    __forceinline void push_back(const uint& x) {
        if (e != c) { if (e) *e = x; ++e; }
        else overflow(e, x, 1);
    }
};
struct Pan {
  V4 V4 V4 V1 virtual void s13(int);
  int _4; Sub8 b8; char _c[0xf8]; LstX* p104; Sub108 b108; char _10c[0x11]; char x11d;
  void FUN_00684A00();
  bool More(uint i) { if (i < p104->s14()) return true; return false; }
};
#pragma code_seg(".text$00684A00")
void Pan::FUN_00684A00()
{
    UVec v;
    Rec3 r;
    for (uint i = 0; More(i); ++i)
    {
        p104->s6(i, &r);
        v.push_back(r.b);
        v.push_back(r.a);
        v.push_back(r.c);
    }
    b108.s102(v.b, v.size());
    W* w = b8.s34(0xda0adbaa);
    x11d = 0;
    if (w)
        w->s68(2, 0);
    s13(1);
}
#pragma code_seg()
// submitted: ploppable-llama; model claude-opus-5-5
// improves: 00684A00

// @place 00522270 ??$__unguarded_partition@PAUE522@@U1@UE522Less@@@_STL@@YAPAUE522@@PAU1@0U1@UE522Less@@@Z
#include <vector>
#include <algorithm>
#define VP_(a,b) a##b
#define VP(a,b) VP_(a,b)
#define V1 virtual void VP(vslot,__COUNTER__)();
#define V4 V1 V1 V1 V1
#define V16 V4 V4 V4 V4
void __cdecl free90(void*);
struct E14 { V16 V4 V4 V4 virtual ~E14(); int pad[4]; };
struct GV { E14* b; E14* e; E14* c; ~GV() { E14* p = b; E14* q = e; for (; p != q; ++p) p->~E14(); if (b) free90(b); } };
struct GI { int* b; int* e; int* c; ~GI() { if (b) free90(b); } };

struct E522 {
    int f0;
    float f4;
    int f8;
    unsigned int fc;
    GV a;
    GI b;
    char tail[0x7c - 0x28];
    E522(const E522& o);
    E522& operator=(const E522& o);
};
struct E522Less {
    bool operator()(const E522& x, const E522& y) const { return x.f4 < y.f4 || x.fc > y.fc; }
};
#pragma code_seg(".text$00522270")
template E522* std::__unguarded_partition<E522*, E522, E522Less>(E522*, E522*, E522, E522Less);
#pragma code_seg()
// submitted: ploppable-llama; model claude-opus-5-5

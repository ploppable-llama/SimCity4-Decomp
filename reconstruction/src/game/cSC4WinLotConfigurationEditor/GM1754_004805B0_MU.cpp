//@@block 00486930
#define VP_(a,b) a##b
#define VP(a,b) VP_(a,b)
#define V1 virtual void VP(vslot,__COUNTER__)();
#define V4 V1 V1 V1 V1
#define V16 V4 V4 V4 V4
#define V64 V16 V16 V16 V16
extern "C" unsigned int __cdecl strlen(const char*);
#pragma intrinsic(strlen)
#include "cRZString.h"
#include <vector>
extern "C" void __cdecl free7_90cf63_004805B0(void*);
extern "C" unsigned int __cdecl strlen(const char*);
#pragma intrinsic(strlen)
extern char VT7_a80810_004805B0[];
struct Al7_004805B0 {};
struct SD7_004805B0 {
    char *b, *e, *c;
    void range_init_004805B0(const char *f, const char *l, const Al7_004805B0 &a);
    SD7_004805B0(const char *p, const Al7_004805B0 &a) { b = 0; e = 0; c = 0; range_init_004805B0(p, p + strlen(p), a); }
    ~SD7_004805B0() { if (b) free7_90cf63_004805B0(b); }
};
struct Tmp7_004805B0 { void *vt; SD7_004805B0 s; int rc; Tmp7_004805B0(const char *p, const Al7_004805B0 &a) : s(p, a) { vt = VT7_a80810_004805B0; rc = 0; } };
struct Tmp7N_004805B0 { void *vt; SD7_004805B0 s; int rc; Tmp7N_004805B0(const char *p); ~Tmp7N_004805B0() { vt = VT7_a80810_004805B0; } };
struct VS7_004805B0 : std::vector<cRZString> { void Push_004522F0(const Tmp7_004805B0 &s); };
struct Y7_004805B0 { V16 V16 V16 V4 V4 V4 V1 virtual void s61(void*, int*, int*); };
struct X138_004805B0 { V1 V1 V1 virtual Y7_004805B0* s3(); };
struct X47_004805B0 { V16 V16 V4 V1 virtual void s37(void*); };
struct cSC4WinLotConfigurationEditor_004805B0;
extern "C" int __cdecl popup7_5f9f10_004805B0(cSC4WinLotConfigurationEditor_004805B0*, int, int, VS7_004805B0*, int, int);
struct cSC4WinLotConfigurationEditor_004805B0 {
    char pad_u1[4]; X47_004805B0* x4; char pad_0x8[0x138 - 8]; X138_004805B0* x138;
    unsigned char MsgBox_004805B0(const Tmp7N_004805B0&, int);
    bool Help_004805B0(int);
    void DoFenceMenu(int a1, int a2);
};
#pragma code_seg(".text$004805B0")
void cSC4WinLotConfigurationEditor_004805B0::DoFenceMenu(int a1, int a2)
{
    VS7_004805B0 items;
    const Al7_004805B0 &al = *(Al7_004805B0 *)&a2;
    items.Push_004522F0(Tmp7_004805B0("Set Fence Type...", al));
    items.Push_004522F0(Tmp7_004805B0("---", al));
    items.Push_004522F0(Tmp7_004805B0("Help... (F1)", al));
    x138->s3()->s61(this, &a1, &a2);
    int r = popup7_5f9f10_004805B0(this, a1, a2, &items, 0, 0);
    x4->s37(this);
    if (r == 0)
        MsgBox_004805B0(Tmp7N_004805B0("Sorry, the fence options menu isn't implemented yet and won't be implemented until fence functionality is in place."), 0);
    else if (r == 1) {
    } else if (r == 2)
        Help_004805B0(0);
}
#pragma code_seg()

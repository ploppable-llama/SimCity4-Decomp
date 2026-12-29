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
extern "C" void __cdecl free7_90cf63_00486930(void*);
extern "C" unsigned int __cdecl strlen(const char*);
#pragma intrinsic(strlen)
extern char VT7_a80810_00486930[];
struct Al7_00486930 {};
struct SD7_00486930 {
    char *b, *e, *c;
    void range_init_00486930(const char *f, const char *l, const Al7_00486930 &a);
    SD7_00486930(const char *p, const Al7_00486930 &a) { b = 0; e = 0; c = 0; range_init_00486930(p, p + strlen(p), a); }
    ~SD7_00486930() { if (b) free7_90cf63_00486930(b); }
};
struct Tmp7_00486930 { void *vt; SD7_00486930 s; int rc; Tmp7_00486930(const char *p, const Al7_00486930 &a) : s(p, a) { vt = VT7_a80810_00486930; rc = 0; } };
struct Tmp7N_00486930 { void *vt; SD7_00486930 s; int rc; Tmp7N_00486930(const char *p); ~Tmp7N_00486930() { vt = VT7_a80810_00486930; } };
struct VS7_00486930 : std::vector<cRZString> { void Push_004522F0(const Tmp7_00486930 &s); };
struct Y7_00486930 { V16 V16 V16 V4 V4 V4 V1 virtual void s61(void*, int*, int*); };
struct X138_00486930 { V1 V1 V1 virtual Y7_00486930* s3(); };
struct X47_00486930 { V16 V16 V4 V1 virtual void s37(void*); };
struct cSC4WinLotConfigurationEditor_00486930;
extern "C" int __cdecl popup7_5f9f10_00486930(cSC4WinLotConfigurationEditor_00486930*, int, int, VS7_00486930*, int, int);
struct cSC4WinLotConfigurationEditor_00486930 {
    V64 V16 V4 V4 V4 virtual void s92_00486930();
    X47_00486930* x4; char pad_0x8[0x12c - 8]; char b12c; char pad_0x12d[0x138 - 0x12d]; X138_00486930* x138;
    int Present();
    char SetUI_00486930(int, int);
    int MsgBox_00486930(const Tmp7N_00486930&, int);
    void AddFound_00486930(int, int);
    void SetTitle_00486930();
    void Redraw_00486930();
    char Help_00486930(int);
    void DoLotFoundationMenu(int a1, int a2);
};
#pragma code_seg(".text$00486930")
void cSC4WinLotConfigurationEditor_00486930::DoLotFoundationMenu(int a1, int a2)
{
    VS7_00486930 items;
    const Al7_00486930 &al = *(Al7_00486930 *)&a2;
    items.Push_004522F0(Tmp7_00486930("Set Lot Foundation...", al));
    items.Push_004522F0(Tmp7_00486930("Delete Lot Foundation", al));
    items.Push_004522F0(Tmp7_00486930("---", al));
    items.Push_004522F0(Tmp7_00486930("Help... (F1)", al));
    x138->s3()->s61(this, &a1, &a2);
    int r = popup7_5f9f10_00486930(this, a1, a2, &items, 0, 0);
    x4->s37(this);
    if (r == 0)
        SetUI_00486930(Present(), 0);
    else if (r == 1) {
        if (Present()) {
            int res = MsgBox_00486930(Tmp7N_00486930("Are you sure you want to remove the lot foundation?"), 3);
            if (res == 0x5301814c) {
                AddFound_00486930(0, 0);
                b12c = 1;
                SetTitle_00486930();
                Redraw_00486930();
                s92_00486930();
            }
        }
    } else if (r == 2) {
    } else if (r == 3)
        Help_00486930(0);
}
#pragma code_seg()

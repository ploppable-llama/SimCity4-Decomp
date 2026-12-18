//@@block 0066C5F0
#include <map>
#define VP_(a,b) a##b
#define VP(a,b) VP_(a,b)
#define V1 virtual void VP(vslot,__COUNTER__)();
#define V4 V1 V1 V1 V1
#define V16 V4 V4 V4 V4
extern "C" void* __cdecl FUN_0090cf54_0066C5F0(unsigned n);
extern "C" void __cdecl FUN_0090cf63_0066C5F0(void* p);
extern "C" void* __cdecl FUN_009eeb70_0066C5F0(void* d, const void* s, unsigned n);
extern "C" void* __cdecl FUN_005e55e0_0066C5F0(unsigned n);
#include <string.h>
#include <string>
#pragma intrinsic(strlen)
extern void* VT_00a80810_0066C5F0[];
struct Buf593_0066C5F0 {
    void* vt; std::string s; int rc;
    __forceinline Buf593_0066C5F0() : rc(0) {}
};
struct Str593_0066C5F0 {
    void* vt; char* b; char* e; char* c; int rc;
    __forceinline Str593_0066C5F0(const char* s) {
        unsigned n = strlen(s);
        b = 0; e = 0; c = 0;
        char* p = (char*)FUN_0090cf54_0066C5F0(n + 1);
        b = p; e = p; c = p + n + 1;
        p = (char*)FUN_009eeb70_0066C5F0(p, s, n) + n;
        e = p;
        *p = 0;
        vt = VT_00a80810_0066C5F0;
        rc = 0;
    }
    __forceinline Str593_0066C5F0() {
        b = 0; e = 0; c = 0;
        char* p = (char*)FUN_0090cf54_0066C5F0(8);
        b = p; e = p; c = p + 8;
        *p = 0;
        vt = VT_00a80810_0066C5F0;
        rc = 0;
    }
    __forceinline ~Str593_0066C5F0() {
        vt = VT_00a80810_0066C5F0;
        if (b) FUN_0090cf63_0066C5F0(b);
    }
};
struct W593_0066C5F0 {
    V1
    virtual void addRef();
    virtual void release();
    virtual W593_0066C5F0* win();
    virtual int count();
    V1
    V4 V4
    virtual void addChild_0066C5F0(W593_0066C5F0* w);
    virtual void setMin(int i, float f);
    virtual void setMax(int i, float f);
    V1 V1
    virtual void setName(int i, const Str593_0066C5F0& s, int k);
    V1 V1
    virtual void f22(int a, int b);
    V1
    virtual void f24(int i, float f);
    V4 V4 V4 V1 V1
    virtual void f39(void* p);
    V1
    virtual int width();
    virtual int height();
    V4 V4
    virtual void setW(int w);
    V1 V1 V1
    virtual void setRect(int x, int y, int w, int h);
    virtual void setLoc(int x, int y);
    V4 V1 V1 V1
    virtual void setId(unsigned id);
    V1 V1 V1
    virtual void flag(unsigned f, int on);
    V16 V16 V1 V1
    virtual unsigned* data();
    V16 V16 V16
    virtual void f152_0066C5F0();
};
struct G593_0066C5F0 { V4 virtual void set(void* p); };
struct WCM593_0066C5F0 { V4 V1 virtual void* get(unsigned a, unsigned b); };
extern "C" WCM593_0066C5F0* __cdecl FUN_00913c72_0066C5F0();
typedef std::map<short, float> M593_0066C5F0;
struct Graph593_0066C5F0;
struct GC593_0066C5F0 { Graph593_0066C5F0* ctor(); };
extern "C" void __cdecl FUN_0066e9f0_0066C5F0(W593_0066C5F0** out, int a, int b, unsigned id, const Str593_0066C5F0& s);
extern "C" void __cdecl FUN_0066ddb0_0066C5F0(W593_0066C5F0** out, const Str593_0066C5F0& s, void* font, int k);
extern "C" void __cdecl FUN_0066df60_0066C5F0(int x, int y, W593_0066C5F0* parent, unsigned id, const Str593_0066C5F0& s, void* font);
struct V593_0066C5F0 : W593_0066C5F0 {
    char pad0[0xd8];
    W593_0066C5F0 sub;
    char pad1[0x10];
    void* font;
    char pad2[0x10];
    M593_0066C5F0 map;
    char initFlag_0066C5F0();
    char baseInit_0066C5F0();
    char Init();
};
struct Graph593_0066C5F0 : W593_0066C5F0 { char pad_0x04[0xd4]; W593_0066C5F0 axis; char pad_0xdc[0x22c - 0xdc]; G593_0066C5F0 legend; };
#pragma code_seg(".text$0066C5F0")
char V593_0066C5F0::Init()
{
    Buf593_0066C5F0 unused;
    if (initFlag_0066C5F0())
        return 1;
    W593_0066C5F0* list = &sub;
    int i = 0;
    int n = list->count();
    if (n > 0)
    {
        do
        {
            unsigned v = list->data()[i];
            map[v >> 16] = (short)v * 0.01f;
            i++;
        }
        while (i < n);
    }
    flag(0x800, 0);
    flag(0x10000, 1);
    W593_0066C5F0* btn;
    W593_0066C5F0* lbl;
    FUN_0066e9f0_0066C5F0(&btn, 0, 0, 0x26c10a3b, Str593_0066C5F0("Add"));
    btn->win()->setLoc(5, 5);
    int x = btn->win()->width() + 10;
    addChild_0066C5F0(btn->win());
    btn->release();
    btn = 0;
    FUN_0066e9f0_0066C5F0(&btn, 0, 0, 0x26c10a3c, Str593_0066C5F0("Delete"));
    btn->win()->setLoc(x, 5);
    int y = btn->win()->height() + 10;
    addChild_0066C5F0(btn->win());
    btn->release();
    btn = 0;
    FUN_0066ddb0_0066C5F0(&lbl, Str593_0066C5F0("Bar Value:"), font, 0);
    lbl->win()->setLoc(5, y);
    long lx = lbl->win()->width() + 10;
    int lh = lbl->win()->height();
    addChild_0066C5F0(lbl->win());
    lbl->release();
    lbl = 0;
    FUN_0066df60_0066C5F0(lx, y, this, 0x26c10a3e, Str593_0066C5F0(), font);
    y = y + lh + 5;
    FUN_0066ddb0_0066C5F0(&lbl, Str593_0066C5F0("Weight:"), font, 0);
    lbl->win()->setLoc(5, y);
    lx = lbl->win()->width() + 10;
    addChild_0066C5F0(lbl->win());
    lbl->release();
    lbl = 0;
    FUN_0066df60_0066C5F0(lx, y, this, 0x26c10a3f, Str593_0066C5F0(), font);
    y = lh + y + 5;
    FUN_0066ddb0_0066C5F0(&lbl, Str593_0066C5F0(), font, 0);
    lbl->win()->setId(0x26c10a3a);
    lbl->win()->setLoc(5, y);
    {
        W593_0066C5F0* w = lbl->win();
        w->setW(width() - 10);
    }
    y = y + lbl->win()->height() + 5;
    addChild_0066C5F0(lbl->win());
    lbl->release();
    lbl = 0;
    void* mem = FUN_005e55e0_0066C5F0(0x260);
    Graph593_0066C5F0* g;
    if (mem)
    {
        g = ((GC593_0066C5F0*)mem)->ctor();
    }
    else
    {
        g = 0;
    }
    g->addRef();
    g->setId(0x26c10a3d);
    g->setRect(5, y, width() - 5, height() - 5);
    g->axis.setName(0, Str593_0066C5F0("Bar Value"), 0);
    g->axis.setName(1, Str593_0066C5F0("Weight"), 0);
    g->axis.f22(1, 1);
    g->axis.setMin(0, 0.0f);
    g->axis.setMax(0, 255.0f);
    g->axis.setMin(1, 0.0f);
    g->axis.setMax(1, 30.0f);
    g->axis.f24(1, 5.0f);
    g->legend.set(FUN_00913c72_0066C5F0()->get(0x68963c4c, 0x80000000));
    g->axis.f39(FUN_00913c72_0066C5F0()->get(0xc8963c5c, 0x80000000));
    addChild_0066C5F0(g);
    g->release();
    f152_0066C5F0();
    return baseInit_0066C5F0();
}
#pragma code_seg()
// submitted: ploppable-llama; model claude-opus-5-5

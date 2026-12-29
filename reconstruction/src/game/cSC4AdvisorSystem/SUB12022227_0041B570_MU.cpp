#include <vector>
//@@block 0041B570
#define VP_(a,b) a##b
#define VP(a,b) VP_(a,b)
#define V1 virtual void VP(vslot,__COUNTER__)();
#define V4 V1 V1 V1 V1
#define V16 V4 V4 V4 V4
#define V64 V16 V16 V16 V16
struct Ref_0041B570 { V1 virtual void f1(); virtual void f2(); };
struct Lua_0041B570 : Ref_0041B570 {
    virtual void f3(int);
    V16 V4 V4 V4 V1 V1 virtual void f34(void*, int);
    V4 V4 V4 V1 V1 virtual void f49(unsigned, const char*);
    V4 V4 V1 virtual unsigned f59();
};
struct Sched_0041B570 : Ref_0041B570 { V4 virtual void f7(void*, void*, int); };
struct Str_0041B570 { void* vt; char* buf; int pad[3]; Str_0041B570* FUN_00408480(int); };
struct Prefs_0041B570 { V1 V1 V1 virtual void f3(unsigned, Str_0041B570*); virtual void f4_0041B570(); V1 V1 virtual void f7(void*, int); };
struct App_0041B570 { V16 V4 V1 virtual char f21(); };
struct Msg_0041B570 { V4 V1 virtual void f5(void*, unsigned); };
extern Lua_0041B570* DAT_00b43ce8_0041B570;
extern Sched_0041B570* DAT_00b43cdc_0041B570;
extern Prefs_0041B570* DAT_00b43cac_0041B570;
extern App_0041B570* DAT_00b43c94_0041B570;
extern Msg_0041B570* DAT_00b43ccc_0041B570;
extern int DAT_00b07d00_0041B570;
extern int DAT_00b07d04_0041B570;
extern void* VT_00a80810_0041B570[];
extern char FUN_00418b50_0041B570[];
extern char FUN_00417af0_0041B570[];
void __cdecl FUN_0090cf63_0041B570(void*);

template<class T> struct ARC_0041B570 { T* p; T* operator->() const { return p; } ARC_0041B570& operator=(T* q) { T* o = p; if (q != o) { if (q) q->f1(); p = q; if (o) o->f2(); } return *this; } };
struct cSC4AdvisorSystem_0041B570 {
    V16 V4 V4 virtual void f24();
    char listener[0x28 - 4]; bool b28; bool b29; char pad_0x2a[0x50 - 0x2a]; int n50; int p54;
    ARC_0041B570<Lua_0041B570> lua; Ref_0041B570* r5c; int p60; ARC_0041B570<Sched_0041B570> sched; char pad_0x68[0x80 - 0x68]; std::vector<unsigned long> handles;
    char FUN_00418940_0041B570(int);
    char FUN_0041a4f0_0041B570();
    void FUN_0041a2c0_0041B570();
    char FUN_00419b10_0041B570();
    char FUN_00419d60_0041B570();
    void FUN_0041b3a0_0041B570();
    char Init();
};
#pragma code_seg(".text$0041B570")
char cSC4AdvisorSystem_0041B570::Init()
{
    if (!b29) {
        lua = DAT_00b43ce8_0041B570;
        lua->f3(0x7e);
        FUN_00418940_0041B570(1);
        unsigned h1 = lua->f59();
        handles.push_back(h1);
        lua->f34(FUN_00418b50_0041B570, 0);
        lua->f49(h1, "gc");
        unsigned h2 = lua->f59();
        handles.push_back(h2);
        lua->f34(FUN_00418b50_0041B570, 0);
        lua->f49(h2, "gc");
        sched = DAT_00b43cdc_0041B570;
        sched->f7(FUN_00417af0_0041B570, this, 1);
        FUN_0041a4f0_0041B570();
        if (n50 && !b28) FUN_0041a2c0_0041B570();
        Prefs_0041B570* pr = DAT_00b43cac_0041B570;
        if (pr) {
            Str_0041B570 s;
            pr->f7((char*)this + 4, 0);
            pr->f3(0xaab7f42a, s.FUN_00408480(DAT_00b07d00_0041B570));
            char* b = s.buf;
            s.vt = VT_00a80810_0041B570;
            if (b) FUN_0090cf63_0041B570(b);
            if (DAT_00b43c94_0041B570->f21()) {
                pr->f3(0xa919d25e, s.FUN_00408480(DAT_00b07d04_0041B570));
                b = s.buf;
                s.vt = VT_00a80810_0041B570;
                if (b) FUN_0090cf63_0041B570(b);
            }
        }
        if (!b28) FUN_00419b10_0041B570();
        b29 = true;
        FUN_00419d60_0041B570();
        FUN_0041b3a0_0041B570();
        void* lis = (char*)this + 4;
        DAT_00b43ccc_0041B570->f5(lis, 0x26d31ec1);
        DAT_00b43ccc_0041B570->f5(lis, 0x26d31ec4);
        DAT_00b43ccc_0041B570->f5(lis, 0xca5501f2);
    }
    Ref_0041B570* r = r5c;
    if (r) {
        r5c = 0;
        r->f2();
    }
    f24();
    return 1;
}
#pragma code_seg()




// submitted: exp-h; model claude-opus-5-5

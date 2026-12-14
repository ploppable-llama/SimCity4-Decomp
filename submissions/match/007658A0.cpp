//@@block 007658A0
#include <set>
#include <vector>
struct cIGZUnknown_7658 { virtual void QI(); virtual void AddRef(); virtual void Release(); };
struct Res_7658 : cIGZUnknown_7658 { virtual void *GetRes(); };
struct WinCB_7658;
struct Win_7658 : cIGZUnknown_7658 {
    virtual void *GetChild();
    virtual void w4(); virtual void w5(); virtual void w6();
    virtual void SetWinProc(WinCB_7658 *proc);
};
struct App_7658 { virtual void a0(); virtual void a1(); virtual void a2(); virtual Res_7658 *GetRes(); };
extern App_7658 *DAT_00b43dc4;
struct Key_7658 { unsigned type, group, instance; };
struct IWin_7658;
typedef std::set<IWin_7658*> IdSet_7658;
void __cdecl FUN_0078e990(Res_7658 *r, IdSet_7658 *s);
void __cdecl FUN_0078f3c0(Res_7658 *r, IdSet_7658 *a, IdSet_7658 *b);
void __cdecl FUN_0078e610(IdSet_7658 *s, int x);
void __cdecl FUN_0078dac0(void *p);
bool __cdecl FUN_005f9480(Key_7658 *key, Res_7658 *r, unsigned a, unsigned b, Win_7658 **out);

template <class T> struct ARC7658 { T *p; __forceinline ARC7658() : p(0) {} __forceinline T **AsPP() { if (p) { T *t = p; p = 0; t->Release(); } return &p; } T *operator->() const { return p; } operator T *() const { return p; } };
#pragma code_seg(".text$007658A0")
struct cGZWin_7658 { cGZWin_7658(); virtual void v0(); int f4; };
struct WinCB_7658 { virtual void p0(); };
struct MsgTarget_7658 { virtual void m0(); };
struct cSC4BudgetUIWinProc : cGZWin_7658, WinCB_7658, MsgTarget_7658 {
    ARC7658<Win_7658> f10;
    ARC7658<cIGZUnknown_7658> f14;
    ARC7658<cIGZUnknown_7658> f18;
    struct PX { int *p; PX() : p(0) {} }; struct VV { int *b, *e; PX c; VV() { b = 0; c.p = 0; e = 0; } } f1c;
    int f28; int f2c; int f30; int f34; int f38; int f3c; int f40; int f44; int f48; int f4c; int f50; int f54; int f58; int f5c; int f60; int f64; int f68; int f6c; int f70; int f74; int f78; int f7c; int f80; int f84; int f88; int f8c; int f90; int f94; int f98; int f9c; int fa0; int fa4; int fa8; int fac; int fb0; int fb4; int fb8; int fbc; int fc0; int fc4; int fc8; int fcc; int fd0; int fd4; int fd8; int fdc; int fe0; int fe4; int fe8; int fec; int ff0; int ff4; int ff8; int ffc; int f100; int f104; int f108; int f10c; int f110; int f114; int f118; int f11c; int f120; int f124; int f128; int f12c; int f130; int f134; int f138; int f13c; int f140; int f144; int f148; int f14c;
    float f150[12];
    int f180; int f184; int f188; int f18c; int f190;
    bool b194, b195;
    int f198;
    bool b19c, b19d, b19e;
    cSC4BudgetUIWinProc();
    virtual void v0(); virtual void p0(); virtual void m0();
    void Init_00764DF0();
};

cSC4BudgetUIWinProc::cSC4BudgetUIWinProc()
{
    
    f28 = 0; f2c = 0; f30 = 0; f34 = 0; f38 = 0; f3c = 0; f40 = 0; f44 = 0; f48 = 0; f4c = 0; f50 = 0; f54 = 0; f58 = 0; f5c = 0; f60 = 0; f64 = 0; f68 = 0; f6c = 0; f70 = 0; f74 = 0; f78 = 0; f7c = 0; f80 = 0; f84 = 0; f88 = 0; f8c = 0; f90 = 0; f94 = 0; f98 = 0; f9c = 0; fa0 = 0; fa4 = 0; fa8 = 0; fac = 0; fb0 = 0; fb4 = 0; fb8 = 0; fbc = 0; fc0 = 0; fc4 = 0; fc8 = 0; fcc = 0; fd0 = 0; fd4 = 0; fd8 = 0; fdc = 0; fe0 = 0; fe4 = 0; fe8 = 0; fec = 0; ff0 = 0; ff4 = 0; ff8 = 0; ffc = 0; f100 = 0; f104 = 0; f108 = 0; f10c = 0; f110 = 0; f114 = 0; f118 = 0; f11c = 0; f120 = 0; f124 = 0; f128 = 0; f12c = 0; f130 = 0; f134 = 0; f138 = 0; f13c = 0; f140 = 0; f144 = 0; f148 = 0; f14c = 0;
    f180 = 0; f184 = 0; f188 = 0; f18c = 0; f190 = 0;
    b194 = false;
    b195 = false;
    f198 = 0;
    b19c = false;
    b19d = false;
    b19e = false;

    Key_7658 key;
    key.type = 0;
    key.group = 0x96a006b0;
    key.instance = 0xcbc3c2b9;
    Res_7658 *res = DAT_00b43dc4->GetRes();
    IdSet_7658 ids;
    FUN_0078e990(res, &ids);
    if (FUN_005f9480(&key, res, 0xaa3ac000, 0x5386d516, f10.AsPP())) {
        FUN_0078f3c0(res, &ids, &ids);
        FUN_0078e610(&ids, 0);
        f10->SetWinProc(this);
        FUN_0078dac0(f10->GetChild());
        Init_00764DF0();
    }
    for (int i = 0; i < 12; i++) f150[i] = 0.0f;
}
#pragma code_seg()



// submitted: noratheexplora

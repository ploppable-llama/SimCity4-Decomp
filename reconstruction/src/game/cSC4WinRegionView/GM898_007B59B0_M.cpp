//@@block 007B59B0
#define VP_(a,b) a##b
#define VP(a,b) VP_(a,b)
#define V1 virtual void VP(vslot,__COUNTER__)();
#define V4 V1 V1 V1 V1
#define V16 V4 V4 V4 V4
#define V64 V16 V16 V16 V16
#define F(T,o) (*(T*)((char*)this+(o)))
struct Win {
    V1 virtual void f1(); virtual void f2();
    V16 V4 V4 V1 V1 V1 V1 V1 virtual void f32(unsigned, void*, int);
};
struct Anim;
struct Unk2 { V1 V1 virtual void f2(); V4 virtual void f7(Anim*); };
struct WinQ { virtual char f0(unsigned, Unk2**); };
struct Site { Win* w; int pad; };
struct Sign { int pad[2]; int x; int y; int pad2[8]; Win* wnd; };
struct Cell2 { V16 V16 V4 V4 V1 V1 V1 virtual char f43(); };
struct Row { V4 V4 V1 V1 V1 virtual Cell2*** f11(int, int); };
struct View { V4 V4 V1 V1 V1 virtual Row* f11(int); };
struct Map { V4 V4 virtual int f8(); };
struct Region { V4 V1 virtual void f5(int*, int*); };
struct RegA {
    V16 V16 V1 V1 virtual View* f34();
};
struct Reg2 { int* FUN_004b6140(int); Region* FUN_004b5e50(int); };
struct App { V16 V16 V1 V1 virtual Map* f34(); V4 V4 V4 V1 V1 virtual Reg2* f49(); };
struct WinMgr { V16 V4 V4 virtual char f24(int); V4 V4 V1 V1 V1 virtual int f36(); virtual void f37(int); };
struct Svc { V4 V1 virtual void f5(unsigned, unsigned, WinMgr**); };
struct AutoM { WinMgr* p; void FUN_004177f0(); };
struct AnimT { Anim* FUN_007b3560(); };
extern App* DAT_00b43c94;
Svc* __cdecl FUN_008793ec();
Win* __cdecl FUN_005f9390(unsigned*, void*, int);
void* __cdecl FUN_005e55e0(unsigned);
extern char FUN_007b2340[];
#pragma code_seg(".text$007B59B0")
struct cSC4WinRegionView_007B59B0 {
    V16 virtual void f16(Win*); V64 V4 V1 V1 virtual int f87();
    void FUN_007b4b80(Sign*, Cell2***);
    void UpdateSignpost(Sign* sp);
};
void cSC4WinRegionView_007B59B0::UpdateSignpost(Sign* sp)
{
    if (sp->wnd) {
        f16(sp->wnd);
        Win* w = sp->wnd;
        if (w) {
            sp->wnd = 0;
            w->f2();
        }
    }
    int x = -1, y = -1;
    Reg2* reg = DAT_00b43c94->f49();
    int* act = reg->FUN_004b6140(DAT_00b43c94->f34()->f8());
    if (act) reg->FUN_004b5e50(*act)->f5(&x, &y);
    char b;
    if (F(char,0x116) && x == sp->x && y == sp->y && x >= 0 && y >= 0 && (int)sp != F(int,0xe4)) {
        b = 1;
    } else {
        b = 0;
        if (F(int,0xf0) == 0) return;
        if (!F(char,0x111) && (int)sp != F(int,0xe4)) return;
    }
    View* view = (View*)DAT_00b43c94->f34();
    Cell2*** cell = ((Row*)view->f11(F(int,0xdc)))->f11(sp->x, sp->y);
    if ((!cell || (!b && !(*(Cell2**)cell)->f43())) && !F(char,0x112)) return;
    unsigned key[3];
    key[0] = 0;
    key[1] = 0x96a006b0;
    key[2] = F(unsigned,0xf0);
    int script = F(int,0xf4);
    if (b) {
        script = 0xa551c53;
        key[2] = 0xca539343;
    }
    AutoM t;
    t.p = 0;
    Svc* s = FUN_008793ec();
    if (s) s->f5(0xa417445e, 0x5a4, &t.p);
    WinMgr* mgr = t.p;
    t.FUN_004177f0();
    int root = mgr->f36();
    Win* nw = FUN_005f9390(key, this, script);
    Win* ow = sp->wnd;
    if (nw != ow) {
        if (nw) nw->f1();
        sp->wnd = nw;
        if (ow) ow->f2();
    }
    if (sp->wnd) {
        sp->wnd->f2();
        FUN_007b4b80(sp, cell);
        Win* w2 = sp->wnd;
        w2->f32(0x22ba0121, FUN_007b2340, f87());
        Unk2* q = 0;
        if (((WinQ*)sp->wnd)->f0(0x5386d516, &q)) {
            AnimT* m = (AnimT*)FUN_005e55e0(0x14);
            Anim* an;
            if (m) an = m->FUN_007b3560();
            else an = 0;
            q->f7(an);
        }
        if (q) q->f2();
    }
    if (mgr->f24(root)) mgr->f37(root);
}
#pragma code_seg()






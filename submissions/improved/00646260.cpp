// ---- generated vtable types (work/gx/vtypes.py): use these, do not redefine; adjust param/return types only ----
template <class T> struct W_prmw { T v; W_prmw() {} W_prmw(T x) : v(x) {} operator T &() { return v; } operator const T &() const { return v; } W_prmw &operator=(T x) { v = x; return *this; } };
template <class T> struct Z_prmz { T v; Z_prmz() : v(0) {} Z_prmz(T x) : v(x) {} operator T &() { return v; } operator const T &() const { return v; } Z_prmz &operator=(T x) { v = x; return *this; } };
struct cSC4NetworkToolUI_00aa9128_VT {        // vtable 00aa9128, 5 slots (OpenSC4 ABI tables)
    virtual int slot0(int, int);   // +0x0
    virtual int slot1();   // +0x4
    virtual int slot2();   // +0x8
    virtual int DoWinProcMessage(int, int);   // +0xc
    virtual int DoWinMsg(int, int, int, int, int);   // +0x10
};
struct cSC4NetworkToolUI_00aa9140_VT {        // vtable 00aa9140, 17 slots (OpenSC4 ABI tables)
    virtual int QueryInterface(int, int);   // +0x0
    virtual int AddRef();   // +0x4
    virtual int Release();   // +0x8
    virtual int Shutdown();   // +0xc
    virtual int ViewInputControlId();   // +0x10
    virtual int CursorId();   // +0x14
    virtual int PenWidth();   // +0x18
    virtual int EnterUI();   // +0x1c
    virtual int LeaveUI();   // +0x20
    virtual int OnMouseDownL(int, int, int);   // +0x24
    virtual int OnMouseUpL(int, int, int);   // +0x28
    virtual int OnMouseMove(int, int, int);   // +0x2c
    virtual int CancelInput();   // +0x30
    virtual int IsActive();   // +0x34
    virtual int DirectionalCursorBase();   // +0x38
    virtual int LastDragDirection();   // +0x3c
    virtual int AttachToView(int);   // +0x40
};
// ---- end generated types ----
//@@block 00646260
#define VP_(a,b) a##b
#define VP(a,b) VP_(a,b)
#define V1 virtual void VP(vslot,__COUNTER__)();
#define V4 V1 V1 V1 V1
#define V16 V4 V4 V4 V4
#define V64 V16 V16 V16 V16
extern int PTR_FUN_00a80810;
struct Rect { int a; int b; int c; int d; };
struct Color { Z_prmz<unsigned char> b0; Z_prmz<unsigned char> b1; unsigned char b2; unsigned char b3; };
struct Str {
    int* vt; char* b; char* e; char* c; int x;
    void FUN_00578390();
    void FUN_00414250();
};
struct W {
    virtual char QI(int, void*);
    V1
    virtual void Release();
    virtual W* f0c();
    V4
    virtual void f20(int);
    virtual void f24(int, int);
    V1
    V1 V1
    V4 V4 V1
    V1
    V4 V1 V1 V1
    virtual int f78(unsigned __int64 v, int);
    V1 V1 V1
    virtual W* f88(int);
    V1
    virtual char f90(int, int, void*);
    V1 V1 V1
    V1
    V4 V1
    virtual int fb8();
    V1
    virtual Rect* fc0();
    V4 V1
    virtual void fd8(Rect*);
    V1
    virtual void fe0(int, int);
    V4 V1 V1 V1
    virtual void f100(int);
    V1 V1 V1
    virtual void f110(int, int);
    V4 V1
    virtual void f128(Str*);
    V4 V4 V1 V1 V1
    virtual void f158(W*);
    V4 V1 V1 V1
    virtual W* f178();
};
struct T {
    V1 V1
    virtual void Release();
    V4 V4
    virtual int f2c(int, int);
    virtual void f30(int);
    V4 V4 V1
    virtual void f58(int, Color);
    V4 V4 V4
    virtual void f8c(Str*);
};
struct P {
    V16 V16 V1 V1 V1
    virtual void f8c(Str*, int);
    V4
    virtual char fa0(int, int*, int*);
};
struct G { V4 V1 V1 virtual __int64 f18(); };
struct Buf {
    int a0; int a4; char pad[0x21];
    void FUN_00602b70(int, int, int, int, int);
    void FUN_00602be0(); char _dbs_prm[4]; };
struct AR {
    W* p;
    void** FUN_004f20a0();
    __forceinline void** pp() { if (p) { W* o = p; p = 0; o->Release(); } return (void**)&p; }
};
struct BE { int a; int b; };
struct BVec { BE* b; BE* e; BE* c; void FUN_004467a0(BE*); };
struct UI {
    char p0[0x14]; P* a14; char p18[0x5c]; BVec entries; char p80[0xb0]; W* a130;
    void FUN_00646260(int, __int64, int, int);
};
char FUN_005f93f0(unsigned, W*, int, int, void*);
void FUN_005f9ab0(__int64, Str*);
void FUN_0090cf63(void*);
extern G* DAT_00b43d64;
#pragma code_seg(".text$00646260")
void UI::FUN_00646260(int, __int64 cost, int a4, int a5)
{
    W* w1000 = a130->f0c()->f88(0x1000);
    char *mb;
    if (0 != w1000)
    {
        AR child;
        W* w1001 = w1000->f88(0x1001);
        if (w1001 != 0)
        {
            child.p = 0;
            Rect r0 = *w1000->fc0();
            Rect r1 = *w1001->fc0();
            if (FUN_005f93f0(0xebd0d36d, w1001, 0xa0000, 0x22ba0121, child.pp()))
            {
                Rect* rc = child.p->fc0();
                int l = rc->a;
                int t = rc->b;
                int ri = rc->c;
                int bo = rc->d;
                int cols = (r1.c - r1.a) / (ri - l);
                BVec* v = &entries;
                child.p->fe0(((unsigned)(v->e - v->b) % cols) * (ri - l),
                             ((unsigned)(v->e - v->b) / cols) * (bo - t));
                Rect c_248 = r1;
                Rect r2 = c_248;
                r2.d = child.p->fb8();
                w1001->fd8(&r2);
                {
                    char over;
                    if (DAT_00b43d64->f18() < cost)
                    {
                        over = 1;
                    }
                    else
                    {
                        over = 0;
                    }
                    W* c2 = child.p->f88(0xa0002);
                    W* c_20 = c2;
                    if (c_20 != 0)
                    {
                        c_20->f100((v->e - v->b) + 0xa1000);
                        c_20->f158(a130->f0c());
                        {
                            T* tw = 0;
                            if (c_20->QI(0x8810, &tw))
                            {
                                if (over)
                                {
                                    Color col;
                                    col.b3 = 0xff;
                                    col.b2 = 0xff;
                                    tw->f58(0, col);
                                }
                                int la;
                                {
                                    int lb;
                                    if (a14->fa0(a4, &la, &lb))
                                    {
                                        Buf buf;
                                        buf.FUN_00602b70(0, la, lb, 1, 0);
                                        if (buf.a4)
                                        {
                                            T* c_96 = tw;
                                            int a_184 = c_96->f2c(buf.a4, 0);
                                            c_96->f30(a_184);
                                        }
                                        buf.FUN_00602be0();
                                    }
                                }
                                Str cap;
                                cap.FUN_00578390();
                                Str* a_19 = &cap;
                                P* c_249 = a14;
                                c_249->f8c(a_19, a4);
                                tw->f8c(&cap);
                                cap.FUN_00414250();
                            }
                            if (tw)
                            {
                                tw->Release();
                            }
                        }
                    }
                    {
                        BE ent;
                        ent.a = a4;
                        ent.b = a5;
                        v->FUN_004467a0(&ent);
                    }
                    W* c3 = child.p->f88(0xa0003);
                    if (c3 != 0)
                    {
                        {
                            Str ms;
                            ms.FUN_00578390();
                            FUN_005f9ab0(cost, &ms);
                            c3->f128(&ms);
                            if (over)
                            {
                                AR r;
                                r.p = 0;
                                if (c3->QI(0x212cdc1f, r.FUN_004f20a0()))
                                {
                                    W* c_299 = r.p;
                                    W* x = c_299->f0c()->f178();
                                    c_299->f24(0, x->f78(0xff, 0));
                                }
                                if (r.p)
                                {
                                    r.p->Release();
                                }
                            }
                            mb = ms.b;
                            ms.vt = &PTR_FUN_00a80810;
                        }
                        if (mb)
                        {
                            FUN_0090cf63(mb);
                        }
                    }
                }
                AR r3;
                r3.p = 0;
                W* wa = a130->f0c();
                if (wa->f90(0x3001, 0x21325207, r3.pp()))
                {
                    int val = r0.b - r0.d + r2.d;
                    if (val <= 0)
                    {
                        r3.p->f0c()->f110(1, 0);
                    }
                    else
                    {
                        r3.p->f0c()->f110(1, 1);
                        r3.p->f20(val);
                    }
                }
                if (r3.p)
                {
                    r3.p->Release();
                }
            }
            if (child.p)
            {
                child.p->Release();
            }
        }
    }
}
#pragma code_seg()
// submitted: noratheexplora
// fixes-bug: best draft sets the colour bytes (0xff,0xff) after passing the colour to slot 22 (+0x58) (orig fills it first), reads the uninitialised smart pointer before the 0x212cdc1f query (orig zeroes it), and divides the column count unsigned (orig idiv); volatile removed
// improves: 00646260

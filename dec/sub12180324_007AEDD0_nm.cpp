#define VP_(a,b) a##b
#define VP(a,b) VP_(a,b)
#define V1 virtual void VP(vslot,__COUNTER__)();
#define V4 V1 V1 V1 V1
#define V16 V4 V4 V4 V4

extern "C" char gm622_vt[];
void* __cdecl gm622_new(unsigned n);
void* __cdecl gm622_new2(unsigned n);
void __cdecl gm622_del(void* p);
struct G622Str;
bool __stdcall gm622_exists(const G622Str&);

struct G622Str {
    void* vt; char* b; char* e; char* c; int rc;
    __forceinline void Init() {
        b = 0; e = 0; c = 0;
        char* p = (char*)gm622_new(8);
        b = p; e = p; c = p + 8; *p = 0;
        vt = gm622_vt; rc = 0;
    }
    __forceinline void Done() {
        char* p = b;
        vt = gm622_vt;
        if (p) gm622_del(p);
    }
    G622Str* CtorS(const char* s);
};
struct G622IStr {
    V4 V4 V4 V1
    virtual void s13(char* p);
    V4 V4 V4 V1
    virtual G622IStr* s27(const char* f, ...);
};
struct G622Fmt { int a, b; G622Fmt(int x, int y) { a = x; b = y; } };
struct G622Rect { int l, t, r, bt; };

struct G622Sel {
    char pad[0x14];
};

struct G622Dlg {
    V1
    virtual void s1();
    virtual void s2();
    V16 V16 V4 V1 V1
    virtual int s41();
    virtual int s42();
    V4 V4 V4 V1
    virtual void s56(int x, int y);
    V4 V4 V1 V1 V1
    virtual void s68(int a, int b);
    G622Dlg* Ctor();
    bool GetSel(G622Str* s);
};
struct G622Win {
    V16 V16 V4 V4 V1
    virtual int s41();
    virtual int s42();
};
struct G622Mgr {
    V1 V1 V1
    virtual G622Win* s3();
    V16 V1 V1 V1
    virtual void s23(G622Dlg* d);
    V16 V1
    virtual int s41(G622Dlg* d);
    V1 V1
    virtual void s44(void* a, void* b, int c, int d, int e);
};
struct G622Img {
    V1
    virtual void s1();
    virtual void s2();
    virtual bool s3(int w, bool h, G622Fmt f);
    V1 V1
    virtual bool s6(int m);
    virtual void s7(int m);
    V4 V4 V4 V1 V1
    virtual void s22(int x, int y, int v);
};
struct G622Buf {
    V1 V1
    virtual void s2();
    V1 V1 V1
    virtual bool s6(int m);
    virtual void s7(int m);
    V4
    virtual G622Rect* s12();
    V4 V4
    virtual int s21(int x, int y);
};
struct G622AutoBuf { G622Buf* p; G622AutoBuf* Assign(void* q); };
struct G622SL {
    int a; void* f4; char pad[0x28];
    void* Init(void* s, int m, char f);
    void Done(); };
struct G622Hold { char pad[0x200]; G622Img* img; };
struct G622Ifc { V4 V4 V1 V1 virtual void s10(G622Str* s); };
struct G622App {
    V4 V1 V1
    virtual void s6(int c);
    V4 V1
    virtual void s12(int a);
    V1
    virtual void s14();
    virtual void s15(G622Str* s, int a);
    V16 V4 V1
    virtual G622Ifc* s37();
    V1
    virtual G622Hold* s39();
};
struct G622Reg {
    V4 V4 V1 V1 V1
    virtual int s11(int x, int y);
    V1 V1
    virtual void s14(int* r);
};
struct G622Fac { V4 V4 V1 V1 V1 virtual G622Reg* s11(int a); };
struct G622AppT {
    V16 V16 V1 V1
    virtual G622Fac* s34();
};
struct G622Ce { V4 V1 V1 virtual void s6(G622Dlg* d); V1 V1 V1 virtual void s10(G622Dlg* d, int a); };
struct G622Held { V1 virtual void s1(); virtual void s2(); };
struct G622Mk { V1 V1 V1 virtual bool s3(G622Img** p); };

extern G622AppT* g622_app;
extern G622Ce* g622_ce;
extern G622Held* g622_held;
extern G622Mk* g622_mk;

struct G622Item {
    int x, y, rx, ry;
    char p0[8];
    unsigned char lod;
    char p1[0x67];
};
__forceinline const int& G622Max(const int& a, const int& b) { return a < b ? b : a; }

struct G622Screen {
    V1
    virtual void s1();
    virtual void s2();
    G622Mgr* f4;
    char p0[0x110];
    G622Item* ib;
    G622Item* ie;
    char p1[0x84];
    unsigned f1a4;
    int GetCity(G622Item*, char);
    __forceinline unsigned Count() { return ie - ib; }
    void Make();
};

#pragma code_seg(".text$007AEDD0")

void G622Screen::Make()
{
    int i;
    G622Reg* region = g622_app->s34()->s11(f1a4);
    G622Str path;
    path.Init();
    bool found = false;
    G622Dlg* raw = (G622Dlg*)gm622_new2(0xf0);
    G622Dlg* c_594 = raw;
    G622Dlg* dlg = c_594 ? c_594->Ctor() : 0;
    if (dlg)
    {
        dlg->s1();
    }
    dlg->s68(0x10000, 1);
    dlg->s68(0x100, 1);
    {
        G622Win* parent = f4->s3();
        if (parent)
        {
            int dw = dlg->s41();
            int x = (parent->s41() - dw) / 2;
            long dh = dlg->s42();
            dlg->s56(x, (parent->s42() - dh) / 2);
        }
    }
    g622_ce->s10(dlg, 1);
    if (f4->s41(dlg))
    {
        G622Str sel;
        if (dlg->GetSel(&sel))
        {
            ((G622IStr*)&path)->s13(sel.e);
            found = true;
        }
    }
    g622_ce->s6(dlg);
    f4->s23(dlg);
    if (!found)
    {
        dlg->s2();
        path.Done();
        return;
    }
    {
        G622App *app;
        {
            G622AutoBuf buf;
            buf.p = 0;
            if (gm622_exists(path))
            {
                {
                    G622SL sl;
                    sl.Init(&path, 2, 0);
                    if (sl.f4 != 0)
                    {
                        buf.Assign(sl.f4);
                        G622Held* held = g622_held;
                        if (held)
                        {
                            held->s1();
                        }
                        app = (G622App*)g622_app;
                        G622Rect* rect = buf.p->s12();
                        int mx, my;
                        my = 0;
                        mx = 0;
                        for (unsigned i = 0; i < Count(); ++i)
                        {
                            int t;
                            t = ib[i].x + 1;
                            mx = G622Max(mx, t);
                            int t_s1 = ib[i].y + 1;
                            my = G622Max(my, t_s1);
                        }
                        my = my * 64 + 1;
                        mx = mx * 64 + 1;
                        if (mx != rect->r - rect->l || rect->bt - rect->t != my)
                        {
                            {
                                G622Str msg;
                                G622Str title;
                                msg.Init();
                                int h = rect->bt - rect->t;
                                int w = rect->r - rect->l;
                                {
                                    G622IStr* m = (G622IStr*)&msg;
                                    f4->s44(m->s27("Region bitmap size is incorrect -- %dx%d, should be %dx%d", w, h, mx, my),
                                title.CtorS("Region generation error"), 0, 1, 0);
                                }
                                msg.Done();
                                title.Done();
                            }
                            if (held)
                            {
                                held->s2();
                            }
                            sl.Done();
                            buf.p->s2();
                            dlg->s2();
                            path.Done();
                            return;
                        }
                        {
                            int n = ie - ib;
                            if (n > 0)
                            {
                                i = 0;
                                while (i < n)
                                {
                                    int r = region->s11(ib[i].rx, ib[i].ry);
                                    if (r)
                                    {
                                        region->s14(&r);
                                    }
                                    i++;
                                }
                            }
                            s1();
                            for (int k = 0; k < n; ++k)
                            {
                                G622Item* item = &ib[k];
                                int rx = item->rx;
                                int size = 0x100 >> (2 - item->lod);
                                G622Img* img = 0;
                                if (!(g622_mk->s3(&img)))
                                {
                                    continue;
                                }
                                if (!img->s3(size, size, G622Fmt(2, 8)))
                                {
                                    continue;
                                }
                                if (buf.p->s6(0x800))
                                {
                                    G622Img* c_48 = img;
                                    if (!(!(c_48->s6(0x8080))))
                                    {
                                        int ox = rx * 64;
                                        int oy = item->ry * 64;
                                        for (int px = 0; px < size; ++px)
                                        {
                                            for (int py = 0; py < size; ++py)
                                            {
                                                c_48->s22(px, py, buf.p->s21(ox + px, oy + py));
                                            }
                                        }
                                        c_48->s7(0x8080);
                                    }
                                    buf.p->s7(0x800);
                                }
                                G622Hold* h = app->s39();
                                {
                                    G622Img* old = h->img;
                                    if (img != old)
                                    {
                                        if (img)
                                            img->s1();
                                        h->img = img;
                                        if (old)
                                            old->s2();
                                    }
                                }
                                app->s6(GetCity(item, 1));
                                {
                                    G622Img* q = h->img;
                                    if (q != 0)
                                    {
                                        h->img = 0;
                                        q->s2();
                                    }
                                }
                                {
                                    G622Str name;
                                    name.Init();
                                    app->s37()->s10(&name);
                                    app->s15(&name, 0);
                                    app->s14();
                                    name.Done();
                                }
                            }
                        }
                        s2();
                        app->s12(0);
                        if (held)
                        {
                            held->s2();
                        }
                    }
                    sl.Done();
                }
                if (buf.p)
                {
                    buf.p->s2();
                }
            }
            (buf.p) = 0;
        }
    }
    dlg->s2();
    path.Done();
}
#pragma code_seg()
// submitted: ploppable-llama; model claude-opus-5-5
// fixes-bug: best draft relies on volatile and is wrong code: passes an uninitialised string to app slot 0x3c (and leaks the initialised one), error path copies a fresh uninitialised cSLBuffer instead of destroying sl, and the hold->img swap releases the old image before AddRef of the new one (orig: AddRef new, store, Release old)
// improves: 007AEDD0

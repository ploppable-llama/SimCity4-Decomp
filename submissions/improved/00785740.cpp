// ---- generated vtable types (work/gx/vtypes.py): use these, do not redefine; adjust param/return types only ----
struct cSC4SubBudgetWindow_VT {        // vtable 00ab5494, 6 slots (OpenSC4 ABI tables)
    virtual int QueryInterface(int, int);   // +0x0
    virtual int AddRef();   // +0x4
    virtual int operator_();   // +0x8
    virtual int DoWinProcMessage(int, int);   // +0xc
    virtual int DoWinMsg(int, int, int, int, int);   // +0x10
    virtual int slot5(int);   // +0x14
};
// ---- end generated types ----
//@@block 00785740
typedef unsigned int uint;
void* FUN_0090cf54(uint);
void FUN_0090cf63(void*);
extern char PTR_FUN_00a80810;
#define V4(a) virtual void a##0(); virtual void a##1(); virtual void a##2(); virtual void a##3();
#define V16(a) V4(a##0) V4(a##1) V4(a##2) V4(a##3)

template <class T> struct W_prmw { T v; W_prmw() {} W_prmw(T x) : v(x) {} operator T &() { return v; } operator const T &() const { return v; } W_prmw &operator=(T x) { v = x; return *this; } };
struct gStr {
    void* vp; char* b; char* e; char* c; int n;
    __forceinline gStr() {
        b = 0; e = 0; c = 0;
        char* p = (char*)FUN_0090cf54(8);
        b = p; e = p; c = p + 8; *p = 0;
        vp = &PTR_FUN_00a80810; n = 0;
    }
    gStr(const char*);
    void assign(char*, char*, char*);
    __forceinline ~gStr() {
        vp = &PTR_FUN_00a80810;
        if (b) FUN_0090cf63(b);
    }
};
int FUN_0090f574(gStr*, const char*, ...);
char FUN_009afcfe(void*, int, int, int);
char FUN_009afd9d(void*, int, gStr*);
void FUN_005f9ab0(__int64, gStr*);

struct tQ {
    void* vp; char* b; char* e; char* c; int n; int pad[4];
    int a24; float f28; float f2c; uint u30; float f34; uint u38;
    tQ();
    __forceinline ~tQ() { vp = &PTR_FUN_00a80810; if (b) FUN_0090cf63(b); }
};
struct tQ2 {
    gStr s; int pad[5];
    int a24; float f28; float f2c; uint u30; float f34; uint u38;
    __forceinline tQ2() { f28 = 0; f2c = 0; f34 = 0; }
};
struct IBase { virtual char QI(uint, void*); virtual void AddRef(); virtual void Release(); };
struct IName : IBase { virtual void x3(); V4(a) V4(b) V4(c) virtual void x16(); virtual void x17(); virtual void x18(); virtual char v4c(gStr*); };
struct ICtrl : IBase { virtual void x3(); virtual void x4(); virtual void v14(int); };
struct Node { Node* next; Node* prev; IBase* item; };
struct IList { V16(a) V16(b) virtual void v80(int, Node**); };
struct ISim { V16(a) V4(b) V4(c) V4(d) virtual IList* v70(int); };
struct S170 { int pad[8]; int n; __forceinline S170() { n = 0; } };
struct ICity { V16(a) V16(b) V16(c) V4(d) virtual ISim* vd0(); };
struct IGrid { V16(a) V16(b) V16(c) virtual void x48(); virtual void x49(); virtual void x50(); virtual char vcc(IBase*, int, S170*); };
struct IA4 { V16(a) V4(b) V4(c) virtual void x24(); virtual void x25(); virtual char v68(IBase*, tQ2*); virtual char v6c(IBase*, tQ*); virtual void v70(IBase*, int*, int*); };
struct I98 { V4(a) virtual void x4(); virtual void x5(); virtual void x6(); virtual void v1c(IBase*, int*, float*); V16(b) virtual void x23(); virtual float* v64(float*, IBase*); };
struct I78 { V4(a) V4(b) virtual void v20(IBase*, int*, float*); virtual void x9(); virtual float* v28(float*, IBase*); };
struct IA0 { V16(a) V16(b) virtual void x32(); virtual void v84(IBase*, int*, int*); V4(c) V4(d) V4(e) virtual void x46(); virtual void x47(); virtual void x48(); virtual char vc4(IBase*, __int64*); virtual char vc8(IBase*, float*); };
struct IWin { V16(a) V16(b) V4(c) virtual void x36(); virtual char v94(int, uint, ICtrl**); };
extern ICity* DAT_00b43cec;
extern IA4* DAT_00b43da4;
extern I78* DAT_00b43d78;
extern IA0* DAT_00b43da0;
extern I98* DAT_00b43d98;

struct Info { IBase* item; float a; float b;
    __forceinline Info(IBase* i, float x, float y) { item = i; i->AddRef(); a = x; b = y; }
    __forceinline ~Info() { item->Release(); }
};
struct InfoVec { Info* b; Info* e; Info* c;
    void erase(Info*, Info*);
    void insert(Info*, Info*, char*, int, int);
};
__forceinline const int& gmin(int a, const int& b) { return b < a ? b : a; }

struct cSC4SubBudgetWindow {
    char p0[0x24]; int m24; int m28; char p2c[0x18]; InfoVec v44; char p50[0x40];
    __int64 total; char p98[0x88]; uint m120; char p124[4]; int m128; char p12c[8]; int m134; int m138;
    void __fastcall set_item(IWin*, int, IBase*);
    void update(IWin* win, char rebuild);
};

template <class T> inline void Rel_prm(T *&p) { if (p) { T *t = p; p = 0; t->Release(); } }
#pragma code_seg(".text$00785740")
void cSC4SubBudgetWindow::update(IWin* win, char rebuild)
{
    gStr s1;
    int id = 0xabcde06;
    int v24 = 0xabce200;
    int v1c = 0xabce400;
    gStr s2;
    gStr s3;
    ISim* sim = DAT_00b43cec->vd0();
    IList* src = sim->v70(m24);
    IGrid* grid = (IGrid*)sim;
    Node* list = 0;
    Node* nd = (Node*)FUN_0090cf54(12);
    S170 s;
    nd->next = nd;
    nd->prev = nd;
    IA4* a4 = DAT_00b43da4;
    I78* g78 = DAT_00b43d78;
    list = nd;
    IA0* a0 = DAT_00b43da0;
    I98* c_3 = DAT_00b43d98;
    I98* g98 = c_3;
    Node *list_s1;
    src->v80(m134, &list_s1);
    int count = 0;
    Node* p;
    for (p = list_s1->next; p != list_s1; p = p->next)
    {
        ++count;
    }
    m128 = count;
    int nn = count;
    int maxRows = gmin(nn, 9);
    int shown = 0;
    Node* end = list_s1;
    total = 0;
    if (rebuild)
    {
        v44.erase(v44.b, v44.e);
    }
    uint idx = 0;
    for (Node* it = list_s1->next; it != end; it = it->next, ++idx)
    {
        IBase* item = it->item;
        int val = 0;
        float f30 = 0;
        float f40 = 0;
        float pct;
        char tag;
        IBase *iface_s1 = 0;
        IBase *iface_s1_s1;
        IBase* c_351 = item;
        c_351->QI(0x26bb767e, &iface_s1_s1);
        float f30_s1;
        switch ((uint)m134)
        {
            case 0xca565486:
            if (iface_s1_s1)
            {
                tQ q;
                if (DAT_00b43da4->v6c(iface_s1_s1, &q))
                {
                    int u;
                    int w;
                    a4->v70(iface_s1_s1, &w, &u);
                    FUN_0090f574(&s3, "%d/%d", q.a24, w);
                    f30_s1 = q.f2c * 100.0f;
                    f40 = q.f34 * 100.0f;
                    int t = (int)((float)q.u38 * q.f34 + 0.5);
                    val = t + (int)((float)q.u30 * q.f2c + 0.5);
                }
            }
            break;
            case 0xca58e540:
            if (iface_s1_s1)
            {
                int b = 0;
                pct = 0;
                int a = 0;
                DAT_00b43da0->v84(iface_s1_s1, &a, &b);
                FUN_0090f574(&s3, "%d/%d", b, a);
                if (a0->vc8(iface_s1_s1, &pct))
                {
                    __int64 big = 0;
                    f30_s1 = pct * 100.0f;
                    if (DAT_00b43da0->vc4(iface_s1_s1, &big))
                    {
                        __int64 c_195 = big;
                        val = (int)((float)c_195 * pct + 0.5);
                    }
                }
            }
            break;
            case 0x0a567baa:
            if (iface_s1_s1)
            {
                float tmp;
                pct = 0;
                FUN_0090f574(&s3, "%2.0%%", (double)(*g98->v64(&tmp, iface_s1_s1) * 100.0f));
                g98->v1c(iface_s1_s1, &val, &pct);
                f30_s1 = pct * 100.0;
                val = (int)((float)val * pct + 0.5);
            }
            break;
            case 0xea567bc3:
            if (iface_s1_s1)
            {
                float tmp;
                pct = 0;
                FUN_0090f574(&s3, "%2.0f%%", (double)(*g78->v28(&tmp, iface_s1_s1) * 100.0f));
                g78->v20(iface_s1_s1, &val, &pct);
                f30_s1 = pct * 100.0f;
                val = (int)((float)val * pct + 0.5);
            }
            break;
            case 0xea5654b6:
            if (iface_s1_s1)
            {
                tQ2 q;
                if (a4->v68(iface_s1_s1, &q))
                {
                    int u;
                    int w;
                    a4->v70(iface_s1_s1, &w, &u);
                    FUN_0090f574(&s3, "%d/%d", q.a24, w);
                    f30_s1 = q.f2c * 100.0f;
                    f40 = q.f34 * 100.0f;
                    int t = (int)((float)q.u30 * q.f2c + 0.5);
                    val = t + (int)((float)q.u38 * q.f34 + 0.5);
                }
            }
            break;
            case 0xa567be8:
            break;
        }
        if (rebuild)
        {
            Info info(c_351, f30_s1, f40);
            if (v44.e != v44.c)
            {
                if (v44.e)
                {
                    v44.e->item = c_351;
                    c_351->AddRef();
                    v44.e->a = f30_s1;
                    v44.e->b = f40;
                }
                v44.e = v44.e + 1;
            }
            else
            {
                v44.insert(v44.e, &info, &tag, 1, 1);
            }
        }
        if (m28 == 1)
        {
            val *= 12;
        }
        if ((idx >= m120) && (shown < maxRows))
        {
            IName* nm;
            rebuild = (char)(0);
            if (c_351->QI(0x87dda3a9, &nm))
            {
                unsigned r = nm->v4c(&s2);
                nm->Release();
                if (r)
                {
                    goto named;
                }
            }
            {
                gStr tmp("Error: No name");
                s2.assign(tmp.b, tmp.e, &tag);
            }
            named:
            if (m138)
            {
                if (grid->vcc(c_351, m138, &s))
                {
                    rebuild = 1;
                }
            }
            FUN_009afcfe(win, id, 1, 0);
            FUN_009afcfe(win, v1c, 1, 0);
            FUN_009afcfe(win, v1c + 0x100, rebuild, 0);
            FUN_009afcfe(win, v24, 1, 0);
            FUN_009afcfe(win, ++v24, rebuild, 0);
            set_item(win, id, c_351);
            set_item(win, v1c, c_351);
            set_item(win, v1c + 0x100, c_351);
            ++v24;
            ICtrl* ctrl = 0;
            if (win->v94(v1c, 0x21325207, &ctrl))
            {
                ctrl->v14((int)f30_s1);
            }
            if (m138)
            {
                Rel_prm(ctrl);
                if (win->v94(v1c + 0x100, 0x21325207, &ctrl))
                {
                    ctrl->v14((int)f40);
                }
            }
            int c = id;
            FUN_009afd9d(win, c, &s2);
            ++c;
            FUN_009afd9d(win, c, &s3);
            ++c;
            FUN_005f9ab0((__int64)val, &s1);
            FUN_009afd9d(win, c, &s1);
            ++c;
            ++v1c;
            ++shown;
            id = c;
            if (ctrl)
            {
                ctrl->Release();
            }
        }
        total += val;
        if (iface_s1_s1)
        {
            iface_s1_s1->Release();
        }
    }
    FUN_005f9ab0(total, &s1);
    FUN_009afd9d(win, id + 1, &s1);
    for (int i = shown; i < maxRows; ++i)
    {
        FUN_009afcfe(win, id, 0, 0);
        ++id;
        FUN_009afcfe(win, id, 0, 0);
        ++id;
        FUN_009afcfe(win, id, 0, 0);
        ++id;
        FUN_009afcfe(win, v1c, 0, 0);
        FUN_009afcfe(win, v1c + 0x100, 0, 0);
        FUN_009afcfe(win, v24, 0, 0);
        FUN_009afcfe(win, ++v24, 0, 0);
        ++v24;
        ++v1c;
    }
    Node* q = list_s1->next;
    while (q != list_s1)
    {
        Node* d = q;
        q = q->next;
        if (d->item)
        {
            IBase* c_288 = d->item;
            c_288->Release();
        }
        FUN_0090cf63(d);
    }
    list_s1->next = list_s1;
    list_s1->prev = list_s1;
    FUN_0090cf63(list_s1);
}
#pragma code_seg()
// submitted: noratheexplora
// fixes-bug: IName name getter called at vtable +0xa0 instead of +0x4c; case 0xea567bc3 stored val*pct into a dead local instead of val; ctrl smart-pointer release placed after the second GetChild instead of before it; volatile removed
// improves: 00785740

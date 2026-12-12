#define GM540V4(a) virtual void a##0(); virtual void a##1(); virtual void a##2(); virtual void a##3();
struct gm540Raw { char* p; char* e; char* c; };
void FUN_0090cf63(void*);
struct gm540S : gm540Raw {
    gm540S() {}
    ~gm540S() { if (p) FUN_0090cf63(p); }
};
struct gm540RZ {
    void* vt;
    gm540Raw s;
    int ref;
    gm540RZ* Ctor603580(unsigned, unsigned, int);
    void Init4089b0(const void*, int, int, void*);
    gm540RZ* Copy(gm540RZ*, int, int);
    void Dtor();
    gm540RZ* Ctor578390(); int _pad_prm[1]; };
struct gm540Iter {
    void* n;
    gm540Iter() {}
    gm540Iter(void* x) { n = x; }
    gm540Iter(const gm540Iter& o) { n = o.n; }
};
struct gm540List {
    void* head;
    char Clear();
    gm540Iter Insert(gm540Iter, gm540RZ&);
};
struct gm540Entry { int a; unsigned id; int c; int d; };
struct gm540Vec { gm540Entry* b; gm540Entry* e; };
struct gm540Info { int a; int b; gm540Entry* v; char pad[0x11]; gm540RZ name; };
struct gm540Msg {
    virtual void v0();
    virtual void AddRef();
    virtual void Release();
    virtual void v3();
    virtual void v4();
    virtual void SetType(unsigned);
    virtual void v6(); virtual void v7(); virtual void v8(); virtual void v9(); virtual void va();
    virtual void x2c(int);
    virtual void x30(void*);
    virtual void x34(); virtual void x38(); virtual void x3c(); virtual void x40();
    virtual void x44(void*);
    virtual void x48(); virtual void x4c(); virtual void x50();
    virtual void x54(int);
    gm540Msg* Ctor();
};
struct gm540Sender {
    virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3();
    virtual void x10(gm540Msg*, int);
};
struct gm540Slider {
    virtual void v0(); virtual void v1();
    virtual void Release();
    virtual void v3();
    virtual int x10();
};
struct gm540Win {
    GM540V4(a) GM540V4(b) GM540V4(c) GM540V4(d) GM540V4(e) GM540V4(f) GM540V4(g) GM540V4(h) GM540V4(i)
    virtual void z0();
    virtual char x94(unsigned, unsigned, void*);
};
struct gm540Ctrl {
    virtual void v0(); virtual void v1();
    virtual void Release();
    virtual void v3(); virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7();
    virtual void v8(); virtual void v9(); virtual void va();
    virtual void x2c(int, unsigned, int, int, int);
};
struct gm540Cmd {
    virtual void v0();
    virtual void AddRef();
    virtual void Release();
    virtual void v3();
    virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7();
    virtual void v8(); virtual void v9(); virtual void va(); virtual void vb();
    virtual void vc(); virtual void vd(); virtual void ve(); virtual void vf();
    virtual void vg();
    virtual void x44();
};
struct gm540Fw {
    virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4();
    virtual void x14(unsigned, unsigned, void*);
};
struct gm540Snd {
    GM540V4(a) GM540V4(b) GM540V4(c) GM540V4(d) GM540V4(e) GM540V4(f) GM540V4(g) GM540V4(h)
    virtual char x80(gm540RZ*);
};
struct gm540Sp {
    void Init(void*);
    void Dtor();
};
struct gm540Obj {
    virtual void v0();
    virtual void AddRef();
    gm540Obj* Ctor(const gm540S&);
};
struct gm540Inner {
    char b0; char p0[3];
    unsigned v4;
    unsigned v8;
    int vc;
    char pad[0x18];
    char f2c[0x1e];
    char f4a[0x1e];
    char x64;
};
struct gm540Prefs { int a; gm540Inner in; };
extern gm540Prefs* DAT_00b43cd8;
extern gm540Sender* DAT_00b43ccc;
extern gm540Cmd* DAT_00b43c94;
extern void* DAT_00b43cb8;
extern char DAT_00b21a39;
extern char DAT_00b21a38;
extern unsigned DAT_00b21a40;
extern unsigned DAT_00b21a3c;
extern gm540Vec DAT_00b21a90;
extern gm540Vec DAT_00b21ac0;
extern gm540List DAT_00b21aa0;
extern gm540List DAT_00b21ad0;
extern unsigned DAT_00b0987c;
extern unsigned DAT_00b09880;
extern char DAT_00a80810[];
unsigned FUN_004f1f90(int, int);
void FUN_004f2b70();
void FUN_004f2910(int);
void FUN_004f20e0(unsigned, int, int);
gm540Info* FUN_004f1f70(int);
void* FUN_009133da(unsigned);
void* FUN_005e55e0(unsigned);
gm540Fw* FUN_008793ec();
gm540S FUN_00408ae0(const void*, const gm540RZ&);

__forceinline gm540Msg* gm540New() {
    void* m = FUN_009133da(0x2c);
    return m ? ((gm540Msg*)m)->Ctor() : 0;
}
__forceinline void gm540Init() {
    if (!DAT_00b21a39) {
        DAT_00b21a39 = 1;
        DAT_00b21a38 = 0;
        FUN_004f2b70();
        FUN_004f2910(0);
        FUN_004f2910(1);
    }
}
#define GM540_FILL(flags, VEC, LIST, PAR) { \
    int n = VEC.e - VEC.b; \
    LIST.Clear(); \
    for (i = 0; i < n; i++) { \
        if (fv != (flags)[i]) { \
            gm540RZ t; \
            gm540RZ* r = t.Ctor603580(0x8a635d24, VEC.b[i].id, 1); \
            const void* src = r ? (const void*)&r->s : 0; \
            gm540RZ s; \
            s.Init4089b0(src, 0, -1, &fv); \
            s.vt = DAT_00a80810; \
            t.vt = DAT_00a80810; \
            s.ref = 0; \
            if (t.s.p) FUN_0090cf63(t.s.p); \
            LIST.Insert(gm540Iter(LIST.head), s); \
            s.vt = DAT_00a80810; \
            if (s.s.p) FUN_0090cf63(s.s.p); \
        } \
    } \
    gm540Msg* m = gm540New(); \
    m->AddRef(); \
    m->SetType(0xa611b34); \
    m->x2c(PAR); \
    m->x44(&LIST); \
    m->x54((unsigned char)fv); \
    DAT_00b43ccc->x10(m, 0); \
    m->Release(); \
}

struct gm540WP {
    unsigned a0; int a4; int a8;
    char xc; char pc[7];
    int x14;
    void UpdateSoundSys();
    char F2370(int*);
    int F23D0(int*, void*);
    void UpdatePreferences(int*);
    void EndDialog();
    char IsSongEnabled(gm540RZ*);
    bool HandleControlMessage(unsigned id, gm540Win* win, int arg3);
};
template<int N> struct Idx {};
template<int N> struct Idy {};
struct E {};
template<int N, class B> struct FB : FB<N-1,B> { virtual void f(Idx<N>) = 0; };
template<class B> struct FB<0,B> : B {};
template<int N, class B> struct FC : FC<N-1,B> { virtual void g(Idy<N>) = 0; };
template<class B> struct FC<0,B> : B {};
struct QA : FB<2,E> { virtual void Rel() = 0; };
struct Q : FC<64,QA> { virtual char s67(int) = 0; virtual void s68(int, int) = 0; };
#pragma code_seg(".text$004F2140")
static __declspec(noinline) char FUN_004f2140(gm540Win *w, int a)
{
    char r = 0;
    if (w) {
        Q *q = 0;
        if (w->x94(a, 0x22ba0121, &q))
            r = q->s67(2);
        if (q) {
            Q *t = q;
            q = 0;
            t->Rel();
        }
        if (q)
            q->Rel();
    }
    return r;
}
#pragma code_seg(".text$004F21B0")
static __declspec(noinline) void FUN_004f21b0(gm540Win *w, unsigned id, int v)
{
    if (w) {
        Q *q = 0;
        if (w->x94(id, 0x22ba0121, &q))
            q->s68(2, v);
        if (q) {
            Q *t = q;
            q = 0;
            t->Rel();
        }
        if (q)
            q->Rel();
    }
}
#pragma code_seg(".text$004F35F0")
bool gm540WP::HandleControlMessage(unsigned id, gm540Win* win, int arg3)
{
    char* flags2 = 0;
    long i = 0;
    gm540Prefs* prefs = DAT_00b43cd8;
    gm540Inner* q = &prefs->in;
    gm540RZ msg;
    char& val = *(char*)&arg3;
    char& fv = *(char*)&arg3;
    switch (id)
    {
        case 0x8a550c53:
        {
            arg3 = 0;
            if (!win->x94(0x8a550c53, 0x21325207, &arg3))
            {
                break;
            }
            unsigned v = (*(gm540Slider**)&arg3)->x10();
            (*(gm540Slider**)&arg3)->Release();
            unsigned r = FUN_004f1f90(v, 0);
            q->v4 = DAT_00b21a40 < r ? r : 0;
            UpdateSoundSys();
            return 1;
        }
        case 0x8a550c51:
        {
            arg3 = 0;
            if (!win->x94(0x8a550c51, 0x21325207, &arg3))
            {
                break;
            }
            unsigned v = (*(gm540Slider**)&arg3)->x10();
            (*(gm540Slider**)&arg3)->Release();
            unsigned r = FUN_004f1f90(v, 1);
            q->v8 = DAT_00b21a3c >= r ? 0 : r;
            UpdateSoundSys();
            return 1;
        }
        case 0x8a550c52:
        q->b0 = val;
        UpdateSoundSys();
        return 1;
        case 0x8a550c50:
        {
            int *ps_vc = &q->vc;
            *ps_vc = arg3;
            UpdateSoundSys();
            gm540Init();
            prefs = DAT_00b43cd8;
            fv = prefs->in.x64;
            char* flags = prefs->in.f4a;
            if (flags)
            {
                GM540_FILL(flags, DAT_00b21a90, DAT_00b21aa0, 1);
            }
            gm540Init();
            prefs = DAT_00b43cd8;
            flags2 = prefs->in.f2c;
            fv = prefs->in.x64;
            if (flags2)
            {
                GM540_FILL(flags2, DAT_00b21ac0, DAT_00b21ad0, 0);
                return 1;
            }
            else
            {
                break;
            }
        }
        case 0x8a550c56:
        {
            gm540Ctrl* c = *(gm540Ctrl**)&arg3;
            gm540Win* w = win;
            FUN_004f21b0(w, 0x8a550c57, 0);
            ((gm540Sp*)&arg3)->Init(DAT_00b43cb8);
            if (c)
            {
                c->x2c(1, 0x8a5c324a, 0, 0, 0);
            }
            if (F2370(&arg3))
            {
                if (F23D0(&arg3, &win))
                {
                    int a_258 = (&DAT_00b0987c)[(int)win] + arg3;
                    if (FUN_004f2140(w, a_258))
                    {
                        FUN_004f21b0(w, 0x8a550c57, 1);
                    }
                }
            }
            c->Release();
            if (!c)
            {
                break;
            }
            return 1;
        }
        case 0x8a550c57:
        {
            if (!xc)
            {
                xc = 1;
                FUN_004f20e0(0xaa650861, 1, 0);
            }
            arg3 = 1;
            if (!F2370(&arg3))
            {
                break;
            }
            if (!F23D0(&arg3, &win))
            {
                break;
            }
            gm540Info* info = FUN_004f1f70((int)win);
            gm540RZ t2;
            {
                gm540Entry* c_8 = info->v;
                msg.Copy(t2.Ctor603580(0x8a635d24, c_8[arg3].id, 1), 0, -1);
            }
            t2.Dtor();
            void* mem = FUN_005e55e0(0x14);
            gm540RZ* nm = &info->name;
            arg3 = (int)(*(void* *)&mem);
            gm540Obj* o = arg3 ? ((gm540Obj*)arg3)->Ctor(FUN_00408ae0(nm ? (const void*)&nm->s : 0, msg)) : 0;
            o->AddRef();
            gm540Msg* m = gm540New();
            m->AddRef();
            m->SetType(0xaa611b6e);
            m->x30(o);
            DAT_00b43ccc->x10(m, 0);
            m->Release();
            msg.Dtor();
            return 1;
        }
        case 0x8a550c58:
        if (!(xc))
        {
            xc = 1;
            FUN_004f20e0(0xaa650861, 1, 0);
        }
        FUN_004f20e0(0x2a611b51, 0, 0);
        return 1;
        case 0x8a550c5a:
        q->x64 = val;
        return 1;
        case 0xea5509e3:
        {
            UpdatePreferences(&x14);
            gm540Sender* snd = DAT_00b43ccc;
            gm540Msg* m = gm540New();
            if (m != 0)
            {
                m->AddRef();
            }
            m->SetType(0x231bbf91);
            snd->x10(m, 0);
            EndDialog();
            m->Release();
            return 1;
        }
        default:
        if (id >= DAT_00b0987c && id <= DAT_00b0987c + 0x1e)
        {
            prefs->in.f4a[id - DAT_00b0987c] = val;
            return 1;
        }
        if (id < DAT_00b09880 || id > DAT_00b09880 + 0x1e)
        {
            break;
            case 0xea5509e4:
            {
                gm540Cmd*& cmd = *(gm540Cmd**)&id;
                cmd = DAT_00b43c94;
                if (0 != cmd)
                {
                    cmd->AddRef();
                    cmd->x44();
                    gm540Cmd* tc = cmd;
                    cmd = 0;
                    if (tc)
                    {
                        tc->Release();
                    }
                }
                prefs = DAT_00b43cd8;
                gm540Init();
                fv = prefs->in.x64;
                char* flags = prefs->in.f4a;
                if (flags)
                {
                    GM540_FILL(flags, DAT_00b21a90, DAT_00b21aa0, 1);
                }
                gm540Init();
                prefs = DAT_00b43cd8;
                fv = prefs->in.x64;
                flags2 = prefs->in.f2c;
                if (flags2)
                {
                    GM540_FILL(flags2, DAT_00b21ac0, DAT_00b21ad0, 0);
                }
                *(int*)&win = 0;
                gm540Fw* fw = FUN_008793ec();
                if (fw)
                {
                    fw->x14(0x1d07b39f, 0xe0510260, &win);
                }
                if (win)
                {
                    gm540RZ pl;
                    pl.Ctor578390();
                    if ((*(gm540Snd**)&win)->x80(&pl) && !IsSongEnabled(&pl))
                    {
                        FUN_004f20e0(0x2a611b51, 0, 0);
                    }
                    if (pl.s.p)
                    {
                        FUN_0090cf63(pl.s.p);
                    }
                    pl.vt = DAT_00a80810;
                }
                gm540Sender* snd = DAT_00b43ccc;
                {
                    gm540Msg* m = gm540New();
                    if (m)
                    {
                        m->AddRef();
                    }
                    m->SetType(0x231bbf91);
                    snd->x10(m, 0);
                    EndDialog();
                    m->Release();
                }
                ((gm540Sp*)&win)->Dtor();
                if (!cmd)
                {
                    break;
                }
                cmd->Release();
                break;
            }
        }
        prefs->in.f2c[id - DAT_00b09880] = val;
        return 1;
    }
    return 1;
}
#pragma code_seg()
// submitted: noratheexplora; model claude
// fixes-bug: helpers were called without the window object; stale flags2/c_39 local was always 0
// improves: 004F2140 004F21B0 004F35F0

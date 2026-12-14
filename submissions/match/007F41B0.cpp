//@@block 007F41B0
#define VP_(a,b) a##b
#define VP(a,b) VP_(a,b)
#define V1 virtual void VP(vslot,__COUNTER__)();
#define V4 V1 V1 V1 V1
#define V16 V4 V4 V4 V4
typedef unsigned int uint;
#define M(T, o) (*(T *)((char *)this + (o)))
extern char DAT_00a80810[], DAT_00a88084[], DAT_00a8806c[], DAT_00a85b40[], DAT_00a85b41[];
extern "C" void *FUN_0090cf54(uint);
extern "C" int FUN_0090cf63(void *);
extern "C" void *FUN_005e55e0(uint);
extern "C" void FUN_00602590();
template <class T> struct W_prmw { T v; W_prmw() {} W_prmw(T x) : v(x) {} operator T &() { return v; } operator const T &() const { return v; } W_prmw &operator=(T x) { v = x; return *this; } };
struct Obj {
    V1 virtual void AddRef(); virtual void Release(); virtual int f3(); V1 V1 virtual void f6(Obj *); virtual void f7(int);
    V4 virtual void f12(int, int); V1 V1 virtual void f15(Obj *); V1 virtual void f17(Obj *);
    Obj *c7ff930(); Obj *c7cc990(); Obj *c7c9b10(); Obj *c448e30(); Obj *c491ad0();
    char FUN_00648f00(); void SetViewportSize(int, int); void Init(float *, Obj *); void Init2();
};
struct Filter : Obj { long vt2; int p8; char c, d, e; void ctor(); };
struct Gz { V1 V1 V1 virtual char Get(uint, uint, void *); };
extern "C" Gz *FUN_0090ddf1();
struct Win { V16 V16 V4 V4 V1 virtual int W(); virtual int H(); };
struct G0 { virtual char Get(uint, Obj **); };
struct RZStr;
struct G1 { V4 V4 V4 virtual void f12(RZStr *); };
extern G0 *DAT_00b43c9c;
extern G1 *DAT_00b43cec;
struct Str {
    char *b, *e, *c;
    void init(Str *, int, int, char *);
    bool app1(char *, char *, char *);
    void app2(char *, char *, char *);
};
struct RZStr { void *vt; Str s; int n; };
struct SL { void *vt; Str s; int n; int m; SL *ctor(uint, uint, int); int _pad_prm[2]; };
struct Prog { void SetCaption(int, void *); };
extern "C" void FUN_005f9a20(int, RZStr *);
#define NEWSTR(v) { v.s.b = 0; v.s.e = 0; v.s.c = 0; char *p = (char *)FUN_0090cf54(8); \
    v.s.b = p; v.s.e = p; v.s.c = p + 8; *p = 0; }
#define ENSURE2(off, id1, id2, sz, CT) { \
    Obj **slot = &off; \
    if ((!*slot ? (flag = 1, 1) : (flag = 1, 0)) && !FUN_0090ddf1()->Get(id1, id2, slot)) { \
        void *m = FUN_005e55e0(sz); \
        Obj *o; \
        if (m) o = ((Obj *)m)->CT(); else o = 0; \
        *slot = o; \
        o->AddRef(); \
    } }
#define ENSURE(off, id1, id2, sz, CT) { \
    Obj **slot = &off; \
    if (!*slot && !FUN_0090ddf1()->Get(id1, id2, slot)) { \
        void *m = FUN_005e55e0(sz); \
        Obj *o; \
        if (m) o = ((Obj *)m)->CT(); else o = 0; \
        *slot = o; \
        o->AddRef(); \
    } }
struct View3D {
    char pad0[0xe5]; bool flag; char pad1[2]; Obj *m_e8, *m_ec, *m_f0, *m_f4, *m_f8;
    void AddBackground(); bool Progress(); void ReadTunables(); int AddGUI();
    void DoPreCityInit();
};
template <class T> inline T *W_addr(T &r) { return &r; }
#pragma code_seg(".text$007F41B0")
void View3D::DoPreCityInit()
{
    Str c_907;
    unsigned width;
    Win *w;
    void *c_451;
    Obj **c_191;
    G0 *c_858;
    char *fr;
    Filter *c_71;
    {
        RZStr tmp;
        void *c_43;
        long a_138;
        {
            Filter *c_477;
            Filter *f;
            {
                RZStr c_162;
                {
                    unsigned height;
                    {
                        Obj *p;
                        {
                            void *c_196;
                            w = &M(Win, 0xc);
                            {
                                char al;
                                {
                                    SL sl;
                                    {
                                        Str c_119;
                                        {
                                            width = w->W();
                                            height = w->H();
                                            {
                                                void *c_142;
                                                {
                                                    {
                                                        {
                                                            float v[3];
                                                            ENSURE2(m_ec, 0xe9c6262a, 0xe9c6262a, 0x1a8, c7ff930);
                                                            m_ec->FUN_00648f00();
                                                            ENSURE(m_f0, 0xc9c628ec, 0xc9c628ec, 0x160, c7cc990);
                                                            m_f0->SetViewportSize(width, height);
                                                            v[0] = 512.0;
                                                            v[1] = 0.0;
                                                            v[2] = 512.0f;
                                                            m_f0->Init(v, m_ec);
                                                        }
                                                        if (M(int, 0x320) == 0)
                                                        {
                                                            Filter *m = (Filter *)FUN_005e55e0(0x10);
                                                            if (m)
                                                            {
                                                                m->ctor();
                                                                *(void **)m = DAT_00a88084;
                                                                m->vt2 = (int)DAT_00a8806c;
                                                                m->c = 0;
                                                                m->d = 0;
                                                                m->e = 0;
                                                                f = m;
                                                            }
                                                            else
                                                            {
                                                                f = 0;
                                                            }
                                                            f->e = 1;
                                                            f->d = 1;
                                                            f->c = 1;
                                                            M(Filter *, 0x320) = f;
                                                            f->AddRef();
                                                        }
                                                        ENSURE(m_f4, 0xe9c622d8, 0x681bd529, 0x2e8, c7c9b10);
                                                        p = 0;
                                                        c_858 = DAT_00b43c9c;
                                                        if (c_858->Get(0xc47b747c, &p))
                                                        {
                                                            long r = p->f3();
                                                            {
                                                                {
                                                                    {
                                                                        c_191 = ((&m_f4));
                                                                    }
                                                                    (*c_191)->f6(p);
                                                                    (*c_191)->f12(width, height);
                                                                    (*c_191)->f7(r);
                                                                    (*c_191)->f15(m_ec);
                                                                    (*c_191)->f17(m_f0);
                                                                    (*c_191)->f3();
                                                                }
                                                            }
                                                        }
                                                        if (!M(int, 0x150))
                                                        {
                                                            FUN_0090ddf1()->Get(0xa2ffb5d3, 0x2ffbb60, &M(int, 0x150));
                                                        }
                                                        AddBackground();
                                                        if (M(int, 0x404))
                                                        {
                                                            RZStr s;
                                                            NEWSTR(s);
                                                            void * c_585 = c_142;
                                                            c_142 = s.vt;
                                                            s.vt = DAT_00a80810;
                                                            s.n = 0;
                                                            {
                                                                if (!M(char, 0x408))
                                                                {
                                                                    {
                                                                        DAT_00b43cec->f12(&s);
                                                                        {
                                                                            SL *r = sl.ctor(0x6a231eaa, 0xaa765647, 1);
                                                                            {
                                                                                Str *base;
                                                                                base = r != 0 ? &r->s : 0;
                                                                                c_119 = tmp.s;
                                                                                {
                                                                                    tmp.s.init(base, 0, -1, (&al));
                                                                                }
                                                                            }
                                                                        }
                                                                        tmp.vt = DAT_00a80810;
                                                                        tmp.n = 0;
                                                                        c_43 = sl.vt;
                                                                        {
                                                                            void * c_255;
                                                                            c_196 = c_255;
                                                                            c_255 = sl.vt;
                                                                        }
                                                                        void * c_361 = sl.vt;
                                                                        sl.vt = DAT_00a80810;
                                                                        if (sl.s.b)
                                                                        {
                                                                            FUN_0090cf63(sl.s.b);
                                                                        }
                                                                        Str c_446 = tmp.s;
                                                                        tmp.s.app1(DAT_00a85b40, DAT_00a85b41, (&al));
                                                                        c_907 = tmp.s;
                                                                        tmp.s.app2(s.s.b, s.s.e, &al);
                                                                    }
                                                                    c_162 = tmp;
                                                                    M(Prog *, 0x404)->SetCaption(0, &tmp);
                                                                    c_451 = tmp.vt;
                                                                    fr = tmp.s.b;
                                                                    tmp.vt = DAT_00a80810;
                                                                }
                                                                else
                                                                {
                                                                    {
                                                                        SL *r = sl.ctor(0x6a231eaa, 0xaa76563a, 1);
                                                                        M(Prog *, 0x404)->SetCaption(0, r);
                                                                    }
                                                                    fr = sl.s.b;
                                                                    void * c_409 = sl.vt;
                                                                    void * c_793 = sl.vt;
                                                                    sl.vt = DAT_00a80810;
                                                                }
                                                                if (fr)
                                                                {
                                                                    FUN_0090cf63(fr);
                                                                }
                                                            }
                                                            *(&s.vt) = DAT_00a80810;
                                                            if (0 != s.s.b)
                                                            {
                                                                FUN_0090cf63(s.s.b);
                                                            }
                                                        }
                                                        Progress();
                                                        ENSURE(m_e8, 0xa9c73857, 0x86ad10ed, 0x128, c448e30);
                                                        m_e8->f3();
                                                        Progress();
                                                        ENSURE(m_f8, 0xa9c741b3, 0xa9c741b3, 0x114, c491ad0);
                                                        m_f8->Init2();
                                                        FUN_00602590();
                                                        Progress();
                                                        ReadTunables();
                                                        {
                                                            RZStr s;
                                                            NEWSTR(s);
                                                            s.vt = DAT_00a80810;
                                                            s.n = 0;
                                                            FUN_005f9a20(2, &s);
                                                            s.vt = DAT_00a80810;
                                                            if (s.s.b)
                                                            {
                                                                FUN_0090cf63(s.s.b);
                                                            }
                                                        }
                                                        AddGUI();
                                                        Progress();
                                                        if (p)
                                                        {
                                                            p->Release();
                                                        }
                                                    }
                                                }
                                            }
                                        }
                                    }
                                }
                            }
                        }
                    }
                }
            }
        }
    }
}
#pragma code_seg()
// submitted: wave6-a; model claude-opus-5-5
// submitted: noratheexplora

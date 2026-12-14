// ---- generated vtable types (work/gx/vtypes.py): use these, do not redefine; adjust param/return types only ----
template <class T> struct W_prmw { T v; W_prmw() {} W_prmw(T x) : v(x) {} operator T &() { return v; } operator const T &() const { return v; } W_prmw &operator=(T x) { v = x; return *this; } };
template <class T> struct Z_prmz { T v; Z_prmz() : v(0) {} Z_prmz(T x) : v(x) {} operator T &() { return v; } operator const T &() const { return v; } Z_prmz &operator=(T x) { v = x; return *this; } };
struct cSC4SubBudgetWindow_VT {        // vtable 00ab5494, 6 slots (OpenSC4 ABI tables)
    virtual int QueryInterface(int, int);   // +0x0
    virtual int AddRef();   // +0x4
    virtual int operator_();   // +0x8
    virtual int DoWinProcMessage(int, int);   // +0xc
    virtual int DoWinMsg(int, int, int, int, int);   // +0x10
    virtual int slot5(int);   // +0x14
};
// ---- end generated types ----
//@@block 0077DAB0
#define VP_(a,b) a##b
#define VP(a,b) VP_(a,b)
#define V1 virtual void VP(vslot,__COUNTER__)();
#define V4 V1 V1 V1 V1
#define V16 V4 V4 V4 V4
#define V64 V16 V16 V16 V16

extern "C" void* __cdecl FUN_0090cf54(unsigned n);
extern "C" void __cdecl FUN_0090cf63(void* p);
extern char DAT_00a80810[];

struct gm578Key { unsigned a, b, c; };

struct gm578VSL { V4 V1 virtual const char* v14(); };
struct gm578SB { Z_prmz<char *> start; Z_prmz<char *> finish; Z_prmz<char *> eos; };
struct gm578SLd : gm578VSL, gm578SB { };

struct gm578Impl {
    char* start; char* finish; char* eos;
    void ctor4(const gm578SB* src, int pos, int n, const char* alloc);
};

struct gm578Str {
    void* vt;
    gm578Impl str;
    W_prmw<int> flag;
    gm578SLd* slctor(unsigned group, unsigned inst, int f);
    gm578Str* copy(const gm578SLd* src, int pos, int n);
    unsigned char dtor414250();
    __forceinline void init() {
        
        char* p = (char*)FUN_0090cf54(8);
        str.start = p;
        str.finish = p;
        str.eos = p + 8;
        *p = 0;
        vt = DAT_00a80810;
        flag = 0;
    }
    __forceinline void kill() {
        char* p = str.start;
        vt = DAT_00a80810;
        if (p) FUN_0090cf63(p);
    }
};

struct gm578SL : gm578Str { int pad[3]; };
extern "C" int __cdecl FUN_0090f574(gm578Str* s, const char* fmt, ...);

struct gm578Ref { V1 virtual void AddRef(); virtual void Release(); };
struct gm578AutoRef { gm578Ref* p; };
struct gm578Res { V1 V1 virtual void Release(); V4 virtual gm578Ref* v1c(); };

extern "C" bool __cdecl FUN_005fd4f0(gm578Ref* props, unsigned id, float* out);
extern "C" bool __cdecl FUN_005fd450(gm578Ref* props, unsigned id, int* out);

struct gm578RM { V1 V1 V1 virtual bool get(gm578Key* k, unsigned iid, gm578Res** out, int a, int b); };

struct gm578Inner { V64 V4 virtual void v110(int a, int b); };
struct gm578Combo {
    V1 V1 virtual void Release();
    virtual gm578Inner* vc();
    V16 V4 V1 V1 virtual void v68();
    virtual void v6c(gm578Str* s, int where);
    virtual void v70(int sel, int b);
};
struct gm578A3 {
    V4 V1 V1 V1
    virtual int v1c();
    V1 V1
    virtual int v28();
    V4 V1
    virtual int v40();
    virtual void v44(int n);
    V1
    virtual void v4c(int n);
    V16 V1 V1 V1
    virtual bool v9c(int n);
};
struct gm578X { V16 V16 V4 virtual float v90(unsigned a, int b); };
struct gm578Sim { V16 V16 V16 V4 V4 V4 V1 V1 virtual gm578X* vf8(); };
struct gm578Win { V16 V16 V4 V1 virtual bool v94(unsigned id, unsigned iid, gm578Combo** out); };

extern gm578RM* DAT_00b43ca8;
extern gm578Sim* DAT_00b43cec;

#define GM578_BODY(I, TA, TB)                                                  \
    s.init();                                                                \
    switch (a4) {                                                            \
    case 2:                                                                  \
        FUN_0090f574(&s, "%d", (int)((float)I * scale));                     \
        break;                                                               \
    case 1: {                                                                \
        gm578VSL* f = TA.slctor(0x6a3ff01c, 0x6a579c00, 1);                  \
        FUN_0090f574(&s, f->v14(), I);                                       \
        t2.kill();                                                           \
        break;                                                               \
    }                                                                        \
    case 0: {                                                                \
        gm578VSL* f = t1.slctor(0x6a3ff01c, 0xaa579b3a, 1);                  \
        FUN_0090f574(&s, f->v14(), I);                                       \
        t1.kill();                                                           \
        break;                                                               \
    }                                                                        \
    }                                                                        \
    if (I >= 0) combo->v6c(&s, -2);                                          \
    s.kill();

#pragma code_seg(".text$0077DAB0")
void __stdcall FUN_0077dab0(gm578Win* a0, unsigned a1, unsigned a2, gm578A3* a3, int a4, int a5, int a6)
{
    gm578Sim* sim = DAT_00b43cec;
    gm578Key k1, k2;
    gm578Res* res;
    gm578Ref* r2;
    gm578Combo* combo;
    float scale;
    unsigned selected;
    gm578Str s;
    gm578SL t1;
    gm578SL t2;
    res = 0;
    k1.a = 0x6534284a;
    k1.b = 0x7a4a8458;
    selected = 0;
    DAT_00b43ca8->get(&k1, 0xa52160f5, &res, 0, 0);
    k1.c = 0x6a469021;
    scale = 1.0f;
    k2.a = 0x6534284a;
    k2.b = 0xe7e2c2db;
    k2.c = 0xc911e35b;
    if (DAT_00b43ca8->get(&k2, 0xa52160f5, (gm578Res**)&r2, 0, 0))
    {
        gm578Ref* a_65 = ((gm578Res*)r2)->v1c();
        FUN_005fd4f0(a_65, 0x9135482, &scale);
    }
    combo = 0;
    if (a0->v94(a1, 0x412ce496, &combo))
    {
        gm578X* x = sim->vf8();
        int count = (int)x->v90(a2, (a3->v1c()));
        if (count <= 0)
        {
            count = a3->v28();
        }
        long step = (count / 10);
        {
            int minval = 0;
            {
                gm578AutoRef props;
                props.p = res->v1c();
                if (props.p)
                {
                    props.p->AddRef();
                }
                switch (a2)
                {
                    case 0x4773ffe0:
                    case 0x4773ffe1:
                    FUN_005fd450(props.p, 0xea46932c, &minval);
                    break;
                    case 0x4773ffe2:
                    case 0x4773ffe3:
                    FUN_005fd450(props.p, 0x6a469337, &minval);
                    break;
                    case 0x4773ffe4:
                    case 0x4773ffe5:
                    FUN_005fd450(props.p, 0x8a46933d, &minval);
                    break;
                }
                if (props.p)
                {
                    gm578Ref* o = props.p;
                    props.p = 0;
                    if (o)
                    {
                        o->Release();
                    }
                }
                if (step < minval)
                {
                    step = minval;
                }
                combo->vc()->v110(2, 1);
                combo->v68();
                a3->v4c(0);
                if (a5 == 0)
                {
                    gm578Combo* c = combo;
                    const gm578SB* b = t1.slctor(0x6a3ff01c, 0xca5793c0, 1);
                    char alloc;
                    s.str.ctor4(b, 0, -1, &alloc);
                    s.vt = DAT_00a80810;
                    s.flag = 0;
                    c->v6c(&s, (-2));
                    s.kill();
                    t1.kill();
                    selected = 0;
                    a3->v44(step);
                }
                else
                {
                    if (a5 == 2)
                    {
                        gm578Combo* c_413 = combo;
                        c_413->v6c(s.copy(t1.slctor(0x6a3ff01c, 0xca5793c1, 1), 0, -1), -2);
                        s.kill();
                        t1.kill();
                        gm578Combo* c_10 = combo;
                        c_10->v70(0, 0);
                        goto tail;
                    }
                    else
                    {
                        if (!a3->v9c(0x300))
                        {
                            gm578Str* a_137 = s.copy(t1.slctor(0x6a3ff01c, 0x2a5794a0, 1), 0, -1);
                            combo->v6c(a_137, -2);
                            s.kill();
                            t1.kill();
                            step = a3->v40();
                            if ((step == a3->v28() && step > minval) || step == 0)
                            {
                                step = (count / 10);
                                a3->v44(step);
                                if (step == 0)
                                {
                                    gm578Combo* c_245 = combo;
                                    c_245->v6c(s.copy(t2.slctor(0x6a3ff01c, 0xca5793c1, 1), 0, -1), -2);
                                    s.dtor414250();
                                    t2.dtor414250();
                                    combo->v70(step, step);
                                    tail:
                                    combo->vc()->v110(2, 0);
                                    if (props.p)
                                    {
                                        props.p->Release();
                                    }
                                    if (combo)
                                    {
                                        combo->Release();
                                    }
                                    if (res)
                                    {
                                        res->Release();
                                    }
                                    return;
                                }
                            }
                            selected = a3->v28() / step;
                        }
                        else
                        {
                            gm578Str* a_36 = s.copy(t1.slctor(0x6a3ff01c, 0x2a5794a0, 1), 0, -1);
                            combo->v6c(a_36, -2);
                            s.kill();
                            t1.kill();
                            step = a3->v28();
                            count = a3->v28();
                            a3->v44(step);
                            a3->v4c(step);
                            selected = 1;
                        }
                    }
                }
                {
                    int c2 = count;
                    unsigned m = step * selected;
                    if ((unsigned)c2 < m)
                    {
                        count = c2;
                        c2 = m;
                    }
                    if (c2 < step)
                    {
                        c2 = step;
                        count = c2;
                    }
                    if (a3->v28() != 0 && (unsigned)(c2 / a3->v40()) > 15)
                    {
                        __int64 tenth = count / 10;
                        a3->v4c((int)tenth);
                        int i;
                        for (i = step; i <= a3->v28(); i += step)
                        {
                            GM578_BODY(i, t1, t2)
                        }
                        int i_s1;
                        for (i_s1 = (int)tenth; i_s1 <= count; i_s1 += (int)tenth)
                        {
                            if (i_s1 > a3->v28())
                            {
                                GM578_BODY(i_s1, t2, t1)
                            }
                        }
                    }
                    else
                    {
                        for (int i = step; i <= count; i += step)
                        {
                            GM578_BODY(i, t2, t1)
                        }
                    }
                }
                if (props.p)
                {
                    props.p->Release();
                }
            }
        }
    }
    combo->v70(selected, 0);
    if (combo)
    {
        combo->Release();
    }
    if (res)
    {
        res->Release();
    }
}
#pragma code_seg()
// submitted: noratheexplora
// fixes-bug: wrong vtable slots: combo Release/vc/v68/v6c/v70 are slots 2/3/26/27/28 (draft 9/10/35/36/37) and a3->v9c is slot 39 (draft 45); the a5==2 branch must go to the cleanup tail and return after combo->v70(0,0) instead of falling into the fill loops
// improves: 0077DAB0

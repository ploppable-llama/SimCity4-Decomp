#define P4(x) virtual void x##0(); virtual void x##1(); virtual void x##2(); virtual void x##3();
#define P16(x) P4(x##a) P4(x##b) P4(x##c) P4(x##d)
#pragma intrinsic(fabs)
extern "C" double fabs(double);

struct Row495 { short* begin; short* end; short* cap; void Fill(int n, const int* v); };
struct Rows495 { Row495* begin; Row495* end; Row495* cap; void Resize(int n); void Destroy(); };
struct PairI495 { int a, b; };
struct VecP495 { PairI495* begin; PairI495* end; PairI495* cap;
    void PushBack(const PairI495* v);
    void InsertSlow(PairI495* pos, const PairI495* v, char* al, int n, int f); };
struct VecU495 { unsigned* begin; unsigned* end; unsigned* cap;
    void PushBack(const unsigned* v);
    void InsertSlow(unsigned* pos, const unsigned* v, char* al, int n, int f); };
struct Rec495 { int x, y; int pad[2]; char str[12]; };
struct VecR495 { Rec495* begin; Rec495* end; Rec495* cap; };
struct Pt495 { short x, y; int pad; unsigned bool type; };
struct RIter495 { int buf[7]; void Init(void* r); bool Next(Pt495* p); };
struct Ent495 { int r, c; short v; };
struct Ents495 { Ent495* begin; Ent495* end; };
struct Fmt495 { int a, b; Fmt495(int x, int y) { a = x; b = y; } Fmt495(const Fmt495& o) { a = o.a; b = o.b; } };

struct GMap495 {
    virtual void v0(); virtual void AddRef(); virtual void Release(); virtual void Init();
    virtual void Done(); virtual void v5(); virtual void v6(); virtual void v7();
    virtual void v8(); virtual void Set24(int); virtual void va(); virtual void vb();
    virtual int NRows(); virtual int NCols(); virtual float X(); virtual float Y();
    P4(g) P4(h)
    virtual Rows495* Data60(); virtual Rows495* Data64(); virtual void v1a(); virtual void Set6c(int);
};
struct Rel495 { virtual void v0(); virtual void v1(); virtual void Release(); };
struct G495 {
    virtual void v0(); virtual void v1(); virtual void Release();
    virtual void Create(int w, int h, Fmt495 f);
    virtual void v4(); virtual void v5();
    virtual bool Lock(int); virtual void Unlock(int);
    P4(a) virtual void v8(); virtual void v9(); virtual void va(); virtual int* Id(int* out);
    virtual void vf(); virtual void v10(); virtual void Clear(int, int);
};
struct Factory495 { virtual void v0(); virtual void v1(); virtual void v2();
    virtual void Make(unsigned, unsigned, G495**); };
struct Inner495 { P16(a) P16(b) P4(c) P4(d) P4(e) virtual void v0(); virtual void v1(); virtual void v2(); virtual void GetRect(int* r); };
struct Comp495 { virtual void v0(); virtual void v1(); virtual void Release();
    virtual Inner495* Inner(); virtual void Put(G495*);
    virtual void v5(); virtual void v6(); virtual void v7(); virtual void v8(); virtual void Done(); };
struct Svc495 { P16(a) P16(b) P4(c) virtual void v30(); virtual bool Query(int, unsigned, Comp495**); };
struct Base495 { P4(a) P4(b) virtual void v0(); virtual void v1(); virtual void v2(); virtual Svc495* Svc(); };

struct M14_495 { P4(a) virtual void v4(); virtual GMap495* F14(); };
struct M70_495 { P4(a) virtual void v4(); virtual GMap495* F14(); virtual void v6(); virtual void v7();
    virtual void v8(); virtual void v9(); virtual void va(); virtual void Recs(VecR495*); };
struct M60_495 { P4(a) P4(b) P4(c) virtual GMap495* F30(); virtual void vd(); virtual GMap495* F38(); };
struct M88_495 { P4(a) P4(b) virtual GMap495* F20(); };
struct M94_495 { P4(a) virtual void v4(); virtual void v5(); virtual void v6(); virtual GMap495* F1c(); };
struct MA0_495 { P16(a) P16(b) virtual void v0(); virtual void v1(); virtual void v2(); virtual GMap495* F8c(); };
struct M9C_495 { P4(a) virtual void v4(); virtual GMap495* F14(int); };
struct MA4_495 { P16(a) P4(b) virtual void v0(); virtual GMap495* F54(GMap495**, int*, int*);
    virtual GMap495* F58(GMap495**, int*, int*);
    P16(c) virtual void x0(); virtual void x1(); virtual GMap495* FA4(); };
struct MAC_495 { P16(a) virtual void v0(); virtual void v1(); virtual void F48(Rows495**); };
struct CS495 { P4(a) virtual void v4(); virtual void v5(); virtual float F18(); virtual int F1c(); virtual int F20(); };
struct Sel495 { P4(a) P4(b)
    virtual void v8(); virtual void v9(); virtual GMap495* F28(); virtual void vb();
    virtual unsigned short* Cell(int r, int c, int kind, bool f);
    virtual void vd(); virtual void ve(); virtual void vf();
    virtual bool Hit(int r, int c);
    virtual void v11(); virtual void v12(); virtual void v13(); virtual void v14(); virtual void v15(); virtual void v16();
    virtual float Weight(int k, int r, int c);
    P4(c) virtual void v1c(); virtual void v1d(); virtual void v1e(); virtual void F7c(void* l); };
struct Obj495 { P4(a) P4(b) virtual void v8(); virtual void v9(); virtual bool Has(); virtual Ents495* Ents();
    virtual void vc(); virtual GMap495* F34(); virtual GMap495* F38(); };
struct M68_495 { P16(a) P16(b) virtual Obj495* Find(unsigned); };
struct Cam495 { P4(a) P4(b) P4(c) P4(d) P4(e) P16(f) P16(g) P16(i) P16(j) P4(h)
    virtual void v0(); virtual float F164(); virtual void v2(); virtual void v3(); virtual void v4();
    virtual int Width(); virtual int Height(); };
struct View495 { int pad[0x4b]; int off; };
struct Mgr495 { P16(a) virtual View495* View(); P4(b) P4(c) P4(d) virtual void x0(); virtual void x1(); virtual void x2();
    virtual void Add(void*, int, int); };
struct Font495 { P4(a) P4(b) P4(c) virtual void Load(char*, int, void*); };
struct Holder495 { Rel495* p; void* Set(int id); };
struct NewA495 { void* Ctor(unsigned id); };
struct NewB495 { void* Ctor(unsigned id); };
struct List495 { void* head; void Ctor(char* al); void Dtor(); };
struct Item495 { P4(a) P4(b) virtual void v0(); virtual void v1(); virtual void v2(); virtual void Rect(int*); };
struct Node495 { int color; Node495* parent; Node495* left; Node495* right; Item495* item;
    int p14; float v18; float v1c; float v20; float v24; };
struct LNode495 { LNode495* next; int p4[4]; unsigned short a14, a16, a18, a1a; int p1c[2]; char r1[12]; char r2[12]; };
struct Tg495 { void F4bc4a0(VecP495*); void F7dccf0(VecU495*); void F7dc1d0(float, float); };

extern M14_495* DAT_00b43d7c; extern M14_495* DAT_00b43d98; extern M14_495* DAT_00b43d78;
extern M70_495* DAT_00b43d70; extern M60_495* DAT_00b43d60; extern M88_495* DAT_00b43d88;
extern M94_495* DAT_00b43d94; extern MA0_495* DAT_00b43da0; extern M9C_495* DAT_00b43d9c;
extern MA4_495* DAT_00b43da4; extern MAC_495* DAT_00b43dac; extern CS495* DAT_00b43cf4;
extern Sel495* DAT_00b43da8; extern M68_495* DAT_00b43d68; extern Cam495* DAT_00b43cec;
extern Font495* DAT_00b43cd0; extern Mgr495* DAT_00b43dd0; extern unsigned DAT_00b4e1a8;
extern "C" Factory495* FUN_0090ddf1();
extern "C" void* FUN_005e55e0(unsigned);
extern "C" void FUN_0090cf63(void*);
extern "C" int FUN_00932a45();
extern "C" void FUN_0079e600(G495*, Rel495*, int, int, int);
extern "C" void FUN_0079e0c0(G495*, int*, int);
extern "C" void FUN_0079e130(G495*, float, float, float, int);

static __forceinline Node495* Incr495(Node495* x) {
    if (x->right) {
        x = x->right;
        while (x->left) x = x->left;
    } else {
        Node495* y = x->parent;
        while (x == y->right) { x = y; y = y->parent; }
        if (x->right != y) x = y;
    }
    return x;
}

struct Rend495 {
    void F7a2380(Rows495*, G495*, float, float);
    void F7a2740(Rows495*, G495*, float, float);
    void F7a2e00(Rows495*, G495*, float, float);
    void F7a2c70(Rows495*, G495*, float, float);
    void F7a2ae0(Rows495*, G495*, float, float);
    void F79f4d0(G495*);
    void F7a2080(Obj495*);
    void Render();
};
#define M495(T, o) (*(T*)((char*)this + (o)))
#define DRAW495(fn, m, d) fn(m->d(), g, m->X(), m->Y())

#define APPLY495(au, bu) \
    while (it.Next(&pt)) { \
        unsigned short d0; \
        if (flag) d0 = n->bu; else d0 = n->au; \
        int d = d0; \
        A->begin[pt.x].begin[pt.y] += d; \
        short* pb = &B->begin[pt.x].begin[pt.y]; \
        short* pc = &C->begin[pt.x].begin[pt.y]; \
        int vb = *pb; \
        int vc = *pc; \
        switch (pt.type) { \
        case 0: \
            vb -= d; \
            if (vb < -32768) { vb = -32768; *pb = (short)vb; } \
            else { if (vb > 32767) vb = 32767; *pb = (short)vb; } \
            break; \
        case 1: \
            vc -= d; \
            if (vc < -32768) { vc = -32768; *pc = (short)vc; } \
            else { if (vc > 32767) vc = 32767; *pc = (short)vc; } \
            break; \
        case 2: { \
            int v = vb + d; \
            if (v < -32768) { v = -32768; *pb = (short)v; } \
            else { if (v > 32767) v = 32767; *pb = (short)v; } \
            break; } \
        case 3: { \
            int v = vc + d; \
            if (v < -32768) { v = -32768; *pc = (short)v; } \
            else { if (v > 32767) v = 32767; *pc = (short)v; } \
            break; } \
        } \
    }

template <class T> inline void Rel_prm(T *&p) { if (p) { T *t = p; p = 0; t->Release(); } }
#pragma code_seg(".text$007A2F60")
void Rend495::Render()
{
    double dx;
    unsigned short *ph;
    int w;
    if (!M495(char, 0x142))
    {
        return;
    }
    M495(char, 0x9d9) = 0;
    if (M495(char, 0x140) && M495(void*, 0x13c) && !M495(char, 0x141))
    {
        DAT_00b43dd0->Add(M495(void*, 0x13c), 5, 1000);
        M495(char, 0x141) = 1;
    }
    Comp495* comp = 0;
    Svc495* svc = ((Base495*)((char*)this + 8))->Svc();
    Rel_prm(comp);
    if (svc->Query(0x4203, 0xca318385, &comp))
    {
        int rc[4];
        comp->Inner()->GetRect(rc);
        w = rc[2] - rc[0];
        int h = rc[3] - rc[1];
        if (!(M495(int, 0x144)))
        {
            comp->Put(0);
        }
        else
        {
            G495* g = 0;
            G495* c_92 = g;
            FUN_0090ddf1()->Make(0xc470d325, 0x20732180, &g);
            g->Create(w, h, Fmt495(9, 0x20));
            g->Clear(0, 0);
            int mode = M495(int, 0x144);
            switch (mode)
            {
                case 0:
                break;
                case 2:
                {
                    GMap495* m = DAT_00b43d88->F20();
                    Rows495* x = m->Data64();
                    F7a2380(x, g, m->X(), m->Y());
                    break;
                }
                case 10:
                {
                    GMap495* m = DAT_00b43d94->F1c();
                    DRAW495(F7a2380, m, Data64);
                    break;
                }
                case 0x1d:
                {
                    CS495* cs = DAT_00b43cf4;
                    Rows495* v;
                    DAT_00b43dac->F48(&v);
                    Row495* first = v->begin;
                    int rows = v->end - v->begin;
                    int cols = (char*)first->end - (char*)first->begin;
                    float t = (float)cs->F1c();
                    rows = (int)(cs->F18() * t / rows);
                    t = (float)cs->F20();
                    cols = (int)(cs->F18() * t / cols);
                    F7a2380(v, g, (float)rows, (float)cols);
                    break;
                }
                case 6:
                {
                    GMap495* m = DAT_00b43d7c->F14();
                    DRAW495(F7a2380, m, Data64);
                    break;
                }
                case 1:
                {
                    GMap495* m = DAT_00b43d60->F30();
                    DRAW495(F7a2740, m, Data64);
                    break;
                }
                case 7:
                {
                    GMap495* m = DAT_00b43da0->F8c();
                    DRAW495(F7a2380, m, Data64);
                    break;
                }
                case 0x1b:
                case 0x1c:
                {
                    GMap495* m;
                    int a, b;
                    if (mode == 0x1b)
                    {
                        GMap495** a_116 = &m;
                        DAT_00b43da4->F54(a_116, &a, &b);
                    }
                    else
                    {
                        DAT_00b43da4->F58(&m, &a, &b);
                    }
                    DRAW495(F7a2e00, m, Data60);
                    m->Release();
                    break;
                }
                case 12:
                {
                    GMap495* m = DAT_00b43d60->F38();
                    DRAW495(F7a2c70, m, Data64);
                    break;
                }
                case 8:
                {
                    GMap495* m = DAT_00b43d9c->F14(0);
                    DRAW495(F7a2c70, m, Data64);
                    break;
                }
                case 0x18:
                {
                    M9C_495* c_34 = DAT_00b43d9c;
                    GMap495* m = c_34->F14(1);
                    DRAW495(F7a2c70, m, Data64);
                    break;
                }
                case 0x19:
                {
                    GMap495* m = DAT_00b43d9c->F14(2);
                    DRAW495(F7a2c70, m, Data64);
                    break;
                }
                case 0x1a:
                {
                    GMap495* m = DAT_00b43d9c->F14(3);
                    DRAW495(F7a2c70, m, Data64);
                    break;
                }
                case 9:
                {
                    Sel495* sel = DAT_00b43da8;
                    GMap495* m = sel->F28();
                    DRAW495(F7a2380, m, Data64);
                    F79f4d0(g);
                    if (M495(char, 0x141))
                    {
                        VecP495 pts;
                        VecU495 cols;
                        pts.begin = 0;
                        pts.end = 0;
                        pts.cap = 0;
                        cols.begin = 0;
                        cols.end = 0;
                        cols.cap = 0;
                        int nr = m->NRows();
                        int nc = m->NCols();
                        Rows495* data = m->Data64();
                        for (int r = 0; r < nr; ++r)
                        {
                            for (int c = 0; c < nc; ++c)
                            {
                                if (DAT_00b43da8->Hit(r, c))
                                {
                                    PairI495 p;
                                    p.a = r;
                                    p.b = c;
                                    pts.PushBack(&p);
                                    unsigned z = 0;
                                    cols.PushBack(&z);
                                }
                                else
                                {
                                    unsigned v = ((unsigned char*)data->begin[r].begin)[c];
                                    if (v)
                                    {
                                        PairI495 p;
                                        p.a = r;
                                        p.b = c;
                                        pts.PushBack(&p);
                                        cols.PushBack(&M495(unsigned, 0x14c + v * 4));
                                    }
                                }
                            }
                        }
                        Tg495* tg = M495(Tg495*, 0x13c);
                        tg->F4bc4a0(&pts);
                        M495(Tg495*, 0x13c)->F7dccf0(&cols);
                        M495(Tg495*, 0x13c)->F7dc1d0(m->X(), m->Y());
                        if (cols.begin)
                        {
                            FUN_0090cf63(cols.begin);
                        }
                        if (pts.begin)
                        {
                            FUN_0090cf63(pts.begin);
                        }
                    }
                    break;
                }
                case 0x4c:
                {
                    Sel495* sel = DAT_00b43da8;
                    GMap495* a;
                    void* mem = FUN_005e55e0(0x44);
                    if (mem)
                    {
                        a = (GMap495*)((NewA495*)mem)->Ctor(0x49b9e604);
                    }
                    else
                    {
                        a = 0;
                    }
                    a->AddRef();
                    a->Init();
                    a->Set24(1);
                    a->Set6c(0);
                    GMap495* b;
                    mem = FUN_005e55e0(0x44);
                    if (mem)
                    {
                        b = (GMap495*)((NewB495*)mem)->Ctor(0x49b9e605);
                    }
                    else
                    {
                        b = 0;
                    }
                    b->AddRef();
                    b->Init();
                    b->Set24(1);
                    b->Set6c(0);
                    GMap495* c2;
                    mem = FUN_005e55e0(0x44);
                    if (mem)
                    {
                        c2 = (GMap495*)((NewB495*)mem)->Ctor(0x49b9e605);
                    }
                    else
                    {
                        c2 = 0;
                    }
                    c2->AddRef();
                    c2->Init();
                    c2->Set24(1);
                    c2->Set6c(0);
                    int nr = a->NRows();
                    int nc = a->NCols();
                    unsigned u954 = M495(unsigned, 0x954);
                    unsigned short maxH = (unsigned short)((u954 * 0xff) >> 8);
                    char flag = M495(char, 0x9ac) == 1;
                    Rows495* A = a->Data60();
                    Rows495* B = b->Data60();
                    Rows495* C = c2->Data60();
                    if (++DAT_00b4e1a8 > 15)
                    {
                        DAT_00b4e1a8 = 0;
                    }
                    if (M495(int, 0x9a4) == 0x54)
                    {
                        char al;
                        List495 lst;
                        lst.Ctor(&al);
                        sel->F7c(&lst);
                        LNode495* hd = (LNode495*)lst.head;
                        for (LNode495* n = hd->next; n != hd; n = n->next)
                        {
                            RIter495 it;
                            Pt495 pt;
                            it.Init(n->r1);
                            APPLY495(a14, a18)
                        it.Init(n->r2);
                            APPLY495(a16, a1a)
                        }
                        lst.Dtor();
                    }
                    else
                    {
                        int idx[8];
                        for (int i = 0; i < M495(unsigned char, 0x9b5); ++i)
                        {
                            int t = 1;
                            switch (M495(unsigned char, 0x9ad + i))
                            {
                                case 0:
                                t = 0;
                                break;
                                case 1:
                                case 2:
                                case 4:
                                t = 1;
                                break;
                                case 3:
                                case 5:
                                t = 2;
                                break;
                                case 6:
                                t = 3;
                                case 7:
                                t = 4;
                                break;
                                break;
                                case 8:
                                t = 5;
                                break;
                            }
                            idx[i] = t;
                        }
                        for (int r = 0; r < nr; ++r)
                        {
                            for (int c = 0; c < nc; ++c)
                            {
                                int hh, dx, dy;
                                dx = 0;
                                hh = 0;
                                dy = 0;
                                for (int k = 0; k < M495(unsigned char, 0x9b5); ++k)
                                {
                                    if (DAT_00b43da8->Weight(idx[k], r, c) > 0.0)
                                    {
                                        if (hh == 0)
                                        {
                                            hh = ((unsigned short)((u954 + 0x17f) >> 8));
                                        }
                                        unsigned short* s = sel->Cell(r, c, M495(unsigned char, 0x9ad + k), flag);
                                        hh += s[0x10];
                                        unsigned short* c_219 = s;
                                        dx += (c_219[2] - c_219[8]) * 2 - c_219[4] - c_219[9] - c_219[0xc] - c_219[0xb] + c_219[3] + c_219[1] + c_219[6] + c_219[0xe];
                                        dy += (s[7] - s[0xd]) * 2 - s[9] - s[0xc] - s[1] - s[0xe] + s[4] + s[3] + s[0xb] + s[6];
                                    }
                                }
                                if (hh > maxH)
                                {
                                    hh = maxH;
                                }
                                A->begin[r].begin[c] = (short)hh;
                                if (dx < -32768)
                                {
                                    dx = -32768;
                                    B->begin[r].begin[c] = (short)dx;
                                }
                                else
                                {
                                    if (dx > 32767)
                                    {
                                        dx = 32767;
                                    }
                                    B->begin[r].begin[c] = (short)dx;
                                }
                                if (dy < -32768)
                                {
                                    dy = -32768;
                                }
                                else
                                {
                                    if (dy > 32767)
                                    {
                                        dy = 32767;
                                    }
                                }
                                C->begin[r].begin[c] = (short)dy;
                            }
                        }
                    }
                    F79f4d0(g);
                    if (M495(char, 0x141))
                    {
                        VecP495 pts;
                        VecU495 cols;
                        pts.begin = 0;
                        pts.end = 0;
                        pts.cap = 0;
                        cols.begin = 0;
                        cols.end = 0;
                        cols.cap = 0;
                        Rows495* data = a->Data60();
                        char al;
                        for (int r = 0; r < nr; ++r)
                        {
                            for (int c = 0; c < nc; ++c)
                            {
                                if (sel->Hit(r, c))
                                {
                                    PairI495 p;
                                    p.a = r;
                                    p.b = c;
                                    PairI495* e = pts.end;
                                    if (e != pts.cap)
                                    {
                                        if (e)
                                        {
                                            e->a = r;
                                            e->b = c;
                                        }
                                        pts.end = e + 1;
                                    }
                                    else
                                    {
                                        pts.InsertSlow(e, &p, &al, 1, 1);
                                    }
                                    unsigned* e2 = cols.end;
                                    if (e2 != cols.cap)
                                    {
                                        if (e2)
                                        {
                                            *e2 = 0;
                                            e2 = cols.end;
                                        }
                                        cols.end = e2 + 1;
                                    }
                                    else
                                    {
                                        unsigned z = 0;
                                        cols.InsertSlow(e2, &z, &al, 1, 1);
                                    }
                                }
                                else
                                {
                                    unsigned short hv = (unsigned short)data->begin[r].begin[c];
                                    if (hv)
                                    {
                                        unsigned short v = (unsigned short)((double)(int)hv * 255.0 / (double)M495(unsigned, 0x954));
                                        PairI495 p;
                                        p.a = r;
                                        p.b = c;
                                        pts.PushBack(&p);
                                        cols.PushBack(&M495(unsigned, 0x14c + v * 4));
                                    }
                                }
                            }
                        }
                        M495(Tg495*, 0x13c)->F4bc4a0(&pts);
                        M495(Tg495*, 0x13c)->F7dccf0(&cols);
                        M495(Tg495*, 0x13c)->F7dc1d0(a->X(), a->Y());
                        if (cols.begin)
                        {
                            FUN_0090cf63(cols.begin);
                        }
                        if (pts.begin)
                        {
                            FUN_0090cf63(pts.begin);
                        }
                    }
                    M495(int, 0x948) = -1;
                    M495(int, 0x548) = 0xcfffffff;
                    {
                        unsigned tick = DAT_00b4e1a8;
                        for (int r = 0; r < nr; ++r)
                        {
for (short c = 0; c < nc; ++c)
                            {
                                ph = (unsigned short*)&A->begin[r].begin[c];
                                unsigned hv = *ph;
                                if (hv > 10)
                                {
                                    float fh = (float)hv;
                                    dx = B->begin[r].begin[c] / fh;
                                    double dy = C->begin[r].begin[c] / fh;
                                    int t;
                                    if (fabs(dx) > (float)fabs(dy))
                                    {
                                        if (dx > 0.2)
                                        {
                                            t = r;
                                        }
                                        else
                                        {
                                            if (dx < -0.2)
                                            {
                                                t = ~r;
                                            }
                                            else
                                            {
                                                goto store495;
                                            }
                                        }
                                    }
                                    else
                                    {
                                        if (dy > 0.2)
                                        {
                                            t = c;
                                        }
                                        else
                                        {
                                            if (dy < -0.2)
                                            {
                                                t = ~c;
                                            }
                                            else
                                            {
                                                goto store495;
                                            }
                                        }
                                    }
                                    if ((unsigned)(t & 0xf) == tick)
                                    {
                                        hv = M495(unsigned, 0x954);
                                    }
                                }
                                store495:
                                *ph = (unsigned short)hv;
                            }
                        }
                    }
                    {
                        char saved = M495(char, 0x141);
                        M495(char, 0x141) = 0;
                        DRAW495(F7a2ae0, a, Data60);
                        M495(char, 0x141) = saved;
                    }
                    c2->Done();
                    c2->Release();
                    b->Done();
                    b->Release();
                    a->Done();
                    a->Release();
                    break;
                }
                case 4:
                {
                    M70_495* mg = DAT_00b43d70;
                    GMap495* m = mg->F14();
                    Rows495* x = m->Data64();
                    F7a2380(x, g, m->X(), m->Y());
                    VecR495 recs;
                    recs.begin = 0;
                    recs.end = 0;
                    recs.cap = 0;
                    mg->Recs(&recs);
                    float sc = (float)w / (float)DAT_00b43cec[0].Width();
                    Font495* fnt = DAT_00b43cd0;
                    int tmp;
                    int id = *g->Id(&tmp);
                    int cnt = recs.end - recs.begin;
                    for (int i = 0; i < cnt; ++i)
                    {
                        Rec495* rec = &recs.begin[i];
                        Holder495 hd;
                        hd.p = 0;
                        fnt->Load(rec->str, 1, hd.Set(id));
                        int off = -DAT_00b43dd0->View()->off;
                        FUN_0079e600(g, hd.p, (int)(rec->x * sc), (int)(rec->y * sc), off);
                        if (hd.p)
                        {
                            hd.p->Release();
                        }
                    }
                    if (!recs.begin)
                    {
                        break;
                    }
                    FUN_0090cf63(recs.begin);
                    break;
                }
                case 3:
                case 5:
                case 11:
                {
                    GMap495* m;
                    if (mode == 3)
                    {
                        m = DAT_00b43d98->F14();
                        Rows495* x = m->Data64();
                        F7a2380(x, g, m->X(), m->Y());
                        break;
                    }
                    else
                    {
                        if (mode == 4)
                        {
                            m = DAT_00b43d70->F14();
                        }
                        else
                        {
                            if (mode == 5)
                            {
                                m = DAT_00b43d78->F14();
                            }
                            else
                            {
                                break;
                            }
                        }
                        Rows495* x = m->Data64();
                        F7a2380(x, g, m->X(), m->Y());
                        break;
                    }
                }
                case 0x1e:
                {
                    GMap495* m = DAT_00b43da4->FA4();
                    DRAW495(F7a2380, m, Data64);
                    break;
                }
                default:
                {
                    M68_495* p = DAT_00b43d68;
                    unsigned id;
                    Obj495* o;
                    if (p)
                    {
                        switch (mode)
                        {
                            case 0x40:
                            id = 0x1010;
                            break;
                            case 0x41:
                            id = 0x1020;
                            break;
                            case 0x42:
                            id = 0x1030;
                            break;
                            case 0x43:
                            id = 0x3110;
                            break;
                            case 0x44:
                            id = 0x3120;
                            break;
                            case 0x45:
                            id = 0x3130;
                            break;
                            case 0x46:
                            id = 0x3320;
                            break;
                            case 0x47:
                            id = 0x3330;
                            break;
                            case 0x48:
                            id = 0x4100;
                            break;
                            case 0x49:
                            id = 0x4200;
                            break;
                            case 0x4a:
                            id = 0x4300;
                            break;
                            case 0x4b:
                            id = 0x4400;
                            break;
                            default:
                            goto bail495;
                        }
                        o = p->Find(id);
                        if (!o)
                        {
                            if (comp)
                            {
                                comp->Release();
                            }
                            bail495:
                            return;
                        }
                        int sub = 6;
                        if (!M495(char, 0x9e0))
                        {
                            sub = M495(int, 0x148);
                        }
                        switch (sub)
                        {
                            case 5:
                            {
                                F7a2080(o);
                                DRAW495(F7a2c70, (M495(GMap495*, 0x9b8)), Data60);
                                break;
                            }
                            case 3:
                            case 4:
                            {
                                GMap495* m = o->F34();
                                DRAW495(F7a2c70, m, Data64);
                                break;
                            }
                            case 2:
                            {
                                GMap495* m = o->F38();
                                DRAW495(F7a2ae0, m, Data64);
                                break;
                            }
                            case 6:
                            {
                                char saved = M495(char, 0x94c);
                                M495(char, 0x94c) = 0;
                                Rows495 v;
                                v.begin = 0;
                                v.end = 0;
                                v.cap = 0;
                                int nr = o->F34()->NRows();
                                int nc = o->F34()->NCols();
                                v.Resize(nr);
                                if (nr > 0)
                                {
                                    int zero = 0;
                                    Row495* p2 = v.begin;
                                    do
                                    {
                                        p2->Fill(nc, &zero);
                                        ++p2;
                                    }
                                    while (--nr);
                                }
                                if (o->Has())
                                {
                                    {
                                        Ents495* es = o->Ents();
                                        for (Ent495* e = es->begin; e != es->end; ++e)
                                        {
                                            short s;
                                            s = e->v;
                                            s *= 12;
                                            v.begin[e->r].begin[e->c] = s;
                                        }
                                    }
                                    GMap495* m1 = o->F34();
                                    GMap495* m2 = o->F34();
                                    F7a2c70(&v, g, m2->X(), m1->Y());
                                }
                                M495(char, 0x94c) = saved;
                                v.Destroy();
                                break;
                            }
                        }
                        break;
                    }
                    else
                    {
                        goto bail495;
                    }
                }
            }
            if (M495(int, 0x998))
            {
                if (g->Lock(0x8040))
                {
                    Cam495* cam = DAT_00b43cec;
                    Node495* hdr = M495(Node495*, 0x968);
                    Node495* n = hdr->left;
                    int sw = cam->Width();
                    int sh = cam->Height();
                    for (; n != hdr; n = Incr495(n))
                    {
                        if (n->item)
                        {
                            int q[4];
                            {
                                int o[4];
                                n->item->Rect(q);
                                q[0] = q[0] * w / sw;
                                o[0] = q[0];
                                q[1] = q[1] * h / sh;
                                o[1] = q[1];
                                q[2] = (q[2] + 1) * w / sw;
                                o[2] = q[2] + 1;
                                q[3] = (q[3] + 1) * h / sh;
                                o[3] = q[3] + 1;
                                FUN_0079e0c0(g, o, M495(int, 0x998));
                            }
                        }
                    }
                    g->Unlock(0x8040);
                }
            }
            if (M495(int, 0x99c))
            {
                Node495* hdr = M495(Node495*, 0x968);
                Node495* n = hdr->left;
                Cam495* c_41 = DAT_00b43cec;
                float sc = (float)w / c_41->F164();
                for (; n != hdr; n = Incr495(n))
                {
                    if (n->v18 > 0.0f)
                    {
                        FUN_0079e130(g, sc * n->v1c, sc * n->v24, sc * n->v18, M495(int, 0x99c));
                    }
                }
            }
            comp->Put(g);
            if (M495(int, 0x144) == 0x4c)
            {
                comp->Done();
            }
            g->Release();
        }
        Rel495* r9d0 = M495(Rel495*, 0x9d0);
        if (r9d0)
        {
            ((GMap495*)r9d0)->v5();
        }
    }
    M495(int, 0x9dc) = FUN_00932a45();
    if (comp)
    {
        comp->Release();
    }
}
#pragma code_seg()
// submitted: noratheexplora
// fixes-bug: best draft calls 11 wrong virtual slots (Svc +0x3c not +0x2c, GetRect +0xc4 not +0xbc, Clear +0x54 not +0x48, Mgr::Add +0x90 not +0x80, Id/Load/Rect/FA4 and Cam Width/Height/F164 all off) and relies on volatile; vtables fixed against the asm, volatile gone (short inner index stops the unroll), Fmt passed by value built in place
// improves: 007A2F60

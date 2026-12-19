//@@block 006FF520
#define G5V4(a) virtual void a##0(); virtual void a##1(); virtual void a##2(); virtual void a##3();
template <class T> struct W_prmw { T v; W_prmw() {} W_prmw(T x) : v(x) {} operator T &() { return v; } operator const T &() const { return v; } W_prmw &operator=(T x) { v = x; return *this; } };
struct g5Occ {
    G5V4(a) virtual void b0(); virtual void b1();
    virtual void* vt18();
    virtual void b2();
    G5V4(c) G5V4(d) G5V4(e)
    virtual void f0(); virtual void f1();
    virtual char vt58(unsigned);
};
struct g5Grid {
    virtual void a0();
    virtual void vt4();
    virtual void vt8();
    virtual void vtC();
    virtual void vt10();
    virtual void b0(); virtual void b1(); virtual void b2(); virtual void b3();
    virtual void vt24(void*);
    virtual void c0(); virtual void c1();
    virtual int vt30();
    virtual int vt34();
    virtual void d0(); virtual void d1();
    G5V4(e) G5V4(f)
    virtual int vt60();
    g5Grid* Ctor(unsigned);
};
struct g5Src {
    G5V4(a) G5V4(b) virtual void c0(); virtual void c1();
    virtual void* vt28();
};
struct g5Cov {
    G5V4(a) G5V4(b) G5V4(c) G5V4(d) G5V4(e) G5V4(f)
    virtual void z0(); virtual void z1(); virtual void z2();
    virtual void vt6c(int);
};
struct g5Thing {
    G5V4(a) G5V4(b) G5V4(c) G5V4(d) G5V4(e) G5V4(f) G5V4(g) G5V4(h) G5V4(i) G5V4(j)
    virtual void k0();
    virtual int vtA4();
    virtual int vtA8(int, int);
};
struct g5IAlloc {
    virtual void a0(); virtual void a1(); virtual void a2();
    virtual void* Alloc(unsigned);
};
struct g5Fw {
    G5V4(a) virtual void b0();
    virtual void vt14(unsigned, unsigned, void*);
};
struct g5ARef { g5IAlloc* p; void Release(); };
struct g5Node { g5Node* next; g5Node* prev; void* val; };
struct g5List {
    g5Node* head;
    g5Node* Create(int, int);
    void Clear();
    __forceinline void PushBack(void* v) {
        g5Node* h = head;
        g5Node* n = Create(1, 0);
        void** p = &n->val;
        if (p) *p = v;
        n->next = h;
        g5Node* pv = h->prev;
        n->prev = pv;
        pv->next = n;
        h->prev = n;
    }
};
struct g5Vec {
    g5List* b; g5List* e; g5List* c;
    __forceinline unsigned Size() { return e - b; }
};
struct g5OrdL { int h; void Clear(); };
struct g5Iter { char st; char pad[0x27]; void Next(int*, int*); void Reset(int, int); };
struct g5Limit { int a; int b; g5Limit(int x, char y) { a = x; b = y; } };
struct g5Timer {
    int a; int b; int count; W_prmw<int> inc; char expired; char pad[3]; const g5Limit* limit;
    void Init(int*, const g5Limit*);
    char Expired();
    int Dtor();
    __forceinline char Tick() {
        count += inc;
        if (!(count & 0x3ff) && Expired()) expired = 1;
        return expired;
    } };
__forceinline int g5Fast(float x) {
    float t = x + 12582912.0f;
    return *(int*)&t + (int)0xB4C00000;
}
extern unsigned DAT_00ab2b60[];
extern unsigned DAT_00ab2b98[];
extern g5IAlloc* DAT_00b207e4;
void* FUN_0090cf54(unsigned);
void FUN_0090cf63(void*);
g5Fw* FUN_008793ec();
void* FUN_005e55e0(unsigned);
short FUN_005e4fa0(g5Grid*, int, int);
void FUN_005e5130(g5Grid*, int, int);
int FUN_005e4e80(int, int, int);
void FUN_006f8970(g5Src*, g5Grid*, void*, int);
void FUN_006f6f80();
void FUN_005fd390(void*, unsigned, char*);
struct g5Sim {
    G5V4(a) G5V4(b) G5V4(c) G5V4(d)
    virtual void e0(); virtual void e1(); virtual void e2();
    virtual void vt4c(g5Occ*, int*, int*, int);
    virtual void vt50(g5Occ*, int*, int*, int);
    virtual void f0(); virtual void f1(); virtual void f2();
    G5V4(g) G5V4(h)
    virtual float vt80();
    virtual float vt84();
    virtual void i0(); virtual void i1();
    G5V4(j) G5V4(k) G5V4(l) G5V4(m) G5V4(n)
    virtual void o0(); virtual void o1();
    virtual char vtE8(g5Occ*, int*);

    char p04[0x1c];
    g5Thing* m20;
    char p24[0x14];
    g5Src* m38; g5Src* m3c; g5Src* m40;
    char p44[0x14];
    int* m58; char p5c[8];
    int* m64; char p68[8];
    g5Cov* m70; g5Cov* m74;
    char p78[4];
    char m7c[0xc];
    char m88[0xc];
    int state;
    char p98[0xc];
    int ma4;
    char pa8[4];
    int mac;
    int mb0;
    char pb4[0x20];
    char md4[0x60];
    char m134[0x60];
    g5OrdL m194; g5OrdL m198;
    g5List m19c; g5List m1a0; g5List m1a4;
    g5Vec m1a8;
    g5Vec m1b4;
    g5List m1c0;
    char p1c4[0x2fc - 0x1c4];
    int* m2fc; char p300[8];
    int* m308; char p30c[8];
    float m314; float m318;
    char p31c[0xc];
    g5Iter m328;
    char m350[0x70];
    W_prmw<char> m3c0; char p3c1[3];
    g5Grid* m3c4;
    char m3c8; W_prmw<bool> m3c9;

    long F6faff0(void*, g5Vec*, unsigned, unsigned, unsigned);
    void F6fe0f0(g5OrdL*, g5OrdL*);
    void F6f6ee0();
    void F6fc0c0(void*);
    void F6fa450(void*, int, int);
    void F6f8070();
    void F6fd0f0(void*, unsigned, g5List*, g5OrdL*, int);
    void F6fd970(g5Occ*, int, int, g5Cov*, void*, float, int, float*);
    void F6f7d00(unsigned, int);
    __forceinline void EnsureGrid() {
        if (!m3c4) {
            void* p = FUN_005e55e0(0x44);
            g5Grid* g;
            if (p) g = ((g5Grid*)p)->Ctor(0x49b9e600);
            else g = 0;
            m3c4 = g;
            m3c4->vtC();
            m3c4->vt4();
        }
    }
    char Daily(int* param);
};
#pragma code_seg(".text$006FF520")
char g5Sim::Daily(int* param)
{
    char ret = 1;
    g5Timer t;
    char* s = (char*)FUN_0090cf54(8);
    *s = 0;
    switch (state)
    {
        case 0:
        {
            m314 = 0.0f;
            m318 = 0.0f;
            g5Vec* v = &m1a8;
            F6faff0(m134, v, 0x2a976c20, 0x292453c5, 0x1a03);
            F6faff0(md4, &m1b4, 0xaa976be7, 0x92453cb, 0x1a02);
            (&m198)->Clear();
            g5OrdL* o194 = &m194;
            o194->Clear();
            F6fe0f0(o194, (&m198));
            {
                g5Node* end = m19c.head;
                for (g5Node* it = end->next; it != end; it = it->next)
                {
                    char done = 0;
                    for (unsigned i = 0; i < v->Size(); ++i)
                    {
                        if (!done)
                        {
                            g5Occ* occ = (g5Occ*)it->val;
                            if (occ->vt58(DAT_00ab2b60[i]))
                            {
                                v->b[i].PushBack(occ);
                                done = 1;
                            }
                        }
                    }
                }
            }
            m19c.Clear();
            {
                g5Node* end = m1a0.head;
                for (g5Node* it = end->next; it != end; it = it->next)
                {
                    char done = 0;
                    for (unsigned i = 0; i < m1b4.Size(); ++i)
                    {
                        if (!done)
                        {
                            g5Occ* occ = (g5Occ*)it->val;
                            if (occ->vt58(DAT_00ab2b98[i]))
                            {
                                m1b4.b[i].PushBack(occ);
                                done = 1;
                            }
                        }
                    }
                }
            }
            m1a0.Clear();
            {
                g5Node* end = m1a4.head;
                for (g5Node* it = end->next; it != end; it = it->next)
                {
                    g5IAlloc* a = DAT_00b207e4;
                    g5Node* h = m1c0.head;
                    if (!a)
                    {
                        g5ARef tmp;
                        tmp.p = 0;
                        g5Fw* fw = FUN_008793ec();
                        if (fw)
                        {
                            fw->vt14(0x3ae4bea3, 0x3ae4beab, &tmp);
                        }
                        DAT_00b207e4 = tmp.p;
                        tmp.Release();
                        a = DAT_00b207e4;
                    }
                    g5Node* n = (g5Node*)a->Alloc(0xc);
                    void** p = &n->val;
                    if (p)
                    {
                        *p = it->val;
                    }
                    g5Node* c_112 = h->prev;
                    n->next = h;
                    g5Node* pv = c_112;
                    n->prev = pv;
                    pv->next = n;
                    h->prev = n;
                }
            }
            m1a4.Clear();
            state = 0xd;
            break;
        }
        case 13:
        {
            EnsureGrid();
            m3c4->vt24(m38->vt28());
            m20 = m20;
            g5Grid* c_23 = m3c4;
            FUN_005e4fa0(c_23, m20->vtA4(), m20->vtA8(1, 1));
            state = 1;
            break;
        }
        case 1:
        {
            static const g5Limit lim(0x400, 0);
            t.Init(param, &lim);
            do
            {
                g5Grid* g = m3c4;
                if (!FUN_005e4e80(g->vt60(), g->vt30(), g->vt34()))
                {
                    goto exm38;
                }
            }
            while (!t.Tick());
            ret = 0;
            t.Dtor();
            break;
            exm38:
            FUN_006f8970(m38, m3c4, (void*)FUN_006f6f80, 0);
            state = 0xe;
            t.Dtor();
            break;
        }
        case 14:
        {
            EnsureGrid();
            m3c4->vt24(m3c->vt28());
            m20 = m20;
            FUN_005e4fa0(m3c4, m20->vtA4(), m20->vtA8(2, 1));
            state = 2;
            break;
        }
        case 2:
        {
            static const g5Limit lim(0x400, 0);
            t.Init(param, &lim);
            do
            {
                if (!FUN_005e4e80(m3c4->vt60(), m3c4->vt30(), m3c4->vt34()))
                {
                    goto exm3c;
                }
            }
            while (!t.Tick());
            ret = 0;
            t.Dtor();
            break;
            exm3c:
            FUN_006f8970(m3c, m3c4, (void*)FUN_006f6f80, 0);
            state = 0xf;
            t.Dtor();
            break;
        }
        case 15:
        {
            EnsureGrid();
            m3c4->vt24(m40->vt28());
            FUN_005e5130(m3c4, m20->vtA4(), m20->vtA8(3, 1));
            state = 3;
            break;
        }
        case 3:
        {
            static const g5Limit lim(0x400, 0);
            t.Init(param, &lim);
            do
            {
                g5Grid* g = m3c4;
                // (reload removed)
                if (!FUN_005e4e80(g->vt60(), g->vt30(), g->vt34()))
                {
                    goto exm40;
                }
            }
            while (!t.Tick());
            ret = 0;
            t.Dtor();
            break;
            exm40:
            FUN_006f8970(m40, m3c4, (void*)FUN_006f6f80, 0);
            m3c4->vt10();
            m3c4->vt8();
            m3c4 = 0;
            state = 0xb;
            t.Dtor();
            break;
        }
        case 11:
        F6f6ee0();
        state = 4;
        m3c0 = 0;
        break;
        case 4:
        {
            static const g5Limit lim(0x400, 0);
            t.Init(param, &lim);
            if (!m3c0)
            {
                F6fc0c0(m350);
            }
            g5Iter* pi = &m328;
            do
            {
                int x, y;
                pi->Next(&x, &y);
                if (2 == pi->st)
                {
                    goto iter_end;
                }
                F6fa450(m350, x, y);
                if (pi->st == 2)
                {
                    goto iter_end;
                }
            }
            while (!t.Tick());
            if (pi->st == 2)
            {
                iter_end:
                ret = 1;
                state = 0xc;
                t.Dtor();
                break;
            }
            else
            {
                ret = 0;
                t.Dtor();
                break;
            }
        }
        case 12:
        m328.Reset(0, 0);
        F6f8070();
        state = 5;
        break;
        case 5:
        {
            mac = 0;
            for (unsigned i = 0; i < m1a8.Size(); ++i)
            {
                F6fd0f0(&m58, i, &m1a8.b[i], &m198, 1);
            }
            state = 6;
            break;
        }
        case 6:
        {
            m70->vt6c(0);
            for (unsigned i = 0; i < m1a8.Size(); ++i)
            {
                g5Node* end = m1a8.b[i].head;
                for (g5Node* it = end->next; it != end; it = it->next)
                {
                    char flag = m3c8;
                    g5Occ* occ = (g5Occ*)it->val;
                    if (flag || (FUN_005fd390(occ->vt18(), 0x6c05fc4d, &flag), flag))
                    {
                        int a = 0;
                        int b = 0;
                        vt50(occ, &a, &b, 1);
                        if (vtE8(occ, &a))
                        {
                            vt4c(occ, &a, &b, 1);
                        }
                    }
                    F6fd970(occ, m58[i], m2fc[i], m70, m7c, 200.0f, 1, &m314);
                }
            }
            state = 7;
            break;
        }
        case 7:
        {
            mb0 = 0;
            for (unsigned i = 0; i < m1b4.Size(); ++i)
            {
                F6fd0f0(&m64, i, &m1b4.b[i], &m194, 0);
            }
            state = 8;
            break;
        }
        case 8:
        {
            m74->vt6c(0);
            for (unsigned i = 0; i < m1b4.Size(); ++i)
            {
                g5Node* end = m1b4.b[i].head;
                for (g5Node* it = end->next; it != end; it = it->next)
                {
                    char flag = m3c9;
                    g5Occ* occ = (g5Occ*)it->val;
                    if (flag || (FUN_005fd390(occ->vt18(), 0x6c05fc4d, &flag), flag))
                    {
                        int a = 0;
                        int b = 0;
                        vt50(occ, &a, &b, 0);
                        if (vtE8(occ, &a))
                        {
                            vt4c(occ, &a, &b, 0);
                        }
                    }
                    F6fd970(occ, m64[i], m308[i], m74, m88, 200.0, 0, &m318);
                }
            }
            state = 9;
            break;
        }
        case 9:
        {
            F6f7d00(0xaa1a2864, (int)vt80());
            F6f7d00(0xaa1a2866, (int)vt84());
            F6f7d00(0xaa1a2cca, ma4);
            int n = ma4;
            if (n > 0)
            {
                float a = (float)mb0 / ((float)n);
                F6f7d00(0x4a8a3fe5, g5Fast((float)mac / ((float)n) * 1000.0f));
                F6f7d00(0x4a8a3fe2, g5Fast(a * 1000.0f));
            }
            else
            {
                F6f7d00(0x4a8a3fe2, 0);
                F6f7d00(0x4a8a3fe5, 0);
            }
            state = 0xa;
            break;
        }
        case 0x10:
        break;
    }
    done:
    FUN_0090cf63(s);
    return ret;
}
#pragma code_seg()
// submitted: wave25-b; model claude-opus-5-5
// improves: 006FF520
// submitted: ploppable-llama; model claude-opus-5-5
// fixes-bug: cases 6/8 passed uninitialised/different locals to vt50/vt4c (original: int a=0,b=0; vt50(occ,&a,&b,k); if(vtE8(occ,&a)) vt4c(occ,&a,&b,k)); return type is char (mov al), not long; timer is 0x18 bytes (limit ptr at +0x14), not 0x24
// improves: 006FF520

//@@block 00651560
#define VP_(a,b) a##b
#define VP(a,b) VP_(a,b)
#define V1 virtual void VP(vslot,__COUNTER__)();
#define V4 V1 V1 V1 V1
#define V16 V4 V4 V4 V4
#define M(T, o) (*(T*)((char*)this + (o)))

extern "C" double __cdecl fabs(double);
#pragma intrinsic(fabs)
void* __cdecl op_new_90cf54(unsigned);
void* __cdecl memmove_9eeb70(void*, const void*, unsigned);
void __cdecl op_delete_90cf63(void*);
void* __cdecl LineAlloc_64a2e0(unsigned);

struct PB1 { V1 virtual void AddRef(); virtual void Release(); V1 virtual int f10(); V1 V1 virtual struct PP* f1c(int); virtual void f20(int&, int&); virtual void f24(); int pad; };
struct PB2 { V16 V1 virtual void f44(int, int); };
struct PP : PB1, PB2 { void RemoveConnection(PP*, int); void Remove2(PP*, bool); void AddConnection(PP*, void*); };
struct IX { V16 V4 virtual void f50(PB2*, int); };
struct LineSub { V1 V1 V1 virtual void fc(); V4 V1 virtual void f24(void*); };
struct Line { V1 virtual void AddRef(); virtual void Release(); V1 virtual void f10(PP*, PP*, int); V1 V1 virtual void f1c(bool); LineSub sub; };
struct LineMem { Line* Ctor(); };
struct Vec3 { float x, y, z; };
struct Pt { int x, z; };
struct Wire { int m0; int m4; Line* ln; unsigned char c; char pad[3]; };
struct ConnVec { Wire* f; Wire* l; Wire* e; void assign(const ConnVec&); };
struct Link { int idx; int conn; };
struct Tri { PP* a; PP* b; bool c2c; bool c2d; char pad[2]; };
struct PoleInfo { int m0; unsigned m4; unsigned m8; int mc; PP* m10; bool m14; char p15[3]; Link* m18; Link* m1c; Link* m20; Tri t; };
struct LNode { LNode* next; LNode* prev; Tri val; };
struct LNode2 { LNode2* next; LNode2* prev; PP* val; };
struct PairE { PP* a; PP* b; int c; };
struct PVec { PairE* f; PairE* l; PairE* e; };
struct IVec { int* f; int* l; int* e; };
struct GroupVec { int* f; int* l; int* e; };
struct GV { GroupVec* f; GroupVec* l; GroupVec* e; void* f650250(GroupVec*, GroupVec*); };
PairE* __cdecl Fn6143e0(int, int, int, void*, int);

__forceinline const unsigned& umax_(const unsigned& a, const unsigned& b) { return a < b ? b : a; }
__forceinline void IPush(IVec& v, const int& x)
{
    if (v.l != v.e) {
        if (v.l) *v.l = x;
        ++v.l;
    } else {
        unsigned bytes = (char*)v.l - (char*)v.f;
        unsigned sz = v.l - v.f;
        unsigned one = 1;
        unsigned len = sz + umax_(sz, one);
        int* nb = len ? (int*)op_new_90cf54(len * 4) : 0;
        int* nf;
        if (v.l == v.f) nf = nb;
        else nf = (int*)((char*)memmove_9eeb70(nb, v.f, bytes) + bytes);
        *nf = x;
        v.l = nf + 1;
        if (v.f) op_delete_90cf63(v.f);
        v.f = nb;
        v.e = nb + len;
    }
}
__forceinline void PPush(PVec& v, const PairE& x)
{
    if (v.l != v.e) {
        if (v.l) *v.l = x;
        ++v.l;
    } else {
        unsigned sz = v.l - v.f;
        unsigned one = 1;
        unsigned len = sz + umax_(sz, one);
        PairE* nb = len ? (PairE*)op_new_90cf54(len * 12) : 0;
        PairE* d = nb;
        for (PairE* s = v.f; s != v.l; ++s, ++d)
            if (d) *d = *s;
        if (d) *d = x;
        if (v.f) op_delete_90cf63(v.f);
        v.f = nb;
        v.l = d + 1;
        v.e = nb + len;
    }
}
__forceinline ConnVec* CopyCV(ConnVec* f, ConnVec* l, ConnVec* r)
{
    for (int n = l - f; n > 0; --n) {
        r->assign(*f);
        ++f;
        ++r;
    }
    return r;
}

struct cSC4PowerLineTool {
    V16 V1 V1 virtual void f48(Pt*, Pt*, int, int);
    void Connect(PoleInfo*, PoleInfo*, int);
    void CreatePowerPole(PoleInfo*);
    void ComputePolePosition(int, int, Vec3*);
    void ReleasePoleInfos();
    void DeterminePolePositions();
    void PlacePoles(int);
};

#pragma code_seg(".text$00651560")
void cSC4PowerLineTool::PlacePoles(int recurse)
{
    PVec pairs;
    pairs.f = 0;
    pairs.e = 0;
    pairs.l = Fn6143e0(0, 0, 0, &recurse, 0);
    GV& gv = M(GV, 0x398);
    int ng = gv.l - gv.f;
    for (int gi = 0; gi < ng; gi++)
    {
        GroupVec& g = gv.f[gi];
        int n = g.l - g.f;
        IVec idx;
        idx.f = 0;
        idx.l = 0;
        idx.e = 0;
        for (int j = 0; j < n; j++)
        {
            PoleInfo* it = M(PoleInfo*, 0x36c);
            PoleInfo* ie = M(PoleInfo*, 0x370);
            unsigned target = g.f[j];
            int k = 0;
            while (it != ie)
            {
                if ((M(bool, 0x50) || !it->m10) && target == it->mc)
                {
                    IPush(idx, k);
                    it = ie;
                }
                else
                {
                    ++it;
                }
                k++;
            }
        }
        int n2 = idx.l - idx.f;
        for (int a = 0; a < n2; a++)
        {
            int ia = idx.f[a];
            for (int b = 0; b < n2; b++)
            {
                PoleInfo* pa = &M(PoleInfo*, 0x36c)[ia];
                PoleInfo* pb = &M(PoleInfo*, 0x36c)[idx.f[b]];
                if ((float)fabs((double)pa->m8 - (double)pb->m8) + (float)fabs((double)pa->m4 - (double)pb->m4) == 1.0f)
                {
                    Connect(pa, pb, -1);
                }
            }
        }
        if (idx.f)
        {
            op_delete_90cf63(idx.f);
        }
    }
    gv.f650250(gv.f, gv.l);
    {
        PoleInfo* pe = M(PoleInfo*, 0x370);
        for (PoleInfo* p = M(PoleInfo*, 0x36c); p != pe; ++p)
        {
            CreatePowerPole(p);
        }
    }
    PoleInfo* e = M(PoleInfo*, 0x370);
    for (PoleInfo* p = M(PoleInfo*, 0x36c); p != e; ++p)
    {
        int ax, az, bx, bz;
        bz = -1;
        bx = -1;
        ax = -1;
        az = -1;
        if (p->t.a)
        {
            p->t.a->f20(ax, az);
        }
        if (p->t.b)
        {
            p->t.b->f20(bx, bz);
        }
        if (p->t.a)
        {
            if (p->t.b)
            {
                if (M(bool, 0x50))
                {
                    p->t.a->RemoveConnection(p->t.b, 0);
                }
                else
                {
                    p->t.a->Remove2(p->t.b, 0);
                }
            }
            if (p->t.c2c)
            {
                PP* a = p->t.a;
                PP* b = p->m10;
                a->AddRef();
                b->AddRef();
                PairE pr;
                pr.a = a;
                pr.b = b;
                PPush(pairs, pr);
            }
        }
        if (p->t.b)
        {
            if (p->t.a)
            {
                if (M(bool, 0x50))
                {
                    p->t.b->RemoveConnection(p->t.a, 0);
                }
                else
                {
                    p->t.b->Remove2(p->t.a, 0);
                }
            }
            if (p->t.c2d)
            {
                Tri c_56 = p->t;
                PP* a = c_56.b;
                PP* b = p->m10;
                a->AddRef();
                b->AddRef();
                PairE pr;
                pr.a = a;
                pr.b = b;
                PPush(pairs, pr);
            }
        }
        if (M(bool, 0x50) || !p->t.a || !p->t.b)
        {
            if (p->t.a)
            {
                p->t.a->Release();
            }
            if (p->t.b)
            {
                p->t.b->Release();
            }
        }
        else
        {
            LNode* L = M(LNode*, 0x394);
            LNode* nn = (LNode*)op_new_90cf54(0x14);
            Tri* v = &nn->val;
            if (v)
            {
                *v = p->t;
            }
            nn->next = L;
            nn->prev = L->prev;
            nn->prev->next = nn;
            L->prev = nn;
        }
        p->t.a = 0;
        p->t.b = 0;
        int cnt = p->m10->f10();
        Link* le = p->m1c;
        for (Link* l = p->m18; l != le; ++l)
        {
            PoleInfo* q = &M(PoleInfo*, 0x36c)[l->idx];
            for (int s = 0; s < cnt; s++)
            {
                if (p->m10->f1c(s) == q->m10)
                {
                    goto next;
                }
            }
            if (!M(bool, 0x50))
            {
                goto next;
            }
            {
                ConnVec* va = 0;
                ConnVec* vb = 0;
                if ((l->conn >= 0))
                {
                    bool less;
                    if (p->m8 < q->m8 || (p->m8 == q->m8 && p->m4 < q->m4))
                    {
                        less = true;
                    }
                    else
                    {
                        less = false;
                    }
                    ConnVec* cv = &M(ConnVec*, 0x378)[l->conn];
                    if (less)
                    {
                        va = cv;
                    }
                    else
                    {
                        vb = cv;
                    }
                    int m = cv->l - cv->f;
                    for (int t = 0; t < m; t++)
                    {
                        Wire* w = &cv->f[t];
                        if (!w->ln)
                        {
                            void* mem = LineAlloc_64a2e0(0x58);
                            Line* ln = mem ? ((LineMem*)mem)->Ctor() : 0;
                            ln->AddRef();
                            ln->sub.fc();
                            ln->f1c(!M(bool, 0x50));
                            if (less)
                            {
                                ln->f10(p->m10, q->m10, w->c);
                            }
                            else
                            {
                                ln->f10(q->m10, p->m10, w->c);
                            }
                            Vec3 pos;
                            ComputePolePosition(w->m0, w->m4, &pos);
                            ln->sub.f24(&pos);
                            w->ln = ln;
                        }
                    }
                }
                p->m10->AddConnection(q->m10, va);
                q->m10->AddConnection(p->m10, vb);
            }
            next:
            ;
        }
    }
    if (M(bool, 0x50))
    {
        for (PoleInfo* p = M(PoleInfo*, 0x36c); p != e; ++p)
        {
            Link* le = p->m1c;
            for (Link* l = p->m18; l != p->m1c; ++l)
            {
                if (l->conn > 0)
                {
                    ConnVec* cv = &M(ConnVec*, 0x378)[l->conn];
                    int m = cv->l - cv->f;
                    for (int t = 0; t < m; t++)
                    {
                        if (cv->f[t].ln)
                        {
                            cv->f[t].ln->Release();
                            cv->f[t].ln = 0;
                        }
                    }
                }
            }
        }
    }
    {
        PoleInfo* e2 = M(PoleInfo*, 0x370);
        for (PoleInfo* p = M(PoleInfo*, 0x36c); p != e2; ++p)
        {
            if (p->m14)
            {
                M(IX*, 0x48)->f50(static_cast<PB2*>(p->m10), 0);
            }
            if (M(bool, 0x50))
            {
                p->m10->f24();
                p->m10->Release();
            }
            else
            {
                p->m10->f44(3, 0);
                LNode2* L = p->m14 ? M(LNode2*, 0x38c) : M(LNode2*, 0x390);
                LNode2* nn = (LNode2*)op_new_90cf54(0xc);
                PP** v = &nn->val;
                if (v)
                {
                    *v = p->m10;
                }
                nn->prev = L->prev;
                nn->prev->next = nn;
                nn->next = L;
                L->prev = nn;
                p->m10->AddRef();
                p->m10->Release();
            }
            p->m10 = 0;
        }
    }
    for (PairE* pr = pairs.f; pr != pairs.l; ++pr)
    {
        int x1, z1, x2, z2;
        pr->a->f20(x1, z1);
        pr->b->f20(x2, z2);
        if (!M(bool, 0x50))
        {
            pr->a->AddConnection(pr->b, 0);
            pr->b->AddConnection(pr->a, 0);
        }
        else
        {
            if (recurse)
            {
                ReleasePoleInfos();
                ConnVec* ne = CopyCV(M(ConnVec*, 0x37c), M(ConnVec*, 0x37c), M(ConnVec*, 0x378));
                ConnVec* oe = M(ConnVec*, 0x37c);
                for (ConnVec* it = ne; it != oe; ++it)
                {
                    if (it->f)
                    {
                        op_delete_90cf63(it->f);
                    }
                }
                M(ConnVec*, 0x37c) = ne;
                Pt P1, P2;
                P1.x = x1;
                P1.z = z1;
                M(int, 0x78) = M(int, 0x70);
                P2.x = x2;
                P2.z = z2;
                f48(&P1, &P2, 0, M(int, 0x35c));
                DeterminePolePositions();
                PlacePoles(false);
            }
        }
        pr->a->Release();
        pr->a = 0;
        pr->b->Release();
        pr->b = 0;
    }
    if (pairs.f)
    {
        op_delete_90cf63(pairs.f);
    }
}
#pragma code_seg()
// submitted: noratheexplora
// fixes-bug: best draft overwrites the outer loop counter (a = idx.f[a]) in the pole-adjacency double loop, and passes an uninitialised Vec3 (pos_s1) to the line's sub-object f24 instead of the position ComputePolePosition just filled; both fixed
// improves: 00651560

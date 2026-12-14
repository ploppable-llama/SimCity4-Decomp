//@@block 006D91B0
// ---- generated vtable types (work/gx/vtypes.py): use these, do not redefine; adjust param/return types only ----
struct cSC4PathFinder_VT {        // vtable 00ab2150, 34 slots (OpenSC4 ABI tables)
    virtual int QueryInterface(int, int);   // +0x0
    virtual int AddRef();   // +0x4
    virtual int Release();   // +0x8
    virtual int Init();   // +0xc
    virtual int Shutdown();   // +0x10
    virtual int SetFlag(int);   // +0x14
    virtual int ClearFlag(int);   // +0x18
    virtual int ClearAllFlags();   // +0x1c
    virtual int SetRouteInfo__folded_generic_setter__ecx_74h__(int);   // +0x20
    virtual int SetTripDestinationFilter(int);   // +0x24
    virtual int SetDestinationFlag(int);   // +0x28
    virtual int ClearDestinationFlag(int);   // +0x2c
    virtual int ClearAllDestinationFlags();   // +0x30
    virtual int SetTravelTypeFlag(int, int);   // +0x34
    virtual int ClearTravelTypeFlag(int);   // +0x38
    virtual int ClearAllTravelTypeFlags();   // +0x3c
    virtual int SetStartingCostArray(int);   // +0x40
    virtual int SetMaxTripLength(int);   // +0x44
    virtual int SetTrafficDensity(int);   // +0x48
    virtual int SetStartRect(int, int, int, int);   // +0x4c
    virtual int SetEndRect(int, int, int, int);   // +0x50
    virtual int SetMaxWorkTime(int);   // +0x54
    virtual int Reset();   // +0x58
    virtual int FindPath();   // +0x5c
    virtual int GetTrafficArrived__folded_getter_mov_eax__ecx_6Ch__();   // +0x60
    virtual int GetTripLength();   // +0x64
    virtual int GetTripLengthScaledForDisplay();   // +0x68
    virtual int GetEndCell(int, int);   // +0x6c
    virtual int GetLastTravelType();   // +0x70
    virtual int ApplyTraffic(int);   // +0x74
    virtual int WasTripReversible();   // +0x78
    virtual int ReleasePathNodes();   // +0x7c
    virtual int GetCompressedRoute(int, int);   // +0x80
    virtual int slot33(int);   // +0x84
};
struct cISC4PathFinder_VT {        // interface of cSC4PathFinder, 34 slots (OpenSC4 ABI tables)
    virtual int QueryInterface(int, int);   // +0x0
    virtual int AddRef();   // +0x4
    virtual int Release();   // +0x8
    virtual int Init();   // +0xc
    virtual int Shutdown();   // +0x10
    virtual int SetFlag(int);   // +0x14
    virtual int ClearFlag(int);   // +0x18
    virtual int ClearAllFlags();   // +0x1c
    virtual int SetRouteInfo__folded_generic_setter__ecx_74h__(int);   // +0x20
    virtual int SetTripDestinationFilter(int);   // +0x24
    virtual int SetDestinationFlag(int);   // +0x28
    virtual int ClearDestinationFlag(int);   // +0x2c
    virtual int ClearAllDestinationFlags();   // +0x30
    virtual int SetTravelTypeFlag(int, int);   // +0x34
    virtual int ClearTravelTypeFlag(int);   // +0x38
    virtual int ClearAllTravelTypeFlags();   // +0x3c
    virtual int SetStartingCostArray(int);   // +0x40
    virtual int SetMaxTripLength(int);   // +0x44
    virtual int SetTrafficDensity(int);   // +0x48
    virtual int SetStartRect(int, int, int, int);   // +0x4c
    virtual int SetEndRect(int, int, int, int);   // +0x50
    virtual int SetMaxWorkTime(int);   // +0x54
    virtual int Reset();   // +0x58
    virtual int FindPath();   // +0x5c
    virtual int GetTrafficArrived__folded_getter_mov_eax__ecx_6Ch__();   // +0x60
    virtual int GetTripLength();   // +0x64
    virtual int GetTripLengthScaledForDisplay();   // +0x68
    virtual int GetEndCell(int, int);   // +0x6c
    virtual int GetLastTravelType();   // +0x70
    virtual int ApplyTraffic(int);   // +0x74
    virtual int WasTripReversible();   // +0x78
    virtual int ReleasePathNodes();   // +0x7c
    virtual int GetCompressedRoute(int, int);   // +0x80
    virtual int slot33(int);   // +0x84
};
// ---- end generated types ----
typedef unsigned char pf_u8;
typedef unsigned short pf_u16;

struct PF_Rect {
    int l, t, r, b;
    PF_Rect() {}
    PF_Rect(const PF_Rect& o) { l = o.l; t = o.t; r = o.r; b = o.b; }
    PF_Rect& operator=(const PF_Rect& o) { l = o.l; t = o.t; r = o.r; b = o.b; return *this; }
    void Grow(int n) { l -= n; t -= n; r += n; b += n; }
};

struct PF_Node {
    int x0;
    PF_Node* prev;
    float x8;
    float xc;
    char x10;
    char x11;
    pf_u8 x12;
    pf_u8 x13;
    short x14;
    short x16;
    PF_Node* next;
    int bucket;
};

struct PF_Rec {
    float x0;
    char x4;
    pf_u8 x5;
    char x6[2];
    float x8;
};

struct PF_Cell {
    pf_u16 a[9];
    pf_u16 b[9];
    pf_u16 d[4];
    pf_u8 flags;
    pf_u8 pad;
};

struct PF_ICol { int* p; int a; int b; };
struct PF_FCol { float* p; int a; int b; };
struct PF_IGrid { PF_ICol* cols; };
struct PF_FGrid { PF_FCol* cols; };

struct PF_GridSrc {
    virtual void v00() = 0; virtual void v04() = 0; virtual void v08() = 0; virtual void v0c() = 0;
    virtual void v10() = 0; virtual void v14() = 0; virtual void v18() = 0; virtual void v1c() = 0;
    virtual void v20() = 0; virtual void v24() = 0; virtual void v28() = 0; virtual void v2c() = 0;
    virtual void v30() = 0; virtual void v34() = 0; virtual void v38() = 0; virtual void v3c() = 0;
    virtual void v40() = 0; virtual void v44() = 0; virtual void v48() = 0; virtual void v4c() = 0;
    virtual void v50() = 0; virtual void v54() = 0; virtual void v58() = 0; virtual void v5c() = 0;
    virtual void* Get() = 0;
};

struct PF_Entry1 {
    PF_Entry1* next;
    pf_u16 key;
    pf_u16 pad6;
    pf_u8 x8;
    pf_u8 x9;
    pf_u16 xa;
    float v[9];
};

struct PF_LNode {
    PF_LNode* next;
    PF_LNode* prev;
    short x8, xa, xc, xe;
    float x10;
};

struct PF_Sub {
    char pad[0xc];
    pf_u16 xc;
    char pad2[2];
    PF_LNode* l10;
    PF_LNode* l14;
};
struct PF_Obj { char pad[8]; PF_Sub s; };

struct PF_Entry2 {
    PF_Entry2* next;
    pf_u16 key;
    PF_Obj* v;
};

template <class E> struct PF_HMap {
    int pad;
    E** b;
    E** e;
    E* find(pf_u16 key) {
        E* p;
        for (p = b[key % (unsigned)(e - b)]; p && !(p->key == key); p = p->next) {}
        return p;
    }
};

struct PF_Sim {
    char pad00[0x58];
    PF_Cell* cells;             // 0x58
    char pad5c[0xc8 - 0x5c];
    PF_HMap<PF_Entry1> map1;    // 0xc8
    char padd4[8];
    PF_HMap<PF_Entry2> map2;    // 0xdc
    char pade8[0x164 - 0xe8];
    PF_GridSrc** grids;         // 0x164
    char pad168[0x700 - 0x168];
    PF_GridSrc* g700;
    PF_GridSrc* g704;
    char pad708[0x7a4 - 0x708];
    int x7a4;
    char pad7a8[0xc3d - 0x7a8];
    char xc3d[0xc78 - 0xc3d];
    float xc78[9];
    char pad9c[0xcf8 - 0xc9c];
    float xcf8;

    PF_Rec* Find(char mk, int x, int y);
    float Cost(unsigned char v);
};

struct PF_Timer {
    int a, b;
    unsigned count;
    unsigned step;
    char flag;
    unsigned* pStep;
    void Init(int t);
    bool Check();
    void Release(); int _pad_prm[3]; };

struct PF_Heap {
    PF_Node* Pop();
    void Remove(PF_Node* n);
    char pad[0xc];
};

struct PF_FObj { float f(float v); };

extern "C" unsigned g_pf_guard;
extern "C" unsigned g_pf_step;
extern "C" int g_pf_adj;
extern "C" int g_pf_dx[4];
extern "C" int g_pf_dy[4];
extern "C" int g_pf_map[9];
extern "C" char g_pf_tab211c[];
extern "C" char g_pf_tab2138[];
extern "C" char g_pf_costflag[];
extern "C" float g_pf_cost[];
extern PF_FObj g_pf_obj;
void PF_Fn6780();

inline pf_u8 PF_Dir(int x0, int y0, int x1, int y1) {
    if (x0 < x1) return 0;
    if (x0 > x1) return 2;
    return y0 < y1 ? 1 : 3;
}

struct cSC4PathFinder {
    virtual void v00() = 0; virtual void v04() = 0; virtual void v08() = 0; virtual void v0c() = 0;
    virtual void v10() = 0; virtual void v14() = 0; virtual void v18() = 0; virtual void v1c() = 0;
    virtual void v20() = 0; virtual void v24() = 0; virtual void v28() = 0; virtual void v2c() = 0;
    virtual void v30() = 0; virtual void v34() = 0; virtual void v38() = 0; virtual void v3c() = 0;
    virtual void v40() = 0; virtual void v44() = 0; virtual void v48() = 0; virtual void v4c() = 0;
    virtual void v50() = 0; virtual void v54() = 0; virtual void v58() = 0; virtual void v5c() = 0;
    virtual void v60() = 0; virtual void v64() = 0; virtual void v68() = 0; virtual void v6c() = 0;
    virtual void v70() = 0; virtual void v74() = 0; virtual void v78() = 0; virtual void Reset7c() = 0;

    char pad04[8];
    PF_Sim* sim;        // 0x0c
    PF_Node* cur;       // 0x10
    float x14;
    PF_Rect r18;
    PF_Rect r28;
    PF_Rect r38;
    int x48, x4c, x50, x54;
    char pad58[8];
    float x60;
    pf_u16 x64;
    short x66;
    char pad68[4];
    int x6c;
    unsigned x70;
    int x74;
    char pad78[8];
    long x80;
    char pad84[0xc];
    float* x90;
    float x94[9];
    unsigned xb8;
    unsigned xbc;
    unsigned xc0;
    char xc4;
    int xc8, xcc, xd0, xd4, xd8, xdc, xe0, xe4, xe8;
    char xec;
    short xee;
    short xf0;
    pf_u8 xf2;
    char padf3[0x114 - 0xf3];
    PF_Heap heap;       // 0x114
    int x120;
    char pad124[4];
    PF_Node** tabEnd;   // 0x128
    PF_Node* tab[1];    // 0x12c

    void Fn6040();
    bool Fn7e50();
    bool Fn8a90();
    void Fn8710();
    bool Fn7960(int x, int y, int k, bool blocked);
    void Visit(int x, int y, pf_u8 d, pf_u8 k, float cost, PF_Node* n, float w, bool edge);
    float Dist(int x, int y, PF_Rect r);
    bool In(unsigned a, unsigned b) { return a < xb8 && b < xbc; }
    char ApplyTraffic();
};

#define PF_FINISH(R) \
    c = (int)(timer.count >> 10); \
    if (c != 0) { \
        if (c > 20) { \
            g_pf_adj = g_pf_adj + 1; \
            if (g_pf_adj >= 16) { \
                g_pf_adj = 0; \
                if (g_pf_step > 1) { g_pf_step >>= 1; return R; } \
            } \
        } else if (c < 5) { \
            g_pf_adj = g_pf_adj - 1; \
            if (g_pf_adj <= -4) { \
                g_pf_adj = 0; \
                if (g_pf_step < 0x400) g_pf_step *= 2; \
            } \
        } \
    } \
    return R;

#pragma code_seg(".text$006D91B0")
char cSC4PathFinder::ApplyTraffic()
{
    short c_109;
    PF_Timer timer;
    unsigned f;
    char b4, b8, b10;
    bool isK1, inB, blocked, hasPrev, out;
    float* fp;
    PF_IGrid* grid;
    PF_FGrid* grids[6];
    pf_u16 mask, other, key, key2;
    long i, x, y, ki, nx, ny, v, c, mk, off;
    pf_u8 k, d, cf, mkb;
    PF_Node** tend;
    unsigned conn, side;
    PF_Node* n;
    PF_Node* best;
    PF_Node* it;
    PF_Node** pp;
    PF_Rec* r;
    PF_Cell* cell;
    PF_Entry1* e1;
    PF_Entry2* e2;
    PF_Sub* sub;
    PF_LNode* ln;
    PF_LNode* head;
    float base, cost, t, bestD, nd;
    short sx, sy;
    if ((g_pf_guard & 1) == 0)
    {
        g_pf_guard |= 1;
        g_pf_step = 0x400;
        g_pf_adj = 0;
    }
    timer.Init(xc0);
    f = x70;
    b4 = (char)((f >> 2) & 1);
    b8 = (char)((f >> 3) & 1);
    timer.step = g_pf_step;
    timer.count = 0;
    timer.flag = 0;
    timer.pStep = &g_pf_step;
    x6c = 0;
    if (!b8)
    {
        xee = -2;
        xf0 = -2;
    }
    fp = x90;
    if (fp == 0)
    {
        fp = sim->xc78;
    }
    x94[0] = fp[0] + x60;
    {
        float* c_141 = fp;
        x94[1] = c_141[1] + x60;
        x94[2] = c_141[2] + x60;
        x94[3] = c_141[3] + x60;
        x94[4] = c_141[4] + x60;
        float* c_107 = c_141;
        x94[5] = c_107[5] + x60;
        x94[6] = c_107[6] + x60;
        x94[7] = c_107[7] + x60;
        x94[8] = c_107[8] + x60;
    }
    if (!xc4)
    {
        if (!b4)
        {
            x48 = -2;
            x4c = -2;
            x50 = -2;
            x54 = -2;
            Reset7c();
        }
        cur = 0;
        xc8 = 0;
        xcc = 0;
        xd0 = 0;
        xd4 = 0;
        xd8 = 0;
        xdc = 0;
        xe0 = 0;
        xe4 = 0;
        xe8 = 0;
        xec = 0;
    }
    grid = (PF_IGrid*)sim->g704->Get();
    sim->g700->Get();
    mask = x64;
    isK1 = sim->x7a4 == 1;
    if (isK1)
    {
        mask &= 0x33;
    }
    b10 = (char)((x70 >> 4) & 1);
    if (!xc4)
    {
        r38 = r18;
        r38.Grow(4);
        switch (x80)
        {
            default:
            Fn6040();
            x14 = 1.0f;
            break;
            case 3:
            Fn6040();
            x14 = sim->xcf8;
            break;
            case 0:
            x14 = sim->xcf8;
            if (!(Fn7e50()))
            {
                goto fail;
            }
            else
            {
                Fn6040();
                if (b4)
                {
                    PF_Fn6780();
                }
                break;
            }
        }
        if (x66 == 0)
        {
            goto ret0;
        }
        if (!b4 && !Fn8a90())
        {
            fail:
            timer.Release();
            return 0;
        }
    }
    for (i = 0; i < 6; i++)
    {
        grids[i] = (PF_FGrid*)sim->grids[i]->Get();
    }
    xc4 = 0;
    {
        while (x120 != 0)
        {
            n = heap.Pop();
            k = n->x13;
            x = n->x14;
            y = n->x16;
            inB = In(x, y);
            ki = k;
            blocked = sim->xc3d[ki] == 0;
            if (!blocked)
            {
                if (!inB)
                {
                    goto trycall;
                }
                r = sim->Find(g_pf_map[ki], x, y);
                if (r)
                {
                    blocked = g_pf_tab2138[r->x5] == 0;
                }
            }
            if (!inB || grid->cols[x].p[y] == 0)
            {
                trycall:
                if (Fn7960(x, y, ki, blocked))
                {
                    cur = n;
                    heap.Remove(n);
                    Fn8710();
                    PF_FINISH(1)
                }
            }
            if (inB)
            {
                cell = &sim->cells[(x << 8) | y];
                conn = (cell->a[ki] >> (n->x12 * 4)) & 0xf;
                side = cell->b[ki];
                hasPrev = g_pf_map[ki] == 1 && n->prev != 0;
                if (g_pf_tab211c[ki] && n->prev)
                {
                    pf_u8 c_58 = n->x12;
                    conn &= ~((1 << n->prev->x12) | (1 << c_58));
                }
                for (i = 0; i < 4; i++)
                {
                    if (conn & 1)
                    {
                        nx = g_pf_dx[i] + x;
                        ny = g_pf_dy[i] + y;
                        mkb = (pf_u8)g_pf_map[ki];
                        if ((unsigned)nx < xb8 && (unsigned)ny < xbc)
                        {
                            d = PF_Dir(x, y, nx, ny);
                            mk = mkb;
                            r = sim->Find(mk, nx, ny);
                            if (r)
                            {
                                if (!hasPrev || (cell->d[n->x12] & (1 << (n->prev->x12 + i * 4))))
                                {
                                    base = g_pf_cost[r->x5 + ki * 13];
                                    cost = base;
                                    if (g_pf_costflag[ki])
                                    {
                                        t = grids[mk]->cols[nx].p[ny] * r->x0;
                                        cost = g_pf_obj.f(t) * base;
                                    }
                                    Visit(nx, ny, d, k, cost + r->x8, n, x94[ki], 0);
                                }
                            }
                            else
                            {
                                v = grid->cols[nx].p[ny];
                                if (v)
                                {
                                    cost = sim->Cost(v);
                                    Visit(nx, ny, d, k, cost, n, x94[ki], 0);
                                }
                            }
                        }
                        else
                        {
                            d = PF_Dir(nx, ny, x, y);
                            Visit(x, y, d, k, n->xc - n->x8, n, x94[ki], 1);
                        }
                    }
                    other = (pf_u16)(side & 0xf);
                    if (other != 0xf && (mask & (1 << other)))
                    {
                        nx = g_pf_dx[i] + x;
                        ny = g_pf_dy[i] + y;
                        mkb = (pf_u8)g_pf_map[other];
                        d = PF_Dir(x, y, nx, ny);
                        v = grid->cols[nx].p[ny];
                        if (v)
                        {
                            cost = sim->Cost(v);
                            Visit(nx, ny, d, (pf_u8)other, cost, n, x94[other], 0);
                        }
                        else
                        {
                            mk = mkb;
                            r = sim->Find(mk, nx, ny);
                            if (r)
                            {
                                base = g_pf_cost[r->x5 + other * 13];
                                cost = base;
                                if (g_pf_costflag[other])
                                {
                                    t = grids[mk]->cols[nx].p[ny] * r->x0;
                                    cost = g_pf_obj.f(t) * base;
                                }
                                Visit(nx, ny, d, (pf_u8)other, cost + r->x8, n, x94[other], 0);
                            }
                        }
                    }
                    conn >>= 1;
                    side >>= 4;
                }
                cf = cell->flags;
                if (cf != 0)
                {
                    if (cf & 2)
                    {
                        key = (pf_u16)(((pf_u8)x << 8) | y);
                        e1 = sim->map1.find(key);
                        if (e1)
                        {
                            if (((1 << ki) & e1->xa))
                            {
                                Visit(e1->x8, e1->x9, n->x12, k, e1->v[ki], n, x94[ki], 0);
                            }
                        }
                    }
                    if (!isK1)
                    {
                        if (cf & 1)
                        {
                            other = (pf_u16)((k == 6) ? 0 : 6);
                            for (off = 0; off < 4; off++)
                            {
                                if ((pf_u16)(cell->a[ki] >> (n->x12 * 4)) != 0)
                                {
                                    Visit(x, y, (pf_u8)off, (pf_u8)other, 0.0, n, x94[other], 0);
                                }
                            }
                        }
                        if (!b10 && (cf & 4))
                        {
                            key2 = (pf_u16)(((pf_u8)x << 8) | y);
                            e2 = sim->map2.find(key2);
                            if (e2)
                            {
                                sub = &e2->v->s;
                                if (!(!((1 << ki) & sub->xc)))
                                {
                                    head = sub->l10;
                                    for (ln = head->next; ln != head; ln = ln->next)
                                    {
                                        Visit(ln->xa, ln->xc, 0, k, ln->x10, n, x94[ki], 0);
                                    }
                                    head = sub->l14;
                                    for (ln = head->next; ln != head; ln = ln->next)
                                    {
                                        nx = ln->xc;
                                        if (ln->x8 >= nx)
                                        {
                                            if (ln->x8 > nx)
                                            {
                                                d = 2;
                                            }
                                            else
                                            {
                                                c_109 = ln->xa;
                                                d = c_109 < ln->xe ? 1 : 3;
                                            }
                                            Visit(nx, ln->xe, d, k, ln->x10, n, x94[ki], 1);
                                        }
                                        else
                                        {
                                            d = 0;
                                            Visit(nx, ln->xe, d, k, ln->x10, n, x94[ki], 1);
                                        }
                                    }
                                }
                            }
                        }
                    }
                }
                if (b8 && x == xee && y == xf0)
                {
                    sy = (short)((short)g_pf_dy[xf2] + (short)y);
                    sx = (short)((short)g_pf_dx[xf2] + (short)x);
                    nx = sx;
                    out = !In(nx, sy);
                    d = PF_Dir(x, y, nx, sy);
                    Visit(nx, sy, d, 1, 0.0f, n, x94[ki], out);
                }
            }
            n->x11 = 1;
            if (xc0 != 0)
            {
                timer.count += timer.step;
                if ((timer.count & 0x3ff) == 0 && timer.Check())
                {
                    xc4 = 1;
                    PF_FINISH(2)
                }
            }
            n->x10 = 0;
        }
    }
    if ((x70 & 2) && x80 == 3)
    {
        if (0 != x74)
        {
            tend = tabEnd;
            for (pp = tab; pp < tend; pp++)
            {
                if (*pp)
                {
                    best = *pp;
                    if (best)
                    {
                        int a_71 = best->x16;
                        bestD = Dist(best->x14, a_71, r28);
                        it = best->next;
                        if (it == 0)
                        {
                            for (pp = &tab[best->bucket + 1]; pp < tend; pp++)
                            {
                                if (*pp)
                                {
                                    it = *pp;
                                    break;
                                }
                            }
                            tend = tabEnd;
                        }
                        while (it)
                        {
                            nd = Dist((it->x14), it->x16, r28);
                            if (nd < bestD)
                            {
                                bestD = nd;
                                best = it;
                            }
                            if (it->next)
                            {
                                it = it->next;
                            }
                            else
                            {
                                pp = &tab[it->bucket + 1];
                                tend = tabEnd;
                                it = 0;
                                for (; pp < tend; ++pp)
                                {
                                    if (*pp)
                                    {
                                        it = *pp;
                                        break;
                                    }
                                }
                            }
                        }
                        cur = best;
                        Fn8710();
                        PF_FINISH(1)
                    }
                    break;
                }
            }
        }
    }
    PF_FINISH(0)
ret0:
    return 0;
}
#pragma code_seg()
// submitted: noratheexplora
// fixes-bug: first-bucket search after best->next==0 does 'break; it = *pp;' (dead assignment), so it stays 0 and the min-Dist scan over the remaining hash buckets never runs; original loads it = *pp then breaks
// improves: 006D91B0

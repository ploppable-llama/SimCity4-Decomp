//@@block 00629210
#define VP_(a,b) a##b
#define VP(a,b) VP_(a,b)
#define V1 virtual void VP(vslot,__COUNTER__)();
#define V4 V1 V1 V1 V1
#define V16 V4 V4 V4 V4
void *__stdcall FUN_0090cf54(unsigned);
void __cdecl FUN_0090cf63(void *);
void *__cdecl FUN_005e55e0(unsigned);
int __cdecl FUN_006143e0(int, int, int, void *, int);
extern int DAT_00aa8390[4];
extern int DAT_00aa83a0[4];

struct G600Pt { int x, y; };
struct G600Ent { G600Pt a, b; };
struct G600Node { G600Node *next, *prev; G600Ent v; };
struct G600Vec {
    G600Pt *b, *e, *c;
    void FUN_007c61a0(G600Pt *pos, const G600Pt &v, void *tt, unsigned n, bool atend);
    void FUN_00606870();
    void FUN_004467a0(const G600Pt &v);
    __forceinline G600Pt *cp(G600Pt *f, G600Pt *l, G600Pt *d) {
        for (int n = l - f; n > 0; --n) { d->x = f->x; d->y = f->y; ++f; ++d; }
        return d;
    }
    __forceinline void erase(G600Pt *f, G600Pt *l) { e = cp(l, e, f); }
    __forceinline void clear() { erase(b, e); }
    __forceinline void push(const G600Pt &v, void *tt) {
        G600Pt *p = e;
        if (p != c) {
            if (p) { p->x = v.x; p->y = v.y; }
            ++e;
        } else {
            FUN_007c61a0(p, v, tt, 1, 1);
        }
    }
};
struct G600Cell { int p0, p4; unsigned flags; };
struct G600Cache {
    int FUN_00647b20();
    G600Cell *FUN_00647a20(int key);
};
struct G600Occ {
    V1 virtual void AddRef(); virtual void Release();
    V16 V1 V1 V1 virtual char Test(int level);
};
struct G600Filter {
    V1 virtual void AddRef(); virtual void Release();
    int p4, p8; unsigned mask;
    G600Filter *FUN_0061f510();
};
struct G600Sink {
    V4 V1 V1 V1 virtual void Add(int, int, int, int, int, int, bool, int);
};
struct G600T {
    V16 V1 V1 virtual char Solve(G600Pt *a, G600Pt *b, int z, int level);
    char pad04[0x18];
    G600Cache cache; char pad1d[0x50 - 0x1d];
    char m50; char pad51[3];
    int m54; int m58; char pad5c[0x70 - 0x5c];
    int m70; int m74; char pad78[0x118 - 0x78];
    G600Vec path; char pad124[0x208 - 0x124];
    int m208; int m20c; char pad210[0x240 - 0x210];
    int m240; int m244; char pad248[0x35c - 0x248];
    int m35c;
    short FUN_00629210(int x0, int y0, int x1, int y1, unsigned mask, G600Sink *sink, bool opt, int a8);
    unsigned char FUN_0063b830(bool opt, int, int, int, int level);
    unsigned char FUN_00624b70(int x, int y, G600Filter *f, G600Occ **occ);
};
__forceinline const int &g600_min(int a, const int &b) { return b < a ? b : a; }
__forceinline const int &g600_max(const int &a, const int &b) { return a < b ? b : a; }
__forceinline int g600_clamp(int v, int hi) { int lo = 0; return g600_max(g600_min(v, hi), lo); }
__forceinline void g600_rel(G600Occ *&o) {
    G600Occ *t = o;
    if (t) { o = 0; t->Release(); }
}

#pragma code_seg(".text$00629210")
short G600T::FUN_00629210(int x0, int y0, int x1, int y1, unsigned mask, G600Sink *sink, bool opt, int a8)
{
    G600Pt p0, p1, a, b, d[2];
    int level = m35c;
    if (a8 >= 0)
    {
        level = a8;
    }
    m208 = 3;
    m20c = 0;
    char ok;
    ok = 1;
    int cy0 = g600_clamp(y0, (m244 - 1));
    int xMax = m240 - 1;
    p0.x = g600_clamp(x0, xMax);
    p0.y = cy0;
    int cy1 = g600_clamp(y1, (m244 - 1));
    p1.x = g600_clamp(x1, xMax);
    p1.y = cy1;
    m58 = FUN_006143e0(m58, m58, m54, &opt, 0);
    m70 = 0;
    m74 = 0;
    if (opt)
    {
        cache.FUN_00647b20();
    }
    if (mask == 0)
    {
        path.clear();
        path.push(p0, &opt);
        path.push(p1, &opt);
        ok = Solve(&p0, &p1, 0, level);
        if (ok)
        {
            ok = FUN_0063b830(opt, 0, 0, 0, level);
        }
        if (m20c)
        {
            ok = 0;
        }
    }
    else
    {
        void *mem = FUN_005e55e0(0x10);
        G600Filter *f = mem ? ((G600Filter *)mem)->FUN_0061f510() : 0;
        if (f)
        {
            f->AddRef();
        }
        {
            int dx = x1 - x0;
            f->mask = mask;
            int dy = y1 - y0;
            G600Node *head = (G600Node *)FUN_0090cf54(0x18);
            G600Occ *occ = 0;
            if (dx != 0 && dy != 0)
            {
                goto rel;
            }
            head->next = head;
            head->prev = head;
            if (dx == 0)
            {
                if (dy == 0)
                {
                    {
                        char buf[4];
                        int i = dx;
                        do
                        {
                            int nx = DAT_00aa8390[i] + x0;
                            int ny = DAT_00aa83a0[i] + y0;
                            buf[i] = 0;
                            g600_rel(occ);
                            buf[i] = FUN_00624b70(nx, ny, f, &occ);
                            ++i;
                        }
                        while (i < 4);
                        if (buf[0] || buf[2])
                        {
                            dx = 1;
                        }
                        if (buf[1] || buf[3])
                        {
                            dy = 1;
                        }
                    }
                    if (dx == 0 && dy == 0)
                    {
                        path.FUN_00606870();
                        path.FUN_004467a0(p0);
                        path.FUN_004467a0(p1);
                        ok = Solve(&p0, &p1, 0, level);
                        if (ok)
                        {
                            ok = FUN_0063b830(opt, 0, 0, 0, level);
                        }
                        goto tail;
                    }
                }
            }
            {
                int n = 0;
                if (0 != dx)
                {
                    d[0].x = (dx >> 31) - (-dx >> 31);
                    n = 1;
                    d[0].y = 0;
                }
                if (dy != 0)
                {
                    G600Pt * c_93 = d;
                    c_93[n].x = 0;
                    c_93[n].y = (dy >> 31) - (-dy >> 31);
                    n++;
                }
                for (int i = 0; i < n; ++i)
                {
                    int ax = p0.x - d[i].x;
                    y1 = p0.y - d[i].y;
                    y0 = (int)(p1.x + d[i].x);
                    b.x = p1.x;
                    int by = p1.y + d[i].y;
                    a.x = p0.x;
                    a.y = p0.y;
                    b.y = p1.y;
                    g600_rel(occ);
                    if (FUN_00624b70(ax, y1, f, &occ))
                    {
                        if (occ->Test(level))
                        {
                            goto seta;
                        }
                        {
                            int sx = p0.x, sy = p0.y;
                            G600Node *nd = (G600Node *)FUN_0090cf54(0x18);
                            G600Ent *e = &nd->v;
                            if (e)
                            {
                                e->a.x = sx;
                                e->a.y = sy;
                                e->b.x = ax;
                                e->b.y = y1;
                            }
                            nd->next = head;
                            G600Node *pv = head->prev;
                            nd->prev = pv;
                            pv->next = nd;
                            head->prev = nd;
                        }
                    }
                    else
                    {
                        if (opt == 0)
                        {
                            G600Cell *c = cache.FUN_00647a20((y1 << 16) + ax);
                            if (c && (c->flags & mask))
                            {
                                seta:
                                a.x = ax;
                                a.y = y1;
                            }
                        }
                    }
                    g600_rel(occ);
                    G600Occ ** a_94 = &occ;
                    if (FUN_00624b70(y0, by, f, a_94))
                    {
                        if (occ->Test(level))
                        {
                            goto setb;
                        }
                        {
                            G600Node *nd = (G600Node *)FUN_0090cf54(0x18);
                            G600Ent *e = &nd->v;
                            nd->next = head;
                            G600Node *pv = head->prev;
                            {
                                int sx = p1.x, sy = p1.y;
                                if (e)
                                {
                                    e->a.x = y0;
                                    e->a.y = by;
                                    e->b.x = sx;
                                    e->b.y = sy;
                                }
                            }
                            nd->prev = pv;
                            pv->next = nd;
                            head->prev = nd;
                        }
                    }
                    else
                    {
                        if (!opt)
                        {
                            G600Cell *c = cache.FUN_00647a20((by << 16) + y0);
                            if (c && (c->flags & mask))
                            {
                                setb:
                                b.x = y0;
                                b.y = by;
                            }
                        }
                    }
                    path.clear();
                    path.push(a, &opt);
                    path.push(b, &opt);
                    G600Pt * a_38 = &a;
                    char r = Solve(a_38, &b, 0, level);
                    if (!r)
                    {
                        ok = r;
                    }
                    else
                    {
                        ok = FUN_0063b830(opt, 0, 0, 0, level);
                    }
                }
            }
            tail:
            if (m20c)
            {
                ok = 0;
            }
            if (m50)
            {
                if (sink)
                {
                    G600Node *c = head->next;
                    while (c != head)
                    {
                        sink->Add(c->v.a.x, c->v.a.y, c->v.b.x, c->v.b.y, 0, 0, opt, -1);
                        c = c->next;
                    }
                }
            }
            {
                G600Node *c = head->next;
                while (c != head)
                {
                    G600Node *t = c;
                    c = c->next;
                    FUN_0090cf63(t);
                }
                head->next = head;
                head->prev = head;
                FUN_0090cf63(head);
            }
            if (occ)
            {
                occ->Release();
            }
            rel:
            f->Release();
        }
    }
    path.clear();
    m208 = 1;
    return ok;
}
#pragma code_seg()
// submitted: noratheexplora
// fixes-bug: first list-node insertion set head->prev = nd before reading head->prev, so the new node linked to itself (nd->prev = nd) and the list was broken; now nd->next = head, nd->prev = head->prev, prev->next = nd, head->prev = nd as in the original; volatile removed
// improves: 00629210

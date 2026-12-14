//@@block 00639790
#undef VP_
#undef VP
#undef V1
#undef V4
#undef V16
#undef V64
#define VP_(a,b) a##b
#define VP(a,b) VP_(a,b)
#define V1 virtual void VP(vslot,__COUNTER__)();
#define V4 V1 V1 V1 V1
#define V16 V4 V4 V4 V4
#define V64 V16 V16 V16 V16
extern "C" int __stdcall abs(int);
#pragma intrinsic(abs)
void *__cdecl FUN_0090cf54(unsigned);
void __cdecl FUN_0090cf63(void *);
void *__cdecl FUN_005e55e0(unsigned);
struct Pt79 { int x, z; };
struct Span79 { int lo, hi; };
struct Seg79 { unsigned lo, hi; int x; };
template<class T> __forceinline const T &mx79(const T &a, const T &b) { return a < b ? b : a; }
struct SpanV79 { Span79 *b, *e, *c; bool Resize(unsigned n); };
struct SegV79 {
    Seg79 *b, *e, *c;
    short InsN(Seg79 *w, unsigned n, const Seg79 &v);
    Seg79 *Insert(Seg79 *w, const Seg79 &v);
};
struct PtV79 {
    Pt79 *b, *e, *c;
    Pt79 *Insert(Pt79 *w, const Pt79 &v);
    __forceinline void Push(int x, int z)
    {
        Pt79 *last = e;
        if (last != c) {
            if (last) { last->x = x; last->z = z; }
            e++;
        } else {
            unsigned sz = last - b;
            unsigned one = 1;
            unsigned n = sz + mx79(sz, one);
            Pt79 *nb;
            if (n) nb = (Pt79 *)FUN_0090cf54(n * 8);
            else nb = 0;
            Pt79 *d = nb;
            for (Pt79 *s = b; s != last; ++s, ++d) {
                if (d) { d->x = s->x; d->z = s->z; }
            }
            if (d) { d->x = x; d->z = z; }
            Pt79 *ne = d + 1;
            if (b) FUN_0090cf63(b);
            c = nb + n;
            b = nb;
            e = ne;
        }
    }
};
struct Occ79 { virtual bool QI(unsigned, void **); virtual void AddRef(); virtual void Release(); V16 V16 V1 V1 V1 virtual unsigned F98(int); };
struct Mgr79 { V16 V16 virtual bool F80(Occ79 **, int, int, Occ79 *); };
struct Filt79 { void *vt; void *vt2; int r; Occ79 *o; int Ctor(); };
extern char DAT_00aa8bbc[]; extern char DAT_00aa8ba4[];
struct TI79 { char p[0x1c]; unsigned w, h; };
extern char DAT_00b452c8[];
extern char DAT_00b464f0;
struct Tool79 {
    V64 virtual bool F100(); virtual bool F104(int, int);
    char p4[0x44]; Mgr79 *mgr; char p4c[8]; SegV79 segs; PtV79 cells; char p6c[4];
    int n70; int n74; char p78[8]; int dir; char p84[0x240 - 0x84]; unsigned mw; unsigned mh;
    char p248[0x364 - 0x248]; Occ79 *src;
};
__forceinline void rel79(Occ79 *&p) { if (p) { Occ79 *t = p; p = 0; t->Release(); } }
__forceinline Occ79 *mkf79(Tool79 *s)
{
    Filt79 *f = (Filt79 *)FUN_005e55e0(0x10);
    if (f) {
        Occ79 *o = s->src;
        f->Ctor();
        f->vt = DAT_00aa8bbc;
        f->vt2 = DAT_00aa8ba4;
        f->o = o;
        if (o) o->AddRef();
        ((Occ79 *)f)->AddRef();
        return (Occ79 *)f;
    }
    return 0;
}
#pragma code_seg(".text$00639790")
void __fastcall FUN_00639790(Tool79 *s, int, int *a1, int *a2, int a3, int a4, int a5)
{
    TI79 *ti = (TI79 *)(DAT_00b452c8 + a5 * 0x114);
    int cz = a1[1];
    int cx = a1[0];
    int i = 0;
    SpanV79 spans;
    int k;
    spans.b = 0;
    spans.e = 0;
    spans.c = 0;
    spans.Resize(s->n70 + 1);
    Span79 *sp = spans.b;
    DAT_00b464f0 = a3 != 0;
    char tog = 1;
    for (;;)
    {
        sp->lo = 100000;
        sp->hi = -100000;
        Span79 *cs = sp;
        for (;;)
        {
            if (DAT_00b464f0)
            {
                if (cx < cs->lo)
                {
                    cs->lo = cx;
                }
                if (cx > cs->hi)
                {
                    cs->hi = cx;
                }
            }
            else
            {
                if (cz < cs->lo)
                {
                    cs->lo = cz;
                }
                if (cz > cs->hi)
                {
                    cs->hi = cz;
                }
            }
            if ((cx == a2[0] && cz == a2[1]) || i == s->n70)
            {
                goto done;
            }
            int dx = a2[0] - cx;
            int * c_274 = a2;
            int dz = c_274[1] - cz;
            unsigned ax = abs(dx);
            unsigned az = abs(dz);
            {
                int cont;
                if (ax > az || (ax == az && !tog))
                {
                    if (dx > 0)
                    {
                        cx++;
                    }
                    else
                    {
                        cx--;
                    }
                    tog = 1;
                    cont = a3;
                }
                else
                {
                    if (0 < dz)
                    {
                        cz++;
                    }
                    else
                    {
                        cz--;
                    }
                    tog = 0;
                    cont = a4;
                }
                if (!cont)
                {
                    break;
                }
            }
        }
        i++;
        sp++;
    }
    done:
    Span79 *sb = spans.b;
    if (ti->w > 1)
    {
        int d;
        if (a3 == 0)
        {
            if (s->dir == 1 || s->dir == 3)
            {
                d = 1 - ti->w;
            }
            else
            {
                d = ti->w - 1;
            }
        }
        else
        {
            if (s->dir == 1 || s->dir == 7)
            {
                d = 1 - ti->w;
            }
            else
            {
                d = ti->w - 1;
            }
        }
        for (unsigned k = 0; k < (unsigned)s->n74; k++)
        {
            if (d < 0)
            {
                sb[k].lo += d;
            }
            else
            {
                sb[k].hi += d;
            }
        }
    }
    if (ti->h > 1)
    {
        int d;
        if (a3 == 0)
        {
            if (s->dir == 1 || s->dir == 3)
            {
                d = 1 - ti->h;
            }
            else
            {
                d = ti->h - 1;
            }
        }
        else
        {
            if (s->dir == 1 || s->dir == 7)
            {
                d = 1 - ti->h;
            }
            else
            {
                d = ti->h - 1;
            }
        }
        if (s->n70 > s->n74)
        {
            k = s->n74;
            if (k > 0 || sb[k].lo == sb[k].hi)
            {
                if (d < 0)
                {
                    sb[k].lo += d;
                }
                else
                {
                    sb[k].hi += d;
                }
            }
            unsigned last = s->n70 - 1;
            for (unsigned k2 = s->n74 + 1; k2 < last; k2++)
            {
                if (d < 0)
                {
                    sb[k2].lo += d;
                }
                else
                {
                    sb[k2].hi += d;
                }
            }
            if (sb[last].lo == sb[last].hi)
            {
                if (d < 0)
                {
                    sb[last].lo += d;
                }
                else
                {
                    sb[last].hi += d;
                }
            }
        }
    }
    {
        Seg79 zero;
        zero.lo = 0;
        zero.hi = 0;
        zero.x = 0;
        Seg79 *se = s->segs.e;
        unsigned n = s->n70;
        unsigned sz = se - s->segs.b;
        if (n < sz)
        {
            Seg79 *dst = s->segs.b + n;
            Seg79 * c_73 = se;
            Seg79 *src = c_73;
            for (int c = c_73 - src; c > 0; --c)
            {
                dst->lo = src->lo;
                dst->hi = src->hi;
                dst->x = src->x;
                ++dst;
                ++src;
            }
            s->segs.e = dst;
        }
        else
        {
            unsigned a_139 = n - sz;
            s->segs.InsN(se, a_139, zero);
        }
    }
    {
        int base = 0;
        int dirv;
        if (a3 == 0)
        {
            dirv = ((unsigned)a1[0] < (unsigned)a2[0]) ? 1 : -1;
        }
        else
        {
            dirv = ((unsigned)a1[1] < (unsigned)a2[1]) ? 1 : -1;
        }
        int off = 0;
        Span79 *sp2 = sb;
        for (unsigned k = 0; k < (unsigned)s->n70; k++, sp2++)
        {
            Seg79 *sg = &s->segs.b[k];
            int len = sp2->hi - sp2->lo + 1;
            sg->lo = base;
            sg->hi = len + base - 1;
            sg->x = 0;
            if (a3 == 0)
            {
                a4 = (int)(a1[0] + off);
                for (int j = 0; j < len; j++)
                {
                    s->cells.Push(a4, sp2->lo + j);
                }
            }
            else
            {
                int pz = a1[1] + off;
                for (int j = 0; j < len; j++)
                {
                    s->cells.Push(sp2->lo + j, pz);
                }
            }
            base += len;
            off += dirv;
        }
    }
    if (ti->w > 1)
    {
        Occ79 *p1 = 0;
        Occ79 *p2 = 0;
        Occ79 *flt = mkf79(s);
        PtV79 c_12 = s->cells;
        Pt79 *pa = &s->cells.b[s->segs.b[0].lo];
        Pt79 *pb;
        pb = &s->cells.b[s->segs.b[0].hi];
        int ax = pa->x, az = pa->z, bx = pb->x, bz = pb->z;
        {
            bool fB = 0, fA = 0, fC = 0;
            rel79(p1);
            char r1 = s->mgr->F80(&p1, ax, az, flt);
            Occ79 * c_109 = p1;
            if (c_109)
            {
                rel79(p2);
                if (c_109->QI(0xa821ef94, (void **)&p2))
                {
                    unsigned fl = p2->F98(a5);
                    fA = (fl & 0x4000400) != 0;
                    fB = (char)((fl >> 17) & 1);
                    fC = (fl & 0x4040404) != 0;
                }
            }
            rel79(c_109);
            char r2 = s->mgr->F80(&p1, bx, bz, flt);
            if (p1)
            {
                rel79(p2);
                {
                    if (p1->QI(0xa821ef94, ((void **)&p2)))
                    {
                        unsigned fl = p2->F98(a5);
                        if ((fA || (fl & 0x4000400)))
                        {
                            fA = 1;
                        }
                        else
                        {
                            fA = 0;
                        }
                        if (fB || (fl & 0x20000))
                        {
                            fB = 1;
                        }
                        if (fC || (fl & 0x4040404))
                        {
                            fC = 1;
                        }
                    }
                }
            }
            if ((fC || s->n70 <= s->n74) && r1 != r2)
            {
                if (s->n70 > s->n74 && fA)
                {
                    if (fB)
                    {
                        pa = &s->cells.b[s->segs.b[0].hi];
                        pb = &s->cells.b[s->segs.b[1].hi];
                        ax = pa->x;
                        az = pa->z;
                        bx = pb->x;
                        bz = pb->z;
                        rel79(p1);
                        r1 = s->mgr->F80(&p1, ax, az, flt);
                        rel79(p1);
                        r2 = s->mgr->F80(&p1, bx, bz, flt);
                    }
                    else
                    {
                        pb = &s->cells.b[s->segs.b[1].lo];
                        bx = pb->x;
                        bz = pb->z;
                        rel79(p1);
                        r2 = s->mgr->F80(&p1, bx, bz, flt);
                    }
                }
                if (r2 != r1)
                {
                    int ddx, ddz, sx, sz;
                    if (r1)
                    {
                        sx = ax;
                        ddz = az - bz;
                        ddx = ax - bx;
                        sz = az;
                    }
                    else
                    {
                        ddx = bx - ax;
                        ddz = bz - az;
                        sx = bx;
                        sz = bz;
                    }
                    rel79(p1);
                    if (s->mgr->F80(&p1, sx + ddx, sz + ddz, flt) && (ddx || ddz))
                    {
                        int n = s->cells.e - s->cells.b;
                        Pt79 *l = &s->cells.b[n] - 1;
                        int nx = l->x + ddx;
                        int nz = l->z + ddz;
                        if (nx >= 0 && (unsigned)nx < s->mw && nz >= 0 && (unsigned)nz < s->mh)
                        {
                            for (int k = 0; k < n; ++k)
                            {
                                s->cells.b[k].x += ddx;
                                s->cells.b[k].z += ddz;
                            }
                        }
                        a1[0] += ddx;
                        a1[1] += ddz;
                        a2[0] += ddx;
                        a2[1] += ddz;
                    }
                }
            }
        }
        if (flt)
        {
            flt->Release();
        }
        if (p2)
        {
            p2->Release();
        }
        if (p1)
        {
            p1->Release();
        }
    }
    if (ti->w == 1)
    {
        int n = s->n70;
        if (n > 2 || (n == s->n74 && n > 1))
        {
            Occ79 *flt = mkf79(s);
            PtV79 *cv = &s->cells;
            SegV79 *sv = &s->segs;
            Pt79 *p, *q;
            if (s->n70 == s->n74)
            {
                p = &cv->b[sv->b[0].lo];
                q = &cv->b[sv->b[1].lo];
            }
            else
            {
                p = &cv->b[sv->b[1].lo];
                q = &cv->b[sv->b[2].lo];
            }
            int ddx = p->x - q->x;
            int ddz = p->z - q->z;
            Pt79 *c0 = &cv->b[sv->b[0].lo];
            int nx = c0->x + ddx;
            int nz = c0->z + ddz;
            if ((unsigned)nx < s->mw && (unsigned)nz < s->mh && s->F100() && s->F104(nx, nz))
            {
                char repl = 0;
                char isNew = 0;
                if (s->n74 == 0)
                {
                    isNew = 1;
                    if (sv->b[0].lo == sv->b[0].hi)
                    {
                        cv->b[sv->b[0].lo].x = nx;
                        cv->b[sv->b[0].lo].z = nz;
                        repl = 1;
                    }
                }
                int idx = repl != 0;
                Seg79 *sg = &sv->b[idx];
                int cnt = sg->hi - sg->lo + 1;
                unsigned hi = sg->hi;
                for (int t = cnt; t > 0; t--)
                {
                    Pt79 np;
                    np.x = cv->b[hi].x + ddx;
                    np.z = cv->b[hi].z + ddz;
                    cv->Insert(cv->b + idx, np);
                }
                for (int j = idx; j < s->n70; j++)
                {
                    s->segs.b[j].lo += cnt;
                    s->segs.b[j].hi += cnt;
                }
                Seg79 ns;
                ns.lo = idx;
                ns.hi = idx + cnt - 1;
                ns.x = sv->b[0].x;
                Seg79 c_191 = ns;
                sv->Insert(sv->b + idx, c_191);
                if (!isNew)
                {
                    s->n74++;
                }
                s->n70++;
            }
            int last = (sv->e - sv->b) - 1;
            if (s->n70 == s->n74)
            {
                p = &cv->b[sv->b[last].lo];
                q = &cv->b[sv->b[last - 1].lo];
            }
            else
            {
                q = &cv->b[sv->b[last - 2].lo];
                p = &cv->b[sv->b[last - 1].lo];
            }
            ddx = p->x - q->x;
            ddz = p->z - q->z;
            c0 = &cv->b[sv->b[last].lo];
            nx = c0->x + ddx;
            nz = c0->z + ddz;
            if ((unsigned)nx < s->mw && (unsigned)nz < s->mh && s->F100() && s->F104(nx, nz))
            {
                int repl = 0;
                char isNew = 0;
                if (0 == s->n74)
                {
                    isNew = 1;
                    if (s->segs.e[-1].lo == s->segs.e[-1].hi)
                    {
                        cv->b[s->segs.e[-1].lo].x = nx;
                        cv->b[s->segs.e[-1].lo].z = nz;
                        repl = 1;
                    }
                }
                int idx = repl != 0;
                Seg79 *sg = &s->segs.b[s->n70 - idx - 1];
                a3 = (int)(sg->hi - sg->lo + 1);
                unsigned lo = sg->lo;
                for (int t = a3; t > 0; t--)
                {
                    Pt79 np;
                    np.x = cv->b[lo].x + ddx;
                    np.z = cv->b[lo].z + ddz;
                    cv->Insert(s->cells.e - idx, np);
                    lo++;
                }
                for (int j = (s->segs.e - s->segs.b) - idx; j < s->n70; j++)
                {
                    s->segs.b[j].lo += a3;
                    s->segs.b[j].hi += a3;
                }
                Seg79 ns;
                ns.lo = (cv->e - cv->b) - a3 - idx;
                ns.hi = (cv->e - cv->b) - idx - 1;
                ns.x = s->segs.b[0].x;
                sv->Insert(s->segs.e - idx, ns);
                if (!isNew)
                {
                    s->n74++;
                }
                s->n70++;
            }
            if (flt)
            {
                flt->Release();
            }
        }
    }
    FUN_0090cf63(spans.b);
}
#pragma code_seg()
// submitted: noratheexplora
// fixes-bug: best draft lays out Tool79 8 bytes short (mgr at +0x40, segs +0x4c, cells +0x58, n70/n74 +0x68/+0x6c; original +0x48/+0x54/+0x60/+0x70/+0x74), inserts the tail point before setting its z (uninitialised read), and uses a volatile cast for the filter Release; all three fixed
// improves: 00639790

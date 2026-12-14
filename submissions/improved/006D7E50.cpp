//@@block 006D7E50
#define VP_(a,b) a##b
#define VP(a,b) VP_(a,b)
#define V1 virtual void VP(vslot,__COUNTER__)();
#define V4 V1 V1 V1 V1
#define V16 V4 V4 V4 V4
struct G586Row { unsigned char* data; int a; int b; };
struct G586Occ {
	char pad0[0x4c];
	G586Row* grid;
	char pad50[0x1b0 - 0x50];
	unsigned counts[4];
};
struct G586Rect { int x0; int y0; int x1; int y1; };
struct G586Obj { V4 V4 V4 V1 V1 virtual void f(G586Rect* r); };
struct G586Grid { V4 V1 V1 virtual G586Obj* Get(int x, int y, int z); };
extern G586Grid* DAT_00b43d08;
struct G586Pt { short x; short y; };
struct G586Tag {};
__forceinline const unsigned& G586Max(const unsigned& a, const unsigned& b) { return a < b ? b : a; }
#define G586GROW(B, E, C, X, Y) { \
	unsigned size = E - B; \
	unsigned one = 1; \
	unsigned old = size; \
	unsigned len = G586Max(old, one) + size; \
	G586Pt* nb = len ? (G586Pt*)operator new(len * 4) : 0; \
	G586Pt* d = nb; \
	G586Pt* s = B; \
	for (; s != E; ++s, ++d) { \
		if (d) { d->x = s->x; d->y = s->y; } \
	} \
	if (d) { d->x = X; d->y = Y; } \
	E = d + 1; \
	if (B) operator delete(B); \
	B = nb; \
	C = nb + len; \
}
struct G586Vec {
	G586Pt* b; G586Pt* e; G586Pt* c;
	void overflow(G586Pt* pos, const G586Pt& v, const G586Tag& t, unsigned n, bool atend);
};
struct G586PF {
	char pad0[0xc];
	G586Occ* occ;
	char pad10[8];
	G586Rect rect;
	G586Rect outr;
	char pad38[0x48 - 0x38];
	G586Rect ex;
	char pad58[0x84 - 0x58];
	unsigned char mask;
	char pad85[0xb8 - 0x85];
	unsigned width;
	unsigned height;
	char RecalculateNodeScores();
	__forceinline bool ok(int x, int y) { return (occ->grid[x + 1].data[y + 1] & mask) != 0; }
	__forceinline bool outside(int x, int y) { return x < ex.x0 || y < ex.y0 || x > ex.x1 || y > ex.y1; }
};
#pragma code_seg(".text$006D7E50")
char G586PF::RecalculateNodeScores()
{
    int i;
    unsigned m = mask;
    for (i = 0; i < 4; ++i)
    {
        if ((m & (1 << i)) && occ->counts[i] > 0)
        {
            goto found;
        }
    }
    return 0;
    found:
    G586Vec v;
    G586Pt* e;
    G586Pt* c;
    int lim[4];
    G586Rect cur;
    char fl[4];
    int w = width;
    int h = height;
    lim[0] = -1;
    lim[1] = -1;
    lim[2] = w;
    lim[3] = h;
    if (rect.x0 < 0)
    {
        lim[0] = 0;
        ex.y0 = -1;
        ex.x1 = -1;
        ex.y1 = h;
        ex.x0 = -1;
    }
    else
    {
        if (w != rect.x1)
        {
            if (rect.y0 < 0)
            {
                lim[1] = 0;
                ex.y0 = -1;
                ex.y1 = -1;
                ex.x1 = w;
                ex.x0 = -1;
            }
            else
            {
                if (h == rect.y1)
                {
                    int hd = height;
                    lim[3] = --h;
                    ex.y0 = hd;
                    ex.y1 = hd;
                    ex.x1 = w;
                    ex.x0 = -1;
                }
            }
        }
        else
        {
            width = width;
            lim[2] = --w;
            ex.x0 = width;
            ex.y0 = -1;
            ex.x1 = width;
            ex.y1 = h;
        }
    }
    cur.x0 = rect.x0;
    cur.y0 = rect.y0;
    cur.x1 = rect.x1;
    cur.y1 = rect.y1;
    e = 0;
    c = 0;
    v.b = e;
    v.e = e;
    v.c = c;
    fl[0] = 1;
    fl[1] = 1;
    fl[2] = 1;
    fl[3] = 1;
    do
    {
        if (cur.x0 > lim[0])
        {
            cur.x0--;
        }
        else
        {
            fl[0] = 0;
        }
        if (cur.x1 < lim[2])
        {
            cur.x1++;
        }
        else
        {
            fl[2] = 0;
        }
        if (cur.y0 > lim[1])
        {
            cur.y0--;
        }
        else
        {
            fl[1] = 0;
        }
        if (cur.y1 < lim[3])
        {
            cur.y1++;
        }
        else
        {
            fl[3] = 0;
        }
        if (!fl[0] && !fl[1] && !fl[2] && !fl[3])
        {
            goto fail;
        }
        if (fl[0])
        {
            int x = cur.x0;
            for (int y = cur.y0; y <= cur.y1; ++y)
            {
                if (ok(x, y) && outside(x, y))
                {
                    G586Pt val;
                    val.x = (short)x;
                    val.y = (short)y;
                    if (e != c)
                    {
                        if (e)
                        {
                            e->x = (short)x;
                            e->y = (short)y;
                        }
                        ++e;
                        v.e = e;
                    }
                    else
                    {
                        G586Tag tag;
                        v.overflow(e, val, tag, 1, true);
                        c = v.c;
                        e = v.e;
                    }
                }
            }
        }
        if (fl[2])
        {
            int x = cur.x1;
            for (int y = cur.y0; y <= cur.y1; ++y)
            {
                if (ok(x, y) && outside(x, y))
                {
                    if (e != c)
                    {
                        if (e)
                        {
                            e->x = (short)x;
                            e->y = (short)y;
                        }
                        ++e;
                    }
                    else
                    {
                        G586GROW(v.b, e, c, (short)x, (short)y);
                        v.c = c;
                    }
                }
            }
            v.e = e;
        }
        if (fl[1])
        {
            for (int x = cur.x0; x <= cur.x1; ++x)
            {
                if (ok(x, cur.y0) && outside(x, cur.y0))
                {
                    if (e != c)
                    {
                        if (e)
                        {
                            e->x = (short)x;
                            e->y = (short)cur.y0;
                        }
                        ++e;
                    }
                    else
                    {
                        G586GROW(v.b, e, c, (short)x, (short)cur.y0);
                        v.c = c;
                    }
                }
            }
            v.e = e;
        }
        if (fl[3])
        {
            int y = cur.y1;
            for (int x = cur.x0; x <= cur.x1; ++x)
            {
                if (ok(x, y) && outside(x, y))
                {
                    if (e != c)
                    {
                        if (e)
                        {
                            e->y = (short)y;
                            e->x = (short)x;
                        }
                        ++e;
                    }
                    else
                    {
                        G586GROW(v.b, e, c, (short)x, (short)y);
                        v.c = c;
                    }
                }
            }
            v.e = e;
        }
    }
    while (v.b == e);
    {
        G586Pt* b2 = 0;
        G586Pt* c2 = 0;
        G586Pt* e2 = 0;
        G586Pt* it = v.b;
        do
        {
            G586Pt t;
            t.x = it->x;
            t.y = it->y;
            if ((unsigned)(int)t.x < width && (unsigned)(int)t.y < height)
            {
                if (e2 != c2)
                {
                    if (e2)
                    {
                        e2->x = t.x;
                        e2->y = t.y;
                    }
                    ++e2;
                }
                else
                {
                    G586GROW(b2, e2, c2, t.x, t.y);
                }
            }
            ++it;
        }
        while (it != e);
        if (b2 == e2)
        {
            G586Pt* tb = b2;
            b2 = v.b;
            v.b = tb;
            e2 = e;
        }
        {
            G586Pt best;
            best.x = b2->x;
            best.y = b2->y;
            int bx = best.x;
            int by = best.y;
            int dx;
            int dy;
            if (bx >= rect.x0)
            {
                if (rect.x1 >= bx)
                {
                    dx = 0;
                }
                else
                {
                    dx = bx - rect.x1;
                }
            }
            else
            {
                dx = rect.x0 - bx;
            }
            if (by < rect.y0)
            {
                dy = rect.y0 - by;
            }
            else
            {
                if (rect.y1 < by)
                {
                    dy = by - rect.y1;
                }
                else
                {
                    dy = 0;
                }
            }
            int bestd = dy + dx;
            for (G586Pt* q = b2 + 1; q != e2; ++q)
            {
                G586Pt t;
                t.x = q->x;
                t.y = q->y;
                int tx = t.x;
                int ty = t.y;
                int ax;
                int ay;
                if (tx < rect.x0)
                {
                    ax = rect.x0 - tx;
                }
                else
                {
                    if (tx > rect.x1)
                    {
                        ax = tx - rect.x1;
                    }
                    else
                    {
                        ax = 0;
                    }
                }
                if (ty < rect.y0)
                {
                    ay = rect.y0 - ty;
                }
                else
                {
                    if (ty > rect.y1)
                    {
                        ay = ty - rect.y1;
                    }
                    else
                    {
                        ay = 0;
                    }
                }
                int d = ay + ax;
                if (d < bestd)
                {
                    best = t;
                    bestd = d;
                }
            }
            int fx = best.x;
            if ((unsigned)fx < width)
            {
                if ((unsigned)(*(int*)&best >> 16) < height)
                {
                    G586Obj* o = DAT_00b43d08->Get(fx, (*(int*)&best >> 16), 0);
                    if (o)
                    {
                        o->f(&outr);
                        goto done;
                    }
                    operator delete(b2);
                    goto fail;
                }
            }
            {
                int oy = best.y;
                outr.x0 = fx;
                int *ps_y0 = &outr.y0;
                *ps_y0 = oy;
                outr.x1 = fx;
                outr.y1 = oy;
            }
        }
        done:
        operator delete(b2);
        if (v.b)
        {
            operator delete(v.b);
        }
        return 1;
    }
    fail:
    if (v.b)
    {
        operator delete(v.b);
    }
    return 0;
}
#pragma code_seg()
// submitted: noratheexplora
// fixes-bug: G586Rect::y0 was unsigned, so 'rect.y0 < 0' was never true and the extent test 'y < ex.y0' compared unsigned (original: signed jge/jl); when no in-bounds candidate was found the draft set v.b = v.b instead of swapping the two vectors, which leaked the second buffer and freed v.b twice; volatile removed
// improves: 006D7E50

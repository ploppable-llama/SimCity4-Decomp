//@@block 0070F6E0
template<int N> struct Idx {};
template<int N> struct Fill : Fill<N-1> { virtual void f(Idx<N>); };
template<> struct Fill<0> { virtual void f(Idx<0>); };
struct Limit { int a; int b; };
struct TimeStats_70F { unsigned step; int bal; TimeStats_70F() : step(0x400), bal(0) {}
    void Adjust(int n)
    {
        if (n == 0)
            return;
        if (n > 20)
        {
            if (++bal >= 16)
            {
                bal = 0;
                if (step > 1)
                    step >>= 1;
            }
        }
        else if (n < 5)
        {
            if (--bal <= -4)
            {
                bal = 0;
                if (step < 0x400)
                    step *= 2;
            }
        }
    }
};
struct LimitTimer {
    int a; int b; unsigned count; unsigned step; bool expired; TimeStats_70F *stats;
    LimitTimer(const Limit *l, TimeStats_70F *st) : a(l->a), b(l->b), count(0), step(st->step), expired(false), stats(st) {}
    bool Expired();   // 0x68bf80
    bool TimeUp(unsigned &c) { count += step; c = count; return (c & 0x3ff) == 0 && Expired(); }
};
struct TileR : Fill<2> { virtual int f3(); };
struct TileMap : Fill<5> { virtual TileR *f6(int, int, int); };
struct GridIt { char state; int x; int y; int step; int x0; int p14; int xmax; int ymax; };
extern TileMap *g_b43d08;
struct Sim : Fill<19> {
    virtual int f20(int, int);
    char p4[0x48]; unsigned char **m4c; char p50[0x160]; int m1b0[4]; char p1c0[0x658]; GridIt *m818;
    bool Scan(const Limit *lim);
};
#pragma code_seg(".text$0070F6E0")
bool Sim::Scan(const Limit *lim)
{
    static TimeStats_70F s_stats;
    LimitTimer t(lim, &s_stats);
    TileMap *map = g_b43d08;
    unsigned n;
    while (!t.TimeUp(n))
    {
        GridIt *it = m818;
        if (it->state == 2)
            goto done;
        if (it->state == 0)
            it->state = 1;
        else
        {
            it->x += it->step;
            if (it->x > it->xmax)
            {
                it->x = it->x0;
                it->y += it->step;
                if (it->y > it->ymax)
                {
                    it->state = 2;
                    goto done;
                }
            }
        }
        int x = it->x;
        int y = it->y;
        unsigned char *p = &m4c[x * 3 + 3][y + 1];
        *p &= 0xf8;
        TileR *r = map->f6(x, y, 1);
        if (r)
        {
            int v = r->f3();
            for (int i = 0; i < 4; i++)
            {
                if (f20(v, i))
                {
                    *p |= (unsigned char)(1 << i);
                    m1b0[i]++;
                }
            }
        }
        else
        {
            r = map->f6(x, y, 0);
            if (r)
            {
                int v = r->f3();
                for (int i = 0; i < 4; i++)
                    if (f20(v, i))
                        *p |= (unsigned char)(1 << i);
            }
        }
    }
    s_stats.Adjust(n >> 10);
    return false;
done:
    s_stats.Adjust(n >> 10);
    return true;
}
#pragma code_seg()

// submitted: ploppable-llama; model claude-opus-5-5
// improves: 0070F6E0

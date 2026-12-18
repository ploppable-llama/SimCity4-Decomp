//@@block 0072AF30
void* __cdecl ABI_005e55e0(int);
void __cdecl ABI_005e5620(void*);
struct CellMap {
    void* vt;
    int rows;
    unsigned cols;
    int pad;
    unsigned** data;
    CellMap* Init(int a, int b, const bool* fill);
};
struct Sub {
    int l, t, r, b;
    CellMap map;
    __forceinline Sub* Ctor(int L, int T, int R, int B) {
        bool fill;
        l = L; t = T; r = R; b = B;
        fill = 1;
        map.Init(R - L + 1, B - T + 1, &fill);
        return this;
    }
};
#pragma code_seg(".text$0072AF30")
void __stdcall FUN_0072af30(Sub** pm)
{
    unsigned mask;
    Sub* m = *pm;
    int rows = m->map.rows;
    int cols = m->map.cols;
    int maxR = 0x80000000;
    int maxC = 0x80000000;
    int r = 0;
    int minR = 0x7fffffff;
    int minC = 0x7fffffff;
    char empty = 1;
    int dl;
    if (rows <= 0)
    {
        goto zero;
    }
    do
    {
        if (cols > 0)
        {
            int c = 0;
            unsigned* row = m->map.data[r];
            do
            {
                if (row[(unsigned)c >> 5] & (1 << (c & 31)))
                {
                    if (r < minR)
                    {
                        minR = r;
                    }
                    if (r > maxR)
                    {
                        maxR = r;
                    }
                    if (c < minC)
                    {
                        minC = c;
                    }
                    if (c > maxC)
                    {
                        maxC = c;
                    }
                    empty = 0;
                }
                cols = m->map.cols;
                c++;
            }
            while (c < cols);
        }
        rows = m->map.rows;
        r++;
    }
    while (r < rows);
    if (empty)
    {
        zero:
        minR = 0;
        minC = 0;
        maxC = 0;
        maxR = 0;
    }
    else
    {
        if (minR > 0 || minC > 0)
        {
            goto grow;
        }
    }
    if (maxR >= rows - 1 && maxC >= cols - 1)
    {
        return;
    }
    grow:
    {
        int L = minR + m->l;
        int T = m->t + minC;
        int R = m->l + maxR;
        int B = m->t + maxC;
        void* p = ABI_005e55e0(0x24);
        {
            Sub* n;
            if (p)
            {
                n = ((Sub*)p)->Ctor(L, T, R, B);
            }
            else
            {
                n = 0;
            }
            Sub* old = *pm;
            int nrows = n->map.rows;
            long dt = n->t - old->t;
            {
                int ncols = n->map.cols;
                int rr = 0;
                if (nrows >= 1)
                {
                    dl = n->l - old->l;
                    int off = dl * 4;
                    do
                    {
                        int c = 0;
                        if (ncols > 0)
                        {
                            do
                            {
                                unsigned* orow = *(unsigned**)((char*)(*pm)->map.data + off);
                                unsigned tt = dt + c;
                                mask = 1u << (tt & 31);
                                unsigned word = orow[tt >> 5];
                                {
                                    unsigned* pw = &n->map.data[rr][(unsigned)c >> 5];
                                    if (word & mask)
                                    {
                                        *pw |= 1u << (c & 31);
                                    }
                                    else
                                    {
                                        *pw &= ~(1u << (c & 31));
                                    }
                                }
                                c++;
                            }
                            while (c < ncols);
                        }
                        rr++;
                        off += 4;
                    }
                    while (rr < nrows);
                }
            }
            old = *pm;
            if (old)
            {
                old->map.vt = (void*)0xa86364;
                if (old->map.data)
                {
                    unsigned i = 0;
                    while (i < (unsigned)old->map.rows)
                    {
                        ABI_005e5620(old->map.data[i]);
                        i++;
                    }
                    ABI_005e5620(old->map.data);
                }
                ABI_005e5620(old);
            }
            *pm = n;
        }
    }
}
#pragma code_seg()




// submitted: ploppable-llama; model claude-opus-5-5
// improves: 0072AF30

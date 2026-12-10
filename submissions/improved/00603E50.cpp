#pragma code_seg(".text$00603E50")
char Dilate(unsigned *g, unsigned *m, int w, int *pmin, int *pmax)
{
    int y = *pmin;
    int end = *pmax;
    int idx = (w >> 5) * y;
    char changed = 0;
    *pmin = w;
    *pmax = 0;
    int rest = w - 0x60;
    for (; y < end; y++)
    {
        unsigned p = g[idx];
        unsigned c = g[idx + 1];
        unsigned d = ((c << 30 | p) << 1 | p >> 1 | p) & m[idx] ^ p;
        if (d)
        {
            if (y < *pmin)
                *pmin = y;
            if (y >= *pmax)
                *pmax = y + 1;
            g[idx] = d | p;
            changed = 1;
        }
        idx++;
        if (rest >= 0)
        {
            for (unsigned k = (unsigned)(rest + 0x20) >> 5; k; k--)
            {
                unsigned t = (p >> 30 | c) >> 1 | c * 2 | c;
                p = c;
                c = g[idx + 1];
                d = (c << 31 | t) & m[idx] ^ p;
                if (d)
                {
                    if (y < *pmin)
                        *pmin = y;
                    if (y >= *pmax)
                        *pmax = y + 1;
                    g[idx] = d | p;
                    changed = 1;
                }
                idx++;
            }
        }
        d = ((p >> 30 | c) >> 1 | c * 2 | c) & m[idx] ^ c;
        if (d)
        {
            if (y < *pmin)
                *pmin = y;
            if (y >= *pmax)
                *pmax = y + 1;
            g[idx] = d | c;
            changed = 1;
        }
        idx++;
    }
    return changed;
}
#pragma code_seg()
// submitted: noratheexplora; model claude-opus-5-5
// fixes-bug: recorded draft counts the middle-word loop down with w itself, so the row width is wrong from the second row on
// improves: 00603E50

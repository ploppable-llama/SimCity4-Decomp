typedef int (__cdecl *FillGetFn)(int x, int y, void *data);
typedef void (__cdecl *FillSetFn)(int x, int y, int value, void *data);
typedef bool (__cdecl *FillCmpFn)(int x, int y, int value, void *data);

struct FillSeg { int y, xl, xr, dy; };

struct FillStack {
    FillSeg s[10000];
    FillSeg *sp;
    FillStack() : sp(s) {}
    void Push(int y, int xl, int xr, int dy);
    void Pop(int *y, int *xl, int *xr, int *dy);
};

struct FillDefaultData { FillGetFn get; void *data; };
bool __cdecl FillDefaultCompare(int x, int y, int value, void *data);

#pragma code_seg(".text$005E3AC0")
void __cdecl SeedFill(int x, int y, int nv, int x0, int y0, int x1, int y1,
                      FillGetFn get, void *getData, FillSetFn set, void *setData,
                      FillCmpFn cmp, void *cmpData)
{
    int l, xl, xr, dy;
    int ov = get(x, y, getData);
    FillStack *stk = new FillStack;
    FillDefaultData def;
    if (cmp == 0)
    {
        cmp = FillDefaultCompare;
        def.get = get;
        def.data = getData;
        cmpData = &def;
    }
    if (cmp == FillDefaultCompare && nv == ov)
        return;
    if (x < x0 || x >= x1 || y < y0 || y >= y1)
        goto done;
    if (y >= y1 - 1)
    {
        stk->Push(y - 1, x, x, 1);
        stk->Push(y, x, x, -1);
    }
    else
    {
        stk->Push(y, x, x, 1);
        stk->Push(y + 1, x, x, -1);
    }
    while (stk->sp > stk->s)
    {
        stk->Pop(&y, &xl, &xr, &dy);
        for (x = xl; x >= x0 && cmp(x, y, ov, cmpData); x--)
            set(x, y, nv, setData);
        if (x >= xl)
            goto skip;
        l = x + 1;
        if (l < xl && y - dy >= y0 && y - dy < y1)
            stk->Push(y, l, xl - 1, -dy);
        x = xl + 1;
        do
        {
            for (; x < x1 && cmp(x, y, ov, cmpData); x++)
                set(x, y, nv, setData);
            if (dy + y >= y0 && dy + y < y1 && stk->sp < stk->s + 10000)
            {
                stk->sp->y = y;
                stk->sp->xl = l;
                stk->sp->xr = x - 1;
                stk->sp->dy = dy;
                stk->sp++;
            }
            if (x > xr + 1 && y - dy >= y0 && y - dy < y1 && stk->sp < stk->s + 10000)
            {
                stk->sp->y = y;
                stk->sp->xl = xr + 1;
                stk->sp->xr = x - 1;
                stk->sp->dy = -dy;
                stk->sp++;
            }
skip:
            for (x++; x <= xr && !cmp(x, y, ov, cmpData); x++)
                ;
            l = x;
        }
        while (x <= xr);
    }
done:
    delete stk;
}
#pragma code_seg()
// submitted: noratheexplora
// fixes-bug: best draft overwrites the y1 argument with the stack pointer inside the second inline push (y1 = (int)stk->sp, so later bounds checks use a pointer) and relies on volatile casts; clean Heckbert seed-fill rewrite
// improves: 005E3AC0

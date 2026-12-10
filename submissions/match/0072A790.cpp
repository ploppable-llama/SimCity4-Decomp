struct R72 { long x0, y0, x1, y1; };
#pragma code_seg(".text$0072A790")
__forceinline void Set72(R72* o, long a, long b, long c, long d) { o->x0 = a; o->y0 = b; o->x1 = c; o->y1 = d; }
void __stdcall FUN_0072a790(const R72* r, unsigned char dir, R72* out)
{
    if (dir & 1) Set72(out, r->x0, r->y0, r->x1 + 1, r->y0);
    else if (dir & 2) Set72(out, r->x1 + 1, r->y0, r->x1 + 1, r->y1 + 1);
    else if (dir & 4) Set72(out, r->x0, r->y1 + 1, r->x1 + 1, r->y1 + 1);
    else if (dir & 8) Set72(out, r->x0, r->y0, r->x0, r->y1 + 1);
}
#pragma code_seg()
// submitted: noratheexplora
// fixes-bug: best draft returned early before writing all four fields and swapped two fields

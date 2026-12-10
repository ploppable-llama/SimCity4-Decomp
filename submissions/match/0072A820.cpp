struct R13 { int x0, y0, x1, y1; };
struct C13 { char p[0x24]; int w, h; bool F(R13* r, unsigned char flags, R13* o); };
__forceinline void Set13(R13* o, int a, int b, int c, int d) { o->x0 = a; o->y0 = b; o->x1 = c; o->y1 = d; }
#pragma code_seg(".text$0072A820")
bool C13::F(R13* r, unsigned char dir, R13* o)
{
    Set13(o, 0, 0, -1, -1);
    if (dir & 1) { if (r->y0 > 0) Set13(o, r->x0, r->y0 - 1, r->x1, r->y0 - 1); }
    else if (dir & 2) { if (r->x1 < w - 1) Set13(o, r->x1 + 1, r->y0, r->x1 + 1, r->y1); }
    else if (dir & 4) { if (r->y1 < h - 1) Set13(o, r->x0, r->y1 + 1, r->x1, r->y1 + 1); }
    else if (dir & 8) { if (r->x0 > 0) Set13(o, r->x0 - 1, r->y0, r->x0 - 1, r->y1); }
    return o->x1 >= o->x0;
}
#pragma code_seg()
// submitted: noratheexplora

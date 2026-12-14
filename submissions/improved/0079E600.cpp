#define VP_(a,b) a##b
#define VP(a,b) VP_(a,b)
#define V1 virtual void VP(vslot,__COUNTER__)();
#define V4 V1 V1 V1 V1
#define V16 V4 V4 V4 V4
struct Img743 { V4 V1 V1 virtual bool Lock(int); virtual void Unlock(int); V4 virtual int* GetRect(); V16 V4 V1 virtual char* Bits(); virtual int Pitch(); };
struct Rect743 { int l, t, r, b; };
__forceinline const int& Max743(const int& a, const int& b) { return a < b ? b : a; }
__forceinline const int& Min743(const int& a, const int& b) { return b < a ? b : a; }
#pragma code_seg(".text$0079E600")
void FUN_0079e600(Img743* dst, Img743* src, int x, int y, unsigned flags)
{
    int vx = 0;
    int uy = 0;
    int vy = 1;
    int ux = 1;
    int* rc = src->GetRect();
    int left = rc[0];
    int top = rc[1];
    int right = rc[2];
    int bottom = rc[3];
    flags &= 3;
    if (flags & 1)
    {
        int t = vx;
        vx = ux;
        uy = -ux;
        vy = -t;
        ux = t;
        int r = right;
        right = bottom;
        bottom = r;
    }
    if (flags & 2)
    {
        vx = -vx;
        uy = -uy;
        ux = -ux;
        vy = -vy;
    }
    int* dr = dst->GetRect();
    int h = bottom - top;
    int ny = y - h / 2;
    int w = right - left;
    int nx = x - w / 2;
    Rect743 r;
    r.l = left + nx;
    r.r = right + nx;
    r.t = top + ny;
    r.b = bottom + ny;
    int cl = Max743(dr[0], r.l);
    int ct = Max743(dr[1], r.t);
    int cr = Min743(dr[2], r.r);
    int cb = Min743(dr[3], r.b);
    if (cl < cr && ct < cb)
    {
        int dy = ct - r.t;
        int dx = cl - r.l;
        int ox = 0;
        int oy = 0;
        switch (flags)
        {
        case 1:
            ox = w - 1;
            break;
        case 2:
            ox = w - 1;
            oy = h - 1;
            break;
        case 3:
            oy = h - 1;
            break;
        }
        if (src->Lock(0x8040))
        {
            int pitch = src->Pitch();
            char *bits = src->Bits();
            unsigned *srow = (unsigned *)(bits + (vx * dx + vy * dy + oy) * pitch) + (dx * ux + uy * dy + ox);
            int xstep = vx * pitch + ux * 4;
            int ystep = vy * pitch + uy * 4;
            if (dst->Lock(0x8040))
            {
                int dpitch = dst->Pitch();
                unsigned *drow = (unsigned *)(dst->Bits() + dpitch * ct) + cl;
                int width = cr - cl;
                int height = cb - ct;
                do
                {
                    unsigned *s = srow;
                    unsigned *d = drow;
                    int k = width;
                    do
                    {
                        unsigned sp = *s;
                        unsigned dp = *d;
                        unsigned sa = sp >> 24;
                        unsigned inv = 0x100 - sa;
                        unsigned da = dp >> 24;
                        unsigned g = (dp & 0xff00) * inv + (sp & 0xff00) * sa + 0x8000;
                        unsigned rb = (dp & 0xff00ff) * inv + (sp & 0xff00ff) * sa + 0x800080;
                        unsigned a = da - ((da * sa + 0x80) >> 8) + sa;
                        rb &= 0xff00ff00;
                        g &= 0xff0000;
                        if (a > 0xff)
                            a = 0xff;
                        *d = ((g + rb) >> 8) + (a << 24);
                        d++;
                        s = (unsigned *)((char *)s + xstep);
                    }
                    while (--k);
                    srow = (unsigned *)((char *)srow + ystep);
                    drow = (unsigned *)((char *)drow + dpitch);
                }
                while (--height);
                dst->Unlock(0x8040);
            }
            src->Unlock(0x8040);
        }
    }
}
#pragma code_seg()
// submitted: noratheexplora
// fixes-bug: best draft does not swap right/bottom for flag 1 (bottom = right after right = bottom), negates only vy and ux for flag 2 (vx and uy go to dead locals; original negates all four basis terms), and uses volatile
// improves: 0079E600

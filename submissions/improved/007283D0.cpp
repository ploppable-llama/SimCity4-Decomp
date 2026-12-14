//@@block 007283D0
#define VP_(a,b) a##b
#define VP(a,b) VP_(a,b)
#define V1 virtual void VP(vslot,__COUNTER__)();
#define V4 V1 V1 V1 V1
typedef unsigned int uint;
typedef unsigned char uchar;
extern "C" void* __cdecl memset(void*, int, unsigned int);
#pragma intrinsic(memset)
void* __cdecl New90(uint);
void __cdecl Free90(void*);
struct Rect { uint l, t, r, b; };
struct RV { Rect* b; Rect* e; Rect* c; };
Rect* __cdecl EraseR(Rect*, Rect*, Rect*, char*, int);
struct ITerr {
    V4 V4 V4 V1 virtual float F34(float, float);
    V4 V4 V4 V1 V1 V1 virtual float F74();
};
__forceinline const uint& Mn(const uint& a, const uint& b) { return b < a ? b : a; }
__forceinline const uint& Mx(const uint& a, const uint& b) { return a < b ? b : a; }
#pragma code_seg(".text$007283D0")
char __cdecl FindFit(ITerr* t, RV* out, uint a3, uint a4, uint w, uint h, uint sx, uint sz, uint* rgn)
{
    uchar grid[256][256];
    uint mn = Mn(a3, a4);
    uint mx = Mx(a3, a4);
    uint x0, z0, x1, z1;
    if (rgn)
    {
        x0 = rgn[0];
        z0 = rgn[1];
        x1 = rgn[2];
        z1 = rgn[3];
    }
    else
    {
        x1 = w - mn + 1;
        x0 = 0;
        z0 = 0;
        z1 = h - mn + 1;
    }
    float hgt = t->F74();
    char al;
    out->e = EraseR(out->e, out->e, out->b, &al, 0);
    if (x0 < w)
    {
        uchar* q = &grid[x0][x0];
        uint c = w - x0;
        do
        {
            if (x0 < h)
            {
                unsigned a_75 = h - x0;
                memset(q, 0, a_75);
            }
            q += 0x100;
        }
        while (--c);
    }
    uint z = z0;
    if (z < z1)
    {
        uint wz = z * sz;
        do
        {
            uint x = x0;
            if (x < x1)
            {
                uint wx = x * sx;
                uchar* p = &grid[x][z];
                do
                {
                    if (*p == 0)
                    {
                        float fz = (float)wz;
                        if (!(t->F34((float)wx, fz) <= hgt))
                        {
                            uint left = x;
                            uint right = x;
                            if (x < w)
                            {
                                uint wxx = wx;
                                uchar* pp = p;
                                float fz2 = fz;
                                do
                                {
                                    if (*pp)
                                    {
                                        break;
                                    }
                                    if (t->F34((float)wxx, fz2) <= hgt)
                                    {
                                        break;
                                    }
                                    right++;
                                    pp += 0x100;
                                    wxx += sx;
                                }
                                while (right < w);
                            }
                            if (right - x >= mn)
                            {
                                uint bestL = x;
                                uint bestR = right;
                                uint zz = z;
                                uint zEnd = h;
                                if (zz < zEnd)
                                {
                                    uint wzz = wz;
                                    do
                                    {
                                        char found = 0;
                                        uint xx = left;
                                        if (left < right)
                                        {
                                            float f = (float)wzz;
                                            uint wxy = left * sx;
                                            uchar* pz = &grid[left][zz];
                                            do
                                            {
                                                if (!(t->F34((float)wxy, f) <= hgt) && *pz == 0)
                                                {
                                                    found = 1;
                                                }
                                                else
                                                {
                                                    if (found)
                                                    {
                                                        goto cut;
                                                    }
                                                    left++;
                                                }
                                                xx++;
                                                wxy += sx;
                                                pz += 0x100;
                                            }
                                            while (xx < right);
                                            goto cutd;
                                            cut:
                                            right = xx;
                                            cutd:
                                            ;
                                        }
                                        if (right - left < mn)
                                        {
                                            goto shrink;
                                        }
                                        zz++;
                                        wzz += sz;
                                        bestL = left;
                                        bestR = right;
                                    }
                                    while (zz < h);
                                    goto zd;
                                    shrink:
                                    left = bestL;
                                    right = bestR;
                                    zEnd = zz;
                                    zd:
                                    ;
                                }
                                uint dz = zEnd - z;
                                uint dx = right - left;
                                const uint* ma = &Mx(dx, dz);
                                if (Mn(dx, dz) >= mn && *ma >= mx)
                                {
                                    if (left < right)
                                    {
                                        uchar* qq = &grid[left][z];
                                        uint cn = dx;
                                        do
                                        {
                                            if (z < zEnd)
                                            {
                                                memset(qq, 1, dz);
                                            }
                                            qq += 0x100;
                                        }
                                        while (--cn);
                                    }
                                    Rect* e = out->e;
                                    if (e != out->c)
                                    {
                                        if (e)
                                        {
                                            e->l = left;
                                            e->t = z;
                                            e->r = right;
                                            e->b = zEnd;
                                        }
                                        out->e++;
                                    }
                                    else
                                    {
                                        uint n = e - out->b;
                                        uint one = 1;
                                        uint c_156 = n;
                                        a4 = (uint)(Mx(c_156, one) + c_156);
                                        Rect* nb;
                                        if (a4)
                                        {
                                            uint a_354 = a4 << 4;
                                            nb = (Rect*)New90(a_354);
                                        }
                                        else
                                        {
                                            nb = 0;
                                        }
                                        Rect* d = nb;
                                        for (Rect* s = out->b; s != e; s++, d++)
                                        {
                                            if (d)
                                            {
                                                d->l = s->l;
                                                d->t = s->t;
                                                d->r = s->r;
                                                d->b = s->b;
                                            }
                                        }
                                        if (d)
                                        {
                                            d->l = left;
                                            d->t = z;
                                            d->r = right;
                                            d->b = zEnd;
                                        }
                                        Rect* ne = d + 1;
                                        if (out->b)
                                        {
                                            void* a_32 = out->b;
                                            Free90(a_32);
                                        }
                                        out->b = nb;
                                        out->e = ne;
                                        out->c = nb + a4;
                                    }
                                }
                            }
                        }
                    }
                    x++;
                    wx += sx;
                    p += 0x100;
                }
                while (x < x1);
            }
            z++;
            wz += sz;
        }
        while (z < z1);
    }
    return out->b != out->e;
}
#pragma code_seg()
// submitted: noratheexplora
// fixes-bug: best draft drops the result of the clearing erase (orig stores it to out->e at 0x7284AD; the draft assigns it to a dead local, so old rects stay in the output), and declares the cdecl erase helper __stdcall; volatile removed
// improves: 007283D0

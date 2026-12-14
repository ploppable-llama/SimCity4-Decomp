//@@block 00748950
extern "C" double sqrt(double);
#pragma intrinsic(sqrt)
struct Rect { int l, t, r, b; char FUN_0048ed90(Rect*, const Rect*); };
struct Curve { int a[4]; float FUN_005f4250(float); };
struct Ent { Ent* next; unsigned key; float strength; Curve curves[5]; int radii[5]; };
struct Zone { Rect rc; unsigned age; int flag; };
struct LNode { LNode* next; LNode* prev; Zone z; };
struct VCell { char p[0x23]; unsigned char flags; };
extern "C" Ent** DAT_00b4bce0;
extern "C" Ent** DAT_00b4bce4;
extern "C" unsigned DAT_00b0d624;
struct Terrain {
    char p0[0x28];
    unsigned w28;
    unsigned h2c;
    int p30[2];
    int stride;
    char p3c[0x6c - 0x3c];
    VCell* cells;
    char p70[0xbc - 0x70];
    int level;
    char pc0[0x1b0 - 0xc0];
    LNode* zones;
    void FUN_00741e30(Rect*, int);
    void FUN_007405e0(int, unsigned, float);
    void SprayVolcanicAsh(const Rect* area);
};
#pragma code_seg(".text$00748950")
void Terrain::SprayVolcanicAsh(const Rect* area)
{
    int idx;
    if (zones->next == zones)
    {
        return;
    }
    {
        unsigned key = 0xe0;
        Ent* e = DAT_00b4bce0[key % (unsigned)(DAT_00b4bce4 - DAT_00b4bce0)];
        if (e == 0)
        {
            return;
        }
        do
        {
            if (e->key != key)
            {
                e = e->next;
            }
            else
            {
                goto found;
            }
        }
        while (e != 0);
        return;
        found:
        if (e != 0)
        {
            LNode* endn = zones;
            LNode* node = endn->next;
            if (node != endn)
            {
                do
                {
                    {
                        Rect r = *area;
                        Zone* z = &node->z;
                        FUN_00741e30(&r, e->radii[level]);
                        if (r.FUN_0048ed90(&r, &z->rc))
                        {
                            float v;
                            int y;
                            if (r.l == z->rc.l && r.t == z->rc.t && r.r == z->rc.r && r.b == z->rc.b)
                            {
                                z->flag = 0;
                            }
                            v = (1.0f - (float)z->age / (float)DAT_00b0d624) * e->strength;
                            for (y = r.t; y <= r.b; ++y)
                            {
                                int x;
                                int off = stride * y + r.l;
                                if (r.l > r.r)
                                {
                                    continue;
                                }
                                x = r.l;
                                off *= 0x24;
                                do
                                {
                                    if (((VCell*)((char*)cells + off))->flags & 4)
                                    {
                                        Rect box;
                                        int rad = e->radii[level];
                                        box.l = x - rad;
                                        if (box.l < 0)
                                        {
                                            box.l = 0;
                                        }
                                        box.r = rad + x;
                                        if ((unsigned)box.r > w28)
                                        {
                                            box.r = w28;
                                        }
                                        box.t = y - rad;
                                        if (box.t < 0)
                                        {
                                            box.t = 0;
                                        }
                                        box.b = rad + y;
                                        if ((unsigned)box.b > h2c)
                                        {
                                            box.b = h2c;
                                        }
                                        if (box.FUN_0048ed90(&box, area))
                                        {
                                            int yy, dy;
                                            for (yy = box.t, dy = box.t - y; yy <= box.b; ++yy, ++dy)
                                            {
                                                idx = stride * yy + box.l;
                                                if (box.l <= box.r)
                                                {
                                                    int dx = box.l - x;
                                                    int cnt = box.r - box.l + 1;
                                                    float dy2 = (float)(dy * dy);
                                                    do
                                                    {
                                                        float dxf = (float)dx;
                                                        float res = e->curves[level].FUN_005f4250((float)((float)sqrt(dxf * dxf + dy2) * 16.0f)) * v;
                                                        if (res > 0.0f)
                                                        {
                                                            FUN_007405e0(idx, 0xe0, res);
                                                        }
                                                        ++dx;
                                                        ++idx;
                                                    }
                                                    while (--cnt);
                                                }
                                            }
                                        }
                                    }
                                    ++x;
                                    off += 0x24;
                                }
                                while (x <= r.r);
                            }
                        }
                    }
                    node = node->next;
                }
                while (node != endn);
            }
        }
    }
}
#pragma code_seg()



// submitted: noratheexplora
// fixes-bug: best draft passes an uninitialised Rect r_s1 to FUN_00741e30/FUN_0048ed90 instead of the copy of *area, and its Curve is 32 bytes (orig stride 16: curves at +0xc, radii at +0x5c), so radii/curve offsets were wrong
// improves: 00748950

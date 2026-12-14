#define VP_(a,b) a##b
#define VP(a,b) VP_(a,b)
#define V1 virtual void VP(vslot,__COUNTER__)();
#define V4 V1 V1 V1 V1
#define V16 V4 V4 V4 V4
struct RgFT {};
struct RgCell { int x; int y; int r; };
struct RgBits {
    unsigned* s; int so; unsigned* f; int fo; unsigned* cap;
    void init(int n);
    __forceinline unsigned* word(int n, int& b) const {
        unsigned* p = s + n / 32;
        b = n % 32;
        if (b < 0) { b += 32; --p; }
        return p;
    }
};
struct RgVec {
    RgCell* b; RgCell* e; RgCell* c;
    void grow(RgCell*, const RgCell*, RgFT*, int, int);
    __forceinline void push_back(const RgCell& x) {
        if (e != c) { if (e) *e = x; e++; }
        else { RgFT tag; grow(e, &x, &tag, 1, 1); }
    }
};
extern RgCell* FUN_006143e0(RgCell*, RgCell*, RgCell*, RgFT*, int);
extern void FUN_0090cf63(void*);
struct RgImg {
    V4 V4 V4 virtual int* GetRect();                                                  // +0x30
    V4 V4 V1 virtual unsigned GetPixel(int, int, unsigned char*, unsigned char*, unsigned char*); // +0x54
    V4 V4 V1 virtual void Release(unsigned);                                          // +0x7c
};
struct RgRegion { char p[0x44]; RgVec m44; void ParseCityLocations(RgImg* img); };
#pragma code_seg(".text$004A5640")
void RgRegion::ParseCityLocations(RgImg* img)
{
    int* rc = img->GetRect();
    int w = rc[2] - rc[0];
    int h = rc[3] - rc[1];
    RgBits bits;
    bits.s = 0; bits.so = 0; bits.f = 0; bits.fo = 0; bits.cap = 0;
    bits.init(w * h);
    for (unsigned* q = bits.s; q != bits.cap; ++q)
        *q = 0;
    RgVec* v = &m44;
    RgFT ft;
    v->e = FUN_006143e0(v->e, v->e, v->b, &ft, 0);
    int yo = 0;
    for (int y = 0; y < h; ++y, yo += w)
    {
        for (int x = 0; x < w; ++x)
        {
            int b;
            unsigned* p = bits.word(bits.so + yo + x, b);
            if (*p & (1 << b))
                continue;
            unsigned char c1, c2, c3;
            img->Release(img->GetPixel(x, y, &c1, &c2, &c3));
            int s = (c1 == 0xff) + (c2 == 0xff ? 2 : 0) + (c3 == 0xff ? 4 : 0);
            if (s == 0 || (s & (s - 1)) != 0 || x + s > w || y + s > h)
                continue;
            int yy = yo;
            for (int r = s; r > 0; r--, yy += w)
                for (int i = 0; i < s; ++i)
                {
                    int bb;
                    unsigned* pp = bits.word(bits.so + yy + i + x, bb);
                    *pp |= 1 << bb;
                }
            RgCell cell;
            cell.x = x;
            cell.y = y;
            cell.r = s >> 1;
            v->push_back(cell);
        }
    }
    if (bits.s != 0)
        FUN_0090cf63(bits.s);
}
#pragma code_seg()
// submitted: noratheexplora
// fixes-bug: best draft calls vtable slot 33 instead of 31 (+0x7c), uses continue inside a do-while (skips ++x: infinite loop on any marked pixel), sets the bit before the negative-index fix-up and advances the row before marking it; clean rewrite
// improves: 004A5640

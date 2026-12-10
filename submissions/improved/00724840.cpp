//@@block 00724840
#define VP_(a,b) a##b
#define VP(a,b) VP_(a,b)
#define V1 virtual void VP(vslot,__COUNTER__)();
#define V4 V1 V1 V1 V1
#define V8 V4 V4
#define V16 V4 V4 V4 V4
#define V64 V16 V16 V16 V16
#define FLD(T,p,o) (*(T*)((char*)(p)+(o)))
#define GV(T,a) (*(T*)(a))
struct Row { char *b; char *e; char *c; };
struct Grid { Row *rows; };
struct IGr { V16 V8 virtual Grid *s24(); };
struct ITer { V4 V1 V1 virtual float s6(int, int); V1 virtual char s8(int, int, int, int); };
struct ICk { V64 V16 V8 V4 V1 virtual void s93(); };
template <class T> __forceinline const T &mn(const T &a, const T &b) { return b < a ? b : a; }
__forceinline unsigned char DQ(float h) {
    if (h > 0.0f) {
        const float &m = mn(h, GV(float, 0xab34f0));
        float a = m * 5.0f;
        float tt = 0.5f + a + 12582912.0f;
        int r = *(int *)&tt - 0x4b400000;
        int r1 = r - 1;
        if (a == (float)r1) r = r1;
        return (unsigned char)r;
    }
    return 0;
}
struct Rc { int x0, y0, x1, y1; };
struct RIt {
    int x, y, x0, y0, x1, y1;
    char st;
    __forceinline RIt(const Rc *r) {
        x = r->x0;
        y = r->y0;
        x1 = r->x1;
        y1 = r->y1;
        x0 = x;
        y0 = y;
        if (x1 < x0) x1 = x0;
        if (y1 < y0) y1 = y0;
        st = 0;
        if (x < x0 || y < y0 || x > x1 || y > y1) st = 2;
    }
    __forceinline bool Next() {
        if (st == 2) return false;
        if (st == 0) {
            st = 1;
            return true;
        }
        if (++x > x1) {
            ++y;
            x = x0;
            if (y > y1) return false;
        }
        return true;
    } };
struct WP { void UpdateDepthMap(); };
#pragma code_seg(".text$00724840")
void WP::UpdateDepthMap()
{
    ITer *t = GV(ITer *, 0xb43cf0);
    Grid *g = FLD(IGr *, this, 0x3044)->s24();
    GV(ICk *, 0xb43cec)->s93();
    RIt it((Rc *)((char *)this + 0x3048));
    while (it.Next())
    {
        if (t->s8(it.x, it.y, 0, 0))
            g->rows[it.x].b[it.y] = DQ(t->s6(it.x, it.y));
        else
            g->rows[it.x].b[it.y] = 0;
    }
    FLD(char, this, 0x3058) = 0;
}
#pragma code_seg()



// submitted: noratheexplora; model claude-opus-5-5
// fixes-bug: recorded draft calls the 0xb43cec object's vslot 0x174 before this->f3044->s24(); the original calls s24 first
// improves: 00724840

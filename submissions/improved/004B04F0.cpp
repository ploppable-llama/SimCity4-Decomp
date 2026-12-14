//@@block 004B04F0
#define VP_(a,b) a##b
#define VP(a,b) VP_(a,b)
#define V1 virtual void VP(vslot,__COUNTER__)();
#define V4 V1 V1 V1 V1
#define V16 V4 V4 V4 V4
#define V64 V16 V16 V16 V16
#define AT(T,o) (*(T*)((char*)this+(o)))
struct Rect { int l, t, r, b;
    __forceinline void Inflate(int d) { t -= d; r += d; b += d; l -= d; } };
__forceinline int Clamp(int v, int hi) { return v < 0 ? 0 : (v > hi ? hi : v); }
struct Cam { V64 V16 V4 V4 V4 V1 V1 V1 virtual void Conv(int, int, int*, int*); };
extern Cam* DAT_00b43cec;
struct HN { HN* next; unsigned k; };
struct It { HN* n; struct HT* t; };
struct HT {
    int a; HN** s; HN** f;
    __forceinline It find(unsigned k)
    {
        HN* n = s[k % (unsigned)(f - s)];
        while (n && n->k != k)
            n = n->next;
        It i;
        i.n = n;
        i.t = this;
        return i;
    }
};
struct Occ { unsigned k; char pad[0x50]; Occ* next; };
struct T {
    V4 V4 V4 V1 virtual Occ* Get(int, int);
    char p4[0x18]; int w; int h; char p24[4]; HT ht; char p34[0x2c]; Rect view; char p70[0xa44 - 0x70]; char* cam;
    void FUN_004afc20(unsigned, It);
    bool Run();
};
#pragma code_seg(".text$004B04F0")
bool T::Run()
{
    Rect* rc = &view;
    Rect old = *rc;
    Rect cr = *(Rect*)(cam + 0x3ec);
    int ox, oz;
    DAT_00b43cec->Conv(cr.l, cr.t, &ox, &oz);
    view.l = ox;
    view.t = oz;
    DAT_00b43cec->Conv(cr.r, cr.b, &ox, &oz);
    view.r = ox;
    view.b = oz;
    rc->Inflate(5);
    int lim = w - 1;
    view.l = Clamp(view.l, lim);
    view.r = Clamp(view.r, lim);
    lim = h - 1;
    view.t = Clamp(view.t, lim);
    view.b = Clamp(view.b, lim);
    for (oz = view.t; oz <= view.b; oz++)
    {
        for (ox = view.l; ox <= view.r; ox++)
        {
            if (ox < old.l || oz < old.t || ox > old.r || oz > old.b)
            {
                for (Occ* p = Get(ox, oz); p; p = p->next)
                {
                    unsigned k = p->k;
                    if (k)
                    {
                        It i = ht.find(k);
                        if (i.n)
                            FUN_004afc20(k, i);
                    }
                }
            }
        }
    }
    return true;
}
#pragma code_seg()
// submitted: noratheexplora
// fixes-bug: best draft scrambles the view-rect clamps (r += 5 then overwritten, clamped values discarded, t/b clamped against the wrong limits) and uses volatile; rewritten: Conv both corners, Inflate(5), clamp l/r to width-1 and t/b to height-1, then walk the newly exposed cells
// improves: 004B04F0

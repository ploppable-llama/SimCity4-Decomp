//@@block 0071D440
#define VP_(a,b) a##b
#define VP(a,b) VP_(a,b)
#define V1 virtual void VP(vslot,__COUNTER__)();
#define V4 V1 V1 V1 V1
#define V16 V4 V4 V4 V4
typedef unsigned int uint;
#define M(T, o) (*(T *)((char *)this + (o)))
extern uint DAT_00b4b368;
extern "C" void *FUN_0090cf54(uint);
struct Pt3 { int v[3]; void copy(const Pt3 *); };
struct Trip { Pt3 a; Pt3 b; uint n; char c1c, c1d, c1e, status; short s20, s22; float f24; int i28; };
struct TNode { TNode *next; TNode *prev; Trip d; };
struct Src { V1 virtual void AddRef(); virtual void Release(); virtual TNode **List(); };
struct Path { V16 V4 V1 virtual void Start(int); virtual void Reset(); V1 virtual uint Count(); virtual float Cost(); };
struct Timer {
    int a, b; uint counter; uint step; char expired; uint *lim;
    bool Expired(); int Now(); unsigned Finish();
};
struct Adapt { uint step; int cnt; Adapt() { step = 0x400; cnt = 0; } };
struct TwoInts { int a, b; };
struct SrcIter { char GetNext(Src **, short *, short *); };
struct Traffic {
    int x0;
    void SetupTrip(int *, Trip *);
    int PerformPathSearch(int *, Trip *);
    void Complete(Src *);
    char WorkOnFullTrips(const TwoInts *arg);
};
__forceinline bool Tick(Timer& tm)
{
    tm.counter += tm.step;
    return (tm.counter & 0x3ff) == 0 && tm.Expired();
}
__forceinline void AssignRef(Src **dst, Src **sp)
{
    if (sp != dst)
    {
        Src *old = *dst;
        Src *n = *sp;
        if (n != old)
        {
            if (n)
                n->AddRef();
            *dst = n;
            if (old)
                old->Release();
        }
    }
}
template <class T> __forceinline void Swap(T& a, T& b) { T t = a; a = b; b = t; }
#pragma code_seg(".text$0071D440")
char Traffic::WorkOnFullTrips(const TwoInts *arg)
{
    static Adapt s_adapt;
    Timer tm;
    tm.a = arg->a;
    tm.b = arg->b;
    tm.counter = 0;
    tm.step = s_adapt.step;
    tm.expired = 0;
    tm.lim = &s_adapt.step;
    Src *src = 0;
    for (;;)
    {
        if (Tick(tm))
            tm.expired = 1;
        if (tm.expired)
            break;
        if (M(char, 0x838))
        {
            if (src)
            {
                Src *s = src;
                src = 0;
                s->Release();
            }
            short sx, sz;
            if (!M(SrcIter *, 0x908)->GetNext(&src, &sx, &sz))
            {
                Swap(M(int, 0x424), M(int, 0x430));
                Swap(M(int, 0x428), M(int, 0x434));
                Swap(M(int, 0x42c), M(int, 0x438));
                if (src)
                    src->Release();
                tm.Finish();
                return 1;
            }
            int ix = sx;
            int iz = sz;
            M(short, 0x90c) = (short)ix;
            M(int, 0x83c) = ix;
            M(int, 0x840) = iz;
            M(short, 0x90e) = (short)iz;
            AssignRef(&M(Src *, 0x84c), &src);
            M(char, 0x838) = 0;
            M(char, 0x881) = 0;
        }
        if (M(char, 0x888))
        {
            M(Path *, 0x830)->Reset();
            M(Path *, 0x834)->Reset();
            M(int, 0x884) = 0;
            M(char, 0x888) = 0;
        }
        Src *keep = M(Src *, 0x84c);
        if (keep)
            keep->AddRef();
        TNode *it = (*keep->List())->next;
        TNode *end = *keep->List();
        while (it != end)
        {
            if (Tick(tm))
            {
                tm.expired = 1;
                break;
            }
            Trip *t = &it->d;
            if (!t->status)
            {
                if (!M(int, 0x884))
                    SetupTrip(&M(int, 0x83c), t);
                M(int, 0x88c) = tm.Now();
                M(Path *, 0x830)->Start(M(int, 0x88c));
                M(Path *, 0x834)->Start(M(int, 0x88c));
                int r = PerformPathSearch(&M(int, 0x83c), t);
                if (r == 2)
                {
                    if (keep)
                        keep->Release();
                    if (src)
                        src->Release();
                    int n = tm.counter >> 10;
                    if (n == 0)
                        return 0;
                    if (n > 20)
                    {
                        if (++s_adapt.cnt >= 16)
                        {
                            s_adapt.cnt = 0;
                            if (s_adapt.step > 1)
                                s_adapt.step >>= 1;
                        }
                    }
                    else if (n < 5)
                    {
                        if (--s_adapt.cnt <= -4)
                        {
                            s_adapt.cnt = 0;
                            if (s_adapt.step < 0x400)
                                s_adapt.step *= 2;
                        }
                    }
                    return 0;
                }
                M(int, 0x914)++;
                if (r == 1)
                {
                    t->status = 3;
                    t->f24 = M(Path *, 0x830)->Cost();
                    uint cnt = M(Path *, 0x830)->Count();
                    if (cnt < t->n)
                    {
                        TNode *nx = it->next;
                        keep->List();
                        TNode *node = (TNode *)FUN_0090cf54(0x34);
                        Trip *d = &node->d;
                        if (d)
                        {
                            d->a.copy(&t->a);
                            d->b.copy(&t->b);
                            d->n = t->n;
                            d->c1c = t->c1c;
                            d->c1d = t->c1d;
                            d->c1e = t->c1e;
                            d->status = t->status;
                            d->s20 = t->s20;
                            d->s22 = t->s22;
                            d->f24 = t->f24;
                            d->i28 = t->i28;
                        }
                        node->prev = nx->prev;
                        node->next = nx;
                        nx->prev->next = node;
                        nx->prev = node;
                        node->d.status = 0;
                        uint diff = t->n - cnt;
                        node->d.n = diff;
                        t->n -= diff;
                        M(int, 0x944)++;
                        M(int, 0x91c)++;
                        M(int, 0x96c)++;
                        M(char, 0x881) = 1;
                    }
                    else
                        M(char, 0x881) = 0;
                }
                else
                {
                    t->status = 5;
                    M(char, 0x881) = 0;
                }
            }
            it = it->next;
        }
        if (it == end)
        {
            M(char, 0x838) = 1;
            Complete(M(Src *, 0x84c));
        }
        keep->Release();
    }
    if (src)
        src->Release();
    tm.Finish();
    return 0;
}
#pragma code_seg()
// submitted: noratheexplora
// improves: 0071D440

//@@block 004A6330
#define VP_(a,b) a##b
#define VP(a,b) VP_(a,b)
#define V1 virtual void VP(vslot,__COUNTER__)();
#define V4 V1 V1 V1 V1
#define V16 V4 V4 V4 V4
#define V64 V16 V16 V16 V16
typedef unsigned int uint;
void __cdecl FUN_0090cf63(void *);
extern char PTR_00a80810;
struct VpH { void *vp; };
struct StdStr {
    char *b, *e, *cap;
    int FUN_00407fa0(const char *, const char *, char *);
    void FUN_004081d0(char *, char *, char *);
    unsigned FUN_0040f1b0(uint);
};
struct cRZString : VpH, StdStr { int x; };
struct IStrSrc { V4 V1 V1 virtual const char *Data(); virtual uint Len(); };
struct IApp2 { V4 V1 virtual IStrSrc *s5(); };
struct IApp { V16 V16 V1 V1 virtual IApp2 *s34(); };
extern IApp *DAT_00b43c94;
struct IAlloc { V1 V1 V1 virtual void *Alloc(uint); };
extern IAlloc *DAT_00b207e0;
struct ISysServ { V4 V1 virtual char Get(uint, uint, void *); };
ISysServ *__cdecl FUN_008793ec();
struct SPtr { IAlloc *p; int FUN_00411870(); };
struct ICity { V4 V1 virtual void GetPos(int *, int *); V1 virtual void GetSize(int *, int *); };
struct Node { Node *next; Node *prev; ICity *val; };
struct Iter { Node *p; Iter() {} };
struct List { Node *head; void FUN_00411fe0(); Iter FUN_004a4a50(Iter); };
void __cdecl FUN_004a58d0(List *, cRZString *);
struct Occ { int x; unsigned y; int s; };
static __forceinline const uint &umax(const uint &a, const uint &b) { return a < b ? b : a; }
struct Region {
    V4 V4 V4 virtual void RemoveCity(ICity *);
    char p4[0x1c]; cRZString m20; char p34[0xc]; Node *m40; Occ *b44; Occ *e48;
    char FUN_004a4970(ICity *);
    void LoadCities();
};
template <class T> inline T *W_addr(T &r) { return &r; }
__forceinline void Transfer_4A6330(Node *position, Node *first, Node *last)
{
    if (position != last)
    {
        last->prev->next = position;
        first->prev->next = last;
        position->prev->next = first;
        Node *tmp = position->prev;
        position->prev = last->prev;
        last->prev = first->prev;
        first->prev = tmp;
    }
}
#pragma code_seg(".text$004A6330")
void Region::LoadCities()
{
    Node *c_308;
    Node *t2;
    IStrSrc *src = DAT_00b43c94->s34()->s5();
    {
        uint n = src->Len();
        {
            char junk;
            {
                const char *p = src->Data();
                {
                    cRZString s;
                    *W_addr(s.b) = 0;
                    s.e = 0;
                    s.cap = 0;
                    const char * a_298 = p + n;
                    s.FUN_00407fa0(p, a_298, &junk);
                    s.vp = &PTR_00a80810;
                    s.x = 0;
                    StdStr *d = &m20;
                    s.FUN_004081d0(d->b, d->e, &junk);
                    if (s.e + 1 == s.cap)
                    {
                        char * c_358 = s.b;
                        uint len = s.e - c_358;
                        uint one = 1;
                        uint a_72 = umax(len, one) - (uint)s.b + (uint)s.e;
                        s.FUN_0040f1b0(a_72);
                    }
                    s.e[1] = 0;
                    *s.e = '\\';
                    ++s.e;
                    if (!DAT_00b207e0)
                    {
                        SPtr t;
                        t.p = 0;
                        ISysServ *ss = FUN_008793ec();
                        if (ss)
                        {
                            ss->Get(0x3ae4bea3, 0x3ae4beab, &t.p);
                        }
                        DAT_00b207e0 = t.p;
                        t.FUN_00411870();
                    }
                    IAlloc * c_268 = DAT_00b207e0;
                    Node *h = (Node *)c_268->Alloc(0xc);
                    h->next = h;
                    h->prev = h;
                    {
                        List l;
                        l.head = h;
                        FUN_004a58d0(&l, &s);
                        {
                            Iter it;
                            it.p = h->next;
                            if (it.p != h)
                            {
                                do
                                {
                                    {
                                        ICity *c;
                                        c = it.p->val;
                                        if (!FUN_004a4970(c))
                                        {
                                            int x, y, w, hh;
                                            c->GetPos(&x, &y);
                                            ICity * c_296 = c;
                                            c_296->GetSize(&w, &hh);
                                            {
                                                Occ *o = b44;
                                                if (o != e48)
                                                {
                                                    do
                                                    {
                                                        if ((uint)((y - o->y) | (x - o->x)) >= (uint)(1 << o->s))
                                                        {
                                                            ++o;
                                                        }
                                                        else
                                                        {
                                                            if (o->x == x && o->y == y && (1 << o->s) == w)
                                                            {
                                                                RemoveCity(c);
                                                                it = l.FUN_004a4a50(it);
                                                                goto next;
                                                            }
                                                            else
                                                            {
                                                                break;
                                                            }
                                                        }
                                                    }
                                                    while (o != e48);
                                                }
                                            }
                                        }
                                    }
                                    it.p = it.p->next;
                                    next:
                                    ;
                                }
                                while (it.p != h);
                            }
                        }
                        Node *pos;
                        pos = m40;
                        c_308 = (h->next);
                        if (c_308 != h)
                            Transfer_4A6330(pos, c_308, h);
                        l.FUN_00411fe0();
                    }
                    s.vp = &PTR_00a80810;
                    if (s.b)
                    {
                        FUN_0090cf63(s.b);
                    }
                }
            }
        }
    }
}
#pragma code_seg()
// submitted: noratheexplora
// fixes-bug: best draft never sets the new list head's prev (h->prev = h) after the 0xC alloc (it stores it after the string is freed instead, so FUN_004a58d0 and the splice read an uninitialised prev), and its splice assigns pos->prev from the already-overwritten h->prev; now h->next = h->prev = h right after Alloc and a STLport-order Transfer(pos, first, h)
// improves: 004A6330

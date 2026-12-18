#include <list>
#define VP_(a,b) a##b
#define VP(a,b) VP_(a,b)
#define V1 virtual void VP(vslot,__COUNTER__)();
#define V4 V1 V1 V1 V1
#define V16 V4 V4 V4 V4
#define M(T,o) (*(T*)((char*)this+(o)))
void *rz_alloc_0070B440(int);
void rz_free_0070B440(void*);
struct IRef_0070B440 { V1 virtual void AddRef(); virtual void Release(); };
struct ARef_0070B440 {
    IRef_0070B440 *p;
    __forceinline ARef_0070B440(IRef_0070B440 *x) { p = x; if (x) x->AddRef(); }
    __forceinline ~ARef_0070B440() { if (p) p->Release(); }
};
struct It { int *n; __forceinline It() {} __forceinline It(const It &o) { n = o.n; } };
struct Map_0070B440 {
    int *head;
    It *find(It*, IRef_0070B440**);
    void erase(It);
};
template <class T> class cRZAutoRefCount
{
public:
	cRZAutoRefCount(T *q) : p(q) { if (p) p->AddRef(); }
	cRZAutoRefCount(const cRZAutoRefCount &o) : p(o.p) { if (p) p->AddRef(); }
	~cRZAutoRefCount() { if (p) p->Release(); }
	T *p;
};
typedef std::list< cRZAutoRefCount<IRef_0070B440> > LList_0070B440;
struct BInfo_0070B440 { int a; int b; unsigned short w; };
struct DB_0070B440 {
    V16 V16 V4 V1 V1 V1 virtual BInfo_0070B440 *Get(int);
    V4 V4 V1 V1 virtual char Can(int); virtual void Use(int);
};
struct LM_0070B440 { V4 V1 V1 virtual void Place(IRef_0070B440*,int,int,int); };
struct Evt_0070B440 { V4 V1 V1 V1 virtual void Post(int,LList_0070B440*,int,int,int,int,int,int); };
extern Evt_0070B440 *g_b43d00_0070B440;
struct Req_0070B440 { int kind; IRef_0070B440 *lot; int r[7]; int cost; };
struct Dev_0070B440 {
    int PickBuilding_0070B440(Req_0070B440*);
    int PerformSubdivision_0070B440(Req_0070B440*);
    char PerformAggregation_0070B440(Req_0070B440*, IRef_0070B440**);
    int Build(Req_0070B440 *p);
};
#pragma code_seg(".text$0070B440")
int Dev_0070B440::Build(Req_0070B440 *p)
{
    IRef_0070B440 *lot = 0;
    int r = PickBuilding_0070B440(p);
    if (r == 0x1b)
    {
        int w = M(DB_0070B440*,0x1c)->Get(M(int,0xf4))->w;
        if (M(DB_0070B440*,0x1c)->Can(w))
        {
            switch (p->kind)
            {
                case 4:
                M(DB_0070B440*,0x1c)->Use(w);
                PerformSubdivision_0070B440(p);
                return 0x1b;
                case 3:
                PerformAggregation_0070B440(p, &lot);
                break;
                case 2:
                {
                    lot = p->lot;
                    lot->AddRef();
                    {
                        Map_0070B440 *mp = (Map_0070B440*)((char*)this + 0x10c);
                        {
                            It it;
                            mp->find(&it, &lot);
                            if (it.n != mp->head)
                            {
                                mp->erase(it);
                            }
                        }
                    }

                    LList_0070B440 l;
                    l.push_back(cRZAutoRefCount<IRef_0070B440>(lot));
                    g_b43d00_0070B440->Post(1, &l, 0, 0x800, 0, 0, 0, 0);
                    M(int,0xc0) -= p->cost;
                    break;
                }
            }
            if (lot)
            {
                M(LM_0070B440*,0x28)->Place(lot, M(int,0xf0), M(int,0xf4), 1);
                M(int,0xc0) += w;
                lot->Release();
            }
            else
            {
                r = 0;
                ++*(*(int**)(M(char*,0x170) + 0x48));
            }
            return r;
        }
        int *st2 = *(int**)(M(char*,0x170) + 0x48);
        r = 0x14;
        ++st2[0x14];
    }
    return r;
}
#pragma code_seg()



// submitted: ploppable-llama; model claude-opus-5-5

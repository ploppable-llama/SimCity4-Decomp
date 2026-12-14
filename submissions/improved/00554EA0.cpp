//@@block 00554EA0
#define VP_(a,b) a##b
#define VP(a,b) VP_(a,b)
#define V1 virtual void VP(vslot,__COUNTER__)();
#define V4 V1 V1 V1 V1
#define V16 V4 V4 V4 V4
#define V64 V16 V16 V16 V16
typedef unsigned int uint;
struct LNode { LNode* next; LNode* prev; void* data; };
struct Alloc { V1 V1 V1 virtual LNode* f3(uint); };
struct AllocRef { Alloc* p; void FUN_00411870(); };
struct Svc { V4 V1 virtual void f5(uint, uint, AllocRef*); };
Svc* FUN_008793ec();
extern Alloc* DAT_00b207dc;
__forceinline LNode* AllocNode()
{
    Alloc* a = DAT_00b207dc;
    if (!a) {
        AllocRef t;
        t.p = 0;
        Svc* s = FUN_008793ec();
        if (s)
            s->f5(0x3ae4bea3, 0x3ae4beab, &t);
        DAT_00b207dc = t.p;
        t.FUN_00411870();
        a = DAT_00b207dc;
    }
    return a->f3(0xc);
}
struct LIt { LNode* n; __forceinline LIt(LNode* p) : n(p) {} __forceinline LIt(const LIt& o) : n(o.n) {} };
struct List {
    LNode* head;
    __forceinline LIt begin() { return LIt(head->next); }
    __forceinline LIt end() { return LIt(head); }
    void FUN_00553830(LIt, LIt, LIt);
    void FUN_00411d70();
    void FUN_00411f80();
};
struct Dq {
    char _0[0x18];
    void FUN_00432bf0(char*); int FUN_00431db0(); void FUN_006db440(); void FUN_004334b0(); int _pad_prm[4]; };
struct Rc4 { int x0; int z0; int x1; int z1; };
struct PF {
    V1 V1 virtual void rel(); V1 V1 virtual void f5(int); V1 V1
    virtual void f8(Dq*); virtual void f9(int); V1 V1 V1 virtual void f13(int, int);
    V4 virtual void f18(int); virtual void f19(Rc4); virtual void f20(Rc4); V1
    virtual void f22(); virtual int f23();
};
struct PFac { V4 V1 V1 virtual void f6(PF**); };
extern PFac* DAT_00b43da8;
struct Conn { V1 V1 virtual void rel(); V1 V1 V1 virtual void f6(int*, int*); };
struct ConnRef { Conn* p; void FUN_005447b0(Conn*); };
struct NMgr { V16 V1 virtual void f17(int, List*); };
extern NMgr* DAT_00b43d8c;
struct CityW { V64 V16 V4 V4 V4 V1 virtual int f93(); virtual int f94(); virtual void f95(int, int, int*, int*); };
extern CityW* DAT_00b43cec;
struct Occ { V16 V1 virtual Conn** f14(int, int); };
extern struct OccM { V4 V4 V4 V1 V1 virtual Conn** f14(int, int); }* DAT_00b43d54;
struct TA {
    char _0[0x40]; int m40; int _44; int m48;
    Conn* FindBestNeighborConnection();
};
#pragma code_seg(".text$00554EA0")
Conn* TA::FindBestNeighborConnection()
{
    PF *pf;
    Conn *ret;
    NMgr* nm = DAT_00b43d8c;
    ConnRef result;
    List l2;
    result.p = 0;
    CityW* city = (*(CityW* *)&DAT_00b43cec);
    {
        PFac* c_405 = DAT_00b43da8;
        if (city && nm != 0 && c_405)
        {
            pf = 0;
            int bestDist;
            bestDist = 0x7fffffff;
            ConnRef best;
            best.p = 0;
            PF** a_1 = &pf;
            c_405->f6(a_1);
            if (!pf)
            {
                return 0;
            }
            int w = city->f93();
            int h = city->f94();
            int sx, sz;
            city->f95(m40, m48, &sx, &sz);
            Rc4 src;
            src.x0 = sx;
            src.x1 = sx;
            src.z0 = sz;
            src.z1 = sz;
            char alc;
            Dq route;
            route.FUN_00432bf0(&alc);
            List l1;
            LNode* c_32 = l1.head;
            l1.head = 0;
            {
                LNode* n = AllocNode();
                n->next = n;
                n->prev = n;
                l1.head = n;
            }
            l2.head = 0;
            {
                LNode* n = AllocNode();
                n->next = n;
                n->prev = n;
                (l2.head) = n;
            }
            nm->f17(3, &l1);
            nm->f17(0xc, &l2);
            l1.FUN_00553830(l1.end(), l2.begin(), l2.end());
            nm->f17(8, &l2);
            l1.FUN_00553830(l1.end(), l2.begin(), l2.end());
            nm->f17(2, &l2);
            l1.FUN_00553830(l1.end(), l2.begin(), l2.end());
            nm->f17(0xa, &l2);
            l1.FUN_00553830(l1.end(), l2.begin(), l2.end());
            Rc4 bestRect;
            LNode* it = l1.head->next;
            while (it != l1.head)
            {
                Conn* c = (Conn*)it->data;
                {
                    Rc4 dst;
                    c->f6(&dst.x0, &dst.z0);
                    if (dst.x0 < 0)
                    {
                        dst.x0 = 0;
                    }
                    else
                    {
                        if (dst.x0 >= w)
                        {
                            dst.x0 = w - 1;
                        }
                    }
                    if (dst.z0 < 0)
                    {
                        dst.z0 = 0;
                    }
                    else
                    {
                        if (dst.z0 >= h)
                        {
                            dst.z0 = h - 1;
                        }
                    }
                    dst.z1 = dst.z0;
                    dst.x1 = dst.x0;
                    pf->f19(src);
                    pf->f13(2, 1);
                    pf->f18(0);
                    pf->f5(1);
                    pf->f9(3);
                    pf->f8(&route);
                    pf->f20(dst);
                    if (pf->f23() == 1)
                    {
                        int d = route.FUN_00431db0();
                        if (d < bestDist)
                        {
                            bestDist = d;
                            best.FUN_005447b0(c);
                            bestRect = dst;
                        }
                    }
                }
                pf->f22();
                route.FUN_006db440();
                it = it->next;
            }
            Conn* b = best.p;
            l1.FUN_00411d70();
            pf->rel();
            if (b && DAT_00b43d54)
            {
                Conn** res = DAT_00b43d54->f14(bestRect.x0, bestRect.z0);
                Conn** c_2 = res;
                if (c_2)
                {
                    result.FUN_005447b0(*c_2);
                }
            }
            l2.FUN_00411f80();
            l1.FUN_00411f80();
            route.FUN_004334b0();
            if (b)
            {
                b->rel();
            }
            ret = result.p;
            if (ret)
            {
                ret->rel();
            }
            return ret;
        }
        else
        {
            return 0;
        }
    }
}
#pragma code_seg()
// submitted: exp-f; model claude-opus-5-5
// improves: 00554EA0
// submitted: noratheexplora
// fixes-bug: best draft calls pf->f20(dst) after the f23()/route-size test (original calls it right after f8, before f23) and destroys route after releasing best (original: before)
// improves: 00554EA0

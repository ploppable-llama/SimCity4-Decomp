//@@block 004B0C10
#define VP_(a,b) a##b
#define VP(a,b) VP_(a,b)
#define V1 virtual void VP(vslot,__COUNTER__)();
#define V4 V1 V1 V1 V1
#define V16 V4 V4 V4 V4
struct Ob {
  virtual char QI(unsigned, void*); V1 virtual void Release(); V4
  virtual int id(); virtual void pos(void*); V4 V4 V4 V1
  virtual char test(int); V16 V4 V4 V1 virtual void* x48();
};
struct Msg {
  V4 virtual unsigned type(); V4 virtual int d(); virtual Ob* e(); V1 V1 V1 virtual int a(); V4 virtual int b();
  V4 V4 V4 virtual Ob* c();
};
struct Net {
  V4 V4 V1 V1 V1 virtual int f11(int, int); V16 V16 V1 V1
  virtual void f46(); virtual void f47(Ob*); virtual void f48(Ob*, int); virtual void f49(Ob*); virtual void f50(); virtual void f51(int, int);
  void FUN_004ae850(int, void*, int);
  int pad_0x04;
};
struct Flt { V1 V1 V1 virtual char test(void*); };
struct Ter { V16 V16 V16 V16 V16 V4 V4 V4 V1 V1 V1 virtual void f95(float, float, int*, int*); };
struct Aut { V1 V1 virtual void Release(); V1 V1 virtual Ob* f5(); };
struct LN { LN* next; LN* prev; Aut* a; };
struct HNode { HNode* next; int pad[25]; LN* list; unsigned char dirty; };
struct It { HNode* node; void* tbl; HNode* FUN_0053dcf0(); };
struct Ht { void FUN_006f1530(It*, int*); void FUN_004b0390(It*); };
struct V3 { float x, y, z; };
struct View { int p0[3]; int level; int p1[11]; V3 pos; };
extern float DAT_00b217f0;
extern Ter* DAT_00b43cec;
extern View* DAT_00b43dd8;
extern float DAT_00a8fe8c[];
float __fastcall FUN_005d6f90(V3*, V3*);
void __stdcall FUN_0090cf63(void*);
struct Flt2 { V1 V1 V1 virtual char test(void*); };
struct cIGZMessageTarget2
{
    virtual bool QueryInterface(unsigned iid, void **ppv);
    virtual unsigned AddRef();
    virtual unsigned Release();
    virtual bool DoMessage(Msg *msg) = 0;
};
// TODO(layout): members placed by the offsets this function uses
struct cSC4TrafficNetworkMap : public Net, public cIGZMessageTarget2
{
    bool DoMessage(Msg *msg);
    int pad_0x0c[(0x28 - 0x0c) / 4];
    Ht cells;                          // 0x28
    char pad_0x29[0x5c - 0x29];
    unsigned char dirtyFlag;           // 0x5c
    char pad_0x5d[0x70 - 0x5d];
    V3 lastViewPos;                    // 0x70
    char pad_0x7c[0xa4c - 0x7c];
    Flt *networkFilter;                // 0xa4c
    Flt *occupantFilter;               // 0xa50
    unsigned char refreshSuspended;    // 0xa54
};
#pragma code_seg(".text$004B0C10")
bool cSC4TrafficNetworkMap::DoMessage(Msg* msg)
{
    unsigned t = msg->type();
    switch (t)
    {
        case 0x69247dc7:
        dirtyFlag = 1;
        return true;
        case 0x26d31ec1:
        this->f50();
        return true;
        case 0x86ad10ee:
        {
            unsigned a = msg->a();
            int b = msg->b();
            this->f51(a, b);
            return true;
        }
        case 0x89d3e9f3:
        {
            Ob* o = msg->c();
            bool h = msg->d() != 0;
            if (o && h)
            {
                if (networkFilter->test(o->x48()))
                {
                    Ob* c_47 = o;
                    this->f48(c_47, 1);
                    return true;
                }
            }
            break;
        }
        case 0x99ef1142:
        case 0x99ef1143:
        {
            Ob* ob = msg->e();
            if (networkFilter->test(ob))
            {
                Ob* o = 0;
                if (ob->QI(0xa821ef94, &o))
                {
                    if (t == 0x99ef1142)
                    {
                        Ob* q = 0;
                        if (o->test(7))
                        {
                            this->f48(o, 1);
                            o->Release();
                            return true;
                        }
                        if (o->QI(0x8a4bd52b, &q))
                        {
                            o->Release();
                            q->Release();
                            this->f48(o, 1);
                            return true;
                        }
                        Ob* c_248 = o;
                        this->f47(c_248);
                        o->Release();
                        return true;
                    }
                    if (t == 0x99ef1143)
                    {
                        this->f49(o);
                    }
                    o->Release();
                    return true;
                }
            }
            else
            {
                if (0x99ef1142 == t)
                {
                    if (occupantFilter->test(ob))
                    {
                        float zz = DAT_00b217f0;
                        V3 v;
                        v.z = zz;
                        v.x = zz;
                        v.y = zz;
                        V3 v_s1;
                        ob->pos(&v_s1);
                        int cx, cz;
                        DAT_00b43cec->f95(v_s1.x, v_s1.z, &cx, &cz);
                        Net* net = this;
                        int key = net->f11(cx, cz);
                        if (key)
                        {
                            It r;
                            int* a_8 = &key;
                            cells.FUN_006f1530(&r, a_8);
                            if (r.node)
                            {
                                net->FUN_004ae850(key, (char*)r.node + 8, 1);
                                return true;
                            }
                        }
                    }
                }
                else
                {
                    if (t == 0x99ef1143)
                    {
                        if (ob->id() == (int)0xc7cc75f1 && ob->test(0x4005))
                        {
                            It r, cur;
                            cells.FUN_004b0390(&r);
                            HNode* n = r.node;
                            cur.node = n;
                            cur.tbl = r.tbl;
                            if (n)
                            {
                                do
                                {
                                    LN* c_852 = n->list;
                                    LN* e = c_852;
                                    LN* i = e->next;
                                    if (e != i)
                                    {
                                        do
                                        {
                                            Aut* a = i->a;
                                            if (a->f5() == ob)
                                            {
                                                a->Release();
                                                LN* nx = i->next;
                                                LN* pv = i->prev;
                                                pv->next = nx;
                                                nx->prev = pv;
                                                FUN_0090cf63(i);
                                                LN* h = c_852;
                                                LN* c_681 = i;
                                                i = nx;
                                                if (h->next == h)
                                                {
                                                    n->dirty = 1;
                                                }
                                            }
                                            else
                                            {
                                                i = i->next;
                                            }
                                        }
                                        while (i != e);
                                    }
                                    n = n->next;
                                    if (!n)
                                    {
                                        n = cur.FUN_0053dcf0();
                                    }
                                    cur.node = n;
                                }
                                while (n);
                                return true;
                            }
                        }
                    }
                }
            }
            break;
        }
        case 0xa6b79602:
        this->f46();
        return true;
        case 0xa6b79612:
        if (!(refreshSuspended))
        {
            View* w = DAT_00b43dd8;
            V3* s = &w->pos;
            V3* d = &lastViewPos;
            if (FUN_005d6f90(d, s) > DAT_00a8fe8c[w->level])
            {
                d->x = s->x;
                d->y = s->y;
                d->z = s->z;
                goto refresh;
            }
        }
        break;
        case 0xcad61e00:
        refreshSuspended = 1;
        return true;
        case 0xead61e16:
        refreshSuspended = 0;
        refresh:
        this->f46();
        break;
    }
    return true;
}
#pragma code_seg()
// submitted: draft7-b; model claude-opus-5-5
// fixes-bug: 0xa6b79612 was merged into 0xa6b79602 and its distance/refresh block sat unreachable after a break; 0xead61e16 must clear byte 0xa4c before refresh
// improves: 004B0C10
// submitted: noratheexplora
// improves: 004B0C10
// cleaner: real multiple inheritance (message-target base at +8, this arrives adjusted) and named members replace the NET/B_/P_ this-offset macros and dead msg copies

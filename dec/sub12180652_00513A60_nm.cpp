//@@block 00513A60
#define VP_(a,b) a##b
#define VP(a,b) VP_(a,b)
#define V1 virtual void VP(vslot,__COUNTER__)();
#define V4 V1  V1 V1
#define V16 V1  V1  V1  V4 V1 V4 V1 V1 V1 V1 V1 V4 V1 V1 V1  V4
#define V64 V16 V16 V16 V1 V1 V16
typedef unsigned int uint;
extern void* PTR_FUN_00a80810;
void __cdecl RzDeleteG(void*);
template <class T> struct W_prmw { T v; W_prmw() {} W_prmw(T x) : v(x) {} operator T &() { return v; } operator const T &() const { return v; } W_prmw &operator=(T x) { v = x; return *this; } };
struct PropG;
char __cdecl GetPropG(PropG*, int, int*);
struct ExG { V1 virtual void AddRef(); virtual void Release(); V1 V1 V1 V1 virtual PropG* Props(); };
struct ResG { V1 V1 V1 virtual char Open(int, uint, ExG**, int, int); };
extern ResG* DAT_00b43ca8;
struct DatG {
    char p0[0x1c]; void* vp; char* sb; char p24[0x30 - 0x24]; ExG* ex;
    char p34[8]; uint ids[10]; W_prmw<unsigned char> cnt; char p65[0x6c - 0x65];
    DatG* Ctor();
};
struct VecG { DatG* b; DatG* e; void* c; int Push(DatG*); };
struct EmptyG;
struct UVecG { uint* b; uint* e; uint* c; void Aux(uint*, int*, char*, int, int); void CopyVec(EmptyG*); };
struct TNodeG { char p[0x14]; UVecG v; };
struct EmptyG { uint* b; uint* e; uint* c; };
struct PairG { uint key; UVecG v; };
struct ResultG { TNodeG* it; W_prmw<char> ok; };
struct TreeG {
    TNodeG* head;
    void Find(TNodeG**, uint*);
    void Insert(ResultG*, PairG*);  };
struct MgrG {
    V4 V4 V4 V16 V1 V16 V1 V4 V1  V1 V1 V1  V1 virtual void Register(DatG*, ExG*);
    char p4[0xa18 - 4]; VecG v; TreeG t; char pa28[0xa40 - 0xa28]; W_prmw<int> want;
};
#pragma code_seg(".text$00513A60")
void FUN_00513a60(int a1, MgrG* mgr)
{
    ResultG res;
    ExG* ex;
    int idx;
    if (DAT_00b43ca8->Open(a1, 0xa52160f5, &ex, 0, 0))
    {
        PropG* props = ex->Props();
        {
            int val = 0;
            if (GetPropG(props, 0x10, &val))
            {
                if (val == mgr->want)
                {
                    DatG td;
                    VecG *vec = &mgr->v;
                    vec->Push(td.Ctor());
                    td.vp = &PTR_FUN_00a80810;
                    if (td.sb)
                    {
                        RzDeleteG(td.sb);
                    }
                    DatG* last = vec->e - 1;
                    {
                        idx = vec->e - vec->b - 1;
                        last->ex = ex;
                        ex->AddRef();
                        mgr->Register(last, ex);
                        {
                            TreeG* t = &mgr->t;
                            for (uint i = 0; i < last->cnt; i++)
                            {
                                uint id = last->ids[i];
                                uint key = id;
                                TNodeG* it;
                                t->Find(&it, &key);
                                TNodeG* cur = it;
                                if (cur == t->head)
                                {
                                    EmptyG ev;
                                    PairG pr;
                                    ev.b = 0;
                                    ev.e = 0;
                                    ev.c = 0;
                                    pr.key = id;
                                    pr.v.CopyVec(&ev);
                                    t->Insert(&res, &pr);
                                    if (pr.v.b)
                                    {
                                        RzDeleteG(pr.v.b);
                                    }
                                    if (res.ok)
                                    {
                                        cur = res.it;
                                        it = cur;
                                    }
                                    if (cur == t->head)
                                        continue;
                                }
                                {
                                    UVecG* u = &cur->v;
                                    uint* e = u->e;
                                    if (e != u->c)
                                    {
                                        if (e)
                                        {
                                            *e = idx;
                                        }
                                        u->e++;
                                    }
                                    else
                                    {
                                        char al;
                                        u->Aux(e, &idx, &al, 1, 1);
                                    }
                                }
                            }
                        }
                    }
                }
            }
        }
        ex->Release();
    }
}
#pragma code_seg()

// submitted: wave27-c; model claude-opus-5-5
// fixes-bug: best draft always 'continue's when the id is not in the map (the head==cur test sits before Insert, so insert+push_back are dead; orig tests after insert at 0x513BD5), calls Register before AddRef (orig AddRef at 0x513B2F first), and sets pair.key after insert (orig stores it before the vector copy ctor at 0x513B9A)
// improves: 00513A60

// submitted: ploppable-llama; model claude-opus-5-5
// improves: 00513A60

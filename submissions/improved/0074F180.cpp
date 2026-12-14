//@@block 0074F180
#define VP_(a,b) a##b
#define VP(a,b) VP_(a,b)
#define V1 virtual void VP(vslot,__COUNTER__)();
#define V4 V1 V1 V1 V1
#define V16 V4 V4 V4 V4
#define V64 V16 V16 V16 V16
typedef unsigned int uint;
struct Curve { int d[4]; void Ctor(); void SetData(void*); };
struct TexVal { uint m0; Curve c[5]; uint a1[5]; uint a2[5]; void CopyCtor(TexVal*); void Dtor(); };
struct TNode { TNode* next; uint key; TexVal val; };
struct TPair { uint key; TexVal val; void Dtor(); };
struct TRes { TNode* n; void* t; int b; };
struct TTable { int x; TNode** bb; TNode** be; int y; uint count; void Resize(uint); short InsertUnique(TRes*, TPair*); };
struct TKey { int a, b; uint inst; };
struct IVar { V4 virtual int Count(); V64 V16 V16 V4 V4 V1 V1    virtual float* Data(); };
struct IProp { V4 V1 virtual IVar* Var(); };
struct IHold { V4 V4 V1 virtual IProp* GetProp(uint); };
struct IRes { V1 V1 virtual void Release(); V4 virtual IHold* Holder(); };
struct IRM { V1 V1 V1 virtual bool Get(TKey*, uint, IRes**, int, int); };
struct Pt { float x, y; };
struct PtVec { Pt* b; Pt* e; Pt* c; void InsertAux(Pt*, Pt*, char*, int, int); };
extern uint g_max_b4bc44;
extern uint g_hi_b4bc48[5];
extern TTable g_tab_b4bcdc;
extern IRM* g_rm_b4bc40;
bool GetPropertyValue(IHold*, uint, uint*);
double Ceil(double);
extern float g_k_b0d688;
void Free(void*);
#pragma code_seg(".text$0074F180")
void ReadTextureInfo(TKey* key)
{
    if (key->inst > g_max_b4bc44)
    {
        g_max_b4bc44 = key->inst;
    }
    uint c_1 = key->inst;
    uint id = c_1;
    TNode* n = g_tab_b4bcdc.bb[id % (uint)(g_tab_b4bcdc.be - g_tab_b4bcdc.bb)];
    for (; n; n = n->next)
    {
        if (n->key == id)
        {
            break;
        }
    }
    TexVal* val;
    TNode *& pm_n = n;
    if (pm_n)
    {
        {
            val = &pm_n->val;
        }
    }
    else
    {
        TexVal v;
        Curve* cv = v.c;
        int k = 5;
        do
        {
            cv->Ctor();
            cv++;
        }
        while (--k);
        TPair pr;
        pr.key = key->inst;
        pr.val.CopyCtor(&v);
        g_tab_b4bcdc.Resize(g_tab_b4bcdc.count + 1);
        TRes r;
        g_tab_b4bcdc.InsertUnique(&r, &pr);
        pr.Dtor();
        v.Dtor();
        val = &r.n->val;
    }
    IRes* res;
    if (!g_rm_b4bc40->Get(key, 0xa52160f5, &res, 0, 0))
    {
        return;
    }
    IHold* h = res->Holder();
    GetPropertyValue(h, 0x9c2aef0, &val->m0);
    for (int i = 0; i < 5; i++)
    {
        IProp* p = h->GetProp(0x9c2aef3 + i);
        if (p)
        {
            IVar* var = p->Var();
            float* d = var->Data();
            PtVec pts;
            pts.b = 0;
            pts.e = 0;
            pts.c = 0;
            int cnt = var->Count();
            uint q = (int)Ceil(g_k_b0d688 * d[cnt - 2]);
            val->a1[i] = q;
            if (q > g_hi_b4bc48[i])
            {
                g_hi_b4bc48[i] = q;
            }
            long half = cnt / 2;
            for (int j = 0; j < half; j++)
            {
                Pt pt;
                pt.x = d[j * 2];
                pt.y = d[j * 2 + 1];
                if (pts.e != pts.c)
                {
                    if (pts.e)
                    {
                        *pts.e = pt;
                    }
                    pts.e++;
                }
                else
                {
                    char junk;
                    pts.InsertAux(pts.e, &pt, &junk, 1, 1);
                }
            }
            val->c[i].SetData(&pts);
            val->a2[i] = *(uint*)&d[cnt - 2];
            if (pts.b)
            {
                Free(pts.b);
            }
        }
    }
    res->Release();
}
#pragma code_seg()
// submitted: noratheexplora
// fixes-bug: TexVal::a2 is uint[5] (draft's a2[3] indexed out of bounds for i=3,4); 0.0625 as extern float k * d[cnt-2] fixes the const-first fmul
// improves: 0074F180

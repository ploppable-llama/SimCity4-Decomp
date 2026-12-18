//@@block 0074F180
#include <hash_map>
#include <vector>
#define VP_(a,b) a##b
#define VP(a,b) VP_(a,b)
#define V1 virtual void VP(vslot,__COUNTER__)();
#define V4 V1 V1 V1 V1
#define V16 V4 V4 V4 V4
#define V64 V16 V16 V16 V16
typedef unsigned int uint;
void Free(void*);
struct Curve_0074F180 { void* p; int a, b, c; Curve_0074F180(); Curve_0074F180(const Curve_0074F180&); ~Curve_0074F180() { if (p) Free(p); } void SetData(void*); };
struct TexVal_0074F180 { uint m0; Curve_0074F180 c[5]; uint a1[5]; uint a2[5]; };
typedef std::hash_map<unsigned, TexVal_0074F180> TexMap_0074F180;
struct TKey_0074F180 { int a, b; uint inst; };
struct IVar_0074F180 { V4 virtual int Count(); V64 V16 V16 V4 V4 V1 V1    virtual float* Data(); };
struct IProp_0074F180 { V4 V1 virtual IVar_0074F180* Var(); };
struct IHold_0074F180 { V4 V4 V1 virtual IProp_0074F180* GetProp(uint); };
struct IRes_0074F180 { V1 V1 virtual void Release(); V4 virtual IHold_0074F180* Holder(); };
struct IRM_0074F180 { V1 V1 V1 virtual bool Get(TKey_0074F180*, uint, IRes_0074F180**, int, int); };
struct Pt_0074F180 { float x, y; };
typedef std::vector<Pt_0074F180> PtVec_0074F180;
extern uint g_max_b4bc44_0074F180;
extern uint g_hi_b4bc48_0074F180[5];
extern TexMap_0074F180 g_tab_b4bcdc_0074F180;
extern IRM_0074F180* g_rm_b4bc40_0074F180;
bool GetPropertyValue_0074F180(IHold_0074F180*, uint, uint*);
double Ceil_0074F180(double);
extern float g_k_b0d688_0074F180;
#pragma code_seg(".text$0074F180")
void ReadTextureInfo_0074F180(TKey_0074F180* key)
{
    if (key->inst > g_max_b4bc44_0074F180)
    {
        g_max_b4bc44_0074F180 = key->inst;
    }
    TexMap_0074F180::iterator it = g_tab_b4bcdc_0074F180.find(key->inst);
    TexVal_0074F180* val;
    if (it != g_tab_b4bcdc_0074F180.end())
        val = &(*it).second;
    else
    {
        std::pair<TexMap_0074F180::iterator, bool> r = g_tab_b4bcdc_0074F180.insert(TexMap_0074F180::value_type(key->inst, TexVal_0074F180()));
        val = &(*r.first).second;
    }
    IRes_0074F180* res;
    if (!g_rm_b4bc40_0074F180->Get(key, 0xa52160f5, &res, 0, 0))
    {
        return;
    }
    IHold_0074F180* h = res->Holder();
    GetPropertyValue_0074F180(h, 0x9c2aef0, &val->m0);
    for (int i = 0; i < 5; i++)
    {
        IProp_0074F180* p = h->GetProp(0x9c2aef3 + i);
        if (p)
        {
            IVar_0074F180* var = p->Var();
            float* d = var->Data();
            PtVec_0074F180 pts;
            int cnt = var->Count();
            uint q = (int)Ceil_0074F180(g_k_b0d688_0074F180 * d[cnt - 2]);
            val->a1[i] = q;
            if (q > g_hi_b4bc48_0074F180[i])
            {
                g_hi_b4bc48_0074F180[i] = q;
            }
            long half = cnt / 2;
            for (int j = 0; j < half; j++)
            {
                Pt_0074F180 pt;
                pt.x = d[j * 2];
                pt.y = d[j * 2 + 1];
                pts.push_back(pt);
            }
            val->c[i].SetData(&pts);
            val->a2[i] = *(uint*)&d[cnt - 2];
        }
    }
    res->Release();
}
#pragma code_seg()
// submitted: ploppable-llama; model claude-opus-5-5

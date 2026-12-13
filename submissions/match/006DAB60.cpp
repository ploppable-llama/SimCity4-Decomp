//@@block 006DAB60
#define VP_(a,b) a##b
#define VP(a,b) VP_(a,b)
#define V1 virtual void VP(vslot,__COUNTER__)();
#define V4 V1 V1 V1 V1
#define V8 V4 V4
#define V16 V4 V4 V4 V4

struct cISCPropertyHolder;
bool __cdecl GetPropertyValue(cISCPropertyHolder*, unsigned long, float&);
struct IOccW { V1 virtual void AddRef(); virtual void Release(); V1 V1 V1 virtual cISCPropertyHolder* GetPropertyHolder(); };
struct WInfo { char d[0x1c]; float dist; };
struct IWaterMgr { V16 V16 V16 V1 V1 V1 virtual bool fcc(cISCPropertyHolder*, unsigned long, WInfo*); };
extern IWaterMgr* g_b43d64;
struct IPlumbGrid { V16 V8 V4 virtual bool f70(cISCPropertyHolder*, unsigned long); };
struct WNode { WNode* next; char p[0x30]; IOccW* occ; };
struct Dist { float v; };
struct cSC4PlumbingSimulator {
    char p0[0xa4];
    IPlumbGrid* a4;
    char pa8[0x14];
    WNode* bc;
    void FindWaterBuildings(IOccW** outNear, Dist* outDist, IOccW** outBig, int* outPct);
};
__forceinline const float& fmax_(const float& a, const float& b) { return a < b ? b : a; }

#pragma code_seg(".text$006DAB60")
void cSC4PlumbingSimulator::FindWaterBuildings(IOccW** outNear, Dist* outDist, IOccW** outBig, int* outPct)
{
    IWaterMgr* mgr = g_b43d64;
    IOccW* nearest = 0;
    IOccW* big = 0;
    float bestRatio = 0.0f;
    Dist bestDist; bestDist.v = 2.0f;
    WNode* hdr = bc;
    WNode* n = hdr->next;
    if (n == hdr)
        return;
    do
    {
        cISCPropertyHolder* ph = n->occ->GetPropertyHolder();
        WInfo info;
        info.dist = 0.0f;
        if (mgr->fcc(ph, 0xca58c9d5, &info) && a4->f70(ph, 0xca58c9d5) && info.dist < bestDist.v)
        {
            IOccW* o = n->occ;
            if (o != nearest)
            {
                IOccW* old = nearest;
                if (o)
                    o->AddRef();
                nearest = o;
                if (old)
                    old->Release();
            }
            bestDist.v = info.dist;
        }
        float cap = 0.0f;
        float b = 99.0f;
        float a = 99.0f;
        GetPropertyValue(ph, 0xc910b4cf, cap);
        GetPropertyValue(ph, 0xea1cf221, b);
        GetPropertyValue(ph, 0xea1cf222, a);
        cap = cap / fmax_(a, b);
        if (bestRatio < cap)
        {
            IOccW* o = n->occ;
            if (o != big)
            {
                IOccW* old = big;
                if (o)
                    o->AddRef();
                big = o;
                if (old)
                    old->Release();
            }
            bestRatio = cap;
        }
        n = n->next;
    }
    while (n != hdr);
    if (big && outBig)
    {
        *outBig = big;
        big->AddRef();
        *outPct = (int)(bestRatio * 100.0f);
    }
    if (nearest && outNear)
    {
        *outNear = nearest;
        nearest->AddRef();
        *outDist = bestDist;
    }
    if (big)
        big->Release();
    if (nearest)
        nearest->Release();
}
#pragma code_seg()
// submitted: wave16-a; model claude-opus-5-5
// improves: 006DAB60
// submitted: noratheexplora

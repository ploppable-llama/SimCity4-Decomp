#include <list>
#include <map>
#define VP_(a,b) a##b
#define VP(a,b) VP_(a,b)
#define V1 virtual void VP(vslot,__COUNTER__)();
#define V4 V1 V1 V1 V1
#define V16 V4 V4 V4 V4
struct G696Lk_006A8420 { V1 V1 V1 virtual bool fc(void*, unsigned, void *, int, int); };
extern G696Lk_006A8420 *DAT_00b43ca8_006A8420;
struct G696Ar_006A8420 {
    V1 V1 V1 V1 virtual unsigned f10();
    V1 V16 V16 V16 V16 V16 V16 V1 virtual unsigned *f19c();
    V4 V1 V1 V1 virtual float *f1bc();
};
struct G696Pv_006A8420 { V4 V1 virtual G696Ar_006A8420 *f14(); };
struct G696Ph_006A8420 { V4 V4 V1 virtual G696Pv_006A8420 *f24(unsigned); };
struct G696Oj_006A8420 { V1 V1 virtual void Release(); V4 virtual G696Ph_006A8420 *f1c(); };
struct G696V_006A8420 { unsigned id; float x; float y; };
typedef std::list<G696V_006A8420> G696List_006A8420;
extern std::map<unsigned, G696List_006A8420> DAT_00b49008_006A8420;
struct cSC4DemandSimulator_006A8420 {
    char pad_u1[0x50]; std::map<unsigned, int> m50;
    void AddToAgentEffectMap(unsigned key, G696Oj_006A8420 *obj);
};
#pragma code_seg(".text$006A8420")
void cSC4DemandSimulator_006A8420::AddToAgentEffectMap(unsigned key, G696Oj_006A8420 *obj)
{
    if (DAT_00b43ca8_006A8420->fc(obj, 0xa52160f5, &obj, 0, 0)) {
        G696List_006A8420 lst;
        G696Pv_006A8420 *pv = obj->f1c()->f24(0x27812841);
        if (pv) {
            G696Ar_006A8420 *ar = pv->f14();
            unsigned *base = ar->f19c();
            unsigned cnt = ar->f10();
            pv = obj->f1c()->f24(0x27812843);
            float *w = 0;
            if (pv) {
                ar = pv->f14();
                w = ar->f1bc();
                ar->f10();
            }
            for (int i = 0; (unsigned)i < cnt; i++) {
                G696V_006A8420 v;
                v.id = base[i];
                v.x = 0;
                i++;
                v.y = (float)base[i];
                if (w) v.y = w[i / 2];
                if (m50.find(v.id) != m50.end())
                    lst.push_back(v);
            }
        }
        pv = obj->f1c()->f24(0x27812840);
        if (pv) {
            G696Ar_006A8420 *ar = pv->f14();
            unsigned *base = ar->f19c();
            unsigned cnt = ar->f10();
            pv = obj->f1c()->f24(0x27812842);
            float *w = 0;
            if (pv) {
                ar = pv->f14();
                w = ar->f1bc();
                ar->f10();
            }
            for (int i = 0; (unsigned)i < cnt; i++) {
                G696V_006A8420 v;
                v.id = base[i];
                i++;
                v.x = (float)base[i];
                v.y = 0;
                if (w) v.x = w[i / 2];
                std::map<unsigned, int>::const_iterator it = ((const std::map<unsigned, int>&)m50).find(v.id);
                if (it != m50.end())
                    lst.push_back(v);
            }
        }
        if (!lst.empty()) DAT_00b49008_006A8420[key] = lst;
        obj->Release();
    }
}
// submitted: wave13-c; model claude-opus-5-5

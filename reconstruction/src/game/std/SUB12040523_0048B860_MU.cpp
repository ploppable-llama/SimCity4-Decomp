//@@block 0048B860
#include <hash_set>
#include <vector>
typedef std::hash_set<unsigned long> HS_0048B860;
struct Ob_0048B860 { char pad_u1[0x3c]; float f; };
#define VP_(a,b) a##b
#define VP(a,b) VP_(a,b)
#define V1 virtual void VP(vslot,__COUNTER__)();
#define V4 V1 V1 V1 V1
struct Mgr_0048B860 { V4 V1 V1 V1 virtual Ob_0048B860 *Get(unsigned long id); V4 V1 V1 virtual int Collect(HS_0048B860 *h, unsigned long id); };
extern Mgr_0048B860 *DAT_00b43d80_0048B860;
#pragma code_seg(".text$0048B860")
void __stdcall GetMaxFootprintForFloraFamilies_0048B860(std::vector<unsigned long> *ids, float *r)
{
    Mgr_0048B860 *m = DAT_00b43d80_0048B860;
    r[2] = 0.0f;
    r[3] = 0.0f;
    r[0] = 2.0f;
    r[1] = 2.0f;
    for (int i = 0, n = ids->size(); i < n; i++)
    {
        unsigned long id = (*ids)[i];
        Ob_0048B860 *o = m->Get(id);
        if (o)
        {
            float f = o->f + o->f;
            if (r[0] < f)
                r[0] = f;
            f = o->f + o->f;
            if (r[1] < f)
                r[1] = f;
        }
        else
        {
            HS_0048B860 hs(100);
            if (m->Collect(&hs, id))
            {
                for (HS_0048B860::iterator it = hs.begin(); it != hs.end(); ++it)
                {
                    unsigned long id2 = *it;
                    Ob_0048B860 *o2 = m->Get(id2);
                    if (o2)
                    {
                        float f = o2->f + o2->f;
                        if (r[0] < f)
                            r[0] = f;
                        f = o2->f + o2->f;
                        if (r[1] < f)
                            r[1] = f;
                    }
                }
            }
        }
    }
}

// submitted: wave25-a; model claude-opus-5-5

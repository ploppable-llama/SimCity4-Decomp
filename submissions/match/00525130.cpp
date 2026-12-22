#include <vector>
#define VP_(a,b) a##b
#define VP(a,b) VP_(a,b)
#define V1 virtual void VP(vslot,__COUNTER__)();
#define V4 V1 V1 V1 V1
#define V16 V4 V4 V4 V4
#define V64 V16 V16 V16 V16
typedef unsigned int uint32_t;

template <class T> class cRZAutoRefCount
{
public:
    cRZAutoRefCount() : p(0) {}
    cRZAutoRefCount(T *q) : p(q) { if (p) p->AddRef(); }
    ~cRZAutoRefCount() { if (p) p->Release(); }
    cRZAutoRefCount &operator=(T *q)   // 0x5447B0
    {
        T *old = p;
        if (q != old)
        {
            if (q)
                q->AddRef();
            p = q;
            if (old)
                old->Release();
        }
        return *this;
    }
    cRZAutoRefCount &operator=(const cRZAutoRefCount &other)   // 0x54DB10
    {
        if (this != &other)
        {
            T *old = p;
            T *q = other.p;
            if (q != old)
            {
                if (q)
                    q->AddRef();
                p = q;
                if (old)
                    old->Release();
            }
        }
        return *this;
    }
    T *operator->() const { return p; }
    operator T *() const { return p; }

    T *p;
};

struct cSC4Automaton {
    V1 virtual void AddRef(); virtual void Release();
    V16 V1 V1 virtual void vfn_0x54(uint32_t type, float radius, cSC4Automaton *target, bool);
    V4 V4 virtual bool vfn_0x78(uint32_t type);
};
struct cSituation {
    V4 V4 V1 virtual float vfn_0x24();
    V4 V1 virtual bool vfn_0x3c(uint32_t flag);
    V1 V1 virtual std::vector<uint32_t> *vfn_0x48(); virtual bool vfn_0x4c();
};
struct cCityInfo { V64 V16 V4 V4 V4 V1 virtual int vfn_0x174(); };
extern cCityInfo *DAT_00b43cec;
class cSC4CitySituationManager {
public:
    char pad_0x0[0x9f4];
    cSituation *situation;                              // 0x9f4
    std::vector<cSC4Automaton *> pursuers;              // 0x9f8
    char pad_0xa04[0xa4c - 0xa04];
    cRZAutoRefCount<cSC4Automaton> pursued;             // 0xa4c
    char pad_0xa50[0xa84 - 0xa50];
    float pursuitTime;                                  // 0xa84
    cSC4Automaton *FUN_00525100();
    void UpdatePursuit(float dt);
};
#pragma code_seg(".text$00525130")
void cSC4CitySituationManager::UpdatePursuit(float dt)
{
    if (situation && pursued && situation->vfn_0x4c())
    {
        pursuitTime += dt;
        if (pursuitTime >= 5000.0f)
        {
            pursuitTime = 0;
            cRZAutoRefCount<cSC4Automaton> target;
            if (situation->vfn_0x3c(0x80))
                target = FUN_00525100();
            else
                target = pursued;
            if (target)
            {
                std::vector<uint32_t> *types = situation->vfn_0x48();
                float radius = situation->vfn_0x24();
                if (radius < 16.0f)
                    radius = (float)(DAT_00b43cec->vfn_0x174() * 16) * 0.5f;
                for (std::vector<cSC4Automaton *>::iterator it = pursuers.begin(); it != pursuers.end(); ++it)
                {
                    cRZAutoRefCount<cSC4Automaton> pursuer(*it);
                    for (std::vector<uint32_t>::iterator type = types->begin(); type != types->end(); ++type)
                    {
                        if (pursuer->vfn_0x78(*type))
                            pursuer->vfn_0x54(*type, radius, target, true);
                    }
                }
            }
        }
    }
}
#pragma code_seg()

// submitted: noratheexplora; model Claude Opus 5.6

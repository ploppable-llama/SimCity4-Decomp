// cSC4Pedestrian_00545280::DoIgniteTick (00545280)
#include <vector>

// As in cRZAutoRefCount.h, plus the copy constructor that returning one by value needs
template <class T> class cRZAutoRefCount
{
public:
    cRZAutoRefCount() : p(0) {}
    cRZAutoRefCount(const cRZAutoRefCount &other) : p(other.p) { if (p) p->AddRef(); }
    ~cRZAutoRefCount() { if (p) p->Release(); }
    T *operator->() const { return p; }
    void **AsPPVoid()
    {
        if (p)
        {
            T *old = p;
            p = 0;
            old->Release();
        }
        return (void **)&p;
    }

    T *p;
};

struct cIGZUnknown {
    virtual bool QueryInterface(unsigned int iid, void **ppv);
    virtual unsigned int AddRef();
    virtual unsigned int Release();
};
// Returned by value: the binary holds a second reference (AddRef, then the release of the first one)
template <class T> inline cRZAutoRefCount<T> QueryAs_00545280(cIGZUnknown *object, unsigned int iid)
{
    cRZAutoRefCount<T> result;
    object->QueryInterface(iid, result.AsPPVoid());
    return result;
}

struct cIIgniteEffect_00545280 : cIGZUnknown {          // interface 0x49b43f57
    virtual void vfn_0x0c_00545280();
    virtual void SetTarget(void *target);
    virtual void vfn_0x14_00545280(); virtual void vfn_0x18_00545280(); virtual void vfn_0x1c_00545280(); virtual void vfn_0x20_00545280();
    virtual void vfn_0x24(int value);
};
struct cIObjectSource_00545280 : cIGZUnknown {
    virtual void vfn_0x0c_00545280(); virtual void vfn_0x10_00545280(); virtual void vfn_0x14_00545280(); virtual void vfn_0x18_00545280();
    virtual cIGZUnknown *GetObject(unsigned int id);
};
struct cISC4App_00545280 : cIGZUnknown {
    virtual void vfn_0x0c_00545280(); virtual void vfn_0x10_00545280(); virtual void vfn_0x14_00545280(); virtual void vfn_0x18_00545280();
    virtual void vfn_0x1c_00545280(); virtual void vfn_0x20_00545280(); virtual void vfn_0x24(); virtual void vfn_0x28_00545280();
    virtual void vfn_0x2c_00545280(); virtual void vfn_0x30_00545280(); virtual void vfn_0x34_00545280(); virtual void vfn_0x38_00545280();
    virtual void vfn_0x3c_00545280(); virtual void vfn_0x40_00545280(); virtual void vfn_0x44_00545280(); virtual void vfn_0x48_00545280();
    virtual void vfn_0x4c_00545280(); virtual void vfn_0x50_00545280(); virtual void vfn_0x54_00545280(); virtual void vfn_0x58_00545280();
    virtual void vfn_0x5c_00545280(); virtual void vfn_0x60_00545280(); virtual void vfn_0x64_00545280(); virtual void vfn_0x68_00545280();
    virtual void vfn_0x6c_00545280(); virtual void vfn_0x70_00545280(); virtual void vfn_0x74_00545280(); virtual void vfn_0x78_00545280();
    virtual void vfn_0x7c_00545280(); virtual void vfn_0x80_00545280(); virtual void vfn_0x84_00545280(); virtual void vfn_0x88_00545280();
    virtual void vfn_0x8c_00545280(); virtual void vfn_0x90_00545280(); virtual void vfn_0x94_00545280(); virtual void vfn_0x98_00545280();
    virtual void vfn_0x9c_00545280(); virtual void vfn_0xa0_00545280(); virtual void vfn_0xa4_00545280(); virtual void vfn_0xa8_00545280();
    virtual void vfn_0xac_00545280(); virtual void vfn_0xb0_00545280(); virtual void vfn_0xb4_00545280(); virtual void vfn_0xb8_00545280();
    virtual void vfn_0xbc_00545280(); virtual void vfn_0xc0_00545280(); virtual void vfn_0xc4_00545280(); virtual void vfn_0xc8_00545280();
    virtual void vfn_0xcc_00545280(); virtual void vfn_0xd0_00545280(); virtual void vfn_0xd4_00545280(); virtual void vfn_0xd8_00545280();
    virtual void vfn_0xdc_00545280(); virtual void vfn_0xe0_00545280(); virtual void vfn_0xe4_00545280(); virtual void vfn_0xe8_00545280();
    virtual void vfn_0xec_00545280(); virtual void vfn_0xf0_00545280(); virtual void vfn_0xf4_00545280(); virtual void vfn_0xf8_00545280();
    virtual void vfn_0xfc_00545280(); virtual void vfn_0x100_00545280(); virtual void vfn_0x104_00545280(); virtual void vfn_0x108_00545280();
    virtual void vfn_0x10c_00545280(); virtual void vfn_0x110_00545280(); virtual void vfn_0x114_00545280(); virtual void vfn_0x118_00545280();
    virtual void vfn_0x11c_00545280();
    virtual cIObjectSource_00545280 *vfn_0x120();
};
extern cISC4App_00545280 *DAT_00b43cec_00545280;

struct cIEventSource_00545280 : cIGZUnknown {
    virtual void vfn_0x0c_00545280(); virtual void vfn_0x10_00545280(); virtual void vfn_0x14_00545280();
    virtual void *GetIgniteTarget();
};
struct tAutomatonEvent_00545280 {
    int field_0x0;
    int type;
    cIEventSource_00545280 *source;
};

struct cSC4Pedestrian_00545280 {
    virtual void vfn_0x00_00545280(); virtual void vfn_0x04_00545280(); virtual void vfn_0x08_00545280(); virtual void vfn_0x0c_00545280();
    virtual void vfn_0x10_00545280(); virtual void vfn_0x14_00545280(); virtual void vfn_0x18_00545280(); virtual void vfn_0x1c_00545280();
    virtual void vfn_0x20_00545280(); virtual void vfn_0x24(); virtual void vfn_0x28_00545280(); virtual void vfn_0x2c_00545280();
    virtual void vfn_0x30_00545280(); virtual void vfn_0x34_00545280(); virtual void vfn_0x38_00545280(); virtual void vfn_0x3c_00545280();
    virtual void vfn_0x40_00545280(); virtual void vfn_0x44_00545280(); virtual void vfn_0x48_00545280(); virtual void vfn_0x4c_00545280();
    virtual void vfn_0x50_00545280(); virtual void vfn_0x54_00545280(); virtual void vfn_0x58_00545280(); virtual void vfn_0x5c_00545280();
    virtual void vfn_0x60_00545280(); virtual void vfn_0x64_00545280(); virtual void vfn_0x68_00545280(); virtual void vfn_0x6c_00545280();
    virtual void vfn_0x70_00545280(); virtual void vfn_0x74_00545280(); virtual void vfn_0x78_00545280(); virtual void vfn_0x7c_00545280();
    virtual void vfn_0x80_00545280(); virtual void vfn_0x84_00545280(); virtual void vfn_0x88_00545280(); virtual void vfn_0x8c_00545280();
    virtual void vfn_0x90_00545280(); virtual void vfn_0x94_00545280(); virtual void vfn_0x98_00545280(); virtual void vfn_0x9c_00545280();
    virtual void vfn_0xa0_00545280(); virtual void vfn_0xa4_00545280(); virtual void vfn_0xa8_00545280(); virtual void vfn_0xac_00545280();
    virtual void vfn_0xb0_00545280(); virtual void vfn_0xb4_00545280(); virtual void vfn_0xb8_00545280(); virtual void vfn_0xbc_00545280();
    virtual void vfn_0xc0_00545280(); virtual void vfn_0xc4_00545280(); virtual void vfn_0xc8_00545280();
    virtual void SetState_00545280(int state, int arg2, float duration, int arg4, int arg5, int arg6, int arg7);
    char pad_0x4[0xb4 - 0x4];
    std::vector<tAutomatonEvent_00545280 *> events;     // +0xb4
    bool DoIgniteTick(int tick);
};

#pragma code_seg(".text$00545280")
bool cSC4Pedestrian_00545280::DoIgniteTick(int tick)
{
    void *target = 0;
    for (int i = (int)events.size() - 1; i >= 0; --i)
    {
        tAutomatonEvent_00545280 *event = events[i];
        if (event->type == 12)
        {
            cIEventSource_00545280 *source = event->source;
            if (source)
            {
                target = source->GetIgniteTarget();
                if (target)
                    break;
            }
        }
    }
    if (target)
    {
        cIObjectSource_00545280 *objects = DAT_00b43cec_00545280->vfn_0x120();
        if (objects)
        {
            cRZAutoRefCount<cIIgniteEffect_00545280> effect = QueryAs_00545280<cIIgniteEffect_00545280>(objects->GetObject(0x621cda33), 0x49b43f57);
            effect->SetTarget(target);
            effect->vfn_0x24(2);
        }
    }
    SetState_00545280(1, 0, -1.0f, 0, 0, 0, 0);
    return true;
}
#pragma code_seg()
// submitted: noratheexplora; model Claude Opus 5.6

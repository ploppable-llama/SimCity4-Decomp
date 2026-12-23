// cSC4Pedestrian::DoIgniteTick (00545280)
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
template <class T> inline cRZAutoRefCount<T> QueryAs(cIGZUnknown *object, unsigned int iid)
{
    cRZAutoRefCount<T> result;
    object->QueryInterface(iid, result.AsPPVoid());
    return result;
}

struct cIIgniteEffect : cIGZUnknown {          // interface 0x49b43f57
    virtual void vfn_0x0c();
    virtual void SetTarget(void *target);
    virtual void vfn_0x14(); virtual void vfn_0x18(); virtual void vfn_0x1c(); virtual void vfn_0x20();
    virtual void vfn_0x24(int value);
};
struct cIObjectSource : cIGZUnknown {
    virtual void vfn_0x0c(); virtual void vfn_0x10(); virtual void vfn_0x14(); virtual void vfn_0x18();
    virtual cIGZUnknown *GetObject(unsigned int id);
};
struct cISC4App : cIGZUnknown {
    virtual void vfn_0x0c(); virtual void vfn_0x10(); virtual void vfn_0x14(); virtual void vfn_0x18();
    virtual void vfn_0x1c(); virtual void vfn_0x20(); virtual void vfn_0x24(); virtual void vfn_0x28();
    virtual void vfn_0x2c(); virtual void vfn_0x30(); virtual void vfn_0x34(); virtual void vfn_0x38();
    virtual void vfn_0x3c(); virtual void vfn_0x40(); virtual void vfn_0x44(); virtual void vfn_0x48();
    virtual void vfn_0x4c(); virtual void vfn_0x50(); virtual void vfn_0x54(); virtual void vfn_0x58();
    virtual void vfn_0x5c(); virtual void vfn_0x60(); virtual void vfn_0x64(); virtual void vfn_0x68();
    virtual void vfn_0x6c(); virtual void vfn_0x70(); virtual void vfn_0x74(); virtual void vfn_0x78();
    virtual void vfn_0x7c(); virtual void vfn_0x80(); virtual void vfn_0x84(); virtual void vfn_0x88();
    virtual void vfn_0x8c(); virtual void vfn_0x90(); virtual void vfn_0x94(); virtual void vfn_0x98();
    virtual void vfn_0x9c(); virtual void vfn_0xa0(); virtual void vfn_0xa4(); virtual void vfn_0xa8();
    virtual void vfn_0xac(); virtual void vfn_0xb0(); virtual void vfn_0xb4(); virtual void vfn_0xb8();
    virtual void vfn_0xbc(); virtual void vfn_0xc0(); virtual void vfn_0xc4(); virtual void vfn_0xc8();
    virtual void vfn_0xcc(); virtual void vfn_0xd0(); virtual void vfn_0xd4(); virtual void vfn_0xd8();
    virtual void vfn_0xdc(); virtual void vfn_0xe0(); virtual void vfn_0xe4(); virtual void vfn_0xe8();
    virtual void vfn_0xec(); virtual void vfn_0xf0(); virtual void vfn_0xf4(); virtual void vfn_0xf8();
    virtual void vfn_0xfc(); virtual void vfn_0x100(); virtual void vfn_0x104(); virtual void vfn_0x108();
    virtual void vfn_0x10c(); virtual void vfn_0x110(); virtual void vfn_0x114(); virtual void vfn_0x118();
    virtual void vfn_0x11c();
    virtual cIObjectSource *vfn_0x120();
};
extern cISC4App *DAT_00b43cec;

struct cIEventSource : cIGZUnknown {
    virtual void vfn_0x0c(); virtual void vfn_0x10(); virtual void vfn_0x14();
    virtual void *GetIgniteTarget();
};
struct tAutomatonEvent {
    int field_0x0;
    int type;
    cIEventSource *source;
};

struct cSC4Pedestrian {
    virtual void vfn_0x00(); virtual void vfn_0x04(); virtual void vfn_0x08(); virtual void vfn_0x0c();
    virtual void vfn_0x10(); virtual void vfn_0x14(); virtual void vfn_0x18(); virtual void vfn_0x1c();
    virtual void vfn_0x20(); virtual void vfn_0x24(); virtual void vfn_0x28(); virtual void vfn_0x2c();
    virtual void vfn_0x30(); virtual void vfn_0x34(); virtual void vfn_0x38(); virtual void vfn_0x3c();
    virtual void vfn_0x40(); virtual void vfn_0x44(); virtual void vfn_0x48(); virtual void vfn_0x4c();
    virtual void vfn_0x50(); virtual void vfn_0x54(); virtual void vfn_0x58(); virtual void vfn_0x5c();
    virtual void vfn_0x60(); virtual void vfn_0x64(); virtual void vfn_0x68(); virtual void vfn_0x6c();
    virtual void vfn_0x70(); virtual void vfn_0x74(); virtual void vfn_0x78(); virtual void vfn_0x7c();
    virtual void vfn_0x80(); virtual void vfn_0x84(); virtual void vfn_0x88(); virtual void vfn_0x8c();
    virtual void vfn_0x90(); virtual void vfn_0x94(); virtual void vfn_0x98(); virtual void vfn_0x9c();
    virtual void vfn_0xa0(); virtual void vfn_0xa4(); virtual void vfn_0xa8(); virtual void vfn_0xac();
    virtual void vfn_0xb0(); virtual void vfn_0xb4(); virtual void vfn_0xb8(); virtual void vfn_0xbc();
    virtual void vfn_0xc0(); virtual void vfn_0xc4(); virtual void vfn_0xc8();
    virtual void SetState(int state, int arg2, float duration, int arg4, int arg5, int arg6, int arg7);
    char pad_0x4[0xb4 - 0x4];
    std::vector<tAutomatonEvent *> events;     // +0xb4
    bool DoIgniteTick(int tick);
};

#pragma code_seg(".text$00545280")
bool cSC4Pedestrian::DoIgniteTick(int tick)
{
    void *target = 0;
    for (int i = (int)events.size() - 1; i >= 0; --i)
    {
        tAutomatonEvent *event = events[i];
        if (event->type == 12)
        {
            cIEventSource *source = event->source;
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
        cIObjectSource *objects = DAT_00b43cec->vfn_0x120();
        if (objects)
        {
            cRZAutoRefCount<cIIgniteEffect> effect = QueryAs<cIIgniteEffect>(objects->GetObject(0x621cda33), 0x49b43f57);
            effect->SetTarget(target);
            effect->vfn_0x24(2);
        }
    }
    SetState(1, 0, -1.0f, 0, 0, 0, 0);
    return true;
}
#pragma code_seg()
// submitted: noratheexplora; model Claude Opus 5.6

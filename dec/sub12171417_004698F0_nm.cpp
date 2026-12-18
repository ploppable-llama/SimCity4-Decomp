//@@block 004698F0
#define VP_(a,b) a##b
#define VP(a,b) VP_(a,b)
#define V1 virtual void VP(vslot,__COUNTER__)();
#define V4 V1 V1 V1 V1
#define V16 V4 V4 V4 V4
#define V64 V16 V16 V16 V16

struct cS3DVector3 { float x, y, z; };
struct Int3 { int a, b, c; };
struct cITerrain { V4 V4 V4 V1 virtual float GetAltitude(float x, float z); };          // +0x34
struct cIWorld { V64 V16 V4 virtual cITerrain* GetTerrain(); };                         // +0x150
struct cIGroup { V4 V4 V1 V1 V1 virtual void Find(int, int*, Int3*, int*, cS3DVector3*); }; // +0x2c
struct cIInput { V1 V1 virtual void Release(); V16 V1 V1 V1 virtual bool Is(int); };    // +0x8 / +0x58
struct cIVehicle {
    V1 virtual void AddRef();                                   // +0x4
    V1 V1 V1
    virtual int GetId();                                        // +0x14
    V1 V16
    virtual unsigned short GetKind();                           // +0x5c
    virtual void SetFlags(unsigned short);                      // +0x60
    virtual void SetState(int);                                 // +0x64
    virtual int GetRoute();                                     // +0x68
    V1
    virtual void SetOwner(int);                                 // +0x70
    V4 V4 V1 V1
    virtual void SetDispatcher(void*);                          // +0x9c
};
struct Spawn { int kind; cS3DVector3 pos; int pad_0x10; };
struct Pair { int a, b; int pad_0x8[3]; };
struct cIVehicleMgr {
    V16 V1
    virtual void Attach(cIVehicle*, Pair*, Spawn*, int, int);                     // +0x44
    virtual cIVehicle* Create(int, Pair*, Spawn*, int, int, Int3*, int);          // +0x48
};
struct cITrack { V4 V4 V1 V1 V1 virtual void SetRoute(int); V1 virtual void SetKind(unsigned short); }; // +0x2c / +0x34
struct InRef { cIInput* p; InRef* Init(int id); };   // 0x4F20C0
struct cDispatchView { int TrackOccupant(int, int, unsigned, int); };   // 0x46F240
struct Req {
    int id;
    int owner;                  // +0x4
    unsigned short flags;       // +0x8
    short pad_0xa;
    int track;                  // +0xc
    int pad_0x10;
    cS3DVector3 pos;            // +0x14
    int group;                  // +0x20
    cIVehicle* veh;             // +0x24
    cITrack* tracker;           // +0x28
};
struct cIMessage {
    V1 virtual void AddRef(); virtual void Release(); V1 V1
    virtual void SetType(unsigned);                              // +0x14
    V4 V1
    virtual void SetId(int);                                     // +0x2c
    V4
    virtual void SetOwner(int);                                  // +0x40
    V16
    virtual void SetSender(void*);                               // +0x84
};
struct cMessage : cIMessage { cMessage* Construct(); };          // 0x9134D6
struct cIQueue { V4 virtual void Post(cIMessage*, int); };       // +0x10
struct cSC4DispatchManager {
    V4 V4 V4 V1 V1 V1 virtual cIGroup* FindGroup(int);           // +0x3c
    char dispatcher[0x14];      // +0x4
    cIQueue* queue;             // +0x18
    cIWorld* world;             // +0x1c
    char pad_0x20[8];
    cDispatchView* view;        // +0x28
    bool BeginDispatch(Req* p);
};
cIVehicleMgr* FUN_0050cca0(int);
void* FUN_009133da(unsigned);

#pragma code_seg(".text$004698F0")
bool cSC4DispatchManager::BeginDispatch(Req* p)
{
    int grp = 0;
    cIGroup* g = FindGroup(p->id);
    if (!g)
        return false;
    cS3DVector3 v;
    v.x = p->pos.x;
    v.y = p->pos.y;
    v.z = p->pos.z;
    v.y = world->GetTerrain()->GetAltitude(v.x, v.z);
    int a14 = 0;
    grp = 0;
    Int3 i3;
    i3.a = 0;
    i3.b = 0;
    i3.c = 0;
    g->Find(p->group, &grp, &i3, &a14, &v);
    cIVehicleMgr* m = FUN_0050cca0(grp);
    if (!m)
        return false;
    cIVehicle* veh = p->veh;
    if (!veh) {
        Spawn sp;
        Pair pr;
        sp.kind = 1;
        sp.pos = v;
        pr.a = 0;
        pr.b = p->group;
        veh = m->Create(grp, &pr, &sp, a14, 0, &i3, 0xff);
        if (!veh)
            return false;
        veh->AddRef();
        veh->SetDispatcher(dispatcher);
        p->veh = veh;
        veh->SetOwner(p->owner);
        veh->SetFlags(p->flags);
        veh->SetState(3);
        if (view) {
            InRef ref;
            ref.Init(veh->GetId());
            cIInput* in = ref.p;
            if (in->Is(0x4202))
                ref.p = 0;
            else if (in->Is(0x4303))
                ref.p = 0;
            else {
                in->Is(0x4301);
                ref.p = (cIInput*)1;
            }
            p->track = view->TrackOccupant(veh->GetId(), a14, veh->GetKind(), 0);
            in->Release();
        }
        if (p->tracker)
            p->tracker->SetKind(veh->GetKind());
    } else {
        veh->SetState(3);
        Spawn sp;
        Pair pr;
        sp.kind = 1;
        sp.pos = v;
        pr.a = 0;
        pr.b = 0;
        m->Attach(veh, &pr, &sp, a14, 2);
        veh->SetDispatcher(dispatcher);
    }
    if (p->veh && p->tracker)
        p->tracker->SetRoute(p->veh->GetRoute());
    cMessage* mem = (cMessage*)FUN_009133da(0x2c);
    cIMessage* msg = mem ? mem->Construct() : 0;
    if (msg)
        msg->AddRef();
    msg->SetType(0xe94671eb);
    msg->SetSender(this);
    msg->SetId(p->id);
    msg->SetOwner(p->owner);
    queue->Post(msg, 0);
    msg->Release();
    return true;
}
#pragma code_seg()
// submitted: ploppable-llama; model claude-opus-5-5
// improves: 004698F0

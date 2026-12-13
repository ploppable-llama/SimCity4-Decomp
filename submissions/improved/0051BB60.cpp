// ---- generated vtable types (work/gx/vtypes.py): use these, do not redefine; adjust param/return types only ----
struct cSC4AutomataController_00a95d74_VT {        // vtable 00a95d74, 6 slots (OpenSC4 ABI tables)
    virtual int slot0(int, int);   // +0x0
    virtual int slot1();   // +0x4
    virtual int slot2();   // +0x8
    virtual int Write(int);   // +0xc
    virtual int Read(int);   // +0x10
    virtual int GetGZCLSID();   // +0x14
};
struct cSC4AutomataController_00a95d90_VT {        // vtable 00a95d90, 40 slots (OpenSC4 ABI tables)
    virtual int QueryInterface(int, int);   // +0x0
    virtual int AddRef();   // +0x4
    virtual int Release();   // +0x8
    virtual int Init();   // +0xc
    virtual int Shutdown();   // +0x10
    virtual int slot5();   // +0x14
    virtual int GetLua();   // +0x18
    virtual int GetTemplateName();   // +0x1c
    virtual int GetUserContext();   // +0x20
    virtual int GetRadius();   // +0x24
    virtual int IsActive();   // +0x28
    virtual int GetPosition(int);   // +0x2c
    virtual int CheckFlag(int);   // +0x30
    virtual int SetFlag(int, int);   // +0x34
    virtual int SetOccupant(int);   // +0x38
    virtual int SetTemplate(int);   // +0x3c
    virtual int slot16();   // +0x40
    virtual int SetKey(int);   // +0x44
    virtual int Activate(int);   // +0x48
    virtual int SetLifetime(int);   // +0x4c
    virtual int GetOccupantBoundingBox(int, int);   // +0x50
    virtual int GetBoundingBox(int, int);   // +0x54
    virtual int GetLotFacingPoint(int);   // +0x58
    virtual int IsPointWithinRadius(int, int);   // +0x5c
    virtual int CheckTimeOfDay(int, int);   // +0x60
    virtual int CheckEffectTriggers();   // +0x64
    virtual int NotifySourceDataChanged();   // +0x68
    virtual int HandleViewChanged();   // +0x6c
    virtual int HandleStateTick(int, int, int);   // +0x70
    virtual int HandleEnterState(int, int);   // +0x74
    virtual int HandleExitState(int, int);   // +0x78
    virtual int HandleRemoveAutomaton(int);   // +0x7c
    virtual int GetBehaviorTemplate(int, int);   // +0x80
    virtual int IsFull();   // +0x84
    virtual int GetAreaToDrawTo();   // +0x88
    virtual int IsExpired();   // +0x8c
    virtual int operator_new();   // +0x90
    virtual int IsTickable();   // +0x94
    virtual int DoAnimationTick(int, int, int);   // +0x98
    virtual int Write();   // +0x9c
};
struct cISC4AutomataController_VT {        // interface of cSC4AutomataController, 26 slots (OpenSC4 ABI tables)
    virtual int QueryInterface(int, int);   // +0x0
    virtual int AddRef();   // +0x4
    virtual int Release();   // +0x8
    virtual int Init();   // +0xc
    virtual int Shutdown();   // +0x10
    virtual int slot5();   // +0x14
    virtual int slot6();   // +0x18
    virtual int GetTemplateName();   // +0x1c
    virtual int slot8();   // +0x20
    virtual int GetRadius();   // +0x24
    virtual int IsActive();   // +0x28
    virtual int GetPosition_float__(int);   // +0x2c
    virtual int CheckFlag_uint_(int);   // +0x30
    virtual int SetFlag_uint__bool_(int, int);   // +0x34
    virtual int SetOccupant(int);   // +0x38
    virtual int SetTemplate(int);   // +0x3c
    virtual int slot16();   // +0x40
    virtual int slot17();   // +0x44
    virtual int Activate(int);   // +0x48
    virtual int SetLifetime_float_(int);   // +0x4c
    virtual int GetOccupantBoundingBox(int, int);   // +0x50
    virtual int GetBoundingBox();   // +0x54
    virtual int slot22();   // +0x58
    virtual int IsPointWithinRadius(int, int);   // +0x5c
    virtual int slot24();   // +0x60
    virtual int CheckEffectTriggers();   // +0x64
};
// ---- end generated types ----
//@@block 0051BB60
#define VP_(a,b) a##b
#define VP(a,b) VP_(a,b)
#define V1 virtual void VP(vslot,__COUNTER__)();
#define V4 V1 V1 V1 V1
#define V16 V4 V4 V4 V4
#define V64 V16 V16 V16 V16
struct Vec3 { float x, y, z;
  Vec3() {}
  Vec3(float a, float b, float c) : x(a), y(b), z(c) {}
  Vec3 operator*(float s) const { return Vec3(x*s, y*s, z*s); }
  Vec3& operator+=(const Vec3& o) { x += o.x; y += o.y; z += o.z; return *this; }
};
struct QInfo { char p0[8]; Vec3 pos; Vec3 dir; bool active; void InitQueuePoint(int id); };
struct CtrlMgr { QInfo* GetControllerQInfo(unsigned long id, bool b); };
struct Terrain { V16 V1 V1 virtual float GetHeight(float x, float z); };
struct App { V16 V16 V4 V4 virtual Terrain* GetTerrain(); V4 V1 V1 virtual CtrlMgr* GetMgr(); };
extern App* g_b43cec;
extern float g_b227cc;
struct Mover { V4 V4 V1 V1 V1 virtual void GetPos(Vec3* p); V4 V1 virtual float GetSpeed(); };
struct Automaton { V4 V4 V1 V1 virtual void SetPos(Vec3* p); V1 V1 virtual void SetState(int s); V16 V16 V1 V1 virtual Mover* GetMover(); };
struct Ctrl { char p0[0xc]; int id; char HandleStateTick(Automaton* a, int state, int arg3); };
#pragma code_seg(".text$0051BB60")
char Ctrl::HandleStateTick(Automaton* a, int state, int)
{
    if (state == 4)
    {
        unsigned long i = id;
        QInfo* q = g_b43cec->GetMgr()->GetControllerQInfo(i, true);
        q->InitQueuePoint(id);
        if (q->active)
        {
        Mover* m = a->GetMover();
        Vec3 p(g_b227cc, g_b227cc, g_b227cc);
        if (m == 0)
        {
            p.x = q->pos.x;
            p.y = q->pos.y;
            p.z = q->pos.z;
        }
        else
        {
            m->GetPos(&p);
            float s = m->GetSpeed();
            if (!(s > 1.0f))
                s = 1.0f;
            p += q->dir * s;
        }
        p.y = g_b43cec->GetTerrain()->GetHeight(p.x, p.z);
        a->SetPos(&p);
        }
        else
        {
            a->SetState(0);
            return 1;
        }
    }
    return 0;
}
#pragma code_seg()
// submitted: noratheexplora
// improves: 0051BB60

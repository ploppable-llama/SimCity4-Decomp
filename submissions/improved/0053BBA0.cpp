// ---- generated vtable types (work/gx/vtypes.py): use these, do not redefine; adjust param/return types only ----
template <class T> struct W_prmw { T v; W_prmw() {} W_prmw(T x) : v(x) {} operator T &() { return v; } operator const T &() const { return v; } W_prmw &operator=(T x) { v = x; return *this; } };
struct cSC4Helicopter_00a990d8_VT {        // vtable 00a990d8, 25 slots (OpenSC4 ABI tables)
    virtual int slot0(int, int);   // +0x0
    virtual int slot1();   // +0x4
    virtual int slot2();   // +0x8
    virtual int HasProperty(int);   // +0xc
    virtual int GetPropertyList(int);   // +0x10
    virtual int GetProperty(int, int, int);   // +0x14
    virtual int GetProperty_6(int, int, int);   // +0x18
    virtual int GetProperty_7(int, int);   // +0x1c
    virtual int GetProperty_8(int, int);   // +0x20
    virtual int GetProperty_9(int);   // +0x24
    virtual int AddProperty(int, int, int, int);   // +0x28
    virtual int AddProperty_11(int, int, int);   // +0x2c
    virtual int AddProperty_12(int, int, int);   // +0x30
    virtual int AddProperty_13(int, int, int);   // +0x34
    virtual int AddProperty_14(int, int, int);   // +0x38
    virtual int AddProperty_15(int, int);   // +0x3c
    virtual int CopyAddProperty(int, int);   // +0x40
    virtual int RemoveProperty(int, int);   // +0x44
    virtual int RemoveAllProperties(int);   // +0x48
    virtual int EnumProperties(int, int, int);   // +0x4c
    virtual int EnumProperties_20(int, int);   // +0x50
    virtual int CompactProperties();   // +0x54
    virtual int slot22(int);   // +0x58
    virtual int slot23(int);   // +0x5c
    virtual int slot24(int);   // +0x60
};
struct cSC4Helicopter_00a9913c_VT {        // vtable 00a9913c, 6 slots (OpenSC4 ABI tables)
    virtual int slot0(int, int);   // +0x0
    virtual int slot1();   // +0x4
    virtual int slot2();   // +0x8
    virtual int Write(int);   // +0xc
    virtual int Read(int);   // +0x10
    virtual int GetGZCLSID();   // +0x14
};
struct cSC4Helicopter_00a99158_VT {        // vtable 00a99158, 34 slots (OpenSC4 ABI tables)
    virtual int slot0(int, int);   // +0x0
    virtual int slot1();   // +0x4
    virtual int slot2();   // +0x8
    virtual int slot3();   // +0xc
    virtual int slot4();   // +0x10
    virtual int IsInitialized();   // +0x14
    virtual int AsIGZPersistDBSegment();   // +0x18
    virtual int GetTractCountZ();   // +0x1c
    virtual int slot8(int);   // +0x20
    virtual int slot9(int);   // +0x24
    virtual int GetBoundingBox(int, int);   // +0x28
    virtual int GetBoundingCityCells(int);   // +0x2c
    virtual int SetRemovalFlags(int);   // +0x30
    virtual int UnsetRemovalFlags(int);   // +0x34
    virtual int CanRemove(int);   // +0x38
    virtual int slot15(int, int);   // +0x3c
    virtual int GetHighlight();   // +0x40
    virtual int SetHighlight(int, int);   // +0x44
    virtual int SetVisibility(int, int);   // +0x48
    virtual int GetAirPollutingTrafficMap__shared_folded_getter__mov_eax__ecx_30h__();   // +0x4c
    virtual int GetOrCreatePlaceableObject();   // +0x50
    virtual int SetPlaceableObject(int);   // +0x54
    virtual int IsOccupantGroup(int);   // +0x58
    virtual int AddOccupantGroup(int);   // +0x5c
    virtual int GetOccupantGroups(int);   // +0x60
    virtual int GetOccupantManagerBBox(int);   // +0x64
    virtual int SetOccupantManagerBBox(int);   // +0x68
    virtual int CanHandleOccupant(int);   // +0x6c
    virtual int DebugDumpEdgeTypes(int);   // +0x70
    virtual int SetFlag(int);   // +0x74
    virtual int SetAllFlags(int);   // +0x78
    virtual int ClearFlag(int);   // +0x7c
    virtual int IsFlagSet(int);   // +0x80
    virtual int GetFlags();   // +0x84
};
struct cSC4Helicopter_00a991e0_VT {        // vtable 00a991e0, 27 slots (OpenSC4 ABI tables)
    virtual int slot0();   // +0x0
    virtual int slot1();   // +0x4
    virtual int slot2();   // +0x8
    virtual int slot3();   // +0xc
    virtual int slot4();   // +0x10
    virtual int slot5();   // +0x14
    virtual int slot6();   // +0x18
    virtual int slot7();   // +0x1c
    virtual int slot8();   // +0x20
    virtual int slot9();   // +0x24
    virtual int slot10();   // +0x28
    virtual int slot11();   // +0x2c
    virtual int slot12();   // +0x30
    virtual int slot13();   // +0x34
    virtual int slot14();   // +0x38
    virtual int slot15();   // +0x3c
    virtual int slot16();   // +0x40
    virtual int slot17();   // +0x44
    virtual int slot18();   // +0x48
    virtual int slot19();   // +0x4c
    virtual int slot20();   // +0x50
    virtual int slot21();   // +0x54
    virtual int slot22();   // +0x58
    virtual int slot23();   // +0x5c
    virtual int slot24();   // +0x60
    virtual int SetDispatchState(int);   // +0x64
    virtual int GetDispatchState();   // +0x68
};
struct cISC4Automaton_VT {        // interface of cSC4Helicopter, 70 slots (OpenSC4 ABI tables)
    virtual int QueryInterface(int, int);   // +0x0
    virtual int AddRef();   // +0x4
    virtual int Release();   // +0x8
    virtual int Init();   // +0xc
    virtual int Shutdown();   // +0x10
    virtual int AsOccupant();   // +0x14
    virtual int AsOccupant_6();   // +0x18
    virtual int GetPosition(int);   // +0x1c
    virtual int SetPosition(int);   // +0x20
    virtual int SetVisible(int);   // +0x24
    virtual int SetDestination(int);   // +0x28
    virtual int GetDestination(int);   // +0x2c
    virtual int GetTransform(int);   // +0x30
    virtual int Remove(int);   // +0x34
    virtual int SetOrientation(int);   // +0x38
    virtual int GetOrientation(int);   // +0x3c
    virtual int MoveTo(int, int);   // +0x40
    virtual int GetRadius();   // +0x44
    virtual int GetDisabled();   // +0x48
    virtual int PlayAnim(int);   // +0x4c
    virtual int PlayAnim_20(int);   // +0x50
    virtual int PlayAnimByName(int);   // +0x54
    virtual int AttachAnim(int, int, int, int);   // +0x58
    virtual int GetCallNumber();   // +0x5c
    virtual int SetCallNumber(int);   // +0x60
    virtual int SetDispatchState(int);   // +0x64
    virtual int GetDispatchState();   // +0x68
    virtual int GetDispatchInfoID();   // +0x6c
    virtual int SetDispatchInfoID(int);   // +0x70
    virtual int ReturnToSourceOccupant();   // +0x74
    virtual int SetAutomataFlag(int, int);   // +0x78
    virtual int CheckAutomataFlag(int);   // +0x7c
    virtual int GetOpacity();   // +0x80
    virtual int SetOpacity(int, int);   // +0x84
    virtual int GetCurrentSpeed();   // +0x88
    virtual int GetDefaultSpeed();   // +0x8c
    virtual int SetSpeed(int, int);   // +0x90
    virtual int GetMaxSpeed();   // +0x94
    virtual int GetActualSpeed();   // +0x98
    virtual int AddCallback(int);   // +0x9c
    virtual int RemoveCallback(int);   // +0xa0
    virtual int AddRegEffect(int, int);   // +0xa4
    virtual int FindRegEffect(int);   // +0xa8
    virtual int RemoveRegEffect(int);   // +0xac
    virtual int StartNamedEffects(int, int);   // +0xb0
    virtual int StopNamedEffects(int, int);   // +0xb4
    virtual int ToggleNamedEffects(int, int, int);   // +0xb8
    virtual int RecreateNamedEffects(int, int, int);   // +0xbc
    virtual int GetLeader();   // +0xc0
    virtual int SetLeader(int);   // +0xc4
    virtual int FindDrivingAutomaton();   // +0xc8
    virtual int SetState(int, int, int, int, int, int, int);   // +0xcc
    virtual int PushState(int, int, int, int, int, int, int);   // +0xd0
    virtual int PopState();   // +0xd4
    virtual int SetBehavior(int, int);   // +0xd8
    virtual int PushBehavior(int, int);   // +0xdc
    virtual int GetState();   // +0xe0
    virtual int FindState(int);   // +0xe4
    virtual int PrevState(int);   // +0xe8
    virtual int GetBehavior();   // +0xec
    virtual int HandlePlayerDriveCommand(int, int);   // +0xf0
    virtual int StartSFX(int);   // +0xf4
    virtual int StopSFX(int);   // +0xf8
    virtual int GetPriority();   // +0xfc
    virtual int SetPriority(int);   // +0x100
    virtual int HandleCollision(int, int);   // +0x104
    virtual int GetCollidePosition(int);   // +0x108
    virtual int GetAutomataGroup();   // +0x10c
    virtual int RegisterInGameDataRegistry();   // +0x110
    virtual int UnregisterInGameDataRegistry();   // +0x114
};
// ---- end generated types ----
//@@block 0053BBA0
#define VP_(a,b) a##b
#define VP(a,b) VP_(a,b)
#define V1 virtual void VP(vslot,__COUNTER__)();
#define V4 V1 V1 V1 V1
#define V16 V4 V4 V4 V4
#define V64 V16 V16 V16 V16
extern "C" double __cdecl sqrt(double);
extern "C" double __cdecl fabs(double);
#pragma intrinsic(sqrt, fabs)
void __stdcall rzfree(void*);

struct Vec3 {
    float x, y, z;
    __forceinline Vec3() {}
    __forceinline Vec3(float a, float b, float c) : x(a), y(b), z(c) {}
    __forceinline Vec3 operator*(float s) const { return Vec3(x * s, y * s, z * s); }
    __forceinline Vec3 operator-(const Vec3& o) const { return Vec3(x - o.x, y - o.y, z - o.z); }
    __forceinline void operator+=(const Vec3& o) { x += o.x; y += o.y; z += o.z; }
};
extern float gOne;
extern float gNoise;
extern Vec3 gInvalid;
extern float gLiftArg;

struct Iter {
    void* n;
    __forceinline Iter() {}
    __forceinline Iter(void* p) : n(p) {}
    __forceinline Iter(const Iter& o) : n(o.n) {}
};
struct TgtList {
    void** head;
    void Remove(const Vec3*);
    void Add(const Vec3*);
    __forceinline Iter begin() { return Iter(*head); }
    __forceinline Iter end() { return Iter(head); }
};
extern TgtList gTargets;
Iter __cdecl FindTarget(Iter, Iter, const Vec3&);
Iter __cdecl FindTargetNear(Iter, Iter, const Vec3&, char*);

struct RandomIterator {
    char pad[0x18];
    void* p;
    int e;
    RandomIterator();
    void Init(int, int, int, int);
    void Reset(int);
    bool GetNext(int*, int*);
};
struct ITerrain {
    V4 V4 V4 V1 V1
    virtual float W(); // 14
    virtual float H(); // 15
    V4 V1
    virtual void Place(int, int, Vec3*, float*); // 21
    virtual unsigned char Test(int, int); // 22
};
struct ITerrainSvc { V4 V4 V1 V1 virtual ITerrain* Get(); };
extern ITerrainSvc* gTerrainSvc;
struct Pt { int x; int y; };
struct IMgr { char pad[0xab8]; };
struct Picker { bool Pick(Pt*); };
struct ICity {
    V16 V16 virtual void v32();
    V4 V4 V1 V1
    virtual char* Mgr(); // 43
    V16 V16 V16 V4 V1
    virtual void Place(int, int, Vec3*, float*); // 97
};
extern ICity* gCity;
struct ICursor { V4 V4 virtual bool GetCell(char*, int*, int*); };
extern ICursor* gCursor;

struct IObj {
    V4 V1 V1 V1
    virtual void GetPos(Vec3*); // 7
    V4 V1 V1 V1
    virtual void GetDir(Vec3*); // 15
    V16 V1 V1
    virtual float Speed(); // 34
    V16 V4 V4
    virtual int Type(); // 59
};
struct Goal { char pad[0x28]; IObj* obj; };
struct Brain { int p0; long active; char pad[0x8c]; char* phys; };

struct cSC4Helicopter {
    V16 V4 V4 V1
    virtual void SetMode(int); // 25
    V4 V1 V1
    virtual float LiftState(); // 32
    virtual void SetLiftState(float, float); // 33
    V16 V1 V1
    virtual void SetGoal(int, int, float, int, int, int, int); // 52
    virtual void GoalDone(); // 53
    V1 V1
    virtual Goal* GoalData(); // 56
    virtual int CheckGoal(int); // 57
    V1
    virtual int GoalType(); // 59
    char pad0[0x3c];
    Vec3 pos;
    Vec3 tgt;
    char pad1[0x1f0 - 0x58];
    Vec3 home;
    char pad2[0x220 - 0x1fc];
    W_prmw<char> spot;
    char pad3[0x254 - 0x221];
    Brain* brain;
    char pad4[4];
    char arrived;

    void AI_PursueGoal(float dt);
    void Fn534e20();
    void AimSpotlight(const Vec3*, float);
    void FlyToward(Vec3*, float, float);
    void ControlLift(float);
    void ControlHover(float, float);
    float GetAltitude(Vec3*);
    void RespondToCrimeScene();
    void MaintainXZ(float);
    void ControlReset(float);

    __forceinline void ClearTarget() {
        if (!((float)fabs(tgt.x - gInvalid.x) < 0.0001f && (float)fabs(tgt.y - gInvalid.y) < 0.0001f && (float)fabs(tgt.z - gInvalid.z) < 0.0001f)) {
            gTargets.Remove(&tgt);
            tgt.x = gInvalid.x;
            tgt.y = gInvalid.y;
            tgt.z = gInvalid.z;
        }
    }
};

template <class T> inline T *W_addr(T &r) { return &r; }
#pragma code_seg(".text$0053BBA0")
void cSC4Helicopter::AI_PursueGoal(float dt)
{
    switch (GoalType())
    {
        case 0x34:
        {
            Goal* goal = GoalData();
            IObj* c_155 = *(IObj* *)&goal->obj;
            if (c_155 && 0x10 == c_155->Type())
            {
                Vec3 tp(gNoise, gNoise, gNoise);
                goal->obj->GetPos(&tp);
                Vec3 dir(gNoise, gNoise, gNoise);
                goal->obj->GetDir(&dir);
                tp += dir * (dt * (goal->obj->Speed() * 1000.0f));
                Vec3 d(tp.x - pos.x, 0.0f, tp.z - pos.z);
                float dist = (float)sqrt(d.x * d.x + d.z * d.z);
                Vec3 n = d * (1.0f / dist);
                Fn534e20();
                spot = 1;
                AimSpotlight(&tp, dt);
                if (dist > 192.0f)
                {
                    float lift = LiftState();
                    if (!(lift != 0.0f))
                    {
                        float oy = pos.y;
                        pos = tp - n * 128.0f;
                        pos.y = oy;
                        char* c_57 = brain->phys;
                        Vec3*  vel = (Vec3*)(c_57 + 0x18);
                        *vel = pos * (gOne * 3.3333333f);
                        SetLiftState(1.0f, gLiftArg);
                    }
                    else
                    {
                        if (lift == 1.0f)
                        {
                            SetLiftState(0.0f, gLiftArg);
                        }
                    }
                }
                if (dist > 32.0f)
                {
                    FlyToward(&d, 2.0f, dt);
                    ControlLift(dt);
                    return;
                }
                FlyToward(&d, 2.0f, dt);
                ControlHover(tp.y + 20.0f, dt);
                return;
            }
            else
            {
                GoalDone();
                return;
            }
        }
        case 0x36:
        {
            ClearTarget();
            char b;
            int x, y;
            if (gCursor->GetCell(&b, &x, &y))
            {
                gCity->Place(x, y, &tgt, &tgt.z);
                tgt.y = 0.0f;
                Iter r = FindTarget(gTargets.begin(), gTargets.end(), tgt);
                if (r.n == gTargets.end().n)
                {
                    gTargets.Add(&tgt);
                    SetGoal(0x35, 0, 6000.0f, 0, 0, 0, 0);
                    SetGoal(0x33, 0, -1.0f, 0, 0, 0, 0);
                    return;
                }
                else
                {
                    tgt.x = gInvalid.x;
                    tgt.y = gInvalid.y;
                    tgt.z = gInvalid.z;
                    return;
                }
            }
            SetGoal(0x32, 0, -1.0f, 0, 0, 0, 0);
            return;
        }
        case 0x37:
        {
            ClearTarget();
            ITerrain* t = gTerrainSvc->Get();
            RandomIterator it;
            it.Init(0, 0, (int)t->W(), (int)t->H());
            it.Reset(1);
            char b;
            int x, y;
            int* a_291 = &x;
            if (it.GetNext(a_291, &y))
            {
                do
                {
                    long yy = y;
                    ITerrain* c_210 = t;
                    if (c_210->Test(x, yy) > 0)
                    {
                        Iter r = FindTargetNear(gTargets.begin(), gTargets.end(), tgt, &b);
                        if (r.n == gTargets.end().n)
                        {
                            gTargets.Add(&tgt);
                            SetGoal(0x35, 0, 6000.0f, 0, 0, 0, 0);
                            t->Place(x, yy, &tgt, &tgt.z);
                            tgt.y = 0.0f;
                            SetGoal(0x33, 0, -1.0f, 0, 0, 0, 0);
                            goto done37;
                        }
                        tgt.x = gInvalid.x;
                        tgt.y = gInvalid.y;
                        tgt.z = gInvalid.z;
                    }
                }
                while (it.GetNext(&x, &y));
            }
            SetGoal(0x32, 0, -1.0f, 0, 0, 0, 0);
            done37:
            if (it.p)
            {
                rzfree(it.p);
            }
            return;
        }
        case 0x38:
        {
            ClearTarget();
            SetGoal(0x32, 0, -1.0f, 0, 0, 0, 0);
            char* m = gCity->Mgr();
            if (!m)
            {
                return;
            }
            Pt pt;
            char* c_30 = *(char* *)&m;
            if (!((Picker*)(c_30 + 0xab8))->Pick(&pt))
            {
                return;
            }
            Iter r = FindTarget(gTargets.begin(), gTargets.end(), tgt);
            if (r.n != gTargets.end().n)
            {
                tgt.x = gInvalid.x;
                tgt.y = gInvalid.y;
                tgt.z = gInvalid.z;
                return;
            }
            gTargets.Add(&tgt);
            SetGoal(0x35, 0, 6000.0f, 0, 0, 0, 0);
            gCity->Place(pt.x, pt.y, &tgt, &tgt.z);
            tgt.y = 0.0f;
            SetGoal(0x33, 0, -1.0f, 0, 0, 0, 0);
            return;
        }
        case 0x35:
        {
            SetMode(5);
            Fn534e20();
            spot = 1;
            Vec3 p;
            p.x = tgt.x;
            p.y = tgt.y;
            *W_addr(p.z) = tgt.z;
            p.y = GetAltitude(&p);
            AimSpotlight(&p, dt);
            if (!(!(CheckGoal(0x36))))
            {
                RespondToCrimeScene();
            }
            MaintainXZ(dt);
            ControlLift(dt);
            return;
        }
        case 0x33:
        {
            SetMode(3);
            Fn534e20();
            spot = 0;
            ControlLift(dt);
            Vec3 d(tgt.x - pos.x, 0.0f, tgt.z - pos.z);
            if ((float)sqrt(d.z * d.z + d.x * d.x) > 4.0f)
            {
                FlyToward(&d, 10.0f, dt);
                ControlLift(dt);
                return;
            }
            GoalDone();
            return;
        }
        default:
        GoalDone();
        case 0x32:
        if (!brain->active)
        {
            SetMode(0);
            GoalDone();
        }
        else
        {
            SetMode(6);
        }
        case 0:
        {
            if (!brain->active)
            {
                ControlReset(dt);
                spot = 0;
                return;
            }
            Fn534e20();
            Vec3 d;
            spot = 0;
            d.x = home.x - pos.x;
            d.y = 0.0f;
            float dy = home.y - pos.y;
            d.z = home.z - pos.z;
            float dz2 = d.z * d.z;
            float dx2 = d.x * d.x;
            float dist3 = (float)sqrt(dy * dy + dx2 + dz2);
            float distXZ = (float)sqrt(dx2 + dz2);
            if (distXZ > 8.0f)
            {
                FlyToward(&d, 10.0f, dt);
            }
            else
            {
                MaintainXZ(dt);
            }
            if (distXZ > 48.0f)
            {
                ControlLift(dt);
            }
            else
            {
                ControlHover(distXZ + home.y - 2.0f, dt);
            }
            if (dist3 < 24.0f)
            {
                arrived = 1;
            }
            return;
        }
    }
}
#pragma code_seg()
// submitted: noratheexplora
// fixes-bug: case 0x37 drops tgt.y = 0 after Place (it sits after goto), and case 0x38 returns without resetting tgt to gInvalid when the target is already listed (reset sits after return)
// improves: 0053BBA0

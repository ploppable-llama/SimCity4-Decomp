// ---- generated vtable types (work/gx/vtypes.py): use these, do not redefine; adjust param/return types only ----
template <class T> struct W_prmw { T v; W_prmw() {} W_prmw(T x) : v(x) {} operator T &() { return v; } operator const T &() const { return v; } W_prmw &operator=(T x) { v = x; return *this; } };
struct cSC4CitySituationManager_00a97e08_VT {        // vtable 00a97e08, 5 slots (OpenSC4 ABI tables)
    virtual int slot0(int, int);   // +0x0
    virtual int slot1();   // +0x4
    virtual int slot2();   // +0x8
    virtual int DoWinProcMessage(int, int);   // +0xc
    virtual int DoWinMsg(int, int, int, int, int);   // +0x10
};
struct cSC4CitySituationManager_00a97e1c_VT {        // vtable 00a97e1c, 6 slots (OpenSC4 ABI tables)
    virtual int slot0(int, int);   // +0x0
    virtual int slot1();   // +0x4
    virtual int slot2();   // +0x8
    virtual int Write(int);   // +0xc
    virtual int Read(int);   // +0x10
    virtual int GetGZCLSID();   // +0x14
};
struct cSC4CitySituationManager_00a97e58_VT {        // vtable 00a97e58, 40 slots (OpenSC4 ABI tables)
    virtual int QueryInterface(int, int);   // +0x0
    virtual int AddRef();   // +0x4
    virtual int Release();   // +0x8
    virtual int Init();   // +0xc
    virtual int Shutdown();   // +0x10
    virtual int GetMissionSuccessCount(int);   // +0x14
    virtual int GetActiveSituation();   // +0x18
    virtual int GetCurrentStatus();   // +0x1c
    virtual int GetActiveAuto();   // +0x20
    virtual int GetCurrentTarget();   // +0x24
    virtual int GetCurrentTargetIndex();   // +0x28
    virtual int GetNumTargets();   // +0x2c
    virtual int GetNumTargetsRemaining();   // +0x30
    virtual int GetCurrentTimeLimitSeconds();   // +0x34
    virtual int GetCurrentSituationTime();   // +0x38
    virtual int GetCurrentTimeRemainingSeconds();   // +0x3c
    virtual int GetCurrentTargetName(int);   // +0x40
    virtual int GetSituationAura(int, int);   // +0x44
    virtual int GetSituationMoney(int);   // +0x48
    virtual int IsSituationAvailable(int);   // +0x4c
    virtual int IsSituationAvailable_20(int);   // +0x50
    virtual int InitiateSituationByGuid(int, int, int);   // +0x54
    virtual int InitiateSituationForOccupant(int, int);   // +0x58
    virtual int InitiateSituationByAutomataGroup(int, int, int);   // +0x5c
    virtual int StartJoyride(int, int, int);   // +0x60
    virtual int TreatAutomatonAsGroup(int, int);   // +0x64
    virtual int SetMaxCSI(int);   // +0x68
    virtual int GetMaxCSI();   // +0x6c
    virtual int GetTrackedAutomataCount();   // +0x70
    virtual int SetCSIVisible(int);   // +0x74
    virtual int GetCSIVisible();   // +0x78
    virtual int HandleTuningParametersChanged();   // +0x7c
    virtual int CountdownIsInProgress();   // +0x80
    virtual int ResetTutorials();   // +0x84
    virtual int slot34(int);   // +0x88
    virtual int InitiatePlayerDriveMode(int);   // +0x8c
    virtual int InitiateSituation(int, int, int);   // +0x90
    virtual int ActivateSituation();   // +0x94
    virtual int DeactivateSituation();   // +0x98
    virtual int EndSituation();   // +0x9c
};
struct cISC4CitySituationManager_VT {        // interface of cSC4CitySituationManager, 40 slots (OpenSC4 ABI tables)
    virtual int QueryInterface(int, int);   // +0x0
    virtual int AddRef();   // +0x4
    virtual int Release();   // +0x8
    virtual int Init();   // +0xc
    virtual int Shutdown();   // +0x10
    virtual int GetMissionSuccessCount(int);   // +0x14
    virtual int GetActiveSituation();   // +0x18
    virtual int GetCurrentStatus();   // +0x1c
    virtual int GetActiveAuto();   // +0x20
    virtual int GetCurrentTarget();   // +0x24
    virtual int GetCurrentTargetIndex();   // +0x28
    virtual int GetNumTargets();   // +0x2c
    virtual int GetNumTargetsRemaining();   // +0x30
    virtual int GetCurrentTimeLimitSeconds();   // +0x34
    virtual int GetCurrentSituationTime();   // +0x38
    virtual int GetCurrentTimeRemainingSeconds();   // +0x3c
    virtual int GetCurrentTargetName(int);   // +0x40
    virtual int GetSituationAura(int, int);   // +0x44
    virtual int GetSituationMoney(int);   // +0x48
    virtual int IsSituationAvailable(int);   // +0x4c
    virtual int IsSituationAvailable_20(int);   // +0x50
    virtual int InitiateSituationByGuid(int, int, int);   // +0x54
    virtual int InitiateSituationForOccupant(int, int);   // +0x58
    virtual int InitiateSituationByAutomataGroup(int, int, int);   // +0x5c
    virtual int StartJoyride(int, int, int);   // +0x60
    virtual int TreatAutomatonAsGroup(int, int);   // +0x64
    virtual int SetMaxCSI(int);   // +0x68
    virtual int GetMaxCSI();   // +0x6c
    virtual int GetTrackedAutomataCount();   // +0x70
    virtual int SetCSIVisible(int);   // +0x74
    virtual int GetCSIVisible();   // +0x78
    virtual int HandleTuningParametersChanged();   // +0x7c
    virtual int CountdownIsInProgress();   // +0x80
    virtual int ResetTutorials();   // +0x84
    virtual int slot34(int);   // +0x88
    virtual int InitiatePlayerDriveMode(int);   // +0x8c
    virtual int InitiateSituation(int, int, int);   // +0x90
    virtual int ActivateSituation();   // +0x94
    virtual int DeactivateSituation();   // +0x98
    virtual int EndSituation();   // +0x9c
};
struct cSC4City_00a87590_VT {        // vtable 00a87590, 25 slots (OpenSC4 ABI tables)
    virtual int slot0(int, int);   // +0x0
    virtual int slot1();   // +0x4
    virtual int slot2();   // +0x8
    virtual int slot3(int);   // +0xc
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
struct cSC4City_00a875f4_VT {        // vtable 00a875f4, 6 slots (OpenSC4 ABI tables)
    virtual int slot0(int, int);   // +0x0
    virtual int slot1();   // +0x4
    virtual int slot2();   // +0x8
    virtual int Write(int);   // +0xc
    virtual int Read(int);   // +0x10
    virtual int GetGZCLSID();   // +0x14
};
// ---- end generated types ----
//@@block 00528580
#define VP_(a,b) a##b
#define VP(a,b) VP_(a,b)
#define V1 virtual void VP(vslot,__COUNTER__)();
#define V4 V1 V1 V1 V1
#define V16 V4 V4 V4 V4
#define V64 V16 V16 V16 V16
struct Vec3 { float x, y, z; __forceinline Vec3() {} __forceinline Vec3(float a, float b, float c) { x = a; y = b; z = c; } };
struct Mat3 { Vec3 r0, r1, r2; __forceinline Mat3(float z) : r0(z, z, z), r1(z, z, z), r2(z, z, z) {} };
extern float gZeroF;
struct Xform { float m[9]; float p[3]; float s; int _pad_prm[7]; };
struct EffArgs { unsigned char a, b; Xform t; int _pad_prm[3]; };
struct Rect { int a, b, c, d; };
struct IUnk {
    virtual char QI(unsigned, void*);
    virtual void AddRef();
    virtual void Release();
};
struct Occ : IUnk {
    V4 V1
    virtual void GetPos(Vec3*);
    V4 V4 V4 V1
    virtual char IsType(int);
};
struct Model : IUnk {
    V16 V4 V4 V1 V1 V1
    virtual void f78(int, int);
    V4 V4
    virtual void f9c(void*);
    virtual void fa0(void*);
    V16 V4 V4 V1 V1 V1
    virtual void f110();
};
struct Eff : IUnk {
    virtual void Show(int);
    virtual void f10(int);
    V1 V1 V1
    virtual void Apply(EffArgs*);
};
struct EffMgr { V4 V1 V1 V1 virtual char Create(unsigned, Eff**); };
struct PosSrc { V4 V1 V1 V1 virtual void GetPos(Vec3*); };
struct Svc { V4 V1 virtual void Get(unsigned, unsigned, void*); };
struct Sim30 { V4 V4 V4 virtual void* Get(int, int); };
struct Sim17c { V64 V16 V4 V4 V4 V1 V1 V1 virtual void Cell(int, int, int*, int*); };
struct Lot { V4 V4 V4 V1 V1 virtual void GetRect(Rect*); };
struct LotMgr { V4 V4 V4 V1 V1 virtual Lot* Find(Occ*); };
struct Res : IUnk { char p4[8]; Rect* rect; };
struct ResRef { Res* p; void Assign(void*); };
struct Ref { void* p; void Destroy(); };
struct View {
    char Untrack(int, int);
    int Track(Occ*, int, int, int);
    void Flash(int, int, float);
};
struct OccSet { void Insert(void*, void*); };
extern EffMgr* gEffMgr;
extern Sim30* gSim30;
extern Sim17c* gSim17c;
extern LotMgr* gLotMgr;
extern long gZeroI;
static __forceinline Vec3 VScale(float x, float y, float z, float k) { Vec3 r; r.x = x * k; r.y = y * k; r.z = z * k; return r; }
static __forceinline Vec3 VSub(const Vec3& a, const Vec3& b) { Vec3 r; r.x = a.x - b.x; r.y = a.y - b.y; r.z = a.z - b.z; return r; }
static __forceinline Vec3 VAdd(const Vec3& a, const Vec3& b) { Vec3 r; r.x = a.x + b.x; r.y = a.y + b.y; r.z = a.z + b.z; return r; }
extern unsigned gIdA, gIdB;
extern float gOne, gEps, gTen;
extern double gAngle;
extern char gCbTable[];
extern "C" double sqrt(double);
extern "C" double sin(double);
extern "C" double cos(double);
#pragma intrinsic(sqrt, sin, cos)
Svc* GetSvc();
char RemoveNode(Occ*, void*);
void AlignZToDirWithYUp(Vec3*, float*);
int AddNode(Occ*, void*, void*, int, int, void*);
void SetRect(Eff*, Rect*);
struct cSC4CitySituationManager {
    char p0[4]; char sub[0xa28];
    View* view; W_prmw<int> trackId; char pa34[0x18];
    PosSrc* a4c; Occ* target; Eff* eff2; ResRef res; char pa5c[0xc];
    OccSet set; char pa69[0x23];
    int a8c; char pa90[4]; float limit; char pa98[0xc];
    Eff* eff1;
    float GetTimeLimit();
    void SetTarget(Occ*);
};
static __forceinline Model* CastModel(Occ* o)
{
    Model* m = 0;
    if (o) {
        if (o->QI(0xa9b40f05, &m))
            m->Release();
    }
    return m;
}
#pragma code_seg(".text$00528580")
void cSC4CitySituationManager::SetTarget(Occ* t)
{
    Vec3 dir;
    if (t == target)
    {
        goto out;
    }
    EffMgr* mgr;
    mgr = gEffMgr;
    Model* model;
    model = 0;
    if (target)
    {
        if (view)
        {
            view->Untrack(trackId, 1);
        }
        Model* m = CastModel(target);
        if (m != 0)
        {
            m->AddRef();
            model = m;
            m->fa0(sub);
        }
        else
        {
            Ref x;
            Svc* s = GetSvc();
            if (!(!s))
            {
                s->Get(0xebe0e860, 0xe898ed03, &x.p);
            }
            RemoveNode(target, x.p);
            x.Destroy();
            x.p = 0;
        }
    }
    if (!(!eff2))
    {
        eff2->f10(0);
        Eff* o = eff2;
        if (o != 0)
        {
            eff2 = 0;
            o->Release();
        }
    }
    Eff** pe1 = &eff1;
    if (*pe1)
    {
        (*pe1)->f10(0);
        Eff* o = *pe1;
        if (o)
        {
            *pe1 = 0;
            o->Release();
        }
    }
    if (!(!model))
    {
        Model* o = model;
        model = 0;
        o->Release();
    }
    Occ* old = target;
    if (t != old)
    {
        if (t)
        {
            t->AddRef();
        }
        target = t;
        if (!(old == 0))
        {
            old->Release();
        }
    }
    trackId = 0;
    if (res.p)
    {
        Res* o = res.p;
        res.p = 0;
        o->Release();
    }
    if (target)
    {
        View* c_566 = *(View* *)&view;
        View* c_158 = *(View* *)&view;
        if (c_158)
        {
            long id = c_158->Track(target, 5, 0, 0);
            trackId = id;
            c_158->Flash(id, 1, 1.0f);
        }
        if (mgr)
        {
            if (*pe1)
            {
                Eff* o = *pe1;
                *pe1 = 0;
                o->Release();
            }
            if (mgr->Create(gIdA, pe1))
            {
                Vec3 a(gZeroF, gZeroF, gZeroF);
                Vec3 b(gZeroF, gZeroF, gZeroF);
                target->GetPos(&b);
                if (a4c != 0)
                {
                    Vec3* a_8 = &a;
                    a4c->GetPos(a_8);
                    float dx = b.x - a.x;
                    float dz = b.z - a.z;
                    float dy = b.y - a.y;
                    float len = sqrt((dx * dx + dz * dz + dy * dy));
                    if (len > gEps)
                    {
                        float inv = gOne / len;
                        Mat3 mt(gZeroF);
                        float* M = &mt.r0.x;
                        dir.x = dx * inv;
                        dir.y = dy * inv;
                        dir.z = dz * inv;
                        AlignZToDirWithYUp(&dir, M);
                        EffArgs args;
                        args.t.m[1] = M[1];
                        args.t.m[4] = M[4];
                        args.t.m[7] = M[7];
                        args.t.s = 1.0f;
                        float c = (float)cos(gAngle);
                        float sn = (float)sin(gAngle);
                        args.t.m[0] = c * M[0] - M[2] * sn;
                        args.t.m[3] = M[3] * c - M[5] * sn;
                        args.t.m[6] = M[6] * c - M[8] * sn;
                        args.t.m[2] = M[0] * sn + M[2] * c;
                        args.t.m[5] = M[3] * sn + M[5] * c;
                        args.t.m[8] = M[6] * sn + M[8] * c;
                        args.t.p[2] = a.z;
                        args.t.p[0] = a.x;
                        args.b = 5;
                        args.a = 3;
                        a.y = a.y + gTen;
                        args.t.p[1] = a.y;
                        (*pe1)->Apply(&args);
                        (*pe1)->Show(0);
                    }
                }
            }
        }
        Model* m2 = CastModel(target);
        if (m2 != model)
        {
            t = (Occ*)(model);
            model = m2;
            if (!(!m2))
            {
                m2->AddRef();
            }
            if (t)
            {
                t->Release();
            }
        }
        if (model)
        {
            Model* c_14 = model;
            c_14->f78(0x4000, 1);
            model->f9c(sub);
            Model* c_95 = *(Model* *)&model;
            c_95->f110();
        }
        else
        {
            Ref x;
            x.p = 0;
            Svc* s = GetSvc();
            if (s)
            {
                s->Get(0xebe0e860, 0xe898ed03, &x.p);
            }
            AddNode(target, gCbTable, this, 0, 0, x.p);
            x.Destroy();
        }
        Occ** pt = &target;
        if ((*pt)->IsType(0x1406))
        {
            Sim30* s30 = gSim30;
            if (s30)
            {
                Vec3 pos(gZeroF, gZeroF, gZeroF);
                Vec3* a_71 = &pos;
                (*pt)->GetPos(a_71);
                int cx, cz;
                gSim17c->Cell(*(int*)&pos.x, *(int*)&pos.z, &cx, &cz);
                void* a_23 = s30->Get(cx, cz);
                res.Assign(a_23);
            }
        }
        {
            Rect r;
            if (res.p)
            {
                Rect* q = res.p->rect;
                if (!q)
                {
                    goto done;
                }
                r.a = q->a;
                r.b = q->b;
                r.c = q->c;
                r.d = q->d;
            }
            else
            {
                if (!gLotMgr)
                {
                    goto done;
                }
                Occ* a_45 = *pt;
                Lot* lot = gLotMgr->Find(a_45);
                if (!lot)
                {
                    goto done;
                }
                lot->GetRect(&r);
            }
            if (mgr)
            {
                Eff** pe2 = &eff2;
                if (*pe2)
                {
                    Eff* t = *pe2;
                    *pe2 = 0;
                    t->Release();
                }
                if (mgr->Create(gIdB, pe2))
                {
                    Rect q2;
                    unsigned char c_107;
                    c_107 = q2.a;
                    q2.a = r.a;
                    q2.b = r.b;
                    q2.c = r.c + 1;
                    q2.d = r.d + 1;
                    Eff* a_962 = *pe2;
                    SetRect(a_962, &q2);
                    (*pe2)->Show(1);
                }
            }
        }
        done:
        limit = GetTimeLimit();
        {
            char ret[8];
            a8c = 0;
            set.Insert(ret, pt);
        }
    }
    if (model)
    {
        model->Release();
    }
    out:
    ;
}
#pragma code_seg()
// submitted: devol-tool; model none (volatile removed by script)
// improves: 00528580
// cleaner: volatile removed (automatic)
// submitted: noratheexplora
// fixes-bug: model interface calls used wrong vtable slots (+0x88/+0xb4/+0xb8/+0x138 instead of +0x78/+0x9c/+0xa0/+0x110); effect transform was written into dead Xform copies so Apply() got an uninitialised matrix (now built in args.t as a Y rotation of the aligned matrix); zero-init of a/b/M/pos read uninitialised locals (now Vec3(gZero,gZero,gZero) ctors); stray b.x store after the block removed
// improves: 00528580

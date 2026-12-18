// ---- generated vtable types (work/gx/vtypes.py): use these, do not redefine; adjust param/return types only ----
struct cSC4WatercraftManager_VT {        // vtable 00a9df10, 6 slots (OpenSC4 ABI tables)
    virtual int slot0(int, int);   // +0x0
    virtual int slot1();   // +0x4
    virtual int slot2();   // +0x8
    virtual int Write(int);   // +0xc
    virtual int Read(int);   // +0x10
    virtual int GetGZCLSID();   // +0x14
};
struct cISC4AutomataManager_VT {        // interface of cSC4WatercraftManager, 38 slots (OpenSC4 ABI tables)
    virtual int QueryInterface(int, int);   // +0x0
    virtual int AddRef();   // +0x4
    virtual int Release();   // +0x8
    virtual int Init();   // +0xc
    virtual int Shutdown();   // +0x10
    virtual int Activate(int);   // +0x14
    virtual int IsActive();   // +0x18
    virtual int AddAutomaton(int);   // +0x1c
    virtual int RemoveAutomaton(int, int);   // +0x20
    virtual int Pause();   // +0x24
    virtual int Resume();   // +0x28
    virtual int IsPaused();   // +0x2c
    virtual int GetAutomataCount();   // +0x30
    virtual int IsDrivingMode();   // +0x34
    virtual int GetMinZoom();   // +0x38
    virtual int CreateAutomaton_uint32_t__cS3DVector3_const___uint32_t__cGZPersistResourceKey_const___cIGZMessageTarget2___uint8_t__cS3DVector3_const__(int, int, int, int, int, int, int);   // +0x3c
    virtual int GetRandomCreationPoint(int, int, int, int, int, int, int);   // +0x40
    virtual int Dispatch(int, int, int, int, int);   // +0x44
    virtual int Dispatch_18(int, int, int, int, int, int, int);   // +0x48
    virtual int TranslateDispatchLocation(int, int);   // +0x4c
    virtual int TranslateDispatchLocation_20(int, int);   // +0x50
    virtual int ChaseAutomaton(int, int, int, int);   // +0x54
    virtual int ChaseAutomaton_22(int, int);   // +0x58
    virtual int SetMaxCount(int);   // +0x5c
    virtual int HandleTuningParametersChanged();   // +0x60
    virtual int ChooseRandomExemplar(int, int, int, int);   // +0x64
    virtual int ChooseRandomExemplarByFilter(int, int, int, int, int);   // +0x68
    virtual int ChooseExemplarByCrimeType(int, int, int);   // +0x6c
    virtual int GetExemplarData();   // +0x70
    virtual int GetExemplarDataMap();   // +0x74
    virtual int CanCreateGroup(int);   // +0x78
    virtual int TrackAutomataGroupInstances(int, int);   // +0x7c
    virtual int GetInstancesOfGroup(int, int);   // +0x80
    virtual int ReleaseAutomatonSet(int);   // +0x84
    virtual int SetCameraFollow(int);   // +0x88
    virtual int IsCameraFollowUpdating();   // +0x8c
    virtual int GetSourceBuildingCount(int);   // +0x90
    virtual int GetSourceBuildingCountForAutomataGroup(int);   // +0x94
};
// ---- end generated types ----
//@@block 005710A0
#undef VP_
#undef VP
#undef #undef V4
#undef V16
#undef V64
#define VP_(a,b) a##b
#define VP(a,b) VP_(a,b)
#define V1 virtual void VP(vslot,__COUNTER__)();
#define V4 V1 V1 V1 V1
#define V16 V4 V4 V4 V4
#define V64 V16 V16 V16 V16
extern "C" double __fastcall sqrt(double);
#pragma intrinsic(sqrt)
struct V57 {
    float x, y, z;
    V57() {}
    V57(float a, float b, float c) : x(a), y(b), z(c) {}
    V57 operator*(float s) const { return V57(x * s, y * s, z * s); }
    V57& operator+=(const V57& o) { x += o.x; y += o.y; z += o.z; return *this; }
};
struct RV57 { void *b, *e, *c; RV57() {} RV57(const RV57 &); };
struct Bt57 { bool IsNbr(); void SetRoute(RV57, int); };
struct Boat57 { V4 V4 V4 V1 V1 V1 V1 virtual void SetPV(V57 *, V57 *); virtual float Size(); V16 V16 V1 V1 virtual void Cmd(int, int, float, int, int, int, int); V4 V1 V1 virtual int State(); };
struct Mg57 { V4 V4 V4 V1 V1 V1 virtual Boat57 *Create(int, V57 *, int, V57 *, int, int, int); };
struct W57 { char GetPPO(int, V57 *, V57 *, int); };
struct Ci57 { V64 V16 V4 V4 V4 V1 virtual int W(); virtual int H(); virtual void ToCell(float, float, int *, int *); };
extern Ci57 *DAT_00b43cec;
struct Cn57 { V4 V1 V1 virtual void Cell(int *, int *); };
struct Nd57 { Nd57 *next; Nd57 *prev; Cn57 *conn; };
struct Il57 { Nd57 *head; void Init(); unsigned char Destroy(); };
struct Ng57 { V16 V1 virtual void Get(int, Il57 *); };
extern Ng57 *DAT_00b43d8c;
struct Rt57 { V16 V16 V1 virtual char Route(int, int, int, int, RV57 *); };
extern Rt57 *DAT_00b43da8;
struct Rs57 { double Uniform(); };
extern Rs57 *DAT_00b22a78;
extern float DAT_00b22a80;
extern float DAT_00a81228;
extern float DAT_00a9def0;
extern long DAT_00b0a164;
struct Rc57 { Bt57 *p; void Set(Boat57 *); };
void __cdecl FUN_0090cf63(void *);
template <class T> inline T *W_addr(T &r) { return &r; }
#pragma code_seg(".text$005710A0")
char __fastcall FUN_005710a0(char *s, int, char *m, int a2, int type)
{
    float sz = 0.0f;
    float inv = 0.0f;
    char *b;
    double a_146;
    V57 pos(DAT_00b22a80, DAT_00b22a80, DAT_00b22a80);
    Bt57 *bp;
    Cn57 *c;
    V57 p2;
    void *c_208;
    Boat57 *bt;
    int bx;
    V57 dir(DAT_00b22a80, DAT_00b22a80, DAT_00b22a80);
    a2 = (int)(*(int *)(m + 4));
    V57 * a_573 = &pos;
    if (!((W57 *)s)->GetPPO(a2, a_573, &dir, 0))
    {
        goto fail;
    }
    int cx, cz;
    int * a_423 = &cz;
    DAT_00b43cec->ToCell(pos.x, pos.z, &cx, a_423);
    if (cx >= DAT_00b0a164)
    {
        Ci57 * c_424 = DAT_00b43cec;
        if (cx <= c_424->W() - DAT_00b0a164)
        {
            if (cz < DAT_00b0a164)
            {
                goto fail;
            }
            if (!(cz <= DAT_00b43cec->H() - DAT_00b0a164))
            {
                goto fail;
            }
            pos += dir * 0.5f;
            p2 = pos;
            if (!(type == 0x4416))
            {
                V57 pr;
                pr.x = -(-dir.z);
                pr.y = 0.0f;
                pr.z = -dir.x;
                {
                    float lx = pr.x, ly = pr.y, lz = pr.z;
                    a_146 = lx * lx + ly * ly + lz * lz;
                }
                {
                    inv = 1.0f / (float)sqrt(a_146);
                    V57 q;
                    pr.x = pr.x * inv;
                    pr.y = pr.y * inv;
                    pr.z = pr.z * inv;
                    q.x = pr.x * 32.0f;
                    q.y = pr.y * 32.0f;
                    q.z = pr.z * 32.0f;
                    p2.x = q.x + pos.x;
                    p2.y = q.y + pos.y;
                    *W_addr(p2.z) = q.z + pos.z;
                }
            }
            V57 zr;
            *(int *)&zr.x = 0;
            *(int *)&zr.y = 0;
            *(int *)&zr.z = 0;
            bt = ((Mg57 *)s)->Create(type, &p2, 0x10002, &zr, 0, 0, 0);
            if (!bt)
            {
                goto fail;
            }
            if (type == 0x4416)
            {
                sz = bt->Size();
                V57 d;
                d.x = dir.x * sz;
                d.y = dir.y * sz;
                d.z = dir.z * sz;
                {
                    V57 e;
                    e.x = d.x * 1.5f;
                    e.y = d.y * 1.5f;
                    e.z = d.z * 1.5f;
                    pos.z = e.z + pos.z;
                    pos.x = e.x + pos.x;
                    pos.y = e.y + pos.y;
                }
            }
            else
            {
                V57 pr;
                *W_addr(pr.x) = -(-dir.z);
                pr.y = 0.0;
                pr.z = -dir.x;
                float lx = pr.x, ly = pr.y, lz = pr.z;
                lx = 1.0f / (float)sqrt(lx * lx + ly * ly + lz * lz);
                pr.x = pr.x * lx;
                pr.y = pr.y * lx;
                pr.z = pr.z * lx;
                float sz = bt->Size();
                {
                    V57 q;
                    q.x = pr.x * sz;
                    q.y = pr.y * sz;
                    *W_addr(q.z) = pr.z * sz;
                    pos.x = q.x + pos.x;
                    pos.y = q.y + pos.y;
                    pos.z = q.z + pos.z;
                }
            }
            V57 * a_281 = &dir;
            bt->SetPV(&pos, a_281);
            {
                char * c_559 = m;
                Rc57 *rc = (Rc57 *)(c_559 + 8);
                rc->Set(bt);
                {
                    char done = 0;
                    if (rc->p && rc->p->IsNbr())
                    {
                        Boat57 * c_588 = bt;
                        Boat57 * c_314 = c_588;
                        if (c_314->State())
                        {
                            c_314->Cmd(0, 0, -1.0f, 0, 0, 0, 0);
                        }
                        c_314->Cmd(0x4e, 0, -1.0f, 0, 0, 0, 0);
                        float rr;
                        rr = 30000.0f;
                        if (DAT_00b22a78)
                        {
                            Rs57 * c_7 = DAT_00b22a78;
                            rr = (float)((c_7->Uniform() + DAT_00a81228) * DAT_00a9def0);
                        }
                        c_314->Cmd(0x4c, 0, rr, 0, 0, 0, 0);
                        int bz;
                        DAT_00b43cec->ToCell(pos.x, pos.z, &bx, &bz);
                        Il57 lst;
                        lst.Init();
                        DAT_00b43d8c->Get(9, &lst);
                        Nd57 *n;
                        n = lst.head->next;
                        if (n != lst.head)
                        {
                            do
                            {
                                c = n->conn;
                                Cn57 * c_641 = c;
                                if (!c_641)
                                {
                                    continue;
                                }
                                RV57 route;
                                route.b = 0;
                                route.e = 0;
                                route.c = 0;
                                int nx, nz;
                                int * a_250;
                                a_250 = &nz;
                                c_641->Cell(&nx, a_250);
                                if (nx < 0)
                                {
                                    ++nx;
                                }
                                if (nx == DAT_00b43cec->W())
                                {
                                    nx--;
                                }
                                if (nz < 0)
                                {
                                    ++nz;
                                }
                                Ci57 * c_602 = DAT_00b43cec;
                                Ci57 * c_328 = c_602;
                                if (nz == c_328->H())
                                {
                                    nz--;
                                }
                                RV57 * a_20 = &route;
                                if ((rc->p))
                                {
                                    if ((DAT_00b43da8->Route(bx, bz, nx, nz, a_20)))
                                    {
                                        bp = rc->p;
                                        m = (char *)(m);
                                        unsigned a_125 = *(int *)(m + 4);
                                        bp->SetRoute(route, a_125);
                                        done = 1;
                                        if (route.b)
                                        {
                                            FUN_0090cf63(route.b);
                                        }
                                        break;
                                    }
                                }
                                Nd57 * c_170 = *(Nd57 * *)&n->next;
                                n = c_170;
                                if (route.b)
                                {
                                    FUN_0090cf63(route.b);
                                }
                            }
                            while (n != lst.head);
                        }
                        lst.Destroy();
                        if (done)
                        {
                            return 1;
                        }
                    }
                }
                if (bt->State() != 0x4c)
                {
                    bt->Cmd(0x4c, 0, -1.0f, 0, 0, 0, 0);
                    if (rc->p)
                    {
                        b = (char *)rc->p;
                        *(float *)(b + 0x2b4) = 60000.0f;
                        *(int *)(b + 0x2b8) = 0;
                        b = (char *)rc->p;
                        *(int *)(b + 0x2e8) = *(int *)(b + 0x2f4);
                        *(int *)(b + 0x2ec) = *(int *)(b + 0x2f8);
                        *(int *)(b + 0x2f0) = *(int *)(b + 0x2fc);
                        void * c_348 = b;
                        c_208 = c_348;
                        b = (char *)rc->p;
                        *(int *)(b + 0x300) = *(int *)(b + 0x30c);
                        *(int *)(b + 0x304) = *(int *)(b + 0x310);
                        *(int *)(b + 0x308) = *(int *)(b + 0x314);
                    }
                }
            }
            return 1;
            fail:
            return 0;
        }
        else
        {
            goto fail;
        }
    }
    goto fail;
}
#pragma code_seg()
// submitted: ploppable-llama; model claude-opus-5-5
// improves: 005710A0

// ---- generated vtable types (work/gx/vtypes.py): use these, do not redefine; adjust param/return types only ----
struct cSC4DisasterInstanceRiot_00a9e7f0_VT_0057DFE0 {        // vtable 00a9e7f0, 4 slots (OpenSC4 ABI tables)
    virtual int slot0_0057DFE0(int, int);   // +0x0
    virtual int slot1_0057DFE0();   // +0x4
    virtual int slot2_0057DFE0();   // +0x8
    virtual int DoMessage(int);   // +0xc
};
struct cSC4DisasterInstanceRiot_00a9e800_VT_0057DFE0 {        // vtable 00a9e800, 6 slots (OpenSC4 ABI tables)
    virtual int slot0_0057DFE0(int, int);   // +0x0
    virtual int slot1_0057DFE0();   // +0x4
    virtual int slot2_0057DFE0();   // +0x8
    virtual int Write(int);   // +0xc
    virtual int Read(int);   // +0x10
    virtual int GetGZCLSID();   // +0x14
};
struct cSC4DisasterInstanceRiot_00a9e838_VT_0057DFE0 {        // vtable 00a9e838, 8 slots (OpenSC4 ABI tables)
    virtual int QueryInterface(int, int);   // +0x0
    virtual int AddRef();   // +0x4
    virtual int Release();   // +0x8
    virtual int slot3_0057DFE0(int);   // +0xc
    virtual int RemoveRef();   // +0x10
    virtual int ToChar();   // +0x14
    virtual int AsIGZPersistDBSegment_0057DFE0();   // +0x18
    virtual int GetProjectionMatrixEntries_0057DFE0();   // +0x1c
};
struct cIGZMessageTarget2_VT_0057DFE0 {        // interface of cSC4DisasterInstanceRiot, 8 slots (OpenSC4 ABI tables)
    virtual int QueryInterface(int, int);   // +0x0
    virtual int AddRef();   // +0x4
    virtual int Release();   // +0x8
    virtual int DoMessage_cIGZMessage2___0057DFE0(int);   // +0xc
    virtual int slot4_0057DFE0();   // +0x10
    virtual int slot5_0057DFE0();   // +0x14
    virtual int slot6_0057DFE0();   // +0x18
    virtual int slot7_0057DFE0(int, int, int, int, int);   // +0x1c
};
struct cISC4DisasterInstance_VT_0057DFE0 {        // interface of cSC4DisasterInstanceRiot, 8 slots (OpenSC4 ABI tables)
    virtual int QueryInterface(int, int);   // +0x0
    virtual int AddRef();   // +0x4
    virtual int Release();   // +0x8
    virtual int Shutdown__thunk_to_0x0057A540__0057DFE0();   // +0xc
    virtual int GetManager___0057DFE0();   // +0x10
    virtual int GetID_____0x621CDA33_0057DFE0();   // +0x14
    virtual int GetLocation_int32__x__int32__z___fire__returns_false__folded_body__0057DFE0(int, int);   // +0x18
    virtual int GetPhase_____0xC0__0057DFE0();   // +0x1c
};
// ---- end generated types ----
//@@block 0057DFE0
#define VP_(a,b) a##b
#define VP(a,b) VP_(a,b)
#define V1 virtual void VP(vslot,__COUNTER__)();
#define V2 V1 V1
#define V3 V1 V1 V1
#define V4 V1 V1 V1 V1
#define V8 V4 V4
#define V16 V4 V4 V4 V4
#define V32 V16 V16
#define V64 V16 V16 V16 V16
union UF9_0057DFE0 { float f; int i; };
struct V9_0057DFE0 { UF9_0057DFE0 x, y, z; V9_0057DFE0() {} V9_0057DFE0(float a, float b, float c) { x.f = a; y.f = b; z.f = c; } };
struct Occ9_0057DFE0 { V8 virtual void Pos(V9_0057DFE0*); V16 V4 V3 virtual bool Alive(int); };
struct Ref9_0057DFE0 { V1 virtual void AddRef(); virtual void Release(); };
struct Obj9_0057DFE0 {
  V2
  virtual void Release();
  V2
  virtual Occ9_0057DFE0* Occ();
  V1
  virtual void GetPos(V9_0057DFE0*);
  V32 V8 V3
  virtual void Kill(int, int, float, int, int, int, int);
};
struct Terr9_0057DFE0 { V4 V3 virtual unsigned char Level(int, int); };
struct Sim9_0057DFE0 { V4 V1 virtual void Set(Occ9_0057DFE0*, void*, int); V8  virtual void Del(Occ9_0057DFE0*); };
struct X9_0057DFE0 { V8 V4 V3 virtual void Del(void*, Occ9_0057DFE0*); };
struct Map9_0057DFE0 { V8 V4 V2 virtual Ref9_0057DFE0** At(int, int); };
struct City9_0057DFE0 {
  V32 V8
  virtual Map9_0057DFE0* GetMap();
  V4 V2
  virtual Sim9_0057DFE0* GetSim();
  V16 V8
  virtual X9_0057DFE0* GetX();
  V16 V4 V2
  virtual void ToCell(float, float, int*, int*);
};
struct TMgr9_0057DFE0 { V4 V1 virtual Terr9_0057DFE0* Get(); };
extern TMgr9_0057DFE0* DAT_00b43d98_0057DFE0;
extern City9_0057DFE0* DAT_00b43cec_0057DFE0;
extern unsigned DAT_00b0a1ec_0057DFE0;
extern const char* DAT_00b22b9c_0057DFE0;
extern float DAT_00b22b7c_0057DFE0;
struct Curve9_0057DFE0 { float FUN_005f4250(float); };
struct Tm9_0057DFE0 { unsigned FUN_00890198(); };
struct N9_0057DFE0 { N9_0057DFE0* next; N9_0057DFE0* prev; Obj9_0057DFE0* obj; int t; int phase; int maxp; Ref9_0057DFE0* cur; };
struct S3 { char* b; char* e; char* c; };
struct RZ9_0057DFE0 { int vt; S3 s; int x; };
void* __cdecl FUN_0090cf54_0057DFE0(unsigned);
void __cdecl FUN_0090cf63_0057DFE0(void*);
void __cdecl FUN_0090f574_0057DFE0(RZ9_0057DFE0*, const char*, ...);
struct Riot9_0057DFE0 {
  char p0[8];
  char r8[0x14];
  N9_0057DFE0* list;
  char p20[0x10];
  char tm[0x16];
  unsigned nextT;
  unsigned limit;
  int period;
  int p54;
  int* arr;
  char p5c[8];
  char curve[4];
  void Update();
  void FUN_0057dc20_0057DFE0(Obj9_0057DFE0*, unsigned);
  void FUN_0057dd00_0057DFE0(int, int, int);
  void FUN_0057d300_0057DFE0(Ref9_0057DFE0*, int, int);
  int FUN_0057d390_0057DFE0();
};
__forceinline int Flr9_0057DFE0(float f)
{
    float t = (f - 0.5f) + 12582912.0f;
    int i = *(int *)&t - 0x4b400000;
    int j = i + 1;
    if ((float)j == f) i = j;
    return i;
}
#pragma code_seg(".text$0057DFE0")
void Riot9_0057DFE0::Update()
{
    unsigned now;
    Terr9_0057DFE0* terr;
    N9_0057DFE0* it;
    bool done;
    V9_0057DFE0 pos;
    int k;
    int cx, cz;
    int lvl, add;
    unsigned ph;
    now = ((Tm9_0057DFE0*)tm)->FUN_00890198();
    if (now < nextT)
    {
        return;
    }
    nextT = now + 1;
    terr = DAT_00b43d98_0057DFE0->Get();
    it = list;
    it = it->next;
    if (it != list)
    {
        do
        {
            N9_0057DFE0* cur = it;
            it = it->next;
            done = false;
            cur->obj->Occ()->Pos(&pos);
            DAT_00b43cec_0057DFE0->ToCell(pos.x.f, pos.z.f, &cx, &cz);
            lvl = terr->Level(cx, cz);
            add = (int)(1.0f - ((Curve9_0057DFE0*)curve)->FUN_005f4250((float)lvl));
            cur->t += add;
            ph = (unsigned)cur->t / period;
            if (0 > cur->t)
            {
                ph = (unsigned)-1;
            }
            if (!cur->obj->Occ()->Alive(1))
            {
                ph = (unsigned)-1;
            }
            if (ph == (unsigned)-1)
            {
                done = true;
            }
            if (!(ph == cur->phase))
            {
                cur->phase = ph;
                FUN_0057dc20_0057DFE0(cur->obj, ph);
                if (ph >= limit)
                {
                    done = true;
                }
                ph = cur->phase;
                if (((int)ph > cur->maxp) && (ph < limit))
                {
                    N9_0057DFE0* q;
                    unsigned cnt = 0;
                    RZ9_0057DFE0 s;
                    char* p;
                    cur->maxp = ph;
                    N9_0057DFE0* head = list;
                    q = head->next;
                    while (q != head)
                    {
                        cnt++;
                        q = q->next;
                    }
                    if (cnt < DAT_00b0a1ec_0057DFE0)
                    {
                        k = arr[ph];
                        if (k > 0)
                        {
                            int ax, az;
                            V9_0057DFE0 pos2;
                            cur->obj->Occ()->Pos(&pos2);
                            DAT_00b43cec_0057DFE0->ToCell(pos2.x.f, pos2.z.f, &ax, &az);
                            do
                            {
                                FUN_0057dd00_0057DFE0(ax, az, 1);
                            }
                            while (--k);
                        }
                    }
                    s.s.b = 0;
                    s.s.e = 0;
                    s.s.c = 0;
                    p = (char*)FUN_0090cf54_0057DFE0(8);
                    s.s.b = p;
                    s.s.e = p;
                    s.s.c = 0;
                    s.s.c = p + 8;
                    *p = 0;
                    s.vt = 0xa80810;
                    s.x = 0;
                    FUN_0090f574_0057DFE0(&s, DAT_00b22b9c_0057DFE0, cur->phase);
                    DAT_00b43cec_0057DFE0->GetSim()->Set(cur->obj->Occ(), &s, 0);
                    s.vt = 0xa80810;
                    if (s.s.b != 0)
                    {
                        FUN_0090cf63_0057DFE0(s.s.b);
                    }
                }
            }
            if (done)
            {
                cur->obj->Kill(1, 0, -1.0f, 0, 0, 0, 0);
                DAT_00b43cec_0057DFE0->GetSim()->Del(cur->obj->Occ());
                DAT_00b43cec_0057DFE0->GetX()->Del(r8, cur->obj->Occ());
                cur->obj->Release();
                N9_0057DFE0* nx = cur->next;
                N9_0057DFE0* pv = cur->prev;
                pv->next = nx;
                nx->prev = pv;
                if (cur->cur)
                {
                    cur->cur->Release();
                }
                FUN_0090cf63_0057DFE0(cur);
            }
            else
            {
                UF9_0057DFE0 u;
                float t;
                int x, z, j;
                Ref9_0057DFE0** pc;
                V9_0057DFE0 v(DAT_00b22b7c_0057DFE0, DAT_00b22b7c_0057DFE0, DAT_00b22b7c_0057DFE0);
                cur->obj->GetPos(&v);
                x = Flr9_0057DFE0(v.x.f * 0.0625f);
                z = Flr9_0057DFE0(v.z.f * 0.0625f);
                pc = DAT_00b43cec_0057DFE0->GetMap()->At(x, z);
                if (pc)
                {
                    if (*pc && *pc != cur->cur)
                    {
                        Ref9_0057DFE0* o;
                        Ref9_0057DFE0* c;
                        FUN_0057d300_0057DFE0(*pc, x, z);
                        o = *pc;
                        c = cur->cur;
                        if (o != c)
                        {
                            if (o)
                            {
                                o->AddRef();
                            }
                            cur->cur = o;
                            if (c)
                            {
                                c->Release();
                            }
                        }
                    }
                }
            }
        }
        while (it != list);
    }
    FUN_0057d390_0057DFE0();
}
#pragma code_seg()
// submitted: ploppable-llama; model claude-opus-5-5

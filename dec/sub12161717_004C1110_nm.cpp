// ---- generated vtable types (work/gx/vtypes.py): use these, do not redefine; adjust param/return types only ----
struct cSC4ViewInputControlPlaceLot_00a90728_VT {        // vtable 00a90728, 4 slots (OpenSC4 ABI tables)
    virtual int slot0(int, int);   // +0x0
    virtual int slot1();   // +0x4
    virtual int slot2();   // +0x8
    virtual int DoMessage(int);   // +0xc
};
struct cSC4ViewInputControlPlaceLot_00a90738_VT {        // vtable 00a90738, 30 slots (OpenSC4 ABI tables)
    virtual int QueryInterface(int, int);   // +0x0
    virtual int AddRef();   // +0x4
    virtual int Release();   // +0x8
    virtual int Init();   // +0xc
    virtual int Shutdown();   // +0x10
    virtual int GetLua();   // +0x14
    virtual int Initialize(int);   // +0x18
    virtual int GetInstanceID();   // +0x1c
    virtual int SetCursor(int);   // +0x20
    virtual int SetCursor_9(int);   // +0x24
    virtual int SetWindow(int);   // +0x28
    virtual int OnMouseExit();   // +0x2c
    virtual int operator_new();   // +0x30
    virtual int CanHandleOccupant(int);   // +0x34
    virtual int OnKeyDown(int, int);   // +0x38
    virtual int DoWinProcMessage(int, int);   // +0x3c
    virtual int OnMouseDownL(int, int, int);   // +0x40
    virtual int CreateMaterialVariant(int, int, int);   // +0x44
    virtual int CreateMaterialVariant_18(int, int, int);   // +0x48
    virtual int CreateMaterialVariant_19(int, int, int);   // +0x4c
    virtual int OnMouseMove(int, int, int);   // +0x50
    virtual int Pick(int, int, int, int);   // +0x54
    virtual int OnMouseExit_22();   // +0x58
    virtual int slot23();   // +0x5c
    virtual int slot24();   // +0x60
    virtual int AmCapturing();   // +0x64
    virtual int slot26(int);   // +0x68
    virtual int EndInput();   // +0x6c
    virtual int PlayResultSound(int);   // +0x70
    virtual int FinalRelease();   // +0x74
};
// ---- end generated types ----
//@@block 004C1110
#define VP_(a,b) a##b
#define VP(a,b) VP_(a,b)
#define V1 virtual void VP(vslot,__COUNTER__)();
#define V4 V1 V1 V1 V1
#define V16 V4 V4 V4 V4
#pragma pack(push, 4)
struct Rect7c { int a, b, c, d; };
struct Pos7c { float x, y, z; };
struct SL7c { char pad[0x20]; SL7c* Init(unsigned, unsigned, int); void Dtor(); };
struct Str7c { void* vt; char* b; char* e; void Assign(SL7c*); };
struct Sim7c { V16 V16 V1 virtual void x(); };
struct Lots7c { V16 V16 virtual __int64 Cost(Rect7c*); };
struct City7c { V16 V16 V4 virtual Lots7c* GetLots(); };
struct Chk7c { V16 V4 V1 virtual int CanPlace(Rect7c, void*, void*); };
struct Cfgs7c { V4 V4 virtual void* Get(int); };
extern City7c* gCity7c;
extern Chk7c* gChk7c;
struct Ctl7c {
    char pad0[0x30];
    int m30;
    char pad34[0x4c - 0x34];
    Cfgs7c* m4c;
    char pad50[0x78 - 0x50];
    int m78, m7c, m80, m84;
    char pad88[0x128 - 0x88];
    __int64 m128;
    char GetCenter(void*, float, float, float*, float*, Rect7c*);
    char CanDemolish(void*, Pos7c*, void*, Rect7c*, __int64*);
    char CanPlaceLot(Pos7c*, void*, Rect7c*, char*, __int64*, int*, Str7c*);
};
#pragma pack(pop)
#pragma code_seg(".text$004C1110")
char Ctl7c::CanPlaceLot(Pos7c* pos, void* type, Rect7c* r, char* ok, __int64* cost, int* err, Str7c* msg)
{
    unsigned id;
    char result;
    r->a = -1;
    r->b = -1;
    r->c = -1;
    r->d = -1;
    *ok = 0;
    *cost = 0;
    *err = 0;
    result = 0;
    if (msg->b != (msg->e))
    {
        *msg->b = 0;
        msg->e = msg->b;
    }
    void* cfg = m4c->Get(m30);
    if (cfg == 0)
    {
        goto end;
    }
    {
        __int64 extra;
        SL7c sl;
        float zi;
        float xi;
        xi = pos->x;
        zi = pos->z;
        char c = GetCenter(type, xi, zi, &xi, &zi, r);
        *ok = c;
        if (c == 0)
        {
            goto end;
        }
        int iz = (int)zi;
        int ix = (int)xi;
        if (ix < m78 || iz < m7c || ix > m80 || iz > m84)
        {
            __int64 total;
            City7c* c_1273 = gCity7c;
            total = m128 != 0 ? c_1273->GetLots()->Cost(r) + m128 : 0;
            *cost = total;
            Chk7c* c_8 = gChk7c;
            int e = c_8->CanPlace(*r, type, cfg);
            *err = e;
            if (8 == e)
            {
                Pos7c* c_1116 = pos;
                if (CanDemolish(cfg, c_1116, type, r, &extra))
                {
                    *cost += extra;
                    result = 1;
                }
                else
                {
                    Str7c* c_9 = msg;
                    SL7c* a_48 = sl.Init(0xa419226, 0x6a711969, 1);
                    c_9->Assign(a_48);
                    sl.Dtor();
                }
                goto end;
            }
            switch (e)
            {
                case 0:
                id = 0xca711914;
                break;
                case 2:
                id = 0xaa711938;
                break;
                case 3:
                id = 0x6a71193f;
                break;
                case 7:
                id = 0x6a711944;
                break;
                case 1:
                id = 0xaa71194e;
                break;
                case 5:
                id = 0x6a711955;
                break;
                case 6:
                id = 0xaa71195c;
                break;
                case 4:
                id = 0xcabc118f;
                break;
                default:
                goto end;
            }
            SL7c* a_624 = sl.Init(0xa419226, id, 1);
            msg->Assign(a_624);
            sl.Dtor();
        }
    }
    end:
    return result;
}
#pragma code_seg()
// submitted: noratheexplora
// improves: 004C1110

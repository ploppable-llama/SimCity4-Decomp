// ---- generated vtable types (work/gx/vtypes.py): use these, do not redefine; adjust param/return types only ----
struct cSC43DRender_00abab38_VT {        // vtable 00abab38, 6 slots (OpenSC4 ABI tables)
    virtual int slot0(int, int);   // +0x0
    virtual int slot1();   // +0x4
    virtual int slot2();   // +0x8
    virtual int Write(int);   // +0xc
    virtual int Read(int);   // +0x10
    virtual int GetGZCLSID();   // +0x14
};
struct cSC43DRender_00abab60_VT {        // vtable 00abab60, 76 slots (OpenSC4 ABI tables)
    virtual int QueryInterface(int, int);   // +0x0
    virtual int AddRef();   // +0x4
    virtual int Release();   // +0x8
    virtual int Init();   // +0xc
    virtual int Shutdown();   // +0x10
    virtual int SetMapScaleFactor(int);   // +0x14
    virtual int SetGraphicSystem(int);   // +0x18
    virtual int SetGDriver(int);   // +0x1c
    virtual int GetViewUtilities();   // +0x20
    virtual int GetLightingManager();   // +0x24
    virtual int GetDrawContext();   // +0x28
    virtual int GetViewportSize(int, int);   // +0x2c
    virtual int SetViewportSize(int, int);   // +0x30
    virtual int SetSubpixelImageBias(int, int);   // +0x34
    virtual int GetCamera();   // +0x38
    virtual int SetCamera(int);   // +0x3c
    virtual int GetCameraControl();   // +0x40
    virtual int SetCameraControl(int);   // +0x44
    virtual int GetProjectionMatrixEntries();   // +0x48
    virtual int GetProjectionMatrixEntries_19();   // +0x4c
    virtual int ForceFullRedraw();   // +0x50
    virtual int Draw();   // +0x54
    virtual int TakeSnapshot(int, int);   // +0x58
    virtual int TakeSnapshot_23(int, int);   // +0x5c
    virtual int Set3DCameraView();   // +0x60
    virtual int Set2DCameraView();   // +0x64
    virtual int SetUICameraView();   // +0x68
    virtual int IsModelInserted(int);   // +0x6c
    virtual int InsertModel(int);   // +0x70
    virtual int RemoveModel(int);   // +0x74
    virtual int MoveModel(int);   // +0x78
    virtual int ChangeModel(int, int);   // +0x7c
    virtual int AddViewObject(int, int, int);   // +0x80
    virtual int RemoveViewObject(int);   // +0x84
    virtual int FindViewObject(int);   // +0x88
    virtual int SetZoom(int);   // +0x8c
    virtual int ZoomIn();   // +0x90
    virtual int ZoomOut();   // +0x94
    virtual int SetRotation(int);   // +0x98
    virtual int RotateLeft();   // +0x9c
    virtual int RotateRight();   // +0xa0
    virtual int SetZoomAndRotation(int, int);   // +0xa4
    virtual int StartScreenShake(int, int);   // +0xa8
    virtual int StartScreenShake_43(int, int);   // +0xac
    virtual int StopScreenShake(int);   // +0xb0
    virtual int GetShakeOffsets(int, int);   // +0xb4
    virtual int SetViewportClearColor(int);   // +0xb8
    virtual int ClearViewport(int);   // +0xbc
    virtual int ClearViewportWithSolidColor(int, int, int);   // +0xc0
    virtual int DrawViewportRectangle(int, int, int, int);   // +0xc4
    virtual int DrawTexturedViewportRectangle(int, int, int, int, int);   // +0xc8
    virtual int EnableBackgroundPicture(int);   // +0xcc
    virtual int GetBackgroundPicture(int);   // +0xd0
    virtual int SetBackgroundPicture(int, int, int, int);   // +0xd4
    virtual int SetBackgroundPicture_54(int, int);   // +0xd8
    virtual int EnableTransparentBackground(int);   // +0xdc
    virtual int GetBackingStoreEnabled();   // +0xe0
    virtual int SetBackingStoreEnabled(int);   // +0xe4
    virtual int BorrowRenderSystem();   // +0xe8
    virtual int ReturnRenderSystem();   // +0xec
    virtual int PickTerrain(int, int, int, int, int);   // +0xf0
    virtual int PickTerrain_61(int, int, int, int, int);   // +0xf4
    virtual int PickTerrainAlways(int, int, int, int);   // +0xf8
    virtual int PickTerrainAlways_63(int, int, int, int);   // +0xfc
    virtual int Pick(int, int, int, int, int, int);   // +0x100
    virtual int Pick_65(int, int, int, int);   // +0x104
    virtual int CreateMaterialVariant(int, int, int);   // +0x108
    virtual int IsModelVisible(int, int);   // +0x10c
    virtual int IsModelVisible_68(int, int);   // +0x110
    virtual int GetViewFogEnabled();   // +0x114
    virtual int SetViewFogEnabled(int);   // +0x118
    virtual int GetLightingEnabled();   // +0x11c
    virtual int SetLightingEnabled(int);   // +0x120
    virtual int GetStatsString1(int);   // +0x124
    virtual int GetStatsString2(int);   // +0x128
    virtual int slot75(int);   // +0x12c
};
struct cIGZMessageTarget2_VT {        // interface of cSC43DRender, 8 slots (OpenSC4 ABI tables)
    virtual int QueryInterface(int, int);   // +0x0
    virtual int AddRef();   // +0x4
    virtual int Release();   // +0x8
    virtual int DoMessage_cIGZMessage2__(int);   // +0xc
    virtual int slot4();   // +0x10
    virtual int slot5();   // +0x14
    virtual int slot6();   // +0x18
    virtual int slot7(int, int, int, int, int);   // +0x1c
};
// ---- end generated types ----
//@@block 007C7370
typedef unsigned int uint; typedef unsigned char uchar;
#define VP_(a,b) a##b
#define VP(a,b) VP_(a,b)
#define V1 virtual void VP(vslot,__COUNTER__)();
#define V4 V1 V1 V1 V1
#define V16 V4 V4 V4 V4
void* FUN_0090cf54(uint n);
void FUN_0090cf63(void* p);
struct Ctx { int f0; unsigned f4; char p[0x48]; int f50; };
struct IDraw { V4 V4 V4 virtual int Pass(Ctx* c, int z); };
struct Proj { double a, b; };
struct Rect { int v[4]; };
struct IO18 { V16 V1 virtual void GetU(uint* out); };
struct Obj { char p0[6]; uchar fl; char p1; int x; int z; char p2[8]; IO18* o; };
struct Item {
    IDraw* a; int b;
    short Make(Obj* o, Proj* p);
};
struct Vec {
    Item* b; Item* e; Item* c;
    __forceinline Item* copy(Item* f, Item* l, Item* d) {
        for (int n = l - f; n > 0; --n) {
            d->a = f->a;
            d->b = f->b;
            f++;
            d++;
        }
        return d;
    }
    __forceinline void erase(Item* f, Item* l) { e = copy(l, e, f); }
    __forceinline void clear() { erase(b, e); }
    __forceinline void push(const Item& it) {
        Item* pe = e;
        if (pe != c) {
            if (pe) {
                pe->a = it.a;
                pe->b = it.b;
            }
            e++;
        } else {
            uint sz = pe - b;
            uint one = 1;
            const uint* m = sz < one ? &one : &sz;
            uint nc = *m + sz;
            Item* nb;
            if (nc) nb = (Item*)FUN_0090cf54(nc * 8);
            else nb = 0;
            Item* d = nb;
            for (Item* s = b; s != pe; s++, d++) {
                if (d) {
                    d->a = s->a;
                    d->b = s->b;
                }
            }
            if (d) {
                d->a = it.a;
                d->b = it.b;
            }
            Item* ne = d + 1;
            if (b) FUN_0090cf63(b);
            b = nb;
            e = ne;
            c = nb + nc;
        }
    }
};
struct Cell { Obj** b; Obj** e; int p[2]; };
struct Row { Cell* b; int p[2]; };
struct Grid {
    char p[0x14]; Row* rows;
    void Clamp(Rect* r, int* x0, int* z0, int* x1, int* z1);
};
struct R3 {
    char p0[0x114]; int f114; int p1; Ctx* ctx; Grid* grid; char p2[0x10]; Vec lists[2];
    void GetRect(Rect* r, int n);
    void Fn();
};
void FUN_007c2f80(Proj* p, int a);
void FUN_007c56d0(Item* p, int n);
#pragma code_seg(".text$007C7370")
void R3::Fn()
{
    Rect rect;
    Proj proj;
    ctx->f50 = 1;
    GetRect(&rect, 1);
    FUN_007c2f80(&proj, f114);
    Vec* cur = &lists[0];
    cur->clear();
    lists[1].clear();
    Grid* g = grid;
    if (g)
    {
        int x0, z0, x1, z1;
        g->Clamp(&rect, &x0, &z0, &x1, &z1);
        int zs = z0 + 1;
        for (int x = x0; x <= x1; x++)
        {
            int dxs = x - (x0 + 1);
            for (int z = z0; z <= z1; z++)
            {
                int dzs = z - zs;
                Cell* c = &g->rows[x].b[z];
                Obj** it = c->b;
                Obj** end = c->e;
                if (it != end)
                {
                    do
                    {
                        Obj* o = *it;
                        if ((o->fl & 8) && ((((x - o->x) - 1) | dxs) & (((z - o->z) - 1) | dzs)) < 0)
                        {
                            Item key;
                            key.Make(o, &proj);
                            uint u;
                            o->o->GetU(&u);
                            key.b = (u & 0xffff0000) + key.b + (u << 16);
                            cur->push(key);
                        }
                    }
                    while (++it != end);
                }
            }
        }
    }
    int n;
    n = cur->e - cur->b;
    if (n)
    {
        FUN_007c56d0(cur->b, n);
    }
    ctx->f4 = 0;
    long idx = 0;
    int off = 0;
    do
    {
        for (int i = 0; i < n; i++)
        {
            Item* it2 = &cur->b[i];
            if (2 == it2->a->Pass(ctx, 0))
            {
                Vec* ov = (Vec*)((char*)this - off + 0x140);
                ov->push(*it2);
            }
        }
        cur->clear();
        idx = 1 - idx;
        off = idx * 12;
        cur = (Vec*)((char*)this + off + 0x134);
        n = *(Item**)((char*)this + off + 0x138) - *(Item**)((char*)this + off + 0x134);
        ctx->f4++;
    }
    while (n && ctx->f4 < 0xc);
}
#pragma code_seg()





// submitted: noratheexplora
// improves: 007C7370

//@@block 005E3070
typedef unsigned long u32;
#define VP_(a,b) a##b
#define VP(a,b) VP_(a,b)
#define V1 virtual void VP(vslot,__COUNTER__)();
#define V4 V1 V1 V1 V1
#define V16 V4 V4 V4 V4
struct Rect833f { int x0, z0, x1, z1; };
struct V3_833f { float x, y, z; };
struct ILot833f {
    V4 V4 V4 virtual u32 GetFlags();     // slot 12
    virtual void SetFlags(u32 f);        // slot 13
    virtual void GetRect(Rect833f *r);   // slot 14
    V1 virtual float GetH();             // slot 16
    V4 virtual void GetCell(int *x, int *z);   // slot 21
};
struct IUnk833f { V1 virtual void AddRef(); virtual void Release(); };
struct IBox833f { V1 V1 V1 virtual void Commit(); V4 V1 virtual void SetPos(V3_833f *p); };
struct Occ833f {
    V1 virtual void AddRef(); virtual void Release(); virtual void *Get(int i);
    virtual void SetSize(V3_833f *s); V1 virtual void SetLot(ILot833f *l);
    V1 virtual void SetEdges(u32 m); V1 virtual void SetEdgeArr(int *e); V1 virtual void SetType(u32 t);
    IBox833f box;
    Occ833f *Init();   // 0x005E2F40
};
struct ILM833f {
    V16 V4 virtual void Add(void *o);                       // slot 20
    virtual void Remove(IUnk833f *o, int a, int b);         // slot 21
    V4 V4 V1 V1 V1 virtual bool Find(IUnk833f **o, int x, int z, u32 id);   // slot 33
};
struct IWT833f { V16 V4 V4 V4 V1 virtual bool Check(Occ833f *o, u32 t); };   // slot 29
extern ILM833f *gLM833f;   // 0x00B43D0C
extern IWT833f *gWT833f;   // 0x00B43D68
bool __cdecl GetLotWallEdgeFlags833f(ILot833f *l, float h, Rect833f *r, int *e, float *top);   // 0x005E2CE0
void *__cdecl OccAlloc833f(u32 n);   // 0x005E2A50
u32 __cdecl GetRetainingWallType833f(ILot833f *l);   // 0x005E2ED0
#pragma code_seg(".text$005E3070")
bool __cdecl AddRetainingWallOccupant833f(ILot833f *lot, bool add)
{
    bool removed = false;
    if (add)
    {
        if (lot->GetFlags() & 1)
        {
            Rect833f rect;
            lot->GetRect(&rect);
            float top = 0;
            float height = lot->GetH();
            int edges[4];
            if (GetLotWallEdgeFlags833f(lot, height, &rect, edges, &top))
            {
                ILM833f *lotManager = gLM833f;
                void *memory = OccAlloc833f(0x6c);
                Occ833f *wall = memory ? ((Occ833f *)memory)->Init() : 0;
                wall->AddRef();
                u32 type = GetRetainingWallType833f(lot);
                IWT833f *textures = gWT833f;
                if (type == 0 || textures->Check(wall, type))
                {
                    struct { u32 edge0, edge1, edge2, edge3; } used = { edges[0] != 0, edges[1] != 0, edges[2] != 0, edges[3] != 0 };
                    wall->SetEdges(((used.edge3 << 1 | used.edge2) << 1 | used.edge1) << 1 | used.edge0);
                    V3_833f pos, size;
                    pos.x = (float)((rect.x0 + rect.x1 + 1) * 16) * 0.5f;
                    pos.y = height;
                    pos.z = (float)((rect.z1 + rect.z0 + 1) * 16) * 0.5f;
                    size.x = (float)((rect.x1 - rect.x0 + 1) * 16);
                    size.y = top - height;
                    size.z = (float)((rect.z1 - rect.z0 + 1) * 16);
                    wall->box.SetPos(&pos);
                    wall->SetSize(&size);
                    wall->SetLot(lot);
                    wall->SetEdgeArr(edges);
                    wall->SetType(type);
                    wall->box.Commit();
                    lotManager->Add(wall->Get(0));
                    u32 flags = lot->GetFlags() | 4;
                    lot->SetFlags(flags);
                }
                wall->Release();
            }
        }
    }
    else
    {
        ILM833f *lotManager = gLM833f;
        IUnk833f *occupant;
        int cellX, cellZ;
        occupant = 0;
        lot->GetCell(&cellX, &cellZ);
        if (lotManager->Find(&occupant, cellX, cellZ, 0x895d1169) && occupant)
        {
            lotManager->Remove(occupant, 1, 0);
            occupant->Release();
            removed = true;
        }
        u32 flags = lot->GetFlags() & ~4u;
        lot->SetFlags(flags);
    }
    return removed;
}
#pragma code_seg()
// submitted: noratheexplora; model Claude Opus 5.6

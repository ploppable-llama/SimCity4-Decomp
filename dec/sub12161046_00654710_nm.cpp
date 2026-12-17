struct UCRefCount { virtual void vfn_0x0(); virtual void AddRef(); virtual void Release(); };
struct UCCallbackReg {
    virtual void vfn_0x0(); virtual void vfn_0x4(); virtual void vfn_0x8(); virtual void vfn_0xc();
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
    virtual void vfn_0xc0(); virtual void vfn_0xc4(); virtual void vfn_0xc8(); virtual void vfn_0xcc();
    virtual void vfn_0xd0(); virtual void vfn_0xd4(); virtual void vfn_0xd8(); virtual void vfn_0xdc();
    virtual void vfn_0xe0(); virtual void vfn_0xe4(); virtual void vfn_0xe8(); virtual void vfn_0xec();
    virtual void vfn_0xf0(); virtual void vfn_0xf4(); virtual void vfn_0xf8(); virtual void vfn_0xfc();
    virtual void vfn_0x100(); virtual void vfn_0x104(); virtual void vfn_0x108(); virtual void vfn_0x10c();
    virtual void vfn_0x110();
    virtual void AddCallback(void (*cb)(), int z);
};
struct UCMessageServer {
    virtual void vfn_0x0(); virtual void vfn_0x4(); virtual void vfn_0x8(); virtual void vfn_0xc();
    virtual void vfn_0x10();
    virtual void Post(void *target, unsigned id);
};
struct UCHeightMap {
    virtual void vfn_0x0(); virtual void vfn_0x4(); virtual void vfn_0x8(); virtual void vfn_0xc();
    virtual void vfn_0x10(); virtual void vfn_0x14(); virtual void vfn_0x18(); virtual void vfn_0x1c();
    virtual void vfn_0x20(); virtual void vfn_0x24(); virtual void vfn_0x28(); virtual void vfn_0x2c();
    virtual void vfn_0x30(); virtual void vfn_0x34(); virtual void vfn_0x38(); virtual void vfn_0x3c();
    virtual void vfn_0x40();
    virtual void GetCellCornerHeights(int x, int z, float *heights);
};
struct UCTerrain {
    virtual void vfn_0x0(); virtual void vfn_0x4(); virtual void vfn_0x8(); virtual void vfn_0xc();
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
    virtual void vfn_0xc0(); virtual void vfn_0xc4(); virtual void vfn_0xc8(); virtual void vfn_0xcc();
    virtual void vfn_0xd0(); virtual void vfn_0xd4(); virtual void vfn_0xd8(); virtual void vfn_0xdc();
    virtual void vfn_0xe0(); virtual void vfn_0xe4(); virtual void vfn_0xe8(); virtual void vfn_0xec();
    virtual void vfn_0xf0(); virtual void vfn_0xf4(); virtual void vfn_0xf8(); virtual void vfn_0xfc();
    virtual void vfn_0x100(); virtual void vfn_0x104(); virtual void vfn_0x108(); virtual void vfn_0x10c();
    virtual void vfn_0x110(); virtual void vfn_0x114(); virtual void vfn_0x118(); virtual void vfn_0x11c();
    virtual void vfn_0x120(); virtual void vfn_0x124(); virtual void vfn_0x128(); virtual void vfn_0x12c();
    virtual void vfn_0x130(); virtual void vfn_0x134(); virtual void vfn_0x138(); virtual void vfn_0x13c();
    virtual void vfn_0x140(); virtual void vfn_0x144(); virtual void vfn_0x148(); virtual void vfn_0x14c();
    virtual UCHeightMap *GetHeightMap();
    virtual void vfn_0x154(); virtual void vfn_0x158(); virtual void vfn_0x15c();
    virtual void vfn_0x160(); virtual void vfn_0x164(); virtual void vfn_0x168();
    virtual float GetCellWidth();
    virtual float GetCellDepth();
    virtual void vfn_0x174(); virtual void vfn_0x178();
    virtual void PositionToCell(float x, float z, int *cellX, int *cellZ);
    virtual void CellToPosition(int cellX, int cellZ, float *x, float *z);
};
struct UCModel {
    virtual void vfn_0x0(); virtual void AddRef(); virtual void Release(); virtual void Begin();
    virtual void End(); virtual void vfn_0x14(); virtual void vfn_0x18();
    virtual void AddConnection(int x0, int z0, int x1, int z1, int a, int b, int c, int d);
};
struct UCModelFactory { virtual void vfn_0x0(); virtual void vfn_0x4(); virtual void vfn_0x8(); virtual void vfn_0xc(); virtual void vfn_0x10(); virtual UCModel *GetModel(int type, int flags); };
struct UCVertex { float x, y, z; int color; float u, v; };
struct UCMatrix {
    float m[4][4];
    void MakeIdentity()
    {
        m[0][0] = 1.0f; m[1][0] = 0.0f; m[2][0] = 0.0f; m[3][0] = 0.0f;
        m[0][1] = 0.0f; m[1][1] = 1.0f; m[2][1] = 0.0f; m[3][1] = 0.0f;
        m[0][2] = 0.0f; m[1][2] = 0.0f; m[2][2] = 1.0f; m[3][2] = 0.0f;
        m[0][3] = 0.0f; m[1][3] = 0.0f; m[2][3] = 0.0f; m[3][3] = 1.0f;
    }
};
struct UCPos { float x, y, z; };
struct UCOffset { int dx, dz; };

extern UCRefCount *DAT_00b43ca8;
extern UCRefCount *DAT_00b46830;
extern char DAT_00b46838;
extern UCCallbackReg *DAT_00b43c94;
extern UCMessageServer *DAT_00b43ccc;
extern UCTerrain *DAT_00b43cec;
extern float DAT_00b0cf9c;
void __cdecl G167CB_00653DA0();
bool __cdecl FUN_006584d0(int x, int z, UCRefCount **out, int kind);
bool __cdecl FUN_006585e0(int x, int z, int kind, UCRefCount **out);
UCModelFactory *__cdecl FUN_00602680();

struct cSC4UndergroundConnectionOccupant {
    virtual void vfn_0x0(); virtual void vfn_0x4(); virtual void vfn_0x8(); virtual void vfn_0xc();
    virtual void vfn_0x10();
    virtual bool IsPlaced();
    virtual void vfn_0x18(); virtual void vfn_0x1c();
    virtual void GetPosition(UCPos *pos);
    virtual void vfn_0x24(); virtual void vfn_0x28(); virtual void vfn_0x2c();
    virtual void vfn_0x30(); virtual void vfn_0x34(); virtual void vfn_0x38(); virtual void vfn_0x3c();
    virtual void vfn_0x40(); virtual void vfn_0x44(); virtual void vfn_0x48(); virtual void vfn_0x4c();
    virtual void vfn_0x50(); virtual void vfn_0x54(); virtual void vfn_0x58(); virtual void vfn_0x5c();
    virtual void vfn_0x60(); virtual void vfn_0x64(); virtual void vfn_0x68(); virtual void vfn_0x6c();
    virtual void vfn_0x70(); virtual void vfn_0x74(); virtual void vfn_0x78(); virtual void vfn_0x7c();
    virtual void vfn_0x80(); virtual void vfn_0x84(); virtual bool vfn_0x88(int, int);
    virtual void vfn_0x8c(); virtual void vfn_0x90(); virtual void vfn_0x94();
    virtual int GetNetworkType();
    virtual int GetModelType();
    virtual void vfn_0xa0(); virtual void vfn_0xa4();
    virtual void UpdateBounds(void *a, void *b);
    virtual void OnConnected();

    char pad_0x4[0x34 - 4];
    char messageTarget[0xc8 - 0x34];
    UCRefCount *conn;
    UCRefCount *conn2;
    UCMatrix transform;
    UCMatrix transform2;
    int cellX;
    int cellZ;
    char pad_0x158[8];
    float cornerHeights[4];
    float posY;
    float posYLow;
    int dirty;
    char needsUpdate;
    char pad_0x17d[3];
    char bounds1[0xc];
    char bounds2[0x1d0 - 0x18c];
    UCVertex quad[4];
    char pad_0x230[0xc];
    int param23c;
    int param240;
    char keep;

    void FUN_005e8c90();
    void FUN_00654260();
    bool Place(int a, int b);
};

#pragma code_seg(".text$00654710")
bool cSC4UndergroundConnectionOccupant::Place(int a, int b)
{
    if (!DAT_00b46838) {
        DAT_00b46838 = 1;
        DAT_00b46830 = DAT_00b43ca8;
        if (DAT_00b43ca8)
            DAT_00b43ca8->AddRef();
        DAT_00b43c94->AddCallback(G167CB_00653DA0, 0);
    }
    if (IsPlaced())
        return true;
    FUN_005e8c90();
    param240 = a;
    param23c = b;
    if (!keep) {
        if (conn)
            conn->Release();
        if (conn2)
            conn2->Release();
        conn = 0;
        conn2 = 0;
    }
    UCTerrain *terrain = DAT_00b43cec;
    UCPos pos;
    GetPosition(&pos);
    terrain->PositionToCell(pos.x, pos.z, &cellX, &cellZ);
    posYLow = pos.y - DAT_00b0cf9c;
    posY = pos.y;
    terrain->GetHeightMap()->GetCellCornerHeights(cellX, cellZ, cornerHeights);
    float x, z;
    terrain->CellToPosition(cellX, cellZ, &x, &z);
    int w = (int)terrain->GetCellWidth();
    int d = (int)terrain->GetCellDepth();
    quad[0].y = cornerHeights[0] - DAT_00b0cf9c;
    quad[0].x = x;
    quad[0].z = z;
    quad[1].x = x;
    quad[1].y = cornerHeights[1] - DAT_00b0cf9c;
    quad[1].z = z + d;
    quad[2].x = x + w;
    quad[2].y = cornerHeights[2] - DAT_00b0cf9c;
    quad[2].z = z + d;
    quad[3].x = x + w;
    quad[3].z = z;
    quad[3].y = cornerHeights[3] - DAT_00b0cf9c;
    quad[0].u = 0.0f;
    quad[0].v = 0.0f;
    quad[1].u = 0.0f;
    quad[1].v = 1.0f;
    quad[2].u = 1.0f;
    quad[2].v = 1.0f;
    quad[3].u = 1.0f;
    quad[3].v = 0.0f;
    transform.MakeIdentity();
    transform2.MakeIdentity();
    FUN_00654260();
    dirty = 1;
    needsUpdate = 1;
    if (conn) {
        conn->Release();
        conn = 0;
    }
    FUN_006584d0(cellX, cellZ, &conn, GetNetworkType());
    if (conn) {
        OnConnected();
    } else {
        UCOffset offsets[8] = {
            { -1, 0 }, { 0, -1 }, { 1, 0 }, { 0, 1 },
            { -1, -1 }, { 1, -1 }, { 1, 1 }, { -1, 1 },
        };
        for (unsigned i = 0; i < 8; i++) {
            if (FUN_006584d0(cellX + offsets[i].dx, cellZ + offsets[i].dz, &conn, GetNetworkType())) {
                conn->Release();
                conn = 0;
            } else {
                UCRefCount *other = 0;
                if (!FUN_006585e0(cellX + offsets[i].dx, cellZ + offsets[i].dz, GetNetworkType(), &other))
                    continue;
                other->Release();
            }
            if (!keep) {
                UCModelFactory *factory = FUN_00602680();
                UCModel *model = factory->GetModel(GetModelType(), 0);
                model->AddRef();
                model->Begin();
                model->AddConnection(cellX, cellZ, cellX + offsets[i].dx, cellZ + offsets[i].dz, 0, 0, 1, -1);
                model->End();
                model->Release();
            }
        }
        FUN_006584d0(cellX, cellZ, &conn, GetNetworkType());
        if (conn)
            OnConnected();
    }
    UpdateBounds(bounds1, bounds2);
    UCMessageServer *ms = DAT_00b43ccc;
    ms->Post(messageTarget, 0x8b87a974);
    ms->Post(messageTarget, 0x8b87a975);
    ms->Post(messageTarget, 0x8b8b2cee);
    ms->Post(messageTarget, 0xa6b79602);
    return true;
}
#pragma code_seg()
// submitted: ploppable-llama; model claude-opus-5-5
// improves: 00654710

// ---- generated vtable types (work/gx/vtypes.py): use these, do not redefine; adjust param/return types only ----
template <class T> struct W_prmw { T v; W_prmw() {} W_prmw(T x) : v(x) {} operator T &() { return v; } operator const T &() const { return v; } W_prmw &operator=(T x) { v = x; return *this; } };
struct cSTETerrain_00ab3cf0_VT {        // vtable 00ab3cf0, 6 slots (OpenSC4 ABI tables)
    virtual int slot0(int, int);   // +0x0
    virtual int slot1();   // +0x4
    virtual int slot2();   // +0x8
    virtual int Write();   // +0xc
    virtual int Read(int);   // +0x10
    virtual int GetGZCLSID();   // +0x14
};
struct cSTETerrain_00ab3d18_VT {        // vtable 00ab3d18, 98 slots (OpenSC4 ABI tables)
    virtual int QueryInterface(int, int);   // +0x0
    virtual int AddRef();   // +0x4
    virtual int Release();   // +0x8
    virtual int Init();   // +0xc
    virtual int Shutdown();   // +0x10
    virtual int IsInDelayedStop();   // +0x14
    virtual int CellWidth();   // +0x18
    virtual int GetEngine();   // +0x1c
    virtual int GetCost();   // +0x20
    virtual int GetVertIndex(int, int);   // +0x24
    virtual int GetVertex(int, int, int);   // +0x28
    virtual int LocationIsInBounds(int, int);   // +0x2c
    virtual int GetAltitude(int);   // +0x30
    virtual int GetAltitude_13(int, int);   // +0x34
    virtual int GetAltitudeAtVertex(int, int);   // +0x38
    virtual int GetAltitudes(int, int, int, int);   // +0x3c
    virtual int GetWaterDepths(int, int, int, int);   // +0x40
    virtual int GetCellCornerAltitudes(int, int, int);   // +0x44
    virtual int GetMaxSurfaceLevel(int, int);   // +0x48
    virtual int GetAltitudeAtNearestGrid(int, int);   // +0x4c
    virtual int GetAltitudeCheckSum(int);   // +0x50
    virtual int MinHeight();   // +0x54
    virtual int MaxHeight();   // +0x58
    virtual int MinAllowedHeight();   // +0x5c
    virtual int MaxAllowedHeight();   // +0x60
    virtual int GetTerrainGridIndex(int, int);   // +0x64
    virtual int GetFaceNormal(int, int, int);   // +0x68
    virtual int GetLerpedNormal(int, int, int);   // +0x6c
    virtual int GetVertexNormal(int, int, int);   // +0x70
    virtual int GetSeaLevel();   // +0x74
    virtual int GetWaterLevel(int, int);   // +0x78
    virtual int GetWaterLevel_31(int);   // +0x7c
    virtual int GetLerpedWaterLevel(int, int);   // +0x80
    virtual int GetWaterDepthAtVertex(int, int);   // +0x84
    virtual int CellHasWater(int, int);   // +0x88
    virtual int CellHasLand(int, int);   // +0x8c
    virtual int IsLandVertex(int, int);   // +0x90
    virtual int IsWaterVertex(int, int);   // +0x94
    virtual int IsSeaVertex(int, int);   // +0x98
    virtual int AreSeaVertices(int);   // +0x9c
    virtual int DoPostCityInit();   // +0xa0
    virtual int SetTerrainType(int);   // +0xa4
    virtual int GetTractSize();   // +0xa8
    virtual int CreateFlatAreas(int);   // +0xac
    virtual int CreateShoreCliffs(int);   // +0xb0
    virtual int SetSeaLevel(int);   // +0xb4
    virtual int ChangeSeaLevel(int);   // +0xb8
    virtual int GetDefaultTerrainRaiseLowerAmount();   // +0xbc
    virtual int ChangeTerrainLevel(int, int);   // +0xc0
    virtual int SetAltitude(int, int, int, int);   // +0xc4
    virtual int SetAltitudeAtVertex(int, int);   // +0xc8
    virtual int SetAltitude_51(int, int, int);   // +0xcc
    virtual int LockAltitude(int, int);   // +0xd0
    virtual int NumberOfWaterVertices(int);   // +0xd4
    virtual int GetSelectedCity();   // +0xd8
    virtual int GetSedimentValue(int, int);   // +0xdc
    virtual int StartFlood();   // +0xe0
    virtual int ApplyBrush(int, int);   // +0xe4
    virtual int GetBrushExemplarID(int, int);   // +0xe8
    virtual int BeginBrushScrub(int, int);   // +0xec
    virtual int EndBrushScrub(int, int);   // +0xf0
    virtual int BrushRadius(int);   // +0xf4
    virtual int GetCostPerBrushApplication(int);   // +0xf8
    virtual int GetUIElementsForBrush(int, int);   // +0xfc
    virtual int UpdateWaveProducers();   // +0x100
    virtual int IsGoodWaveProducerLocation(int, int, int);   // +0x104
    virtual int GetView();   // +0x108
    virtual int DoLighting(int);   // +0x10c
    virtual int RedisplayTerrain(int, int, int, int);   // +0x110
    virtual int RedisplayTerrain_69(int, int, int, int, int);   // +0x114
    virtual int IsTriangulationFlipped(int, int);   // +0x118
    virtual int HideTerrainCell(int, int, int);   // +0x11c
    virtual int HideEvenTriangle(int, int, int);   // +0x120
    virtual int HideOddTriangle(int, int, int);   // +0x124
    virtual int IsEvenTriangleHidden(int, int);   // +0x128
    virtual int IsOddTriangleHidden(int, int);   // +0x12c
    virtual int IsWholeCellHidden(int, int);   // +0x130
    virtual int IsPointHidden(int, int);   // +0x134
    virtual int StartAccumulatingTextureUpdates();   // +0x138
    virtual int StopAccumulatingTextureUpdates();   // +0x13c
    virtual int IsAccumulatingTextureUpdates();   // +0x140
    virtual int SetTerrainCellFlags(int, int, int);   // +0x144
    virtual int GetTerrainCellFlags(int, int);   // +0x148
    virtual int IsPageFlippingEnabled();   // +0x14c
    virtual int SetWaterSurfaceDisplayState(int);   // +0x150
    virtual int GetPlumbingInfoDisplayState();   // +0x154
    virtual int SetPlumbingInfoDisplayState(int);   // +0x158
    virtual int BeginLongTerrainOperation();   // +0x15c
    virtual int EndLongTerrainOperation();   // +0x160
    virtual int ReconcileEdgesWithNeighboringCities(int, int, int);   // +0x164
    virtual int SaveObliterated();   // +0x168
    virtual int slot91(int);   // +0x16c
    virtual int GetWaterDepthAtVertex_92(int);   // +0x170
    virtual int FlipInternalTriangulation(int, int, int);   // +0x174
    virtual int FlipExternalTriangulation(int, int, int);   // +0x178
    virtual int LoadObliterated();   // +0x17c
    virtual int Load(int);   // +0x180
    virtual int Save(int);   // +0x184
};
// ---- end generated types ----
//@@block 00743B60
extern "C" double __cdecl sqrt(double);
extern "C" double __cdecl fabs(double);
#pragma intrinsic(sqrt, fabs)
struct G3eV { float x, y, z;
  __forceinline G3eV() {}
  __forceinline G3eV(float a, float b, float c) { x = a; y = b; z = c; }
  __forceinline void SetCross(const G3eV& a, const G3eV& b) { x = a.y * b.z - a.z * b.y; y = a.z * b.x - a.x * b.z; z = a.x * b.y - a.y * b.x; }
  __forceinline G3eV& operator=(const G3eV& o) { x = o.x; y = o.y; z = o.z; return *this; }
  __forceinline void operator+=(const G3eV& o) { x += o.x; y += o.y; z += o.z; }
  __forceinline float Length() const { return (float)sqrt(x * x + y * y + z * z); }
  __forceinline void Normalize() { float k = 1.0f / Length(); x *= k; y *= k; z *= k; }
};
__forceinline G3eV G3eCross(const G3eV& a, float b_x, float b_y, float b_z) {
  return G3eV(a.y * b_z - a.z * b_y, a.z * b_x - a.x * b_z, a.x * b_y - a.y * b_x);
}
struct G3eVtx { float h; G3eV n; float r[5]; };
struct G3eRect { int x0, z0, x1, z1; };
extern const float kMaxNormalYForCliff_G3e;
struct G3eTer {
  char p0[0x28]; W_prmw<unsigned> f28; unsigned f2c; W_prmw<unsigned> f30; unsigned f34; W_prmw<int> f38; char p1[0x30]; G3eVtx* verts;
  char p2[0xa8]; G3eV* nA; char p3[8]; G3eV* nB;
  void AddRegion(G3eRect*, int);
  void ClearFlags(G3eRect*);
  void MarkCliff(int, bool, bool);
  void CalculateNormalsAndAssignCliffTextures(G3eRect* r);
};
template <class T> inline T *W_addr(T &r) { return &r; }
#pragma code_seg(".text$00743B60")
void G3eTer::CalculateNormalsAndAssignCliffTextures(G3eRect* r)
{
    G3eV s;
    G3eV* prev = nA;
    G3eV* cur = nB;
    int x0 = r->x0;
    int z0 = r->z0;
    G3eRect lr;
    lr.z1 = r->z1;
    bool c1;
    lr.x1 = r->x1;
    AddRegion(r, 8);
    if (--x0 < 0)
    {
        x0 = 0;
    }
    if (--z0 < 0)
    {
        z0 = 0;
    }
    lr.x0 = x0;
    lr.z0 = z0;
    if ((unsigned)lr.x1 > f30)
    {
        lr.x1 = f30;
    }
    if ((unsigned)lr.z1 > f34)
    {
        lr.z1 = f34;
    }
    ClearFlags(&lr);
    for (int z = z0; z <= lr.z1; z++)
    {
        int idx = f38 * z + lr.x0;
        if (lr.x0 <= lr.x1)
        {
            G3eV* n = &cur[lr.x0 * 2];
            unsigned cnt = lr.x1 - lr.x0 + 1;
            do
            {
                G3eVtx* v = &verts[idx];
                G3eVtx* below = &verts[f38 + idx];
                G3eV a(16.0f, below[1].h - v->h, 16.0f);
                {
                    G3eV b(0.0f, below->h - v->h, 16.0f);
                    *n = G3eCross(b, a.x, a.y, a.z);
                }
                n->Normalize();
                c1 = (float)fabs(n->y) < 0.3f;
                n++;
                {
                    G3eVtx* c_174 = v;
                    G3eV c(16.0f, c_174[1].h - c_174->h, 0.0f);
                    *n = G3eCross(a, c.x, c.y, c.z);
                }
                n->Normalize();
                bool c2 = (float)fabs(n->y) < 0.3f;
                if (c1 || c2)
                {
                    MarkCliff(idx, c1, c2);
                }
                n++;
                idx++;
            }
            while (--cnt);
        }
        if (z >= r->z0)
        {
            int i2 = f38 * z + r->x0;
            for (int x = r->x0; x <= r->x1; x++)
            {
                s.x = 0.0f;
                s.y = 0.0f;
                s.z = 0.0;
                if (x > 0)
                {
                    if ((unsigned)z < f2c)
                    {
                        s = cur[2 * x - 1];
                    }
                    if (z > 0)
                    {
                        s += prev[2 * x - 1];
                        s += prev[2 * x - 2];
                    }
                }
                if ((unsigned)x < f28)
                {
                    if ((unsigned)z < f2c)
                    {
                        s += cur[2 * x];
                        s += cur[2 * x + 1];
                    }
                    if (z > 0)
                    {
                        s += prev[2 * x];
                    }
                }
                if (s.Length() == 0.0f)
                {
                    s.x = 1.0f;
                    s.y = 1.0f;
                    s.z = 1.0f;
                }
                s.Normalize();
                verts[i2].n = s;
                i2++;
            }
        }
        G3eV* t = prev;
        prev = cur;
        cur = t;
    }
}
#pragma code_seg()
// submitted: noratheexplora
// fixes-bug: normal pass overwrote the member verts pointer (verts = &verts[f38 + idx]) and read verts[1].h instead of the below-right vertex below[1].h; the row buffers were not swapped at the end of each row (cur = prev; prev = cur). Volatile removed
// improves: 00743B60

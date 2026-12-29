// ---- generated vtable types (work/gx/vtypes.py): use these, do not redefine; adjust param/return types only ----
struct cSTETerrain_00ab3cf0_VT_00748C90 {        // vtable 00ab3cf0, 6 slots (OpenSC4 ABI tables)
    virtual int slot0_00748C90(int, int);   // +0x0
    virtual int slot1_00748C90();   // +0x4
    virtual int slot2_00748C90();   // +0x8
    virtual int Write();   // +0xc
    virtual int Read(int);   // +0x10
    virtual int GetGZCLSID();   // +0x14
};
struct cSTETerrain_00ab3d18_VT_00748C90 {        // vtable 00ab3d18, 98 slots (OpenSC4 ABI tables)
    virtual int QueryInterface(int, int);   // +0x0
    virtual int AddRef();   // +0x4
    virtual int Release();   // +0x8
    virtual int Init();   // +0xc
    virtual int Shutdown();   // +0x10
    virtual int IsInDelayedStop_00748C90();   // +0x14
    virtual int CellWidth_00748C90();   // +0x18
    virtual int GetEngine_00748C90();   // +0x1c
    virtual int GetCost_00748C90();   // +0x20
    virtual int GetVertIndex_00748C90(int, int);   // +0x24
    virtual int GetVertex_00748C90(int, int, int);   // +0x28
    virtual int LocationIsInBounds_00748C90(int, int);   // +0x2c
    virtual int GetAltitude_00748C90(int);   // +0x30
    virtual int GetAltitude_13_00748C90(int, int);   // +0x34
    virtual int GetAltitudeAtVertex_00748C90(int, int);   // +0x38
    virtual int GetAltitudes_00748C90(int, int, int, int);   // +0x3c
    virtual int GetWaterDepths_00748C90(int, int, int, int);   // +0x40
    virtual int GetCellCornerAltitudes_00748C90(int, int, int);   // +0x44
    virtual int GetMaxSurfaceLevel_00748C90(int, int);   // +0x48
    virtual int GetAltitudeAtNearestGrid_00748C90(int, int);   // +0x4c
    virtual int GetAltitudeCheckSum_00748C90(int);   // +0x50
    virtual int MinHeight_00748C90();   // +0x54
    virtual int MaxHeight_00748C90();   // +0x58
    virtual int MinAllowedHeight_00748C90();   // +0x5c
    virtual int MaxAllowedHeight_00748C90();   // +0x60
    virtual int GetTerrainGridIndex_00748C90(int, int);   // +0x64
    virtual int GetFaceNormal_00748C90(int, int, int);   // +0x68
    virtual int GetLerpedNormal_00748C90(int, int, int);   // +0x6c
    virtual int GetVertexNormal_00748C90(int, int, int);   // +0x70
    virtual int GetSeaLevel_00748C90();   // +0x74
    virtual int GetWaterLevel_00748C90(int, int);   // +0x78
    virtual int GetWaterLevel_31_00748C90(int);   // +0x7c
    virtual int GetLerpedWaterLevel_00748C90(int, int);   // +0x80
    virtual int GetWaterDepthAtVertex_00748C90(int, int);   // +0x84
    virtual int CellHasWater_00748C90(int, int);   // +0x88
    virtual int CellHasLand_00748C90(int, int);   // +0x8c
    virtual int IsLandVertex_00748C90(int, int);   // +0x90
    virtual int IsWaterVertex_00748C90(int, int);   // +0x94
    virtual int IsSeaVertex_00748C90(int, int);   // +0x98
    virtual int AreSeaVertices_00748C90(int);   // +0x9c
    virtual int DoPostCityInit_00748C90();   // +0xa0
    virtual int SetTerrainType_00748C90(int);   // +0xa4
    virtual int GetTractSize_00748C90();   // +0xa8
    virtual int CreateFlatAreas_00748C90(int);   // +0xac
    virtual int CreateShoreCliffs_00748C90(int);   // +0xb0
    virtual int SetSeaLevel_00748C90(int);   // +0xb4
    virtual int ChangeSeaLevel_00748C90(int);   // +0xb8
    virtual int GetDefaultTerrainRaiseLowerAmount_00748C90();   // +0xbc
    virtual int ChangeTerrainLevel_00748C90(int, int);   // +0xc0
    virtual int SetAltitude_00748C90(int, int, int, int);   // +0xc4
    virtual int SetAltitudeAtVertex_00748C90(int, int);   // +0xc8
    virtual int SetAltitude_51_00748C90(int, int, int);   // +0xcc
    virtual int LockAltitude_00748C90(int, int);   // +0xd0
    virtual int NumberOfWaterVertices_00748C90(int);   // +0xd4
    virtual int GetSelectedCity_00748C90();   // +0xd8
    virtual int GetSedimentValue_00748C90(int, int);   // +0xdc
    virtual int StartFlood_00748C90();   // +0xe0
    virtual int ApplyBrush_00748C90(int, int);   // +0xe4
    virtual int GetBrushExemplarID_00748C90(int, int);   // +0xe8
    virtual int BeginBrushScrub_00748C90(int, int);   // +0xec
    virtual int EndBrushScrub_00748C90(int, int);   // +0xf0
    virtual int BrushRadius_00748C90(int);   // +0xf4
    virtual int GetCostPerBrushApplication_00748C90(int);   // +0xf8
    virtual int GetUIElementsForBrush_00748C90(int, int);   // +0xfc
    virtual int UpdateWaveProducers_00748C90();   // +0x100
    virtual int IsGoodWaveProducerLocation_00748C90(int, int, int);   // +0x104
    virtual int GetView_00748C90();   // +0x108
    virtual int DoLighting_00748C90(int);   // +0x10c
    virtual int RedisplayTerrain_00748C90(int, int, int, int);   // +0x110
    virtual int RedisplayTerrain_69_00748C90(int, int, int, int, int);   // +0x114
    virtual int IsTriangulationFlipped_00748C90(int, int);   // +0x118
    virtual int HideTerrainCell_00748C90(int, int, int);   // +0x11c
    virtual int HideEvenTriangle_00748C90(int, int, int);   // +0x120
    virtual int HideOddTriangle_00748C90(int, int, int);   // +0x124
    virtual int IsEvenTriangleHidden_00748C90(int, int);   // +0x128
    virtual int IsOddTriangleHidden_00748C90(int, int);   // +0x12c
    virtual int IsWholeCellHidden_00748C90(int, int);   // +0x130
    virtual int IsPointHidden_00748C90(int, int);   // +0x134
    virtual int StartAccumulatingTextureUpdates_00748C90();   // +0x138
    virtual int StopAccumulatingTextureUpdates_00748C90();   // +0x13c
    virtual int IsAccumulatingTextureUpdates_00748C90();   // +0x140
    virtual int SetTerrainCellFlags_00748C90(int, int, int);   // +0x144
    virtual int GetTerrainCellFlags_00748C90(int, int);   // +0x148
    virtual int IsPageFlippingEnabled_00748C90();   // +0x14c
    virtual int SetWaterSurfaceDisplayState_00748C90(int);   // +0x150
    virtual int GetPlumbingInfoDisplayState_00748C90();   // +0x154
    virtual int SetPlumbingInfoDisplayState_00748C90(int);   // +0x158
    virtual int BeginLongTerrainOperation_00748C90();   // +0x15c
    virtual int EndLongTerrainOperation_00748C90();   // +0x160
    virtual int ReconcileEdgesWithNeighboringCities_00748C90(int, int, int);   // +0x164
    virtual int SaveObliterated_00748C90();   // +0x168
    virtual int slot91_00748C90(int);   // +0x16c
    virtual int GetWaterDepthAtVertex_92_00748C90(int);   // +0x170
    virtual int FlipInternalTriangulation_00748C90(int, int, int);   // +0x174
    virtual int FlipExternalTriangulation_00748C90(int, int, int);   // +0x178
    virtual int LoadObliterated_00748C90();   // +0x17c
    virtual int Load(int);   // +0x180
    virtual int Save(int);   // +0x184
};
// ---- end generated types ----
//@@block 00748C90
#include <map>
#include <hash_set>
#define VP_(a,b) a##b
#define VP(a,b) VP_(a,b)
#define V1 virtual void VP(vslot,__COUNTER__)();
#define V4 V1 V1 V1 V1
#define V16 V4 V4 V4 V4
struct Rect74_00748C90 { int x0, z0, x1, z1; };
extern Rect74_00748C90 g74_rect_00748C90;
extern int g74_b0d67c_00748C90;
struct Vert74_00748C90 { char pad_u1[0x22]; unsigned short flags; };
struct cSTETerrain_00748C90 {
  V16 V16 V16 V1 V1 virtual void LockVertex_00748C90(int, int); V16 V1 virtual void RedisplayTerrain(bool, bool, Rect74_00748C90 *, bool);
  char pad_u2[0x24]; int maxX; int maxZ; char pad_0x30[8]; unsigned width; char pad_0x3c[0x30]; Vert74_00748C90 *verts;
  void SmoothenMarkedRegion_00748C90(Rect74_00748C90 *, int, bool);
  void UpdateRegion_00748C90(Rect74_00748C90 *, bool);
  void LockEdgeVerticesAndSmoothen(std::map<int, int> &locked, std::hash_set<unsigned long> &region);
};
__forceinline void RbIncr74_00748C90(std::map<int, int>::iterator &it)
{
  _STL::_Rb_tree_node_base *n = it._M_node;
  if (n->_M_right != 0) {
    n = n->_M_right;
    while (n->_M_left != 0)
      n = n->_M_left;
  } else {
    _STL::_Rb_tree_node_base *y = n->_M_parent;
    while (n == y->_M_right) {
      n = y;
      y = y->_M_parent;
    }
    if (n->_M_right != y)
      n = y;
  }
  it._M_node = n;
}
#pragma code_seg(".text$00748C90")
void cSTETerrain_00748C90::LockEdgeVerticesAndSmoothen(std::map<int, int> &locked, std::hash_set<unsigned long> &region)
{
  Rect74_00748C90 r = g74_rect_00748C90;
  std::map<int, int>::iterator end = locked.end();
  for (std::map<int, int>::iterator it = locked.begin(); it != end; RbIncr74_00748C90(it))
    LockVertex_00748C90(it->first, it->second);
  for (std::hash_set<unsigned long>::iterator h = region.begin(); h != region.end(); ++h) {
    unsigned long v = *h;
    int x = v % width;
    int z = v / width;
    if (x < r.x0) r.x0 = x;
    if (x > r.x1) r.x1 = x;
    if (z < r.z0) r.z0 = z;
    if (z > r.z1) r.z1 = z;
    if (locked.find(v) == locked.end() && x != 0 && x != maxX && z != 0 && z != maxZ)
      verts[v].flags |= 1;
  }
  SmoothenMarkedRegion_00748C90(&r, g74_b0d67c_00748C90, true);
  UpdateRegion_00748C90(&r, true);
  ((void (__stdcall *)(bool, bool, Rect74_00748C90 *, bool))(*(void ***)this)[0x110 / 4])(true, true, &r, true);
}
#pragma code_seg()




// submitted: wave26-a; model claude-opus-5-5

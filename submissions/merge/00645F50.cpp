#include <string>
#include <vector>
#define VP_(a,b) a##b
#define VP(a,b) VP_(a,b)
#define V1 virtual void VP(vslot,__COUNTER__)();
#define V4 V1 V1 V1 V1
#define V16 V4 V4 V4 V4
#define V64 V16 V16 V16 V16
struct g868e_Vec3_00644FD0 { float x, y, z; };
struct g868e_Camera_00644FD0 { void GetDirection(g868e_Vec3_00644FD0*); bool Ground(int x, int y, g868e_Vec3_00644FD0* out); };
struct g868e_ViewPort_00644FD0 { V4 V4 virtual g868e_Camera_00644FD0* GetCamera(); };
extern float g868e_init_00644FD0;
struct sGridCell_00645F50 {
    int x, y;
    sGridCell_00645F50() {}
    sGridCell_00645F50(const sGridCell_00645F50 &other) : x(other.x), y(other.y) {}
};
struct tCellList_00645F50 : std::vector<sGridCell_00645F50> { void Clear(); };   // 0x606870
struct g868e_Src_00644FD0 {
    V4 V4 V1 V1 V1
    virtual void BeginPlacement();                        // +0x2c
    V4 V4 V1 V1
    virtual void SetPoints(tCellList_00645F50 *points);   // +0x58
    V16 V4 V1 V1 V1
    virtual int Get46();                                  // +0xb8
};
struct cSoundPlayer_00645F50 { V4 V4 V1 V1 V1 virtual void PlaySound(int category, int sound, int a, int b, int c); };   // +0x2c
struct cGraphicManager_00645F50 { V64 V16 V16 V4 V4 V1 V1 virtual void vfn_0x1a8(); };
struct cTerrainView_00645F50 { V4 V4 V1 V1 virtual bool ShowGrid(bool show); };                                       // +0x28
cTerrainView_00645F50 *__cdecl GetTerrainView_00645F50();    // 0x602160
unsigned int __cdecl GetTickTime_00645F50();                 // 0x932A45
bool __cdecl IsKeyDownNow_00645F50(int key);                 // 0x891AE4
extern cGraphicManager_00645F50 *DAT_00b43cec;
extern int DAT_00aa9014[];
struct g868e_View_00644FD0 { V4 virtual g868e_ViewPort_00644FD0* GetViewPort(); V16 V4 V4 V4 V1 V1 V1 virtual bool Pick(int x, int y, g868e_Vec3_00644FD0* out, int z); };
struct g868e_Grid_00644FD0 { V4 V1 V1 virtual float CellSize(); virtual int Width(); virtual int Height(); };
extern g868e_Grid_00644FD0* g868e_grid_00644FD0;
struct g868e_Tool_00644FD0 {
  V4 V4 V1 V1 V1
  virtual bool OnMouseMove(int x, int y, unsigned int modifiers);   // +0x2c
  char pad_0x04[0x10]; g868e_Src_00644FD0* src; cSoundPlayer_00645F50 *soundPlayer; g868e_View_00644FD0* view;
  unsigned int lastTime;                     // +0x20
  bool field_0x24, isPlacing, field_0x26, field_0x27;
  char pad_0x28;
  bool wasGridShown;                         // +0x29
  bool field_0x2a, field_0x2b;
  float anchorHeight;                        // +0x2c
  char pad_0x30[4];
  sGridCell_00645F50 lastCell;               // +0x34
  sGridCell_00645F50 anchorCell;             // +0x3c
  tCellList_00645F50 points;                 // +0x44
  char pad_0x50[4];                          // vtable of the cRZString
  std::string text;                          // +0x54
  char pad_0x60[4];
  int field_0x64;
  char pad_0x68[4];
  int field_0x6c;
  float field_0x70;
  char pad_0x74[0xc];
  unsigned int networkType;                  // +0x80
  void Abort();                              // 0x645570
  bool OnMouseDownL(int x, int y, unsigned int modifiers);
  bool UpdateAnchorPoint(int sx, int sy, int* cell, float* outH, bool clamp, float planeH, float minH, float maxH);
};
#pragma code_seg(".text$00644FD0")
static bool GetViewportPointIntersectionWithPlane_00644FD0(g868e_View_00644FD0* view, g868e_Vec3_00644FD0* out, int x, int y, float h)
{
    if (view == 0)
        return false;
    else {
        g868e_ViewPort_00644FD0* vp = view->GetViewPort();
        if (vp == 0)
            return false;
        else {
            g868e_Camera_00644FD0* cam = vp->GetCamera();
            if (cam) {
        g868e_Vec3_00644FD0 a, b;
        a.z = 0; a.x = 0; b.z = 0; b.y = 0; b.x = 0; a.y = 1.0f;
        cam->GetDirection(&b);
        cam->GetDirection(&a);
                if (cam->Ground(x, (int)((float)y - (a.y - b.y) * h), out)) {
                    out->y += h;
                    return true;
                }
            }
            return false;
        }
    }
}
#pragma code_seg()
#pragma code_seg(".text$006457E0")
bool g868e_Tool_00644FD0::UpdateAnchorPoint(int sx, int sy, int* cell, float* outH, bool clamp, float planeH, float minH, float maxH)
{
    if (!view)
        return false;
    g868e_Vec3_00644FD0 pos;
    pos.x = g868e_init_00644FD0;
    pos.y = g868e_init_00644FD0;
    pos.z = g868e_init_00644FD0;
    if (view->Pick(sx, sy, &pos, src->Get46()))
    {
        if (clamp)
        {
            float h;
            if (pos.y < minH)
                h = minH;
            else if (pos.y > maxH)
                h = maxH;
            else
                goto done;
            g868e_Vec3_00644FD0 t;
            if (!GetViewportPointIntersectionWithPlane_00644FD0(view, &t, sx, sy, h))
                return false;
            pos = t;
        }
    }
    else
    {
        if (!clamp)
            return false;
        g868e_Vec3_00644FD0 t;
        if (GetViewportPointIntersectionWithPlane_00644FD0(view, &t, sx, sy, planeH))
            pos = t;
        else
            return false;
    }
done:
    g868e_Grid_00644FD0* g = g868e_grid_00644FD0;
    float cs = g->CellSize();
    int w = g->Width();
    int hh = g->Height();
    float inv = 1.0f / cs;
    int cx = (int)(pos.x * inv);
    int cz = (int)(pos.z * inv);
    if (cx < 0) cx = 0;
    if (cx >= w) cx = w - 1;
    if (cz < 0) cz = 0;
    if (cz >= hh) cz = hh - 1;
    cell[0] = cx;
    cell[1] = cz;
    if (outH)
        *outH = pos.y;
    return true;
}
#pragma code_seg()
#pragma code_seg(".text$00645F50")
bool g868e_Tool_00644FD0::OnMouseDownL(int x, int y, unsigned int modifiers)
{
    if (!view)
        return false;
    if (isPlacing)
        Abort();
    if (IsKeyDownNow_00645F50(0x10)) {
        field_0x2a = false;
        field_0x2b = false;
    } else {
        field_0x2a = false;
        field_0x2b = true;
    }
    sGridCell_00645F50 cell;
    if (UpdateAnchorPoint(x, y, &cell.x, &anchorHeight, false, 0.0f, 0.0f, 0.0f)) {
        isPlacing = true;
        field_0x26 = true;
        field_0x64 = -1;
        field_0x70 = -1.0f;
        field_0x6c = 0;
        DAT_00b43cec->vfn_0x1a8();
        src->BeginPlacement();
        if (soundPlayer) {
            int sound = DAT_00aa9014[networkType];
            if (sound)
                soundPlayer->PlaySound(1, sound, 0, 0, 0);
        }
        lastCell.x = cell.x;
        lastCell.y = cell.y;
        anchorCell.x = cell.x;
        anchorCell.y = cell.y;
        wasGridShown = GetTerrainView_00645F50()->ShowGrid(false);
        points.Clear();
        points.push_back(cell);
        points.push_back(cell);
        src->SetPoints(&points);
        lastTime = GetTickTime_00645F50();
        text.clear();
        lastCell.x = lastCell.y = -1;
        OnMouseMove(x, y, modifiers);
    }
    return true;
}
#pragma code_seg()
// submitted: noratheexplora; model Claude Opus 5.6
// merge-into: src/game/cSC4NetworkToolUI/SUB12121206_00644FD0_MU.cpp
// merge-vas: 00645F50

#define VP_(a,b) a##b
#define VP(a,b) VP_(a,b)
#define V1 virtual void VP(vslot,__COUNTER__)();
#define V4 V1 V1 V1 V1
#define V16 V4 V4 V4 V4
struct MView { V16 virtual void Update(); };
struct IRect { int l, t, r, b; };
struct FRect { float l, t, r, b; };
struct cSC4ModelBackgroundLoader { void ExpandLoadRect(IRect *r, int lvl); };
struct MCam { char p0[0xc]; int lvl; char p10[0x3dc - 0x10]; float x, y, z; char p3e8[4]; FRect view; };
extern MCam *gMMCam;
extern MView *gMMView;
extern float gMMExtra;
__forceinline int MFloor(float f) { float t = (f - 0.5f) + 12582912.0f; int i = *(int *)&t - 0x4b400000; int c = i + 1; if (f == (float)c) i = c; return i; }
__forceinline int MCeil(float f) { float t = (0.5f + f) + 12582912.0f; int i = *(int *)&t - 0x4b400000; int c = i - 1; if (f == (float)c) i = c; return i; }
struct cSC4ModelMaker {
    char p0[0x28]; int w; int h; char p30[0x78 - 0x30]; int expand[5]; IRect load; int cx, cz; char pa4[0xb8 - 0xa4];
    bool useLoader; cSC4ModelBackgroundLoader *loader;
    void UpdateModelLoadRect();
};
#pragma code_seg(".text$0048F660")
void cSC4ModelMaker::UpdateModelLoadRect()
{
    MCam *cam = gMMCam;
    MView *view = gMMView;
    if (cam && view)
    {
        int lvl = cam->lvl;
        FRect r = cam->view;
        load.l = MFloor(r.l * 0.0625f);
        load.r = MCeil(r.r * 0.0625f);
        load.t = MFloor(r.t * 0.0625f);
        load.b = MCeil(r.b * 0.0625f);
        float e = gMMExtra + gMMExtra;
        float px = e + cam->x;
        float pz = e + cam->z;
        view->Update();
        cx = MFloor(px * 0.0625f);
        cz = MFloor(pz * 0.0625f);
        if (useLoader && loader)
            loader->ExpandLoadRect(&load, lvl);
        else
        {
            int d = expand[lvl];
            load.l -= d;
            load.t -= d;
            load.r += d;
            load.b += d;
        }
        if (load.l < 0)
            load.l = 0;
        if (load.t < 0)
            load.t = 0;
        if (load.r >= w)
            load.r = w - 1;
        if (load.b >= h)
            load.b = h - 1;
    }
}
#pragma code_seg()
// submitted: noratheexplora; model claude-opus-5-5
// fixes-bug: recorded draft writes the z sum back into the global gMMExtra (0xb216f8); the original only reads it and keeps px/pz in locals
// improves: 0048F660

#define VP_(a,b) a##b
#define VP(a,b) VP_(a,b)
#define V1 virtual void VP(vslot,__COUNTER__)();
#define V4 V1 V1 V1 V1
#define V16 V4 V4 V4 V4
struct MView { V16 virtual void Update(); };
struct IRect { int l, t, r, b; };
struct V3f { float x, y, z; };
struct FRect { float l, t, r, b; };
struct cSC4ModelBackgroundLoader { void ExpandLoadRect(IRect *r, int lvl); };
struct MCam { char pad_0x0[0xc]; int lvl; char pad_0x10[0x3dc - 0x10]; V3f pos; char pad_0x3e8[4]; FRect view; };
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
        V3f c = cam->pos;
        float e = gMMExtra + gMMExtra;
        V3f p;
        p.x = e + c.x;
        p.z = e + c.z;
        view->Update();
        cx = MFloor(p.x * 0.0625f);
        cz = MFloor(p.z * 0.0625f);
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
// submitted: ploppable-llama; model claude-opus-5-5
// improves: 0048F660

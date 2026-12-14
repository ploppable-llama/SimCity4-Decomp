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
//@@block 007C9600
#define VP_(a,b) a##b
#define VP(a,b) VP_(a,b)
#define V1 virtual void VP(vslot,__COUNTER__)();
#define V4 V1 V1 V1 V1
#define V16 V4 V4 V4 V4
#define V64 V16 V16 V16 V16
extern "C" double fabs(double);
#pragma intrinsic(fabs)
struct GridEl { int a; unsigned short b; union { unsigned short flags; struct { unsigned char lo, hi; }; }; };
struct RObj { V1 V1 virtual void Release(); V1 V1 virtual GridEl* Element(); V1 V1 virtual void GetBox(float* box); };
struct Entry { RObj* o; char type; char pad[19]; float a[3]; float b[3]; };
struct Pred { char c; };
struct QuadGrid { void FUN_005f2d40(GridEl* el, int f); };
extern char DAT_00b0dc19;
Entry* __cdecl FUN_007c5870(Entry* a, Entry* b, Entry* c, Pred* p, int z);
struct cSC43DRender {
  V16 V4 V4 V4 V1
  virtual void Vf74(RObj* o);
  char p0[0x105];
  char x109;
  char p1[0x16];
  QuadGrid* grid;
  char p2[0xa0];
  Entry* first;
  Entry* last;
  int p3;
  char busy;
  void FUN_007c95b0(int mode, float* lo, float* hi, RObj* o, int f);
  char FUN_007c3790(GridEl* el, RObj* o);
  void FUN_007c2b40(RObj* o, GridEl* el);
  char FUN_007c5540(GridEl* el);
  void FUN_007c9600();
};
__forceinline bool NeqGE(float v, float b) { return !(v < b) && !((float)fabs(v - b) < 0.0001f); }
__forceinline bool NeqLE(float v, float b) { return !(v > b) && !((float)fabs(v - b) < 0.0001f); }
#pragma code_seg(".text$007C9600")
void cSC43DRender::FUN_007c9600()
{
    float *c_221;
    unsigned short g;
    if (busy == 0)
    {
        {
            float box[6];
            box[0] = 1.0f;
            box[1] = 1.0f;
            box[2] = 1.0f;
            box[3] = 0.0f;
            box[4] = 0.0f;
            box[5] = 0.0f;
            bool dirty = (x109 == 0 && DAT_00b0dc19 != 0);
            Entry* e = first;
            busy = 1;
            if (e != last)
            {
                float* p = &e->b[2];
                do
                {
                    {

                        {
                            if (e->o != 0)
                            {
                                GridEl* el = e->o->Element();

                                if (el != 0)
                                {
                                    el->lo &= 0xef;
                                    char t = ((char*)p)[-0x28];
                                    unsigned short f = el->flags;
                                    switch (t)
                                    {
                                        case 0:
                                        f |= 8;
                                        el->flags = (unsigned short)f;
                                        if (dirty)
                                        {
                                            int mode = 0;
                                            if (f & 0x200)
                                            {
                                                mode = 1;
                                            }
                                            e->o->GetBox(box);
                                            FUN_007c95b0(mode, box, box + 3, e->o, 0);
                                        }
                                        break;
                                        case 1:
                                        el->flags = (unsigned short)(f & 0xfff7);
                                        if (dirty)
                                        {
                                            FUN_007c95b0(2, &p[-5], &p[-2], e->o, 0);
                                        }
                                        {
                                            RObj* s = e->o;
                                            e->o = 0;
                                            RObj* c_555 = s;
                                            Vf74(c_555);
                                            e->o = c_555;
                                        }
                                        break;
                                        case 2:
                                        if (FUN_007c3790(el, e->o))
                                        {
                                            e->o->GetBox(box);
                                            if (dirty)
                                            {
                                                long mode = 0;
                                                if (el->flags & 0x200)
                                                {
                                                    mode = 1;
                                                }
                                                if (NeqGE(p[-5], box[3]) || NeqGE(p[-4], box[4]) || NeqGE(p[-3], box[5]) ||
                                                    NeqLE(p[-2], box[0]) || NeqLE(p[-1], box[1]) || NeqLE(p[0], box[2]))
                                                {
                                                    FUN_007c95b0(mode, &p[-5], &p[-2], e->o, 0);
                                                    FUN_007c95b0(mode, box, box + 3, e->o, 0);
                                                    break;
                                                }
                                                float v;
                                                if (!(p[-5] > p[-2]))
                                                {
                                                    if (!(box[0] > box[3]))
                                                    {
                                                        v = p[-2];
                                                        if (box[3] > v)
                                                        {
                                                            v = box[3];
                                                        }
                                                        box[3] = v;
                                                        v = p[-5];
                                                        if (box[0] < v)
                                                        {
                                                            v = box[0];
                                                        }
                                                        box[0] = v;
                                                        v = p[-1];
                                                        if (box[4] > v)
                                                        {
                                                            v = box[4];
                                                        }
                                                        box[4] = v;
                                                        v = p[-4];
                                                        if (box[1] < v)
                                                        {
                                                            v = box[1];
                                                        }
                                                        box[1] = v;
                                                        v = p[0];
                                                        if (box[5] > v)
                                                        {
                                                            v = box[5];
                                                        }
                                                        box[5] = v;
                                                        v = p[-3];
                                                        float* c_14 = box;
                                                        float* c_618 = c_14;
                                                        if (c_618[2] < v)
                                                        {
                                                            v = box[2];
                                                        }
                                                        box[2] = v;
                                                    }
                                                    else
                                                    {
                                                        *(int*)&box[3] = *(int*)&p[-2];
                                                        *(int*)&box[4] = *(int*)&p[-1];
                                                        *(int*)&box[5] = *(int*)&p[0];
                                                        *(int*)&box[0] = *(int*)&p[-5];
                                                        *(int*)&box[1] = *(int*)&p[-4];
                                                        *(int*)&box[2] = *(int*)&p[-3];
                                                    }
                                                }
                                                FUN_007c95b0(mode, box, box + 3, e->o, 0);
                                            }
                                        }
                                        break;
                                        case 3:
                                        case 4:
                                        if (dirty)
                                        {
                                            int mode = 3;
                                            if (t == 3)
                                            {
                                                mode = 0;
                                            }
                                            e->o->GetBox(box);
                                            FUN_007c95b0(mode, box, box + 3, e->o, 0);
                                        }
                                        break;
                                        case 5:
                                        {
                                            FUN_007c2b40(e->o, el);
                                            g = el->flags;
                                            unsigned char prev = ((unsigned char)g >> 3) & 1;
                                            if (FUN_007c5540(el))
                                            {
                                                unsigned short c_521 = g;
                                                g |= 8;
                                            }
                                            else
                                            {
                                                g &= 0xfff7;
                                            }
                                            unsigned char cur = ((unsigned char)g >> 3) & 1;
                                            el->flags = g;
                                            if (dirty != 0)
                                            {
                                                if (cur)
                                                {
                                                    if (!prev)
                                                    {
                                                        int mode = 0;
                                                        if (g & 0x200)
                                                        {
                                                            mode = 1;
                                                        }
                                                        e->o->GetBox(box);
                                                        FUN_007c95b0(mode, box, box + 3, e->o, 8);
                                                    }
                                                }
                                                else
                                                {
                                                    if (prev)
                                                    {
                                                        grid->FUN_005f2d40(el, 1);
                                                        e->o->GetBox(box);
                                                        {
                                                            float* c_597 = box;
                                                            FUN_007c95b0(2, c_597, c_597 + 3, e->o, 0);
                                                        }
                                                    }
                                                }
                                            }
                                        }
                                        break;
                                        case -1:
                                        break;
                                    }
                                }
                                e->o->Release();
                            }
                        }
                    }
                    e++;
                    p += 12;
                }
                while (e != last);
            }
        }
        {
            Pred pred;
            {
                Entry* c_160 = first;
                Entry* c_536 = last;
                Entry* c_637 = *(Entry* *)&last;
                last = FUN_007c5870(c_536, c_536, c_160, &pred, 0);
            }
        }
        busy = 0;
    }
}
#pragma code_seg()
// submitted: devol-tool; model none (volatile removed by script)
// improves: 007C9600
// cleaner: volatile removed (automatic)
// submitted: noratheexplora
// fixes-bug: the second notifier call (cached box) was dead code after break, and the p[0]/box[2] test ran after the union instead of as the sixth change test
// improves: 007C9600

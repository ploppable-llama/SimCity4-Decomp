// ---- generated vtable types (work/gx/vtypes.py): use these, do not redefine; adjust param/return types only ----
struct cSC4DisasterLayer_00a9e390_VT {        // vtable 00a9e390, 19 slots (OpenSC4 ABI tables)
    virtual int slot0(int, int);   // +0x0
    virtual int slot1();   // +0x4
    virtual int slot2();   // +0x8
    virtual int Init();   // +0xc
    virtual int Shutdown();   // +0x10
    virtual int EnableDisasters(int);   // +0x14
    virtual int DisastersEnabled();   // +0x18
    virtual int GetDisasterManager(int);   // +0x1c
    virtual int DisasterHasBegun(int);   // +0x20
    virtual int DisasterHasEnded();   // +0x24
    virtual int IsADisasterOngoing();   // +0x28
    virtual int GoToNextDisaster();   // +0x2c
    virtual int GetMostRecentDisasterLocation(int, int, int);   // +0x30
    virtual int RegisterDisasterLocation(int, int, int, int, int, int);   // +0x34
    virtual int UnregisterDisasterLocations(int);   // +0x38
    virtual int UnregisterDisasterLocationByOccupant(int, int);   // +0x3c
    virtual int GetDisasterLocationCount();   // +0x40
    virtual int GetDisasterLocationByIndex(int, int, int, int);   // +0x44
    virtual int GetDisasterCost();   // +0x48
};
struct cSC4DisasterLayer_00a9e3dc_VT {        // vtable 00a9e3dc, 6 slots (OpenSC4 ABI tables)
    virtual int QueryInterface(int, int);   // +0x0
    virtual int AddRef();   // +0x4
    virtual int Release();   // +0x8
    virtual int slot3(int);   // +0xc
    virtual int RemoveRef();   // +0x10
    virtual int ToChar();   // +0x14
};
struct cISC4DisasterLayer_VT {        // interface of cSC4DisasterLayer, 19 slots (OpenSC4 ABI tables)
    virtual int slot0(int, int);   // +0x0
    virtual int slot1();   // +0x4
    virtual int slot2();   // +0x8
    virtual int Init();   // +0xc
    virtual int Shutdown();   // +0x10
    virtual int EnableDisasters(int);   // +0x14
    virtual int DisastersEnabled();   // +0x18
    virtual int GetDisasterManager(int);   // +0x1c
    virtual int DisasterHasBegun(int);   // +0x20
    virtual int DisasterHasEnded();   // +0x24
    virtual int IsADisasterOngoing();   // +0x28
    virtual int GoToNextDisaster();   // +0x2c
    virtual int GetMostRecentDisasterLocation(int, int, int);   // +0x30
    virtual int RegisterDisasterLocation(int, int, int, int, int, int);   // +0x34
    virtual int UnregisterDisasterLocations(int);   // +0x38
    virtual int UnregisterDisasterLocationByOccupant(int, int);   // +0x3c
    virtual int GetDisasterLocationCount();   // +0x40
    virtual int GetDisasterLocationByIndex(int, int, int, int);   // +0x44
    virtual int GetDisasterCost();   // +0x48
};
struct cISC4App_VT {        // interface, 50 slots (OpenSC4 ABI tables)
    virtual int slot0();   // +0x0
    virtual int slot1();   // +0x4
    virtual int slot2();   // +0x8
    virtual int slot3();   // +0xc
    virtual int slot4();   // +0x10
    virtual int slot5();   // +0x14
    virtual int slot6();   // +0x18
    virtual int slot7();   // +0x1c
    virtual int slot8();   // +0x20
    virtual int slot9();   // +0x24
    virtual int slot10();   // +0x28
    virtual int slot11();   // +0x2c
    virtual int slot12();   // +0x30
    virtual int slot13();   // +0x34
    virtual int slot14();   // +0x38
    virtual int slot15();   // +0x3c
    virtual int slot16();   // +0x40
    virtual int SavePreferences();   // +0x44
    virtual int slot18();   // +0x48
    virtual int slot19();   // +0x4c
    virtual int slot20();   // +0x50
    virtual int GetDebugFunctionalityEnabled();   // +0x54
    virtual int slot22();   // +0x58
    virtual int slot23();   // +0x5c
    virtual int slot24();   // +0x60
    virtual int slot25();   // +0x64
    virtual int slot26();   // +0x68
    virtual int slot27();   // +0x6c
    virtual int slot28();   // +0x70
    virtual int slot29();   // +0x74
    virtual int slot30();   // +0x78
    virtual int slot31();   // +0x7c
    virtual int slot32();   // +0x80
    virtual int slot33();   // +0x84
    virtual int slot34();   // +0x88
    virtual int slot35();   // +0x8c
    virtual int slot36();   // +0x90
    virtual int GetCity();   // +0x94
    virtual int GetPreferences();   // +0x98
    virtual int slot39();   // +0x9c
    virtual int slot40();   // +0xa0
    virtual int slot41();   // +0xa4
    virtual int slot42();   // +0xa8
    virtual int slot43();   // +0xac
    virtual int slot44();   // +0xb0
    virtual int slot45();   // +0xb4
    virtual int slot46();   // +0xb8
    virtual int GetLuaInterpreter();   // +0xbc
    virtual int slot48();   // +0xc0
    virtual int GetTutorialRegistry();   // +0xc4
};
// ---- end generated types ----
//@@block 00577810
#define VP_(a,b) a##b
#define VP(a,b) VP_(a,b)
#define V1 virtual void VP(vslot,__COUNTER__)();
#define V4 V1 V1 V1 V1
#define V16 V4 V4 V4 V4
#define V64 V16 V16 V16 V16
struct Vec3 { float x, y, z; };
struct cISC4App { V64 V16 V16 V1 virtual void CellToWorld(int x, int z, float *wx, float *wz); };
struct cTerrain { V4 V4 V4 V1 virtual float GetHeight(float x, float z); };
struct cSC4CameraControl { char pad[0x108]; int maxZoom; char SetViewTargetPosition(Vec3 *p); char SetZoom(float z); };
struct cView { V16 virtual cSC4CameraControl *GetCamera(); };
struct cOpts { char pad[0x4bc]; char autoZoom; };
struct cGame { char pad[0xc]; cOpts *opts; };
extern cISC4App *DAT_00b43cec;
extern cTerrain *DAT_00b43cf4;
extern cView *DAT_00b43dd0;
extern cGame *DAT_00b43cc4;
struct cSC4DisasterLayer {
    char GetNextDisasterLocation(int *x, int *z, int *zoom);
    char GoToNextDisaster();
};
#pragma code_seg(".text$00577810")
char cSC4DisasterLayer::GoToNextDisaster()
{
    int zoom;
    Vec3 w;
    {
        int z = 0;
        int x = 0;
        if (!((cSC4DisasterLayer *)((char *)this - 8))->GetNextDisasterLocation(&x, &z, &zoom))
        {
            goto fail;
        }
        DAT_00b43cec->CellToWorld(x, z, &w.x, &w.z);
    }
    {
        w.y = DAT_00b43cf4->GetHeight(w.x, w.z);
        Vec3 tgt;
        tgt.x = w.x;
        tgt.y = w.y;
        tgt.z = w.z;
        cSC4CameraControl *cam = DAT_00b43dd0->GetCamera();
        if (!cam)
        {
            return 1;
        }
        cam->SetViewTargetPosition(&tgt);
        float mf = (float)cam->maxZoom;
        float zf = (float)zoom;
        if (zf > mf - 1.0f && DAT_00b43cc4 && DAT_00b43cc4->opts->autoZoom)
        {
            --zoom;
            if (mf < (float)zoom)
            {
                cam->SetZoom(zf);
            }
        }
        return 1;
    }
    fail:
    return 0;
}
#pragma code_seg()
// submitted: noratheexplora; model GPT-6
// improves: 00577810

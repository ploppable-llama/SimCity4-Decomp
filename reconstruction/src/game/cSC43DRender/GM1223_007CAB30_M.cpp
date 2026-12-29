//@@block 007CAB30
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
typedef unsigned int uint; typedef unsigned char byte; typedef unsigned short ushort;
typedef unsigned char undefined; typedef unsigned char undefined1; typedef unsigned short undefined2;
typedef unsigned int undefined4; typedef unsigned long long undefined8; typedef unsigned long long ulonglong; typedef long long longlong;
typedef unsigned int uint32_t; typedef int int32_t;
typedef int code(...); typedef double float10;
int FUN_007ca4d0(...);
void __fastcall FUN_007ca9c0(int arg1, int _edx, int *arg2, undefined4 arg3);
void __fastcall FUN_007cab30(int arg1, int _edx, undefined4 arg2, int arg3, int arg4, int arg5);
undefined4 __fastcall FUN_007cabe0(int arg1, int _edx, uint arg2, uint arg3);
int FUN_007cacd0(...);
void __fastcall FUN_007cae00(int arg1);
void __fastcall FUN_007cafb0(int arg1);
undefined4  FUN_007cb070();
undefined4 __fastcall FUN_007cb090(undefined4 arg1, int _edx, byte arg2);
int FUN_007cb530(...);
int __fastcall FUN_007cb920(int *arg1);
int QueryInterface_007CB940(...);
void __fastcall FUN_007cb970(int arg1);
void __fastcall FUN_007cb990(int arg1, int _edx, undefined4 *arg2, undefined4 *arg3);
void __fastcall FUN_007cb9b0(int arg1, int _edx, int arg2, int arg3);
void __fastcall FUN_007cb9f0(int arg1, int _edx, undefined4 *arg2, undefined4 *arg3);
void __fastcall FUN_007cba10(int arg1, int _edx, undefined4 *arg2, undefined4 arg3);
bool __fastcall Write_007CBB10(int arg1, int _edx, int *arg2);
int __fastcall FUN_007cbc40(int arg1);
void __fastcall FUN_007cbce0(int arg1, int _edx, float *arg2, float *arg3);
int FUN_007cbd70(...);
int FUN_007cbe40(...);
void  FUN_007cc200(undefined4 *arg1, int arg2, undefined4 *arg3);
int FUN_007cc290(...);
void __fastcall FUN_007cc5b0(int arg1);
int FUN_007cc650(...);
int FUN_007cc990(...);
undefined4  FUN_007ccbf0();
int FUN_007ccc00(...);
int FUN_007ccc20(...);
int FUN_007ccc60(...);
int FUN_007ccf80(...);
void __fastcall FUN_007cd6a0(int arg1);
void __fastcall FUN_007cd6c0(int arg1);
int FUN_007cda20(...);
int FUN_007cdaa0(...);
uint __fastcall FUN_007ce0e0(int arg1);
undefined4  FUN_007ce130();
int FUN_007ce140(...);
undefined4 * __fastcall FUN_007ce170(undefined4 *arg1);
int FUN_007ce1a0(...);
void __fastcall FUN_007ce1f0(int *arg1, int _edx, int *arg2);
int FUN_007ce870(...);
undefined4 __fastcall GetOptionGroupAutoSetting_007CE8D0(int arg1, int _edx, uint arg2);
undefined4 __fastcall FUN_007cea80(int arg1, int _edx, int arg2);
void  FUN_007cec00(undefined4 *arg1, undefined4 *arg2, undefined4 *arg3);
void  FUN_007cec30(int arg1, int arg2, int arg3);
undefined4 *  FUN_007cec80(int arg1, int arg2, int arg3);
int FUN_007cece0(...);
int FUN_007ced60(...);
int FUN_007cede0(...);
void __fastcall FUN_007ceeb0(undefined4 *arg1);
int FUN_007ceed0(...);
void __fastcall FUN_007cef00(int *arg1);
int FUN_007cef40(...);
int FUN_007cf380(...);
int FUN_007cf490(...);
int FUN_007cf4c0(...);
int FUN_007cf500(...);
int FUN_007cf560(...);
int FUN_00417870(...);
int FUN_004178b0(...);
int FUN_004495c0(...);
int FUN_00463df0(...);
int FUN_00464430(...);
int FUN_00470b50(...);
int FUN_005d6f50(...);
int FUN_005da580(...);
int FUN_005e55e0(...);
int FUN_005e5620(...);
int FUN_00611b00(...);
int FUN_00679cb0(...);
int FUN_007257c0(...);
int FUN_007c2960(...);
int FUN_007c2c70(...);
int FUN_007c32a0(...);
int FUN_007c38d0(...);
int FUN_007c3e10(...);
int FUN_007c3e50(...);
int FUN_007c3e90(...);
int FUN_007c3ed0(...);
int FUN_007c5370(...);
int FUN_007c61a0(...);
int FUN_007c63a0(...);
int FUN_007c6d80(...);
int FUN_007c7370(...);
int FUN_007c7830(...);
int FUN_007c86d0(...);
int FUN_007c94c0(...);
int FUN_007c9600(...);
int FUN_007c9b10(...);
int FUN_007ca020(...);
int SendPreViewChangeMessage_007CC000(...);
int FUN_007cc0b0(...);
int FUN_007cd000(...);
int FUN_007cd540(...);
int FUN_007cdc50(...);
int FUN_007d30d0(...);
int FUN_007d32d0(...);
int FUN_007d5230(...);
int FUN_007f6ba0(...);
int FUN_007f8300(...);
int FUN_007f83f0(...);
int FUN_007f9f50(...);
int FUN_007ff0b0(...);
int FUN_007ff150(...);
int FUN_007ff250(...);
int FUN_007ff2c0(...);
int FUN_007ff2e0(...);
int FUN_007ffd60(...);
int FUN_007ffed0(...);
int FUN_007fff10(...);
int FUN_008793ec(...);
int FUN_0088fefb(...);
int FUN_0088ff0a(...);
int FUN_00890198(...);
int FUN_00890377(...);
int FUN_0089058f(...);
int FUN_0090cf54(...);
int FUN_0090cf63(...);
int FUN_00912c79(...);
int FUN_0091307c(...);
int FUN_009133da(...);
int FUN_009134d6(...);
int FUN_00918ee2(...);
int FUN_009306de(...);
int FUN_009457c6(...);
int FUN_009dd0a0(...);
int FUN_00a6f090(...);
extern undefined DAT_00a80bf0;
extern undefined DAT_00abaccc;
extern undefined DAT_00abace0;
extern undefined DAT_00b0dc19;
extern undefined DAT_00b43cc4;
extern undefined DAT_00b43dd8;
extern undefined DAT_00b4e1e4;
extern undefined DAT_00b4e1e8;
extern undefined DAT_00b4e1ec;
extern undefined DAT_00b4e1f0;
extern undefined DAT_00b4e268;
extern undefined PTR_FUN_00a80810;
extern undefined PTR_FUN_00abad18;
extern undefined PTR_s_cpuSpeed_00abae08;
extern undefined PTR_s_hardwareDriver_00abad40;
extern undefined PTR_s_userName_00abad80;

struct R7CA_ { void PMCQ(); void RQG(undefined4, int, int, int); void CDRQ(); };
struct V7CA_ { void BDF(int, int); };
#pragma code_seg(".text$007CAB30")
void __fastcall FUN_007cab30(int arg1, int _edx, undefined4 arg2, int arg3, int arg4, int arg5)
{
    if (arg3 != arg5)
    {
        if (*(int *)(arg1 + 0x1c4) != *(int *)(arg1 + 0x1c8))
        {
            ((R7CA_ *)arg1)->PMCQ();
        }
        *(undefined1 *)(arg1 + 0x109) = 1;
        *(undefined1 *)(arg1 + 0x65) = 0;
        *(float *)(*(int *)(arg1 + 0x11c) + 0x10) = (float)arg4;
        *(int *)(*(int *)(arg1 + 0x11c) + 0x14) = arg4;
        *(int *)(*(int *)(arg1 + 0x11c) + 0x18) = arg5;
        ((R7CA_ *)arg1)->RQG(arg2,arg3,arg4,arg5);
        ((V7CA_ *)*(int *)(arg1 + 0x114))->BDF(arg1 + 0x70,arg1 + 0x78);
        *(undefined1 *)(arg1 + 0x160) = 0;
        *(undefined1 *)(arg1 + 0x174) = 0;
        *(int *)(arg1 + 0x15c) = *(int *)(arg1 + 0x15c) + 1;
        ((R7CA_ *)arg1)->CDRQ();
    }
    return;
}
#pragma code_seg()




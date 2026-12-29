//@@block 007CA180
#include <vector>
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
int FUN_007c3d50(...);
int FUN_007c3db0(...);
void __fastcall FUN_007c3e10(int arg1);
void __fastcall FUN_007c3e50(int arg1);
void __fastcall FUN_007c3e90(int arg1);
void __fastcall FUN_007c3ed0(int arg1);
int FUN_007c5000(...);
int FUN_007c50f0(...);
bool __fastcall FUN_007c52f0(int arg1, int _edx, int arg2);
int FUN_007c5370(...);
int __fastcall FUN_007c55c0(int arg1);
void  FUN_007c5690(undefined4 *arg1);
void  FUN_007c56d0(int arg1, int arg2);
void  FUN_007c5710(int arg1, int arg2);
undefined4 *  FUN_007c5750(undefined4 *arg1, undefined4 *arg2, undefined4 *arg3);
undefined4 *  FUN_007c57e0(undefined4 *arg1, int arg2, undefined4 *arg3);
undefined4 *  FUN_007c5870(undefined4 *arg1, int arg2, undefined4 *arg3);
undefined4 __fastcall FUN_007c5ac0(int arg1, int _edx, int *arg2);
int FUN_007c5be0(...);
int FUN_007c5c80(...);
void __fastcall FUN_007c5d00(int arg1, int _edx, int *arg2);
int FUN_007c5d90(...);
int FUN_007c5e20(...);
void __fastcall FUN_007c61a0(int *arg1, int _edx, undefined4 *arg2, undefined4 *arg3, undefined4 arg4, uint arg5, char arg6);
int FUN_007c62b0(...);
undefined4 * __fastcall FUN_007c63a0(undefined4 *arg1, int _edx, undefined4 *arg2);
int FUN_007c6830(...);
undefined4 __fastcall FUN_007c6bc0(int *arg1, int _edx, undefined4 arg2, int arg3);
void __fastcall FUN_007c6d80(int arg1);
int FUN_007c6e30(...);
int __fastcall FUN_007c6ec0(int *arg1, int _edx, undefined4 *arg2, undefined4 *arg3);
int FUN_007c6fe0(...);
void __fastcall FUN_007c7020(int *arg1);
int FUN_007c7070(...);
int FUN_007c7310(...);
/* WARNING: Removing unreachable block (ram,0x007c73d0) */ /* WARNING: Removing unreachable block (ram,0x007c77b7) */ /* WARNING: Removing unreachable block (ram,0x007c73fd) */ /* WARNING: Removing unreachable block (ram,0x007c7400) */ void __fastcall FUN_007c7370(int arg1);
int FUN_007c7830(...);
int ForceFullRedraw_007C7DD0(...);
int FUN_007c7e20(...);
void __fastcall StopScreenShake_007C8630(int arg1, int _edx, float arg2);
int FUN_007c86d0(...);
int FUN_007c8f30(...);
int FUN_007c9220(...);
int FUN_007c9320(...);
int FUN_007c94c0(...);
int FUN_007c9540(...);
int FUN_007c95b0(...);
int FUN_007c9600(...);
int FUN_007c9b10(...);
undefined4  FUN_007c9f90();
undefined4 __fastcall FUN_007c9fb0(int arg1);
undefined4 __fastcall FUN_007c9fc0(int arg1);
undefined4 __fastcall FUN_007c9fd0(int arg1);
void  FUN_007c9fe0();
void  FUN_007c9ff0();
void  FUN_007ca000();
void  FUN_007ca010();
int FUN_007ca020(...);
undefined4 __fastcall IsModelInserted_007CA180(int arg1, int _edx, int *arg2);
char __fastcall FUN_007ca3d0(int arg1, int _edx, int *arg2);
int FUN_00407990(...);
int FUN_00464760(...);
int FUN_0048c980(...);
int FUN_0049eaa0(...);
int FUN_004f5310(...);
int FUN_004f5d50(...);
int FUN_0051ca60(...);
int FUN_005650a0(...);
int FUN_005dc980(...);
int FUN_005e55e0(...);
int FUN_005e5620(...);
int FUN_005f29c0(...);
int FUN_005f2a90(...);
int FUN_005f2b30(...);
int FUN_005f2c70(...);
int FUN_005f2d40(...);
int FUN_005f30a0(...);
int FUN_005f3270(...);
int FUN_005f34b0(...);
int FUN_005f3eb0(...);
int FUN_005ffcc0(...);
int FUN_00604690(...);
int FUN_00648f00(...);
int FUN_00676cc0(...);
int FUN_007257c0(...);
int FUN_007c1890(...);
int FUN_007c1fd0(...);
int FUN_007c20e0(...);
int FUN_007c2390(...);
int FUN_007c2b40(...);
int FUN_007c2c70(...);
int FUN_007c2e50(...);
int FUN_007c2eb0(...);
int FUN_007c2f80(...);
int FUN_007c3060(...);
int FUN_007c3790(...);
int FUN_007c3950(...);
int FUN_007c3a10(...);
int FUN_007c3ad0(...);
int FUN_007c3b30(...);
int FUN_007c3b60(...);
int FUN_007c3c60(...);
int FUN_007c3f10(...);
int FUN_007c5540(...);
int FUN_007d2720(...);
int FUN_007d4480(...);
int FUN_007d5bb0(...);
int FUN_007d5f10(...);
int FUN_007f6df0(...);
int FUN_007f7a40(...);
int FUN_007f9f50(...);
int FUN_00800340(...);
int FUN_0088fedf(...);
int FUN_00890377(...);
int FUN_0090cf54(...);
int FUN_0090cf63(...);
int FUN_0090cf9a(...);
int FUN_0090cff9(...);
int FUN_0090d031(...);
int FUN_00913667(...);
int FUN_00913761(...);
int FUN_00a6d837(...);
int FUN_00a7e9c0(...);
extern undefined DAT_00000008;
extern undefined DAT_00b0dc14;
extern undefined DAT_00b0dc18;
extern undefined DAT_00b0dc19;
extern undefined DAT_00b0dc20;
extern undefined DAT_00b0dc34;
extern undefined DAT_00b43cc4;
extern undefined DAT_00b43ccc;
extern undefined DAT_00b4e1ec;
extern undefined DAT_00b4e1f8;
extern undefined DAT_00b4e224;
extern undefined DAT_00b4e228;
extern undefined DAT_00b4e22c;
extern undefined DAT_00b4e230;
extern undefined DAT_00b4e234;
extern undefined DAT_00b4e238;
extern undefined DAT_00b4e258;
extern undefined DAT_00b4e25c;
extern undefined DAT_00b4e264;
extern undefined PTR_FUN_00a80810;
extern undefined PTR_FUN_00abaa38;
extern undefined PTR_FUN_00abaae0;
extern undefined PTR_FUN_00abab38;
extern undefined PTR_FUN_00abab50;
extern undefined PTR_FUN_00abab60;
extern undefined PTR_PTR_00a80784;
extern undefined PTR_PTR_00a81174;



























































































#pragma code_seg(".text$007CA180")
struct M_180 { virtual int s0(); virtual int s1(); virtual int s2(); virtual int s3(); virtual int s4(); virtual unsigned char *s5(); };
struct E_180 { M_180 *p; char flag; char pad_0xad[0x2b]; };
struct R_180 { char pad_0xad[0x1c4]; std::vector<E_180> q; void Process(); };
bool __fastcall IsModelInserted_007CA180(R_180 *arg1, int _edx, M_180 *arg2)
{
  unsigned char *r = arg2->s5();
  if (r == 0) {
    return false;
  }
  if ((r[6] & 0x10) != 0) {
    for (std::vector<E_180>::iterator it = arg1->q.begin(); it != arg1->q.end(); ++it) {
      if (it->p == arg2 && it->flag == 1) {
        return false;
      }
    }
    if (arg1->q.size() > 8) {
      arg1->Process();
    }
  }
  return true;
}










//@@block 00556260
#include <algorithm>
typedef unsigned int uint; typedef unsigned char byte; typedef unsigned short ushort;
typedef unsigned char undefined; typedef unsigned char undefined1; typedef unsigned short undefined2;
typedef unsigned int undefined4; typedef unsigned long long undefined8; typedef unsigned long long ulonglong; typedef long long longlong;
typedef unsigned int uint32_t; typedef int int32_t;
typedef int code(...); typedef double float10;
int FUN_005544d0(...);
void __fastcall FUN_00554640(int arg1);
void __fastcall FUN_005546e0(int *arg1, int _edx, int arg2);
int FUN_00554870(...);
int FUN_00555310(...);
uint * __fastcall FUN_00555350(int arg1, int _edx, uint *arg2);
int FUN_00555400(...);
int PopulateNetworkOccupant_005554E0(...);
char __fastcall FUN_005559d0(int *arg1, int _edx, int *arg2, char arg3, undefined4 arg4);
void __fastcall FUN_00555a30(int *arg1);
void __fastcall FUN_00555b10(int *arg1, int _edx, int arg2);
undefined1 __fastcall FUN_00555b50(int *arg1, int _edx, undefined4 arg2, undefined4 arg3);
uint __fastcall FUN_00556260(int arg1, int _edx, undefined4 arg2);
undefined1 __fastcall Write_005562A0(int arg1, int _edx, int *arg2);
void __fastcall AddTrailer_00556380(int arg1, int _edx, undefined4 arg2);
/* WARNING: Removing unreachable block (ram,0x00556437) */ undefined1 __fastcall Shutdown_005563C0(int arg1);
int FUN_00556db0(...);
int __fastcall FUN_00556ed0(int arg1);
int __fastcall FUN_00556ee0(int arg1);
void __fastcall FUN_00556f40(int arg1);
undefined1 __fastcall Init_00556F80(int *arg1);
undefined4 __fastcall FUN_00557080(int *arg1, int _edx, undefined4 arg2, undefined4 arg3);
undefined4 __fastcall HandleExitNetwork_00557170(int *arg1, int _edx, undefined4 arg2, undefined4 arg3, int *arg4, undefined4 arg5);
int FUN_00557220(...);
void  FUN_00557250();
void  FUN_00557290(int arg1);
int DoCollideTick_005572D0(...);
void __fastcall FUN_00557320(int *arg1, int _edx, int *arg2, undefined4 arg3, int arg4, undefined4 arg5);
void __fastcall FUN_005573c0(undefined4 arg1, int _edx, undefined4 arg2);
undefined1 __fastcall HandleEnterState_00557530(int *arg1, int _edx, int arg2);
void __fastcall HandleExitState_00557620(int arg1, int _edx, int arg2);
void __fastcall FUN_005577f0(int *arg1, int _edx, uint arg2);
int GetSpeedModifier_00557830(...);
char __fastcall FUN_00557930(int arg1, int _edx, int *arg2);
int Init_00557A20(...);
void __fastcall FUN_00558d20(int *arg1, int _edx, uint arg2);
uint __fastcall FUN_00558dc0(int arg1, int _edx, undefined4 arg2);
int FUN_00558e00(...);
void __fastcall FUN_0055ac20(undefined4 *arg1);
int FUN_0055b150(...);
int FUN_00431e00(...);
int FUN_004696c0(...);
int FUN_0046b4a0(...);
int FUN_004f0940(...);
int FUN_004fa960(...);
int FUN_00504e70(...);
int FUN_005059c0(...);
int GetSpeedModifier_00505AB0(...);
int FUN_0050aaf0(...);
int FUN_0050ba50(...);
int SetAutomataGroup_0050F140(...);
int HandleEnterState_00511450(...);
int FUN_005140a0(...);
int FUN_0051ca60(...);
int FUN_00532430(...);
int HandleExitNetwork_0054D830(...);
int FUN_0054db10(...);
int FUN_0054e380(...);
int FUN_00551630(...);
int FUN_005535d0(...);
int FUN_00553780(...);
int FUN_00554160(...);
int FUN_00554230(...);
int FUN_00554280(...);
int HandleEnterState_00557410(...);
int QueryInterface_0055B660(...);
int Init_0055B9B0(...);
int FUN_0055ba20(...);
int FUN_0055d5a0(...);
int FUN_0055f640(...);
int FUN_005602f0(...);
int FUN_005628f0(...);
int FUN_00584250(...);
int FUN_00585110(...);
int FUN_005d99a0(...);
int FUN_005da580(...);
int FUN_005e55e0(...);
int FUN_005f4250(...);
int FUN_005f4430(...);
int FUN_006db440(...);
int FUN_007d0410(...);
int FUN_0080b730(...);
int FUN_008eb800(...);
int FUN_0090cf54(...);
int FUN_0090cf63(...);
int FUN_0090cf9a(...);
int FUN_0090d8e0(...);
int FUN_00913a06(...);
int FUN_00913a14(...);
int FUN_00913a29(...);
int FUN_00913a46(...);
int FUN_00913a5c(...);
int FUN_009f03b0(...);
extern undefined DAT_00000010;
extern undefined DAT_00a9c330;
extern undefined DAT_00b0a0a0;
extern undefined DAT_00b21d0c;
extern undefined DAT_00b21d10;
extern undefined DAT_00b21d38;
extern undefined DAT_00b22964;
extern undefined DAT_00b43cec;
extern undefined DAT_00b43d3c;
extern undefined DAT_00b43da8;
extern undefined PTR_FUN_00a9bf3c;
extern undefined PTR_FUN_00a9bf4c;
extern undefined PTR_FUN_00a9bf60;
extern undefined PTR_FUN_00a9bfc4;
extern undefined PTR_FUN_00a9bfe0;
extern undefined PTR_FUN_00a9c068;
extern undefined PTR_FUN_00a9c364;
extern undefined PTR_FUN_00a9c374;
extern undefined PTR_FUN_00a9c388;
extern undefined PTR_FUN_00a9c3ec;
extern undefined PTR_FUN_00a9c408;
extern undefined PTR_FUN_00a9c490;
extern undefined PTR_FUN_00a9c808;
extern undefined PTR_FUN_00a9c818;
extern undefined PTR_FUN_00a9c830;
extern undefined PTR_FUN_00a9c894;
extern undefined PTR_FUN_00a9c8b0;
extern undefined PTR_FUN_00a9c938;

#pragma code_seg(".text$00556260")
struct C556260 { char pad_0xad[0x2c4]; int b; int e; char F5059c0(int x); char F(int x); };
char C556260::F(int x)
{
    int *en = (int *)e;
    if (std::find((int *)b, en, x) != en)
    {
        return 0;
    }
    return F5059c0(x);
}
#pragma code_seg()










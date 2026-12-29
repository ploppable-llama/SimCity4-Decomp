//@@block 00704790
typedef unsigned int uint; typedef unsigned char byte; typedef unsigned short ushort;
typedef unsigned char undefined; typedef unsigned char undefined1; typedef unsigned short undefined2;
typedef unsigned int undefined4; typedef unsigned long long undefined8; typedef unsigned long long ulonglong; typedef long long longlong;
typedef unsigned unsigned uint32_t; typedef int int32_t;
typedef int code(...); typedef double float10;
void  GetSimStartDate_007024A0(int *arg1);
undefined1  FUN_007024c0(undefined4 *arg1, undefined4 arg2);
void __fastcall FUN_00702540(int *arg1);
void __fastcall EmergencyResume_00702580(int *arg1);
void __fastcall ReadSimulatorTunableValues_007025B0(int arg1);
undefined4 __fastcall SetSimSpeed_007026D0(int arg1, int _edx, int arg2);
float10 __fastcall GetAnimationTimeDilation_007026F0(int *arg1);
int  FUN_00702760(int arg1, int arg2, int arg3);
void __fastcall FUN_00702a80(int arg1);
int FUN_00702df0(...);
void __fastcall FUN_00702f10(int arg1, int _edx, int arg2);
undefined4 __fastcall FUN_00703080(int arg1, int _edx, undefined4 arg2);
void __fastcall FUN_00703120(int arg1, int _edx, undefined4 arg2, undefined1 arg3);
void __fastcall FUN_007031c0(int arg1, int _edx, char arg2);
int FUN_00703420(...);
int FUN_00703540(...);
int * __fastcall FUN_00703790(int *arg1, int _edx, int *arg2);
int FUN_007037f0(...);
int FUN_00703850(...);
undefined4 __fastcall FUN_00703af0(int arg1, int _edx, int arg2, int arg3);
int FUN_00703b90(...);
int FUN_00703c50(...);
int __fastcall FUN_00703d20(int arg1);
undefined4 __fastcall IsAnyPaused_00703D80(int arg1);
void  FUN_00703db0();
void  FUN_00703dc0();
void  FUN_00703dd0();
void  FUN_00703de0();
void  FUN_00703df0();
void  FUN_00703e00();
int FUN_00703e10(...);
void  FUN_00703e20();
void  FUN_00703e30();
void  FUN_00703e40();
void  FUN_00703e50();
void  FUN_00703e60();
int FUN_00703e70(...);
undefined4 __fastcall RemoveAllAgents_00703FB0(int arg1, int _edx, int arg2);
int FUN_00704060(...);
int FUN_00704120(...);
int FUN_00704320(...);
int FUN_00704340(...);
int FUN_00704360(...);
int FUN_00704450(...);
undefined4  FUN_007045a0();
undefined4 __fastcall FUN_007045b0(int *arg1, int _edx, uint arg2, int *arg3);
void  FUN_00704630(int arg1);
undefined4  FUN_00704770(int arg1, int arg2);
undefined4 *  FUN_00704790(undefined4 *arg1, undefined4 *arg2, undefined4 *arg3, code *arg4);
void  FUN_00704810(undefined4 *arg1, undefined4 arg2, code *arg3);
int FUN_00408420(...);
int FUN_004089b0(...);
int FUN_0040d5e0(...);
int FUN_0040daf0(...);
int FUN_00419490(...);
int FUN_00447e30(...);
int FUN_0044eda0(...);
int FUN_004863f0(...);
int FUN_005d17c0(...);
int FUN_005d9320(...);
int FUN_005d9370(...);
int FUN_005e55e0(...);
int FUN_005e5620(...);
int FUN_005ffcc0(...);
int FUN_006809e0(...);
int FUN_00702040(...);
int FUN_007020a0(...);
int FUN_007020e0(...);
int FUN_00702430(...);
int FUN_00702950(...);
int Init_00703250(...);
int FUN_007038b0(...);
int FUN_0088fedf(...);
int FUN_00890198(...);
int FUN_0089058f(...);
int FUN_0090cf54(...);
int FUN_0090cf63(...);
int FUN_009128bf(...);
int FUN_0091295c(...);
int FUN_00912e7b(...);
int FUN_00912f0b(...);
int FUN_00912f13(...);
int FUN_0091319b(...);
int FUN_009133da(...);
int FUN_009134d6(...);
int FUN_00913e62(...);
int FUN_00913e8a(...);
int FUN_00914e14(...);
int FUN_00915d6d(...);
int FUN_00915eb5(...);
int FUN_0091dd53(...);
int FUN_0091de0f(...);
int FUN_00a6d837(...);
int FUN_00a6f070(...);
extern undefined DAT_00ab2f3c;
extern undefined DAT_00b43ca8;
extern undefined DAT_00b43d44;
extern undefined PTR_FUN_00a80810;
extern undefined PTR_FUN_00ab2f44;
extern undefined PTR_FUN_00ab2f54;
extern undefined PTR_FUN_00ab2f6c;
extern undefined PTR_FUN_00ab2fa0;
extern undefined PTR_FUN_00ab2fb8;
extern undefined PTR_PTR_00a80784;
extern undefined PTR_PTR_00a81174;
extern undefined PTR_PTR_00ab2e68;

#pragma code_seg(".text$00704790")
typedef bool (*Cmp_704790)(undefined4, undefined4);
const undefined4 &Med_704790(const undefined4 &__a, const undefined4 &__b, const undefined4 &__c, Cmp_704790 __comp)
{
    if (__comp(__a, __b))
        if (__comp(__b, __c))
            return __b;
        else if (__comp(__a, __c))
            return __c;
        else
            return __a;
    else if (__comp(__a, __c))
        return __a;
    else if (__comp(__b, __c))
        return __c;
    else
        return __b;
}
#pragma code_seg()






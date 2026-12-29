//@@block 00762A40
typedef unsigned int uint; typedef unsigned char byte; typedef unsigned short ushort;
typedef unsigned char undefined; typedef unsigned char undefined1; typedef unsigned short undefined2;
typedef unsigned int undefined4; typedef unsigned long long undefined8; typedef unsigned long long ulonglong; typedef long long longlong;
typedef unsigned int uint32_t; typedef int int32_t;
typedef int code(...); typedef double float10;
int __fastcall FUN_007605b0(int arg1, int _edx, int arg2);
int __fastcall FUN_00760630(int arg1, int _edx, int arg2);
void __fastcall FUN_007606b0(int *arg1);
void __fastcall FUN_007606f0(int *arg1);
int FUN_00760740(...);
int FUN_00760790(...);
undefined1 __fastcall FUN_007607f0(int arg1, int _edx, int *arg2);
void __fastcall FUN_007608d0(int *arg1, int _edx, uint arg2);
int FUN_00760930(...);
int FUN_007609b0(...);
int FUN_00760e10(...);
int FUN_00760ee0(...);
int FUN_00761010(...);
int FUN_00761140(...);
int FUN_00761590(...);
int FUN_00761630(...);
int  FUN_007616e0(int arg1, int arg2, int arg3);
int FUN_00761710(...);
int FUN_00761760(...);
int FUN_00761790(...);
void  FUN_00761820();
int FUN_00761830(...);
void  FUN_00761840();
int FUN_00761870(...);
int FUN_007618b0(...);
int FUN_007619d0(...);
int FUN_00761a00(...);
void __fastcall FUN_00761b70(int arg1);
int FUN_00761cf0(...);
int FUN_00761e70(...);
int DoMessage_00761F80(...);
int FUN_00762100(...);
undefined4 __fastcall FUN_00762360(int arg1, int _edx, undefined4 arg2);
undefined4 __fastcall FUN_007623b0(int arg1, int _edx, undefined4 *arg2);
void  FUN_00762470();
void  FUN_00762480();
int FUN_00762490(...);
undefined4 __fastcall FUN_007624c0(int arg1);
undefined4 __fastcall FUN_007624d0(int arg1);
float10 __fastcall FUN_007624e0(int arg1);
float10 __fastcall FUN_007624f0(int arg1);
float10 __fastcall FUN_00762500(int arg1);
void __fastcall FUN_00762510(int arg1, int _edx, uint arg2, char arg3);
bool __fastcall FUN_00762550(int arg1, int _edx, uint arg2);
undefined4 __fastcall Init_00762570(int *arg1);
undefined4 __fastcall FUN_00762630(int arg1);
void __fastcall FUN_00762680(int arg1, int _edx, int *arg2);
undefined4 __fastcall FUN_00762700(int arg1);
void __fastcall FUN_00762710(int arg1, int _edx, undefined4 arg2);
undefined4 __fastcall FUN_00762830(int *arg1);
int FUN_007628e0(...);
int FUN_00762960(...);
int FUN_00762990(...);
int FUN_007629a0(...);
void __fastcall FUN_00762a20(int arg1, int _edx, int arg2);
void __fastcall FUN_00762a40(int arg1, int _edx, float arg2);
void __fastcall FUN_00762ab0(int arg1, int _edx, float arg2);
void __fastcall FUN_00762b20(int arg1, int _edx, float arg2);
int FUN_00762b80(...);
int FUN_00762ba0(...);
int FUN_004495c0(...);
int FUN_004665c0(...);
int FUN_0046b4c0(...);
int FUN_004b00b0(...);
int FUN_004e8380(...);
int FUN_005e0700(...);
int FUN_005e5620(...);
int FUN_00611b00(...);
int FUN_006240d0(...);
int FUN_00627100(...);
int FUN_006db440(...);
int FUN_007257c0(...);
int FUN_00727d70(...);
int FUN_00740980(...);
int FUN_007428e0(...);
int FUN_00745980(...);
int FUN_0074b570(...);
int FUN_0075fae0(...);
int FUN_0075fb40(...);
int FUN_0075fc40(...);
int FUN_0075fee0(...);
int FUN_00760480(...);
int FUN_00762770(...);
int FUN_007c61a0(...);
int FUN_007ced60(...);
int FUN_008793ec(...);
int FUN_0090cf54(...);
int FUN_0090cf63(...);
int FUN_0090da1e(...);
int FUN_009136ca(...);
int FUN_00913c1a(...);
int FUN_00913c72(...);
int AddRef_0094C47C(...);
int QueryInterface_0099B774(...);
int FUN_0099b7a3(...);
int FUN_0099bc31(...);
int FUN_0099c2c3(...);
int FUN_0099d2fe(...);
int FUN_0099d938(...);
int FUN_0099e1a2(...);
int FUN_009eef04(...);
int FUN_009f0090(...);
int FUN_00a6cb50(...);
extern undefined DAT_00b0d7b0;
extern undefined DAT_00b0d7b4;
extern undefined DAT_00b0d7c0;
extern undefined DAT_00b0d7dc;
extern undefined DAT_00b0d7e0;
extern undefined DAT_00b0d7e4;
extern undefined DAT_00b0d7e8;
extern undefined DAT_00b0d7ec;
extern undefined DAT_00b0d7f0;
extern undefined DAT_00b0d7f4;
extern undefined DAT_00b0d7f8;
extern undefined DAT_00b4d508;
extern undefined DAT_00b4d51c;
extern undefined DAT_00b4d520;
extern undefined DAT_00b4d548;
extern undefined DAT_00b4d554;
extern undefined DAT_00b4d560;
extern undefined DAT_00b4d578;
extern undefined DAT_00b4d584;
extern undefined DAT_00b4d590;
extern undefined DAT_00b4d59c;
extern undefined PTR_FUN_00ab45fc;
extern undefined PTR_FUN_00ab460c;
extern undefined PTR_FUN_00ab4624;
extern undefined PTR_FUN_00ab46a0;
extern undefined PTR_FUN_00ab4900;
extern undefined PTR_PTR_00a81174;
extern undefined PTR_PTR_00a881c0;
extern undefined PTR_PTR_00ab4658;

#pragma code_seg(".text$00762A40")
void __fastcall FUN_00762a40(int arg1, int _edx, float arg2)
{
    float f1;
    float f2;
    if (*(float *)(arg1 + 0xf0) != arg2)
    {
        *(float *)(arg1 + 0xf0) = arg2;
        f2 = *(float *)(arg1 + 0xf4);
        f1 = *(float *)(arg1 + 0xf8);
        float r;
        if (f1 < arg2)
            r = arg2;
        else if (f1 > f2)
            r = f2;
        else
            r = f1;
        *(float *)(arg1 + 0xf8) = r;
        FUN_00762770();
    }
    return;
}
#pragma code_seg()





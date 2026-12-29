typedef unsigned int uint; typedef unsigned char byte; typedef unsigned short ushort;
typedef unsigned char undefined; typedef unsigned char undefined1; typedef unsigned short undefined2;
typedef unsigned int undefined4; typedef unsigned long long undefined8; typedef unsigned long long ulonglong; typedef long long longlong;
typedef unsigned int uint32_t; typedef int int32_t;
typedef int code(...); typedef double float10;
float10  FUN_007aa4f0();
float10 __fastcall FUN_007aa500(int arg1);
undefined4 __fastcall FUN_007aa520(int *arg1);
undefined4 __fastcall FUN_007aa570(int arg1);
undefined4  FUN_007aa5a0(int *arg1, int *arg2);
undefined4 __fastcall GZOnMouseEnter_007AA600(int *arg1);
int QueryInterface_007AA640(...);
void  FUN_007aa860(float arg1, float arg2, float *arg3, float *arg4, code *arg5, float arg6);
undefined4  FUN_007aa8e0(int *arg1, int *arg2);
int *  FUN_007aa920(int *arg1, int *arg2, int *arg3);
void  FUN_007aa9c0(int *arg1, int arg2, int arg3, int arg4);
void  FUN_007aaa40(int arg1, int arg2, int arg3, int arg4, int arg5, int arg6);
int FUN_007aaaf0(...);
int FUN_007aab00(...);
void  FUN_007aabb0(int *arg1, int *arg2, int arg3, int *arg4);
int FUN_007aace0(...);
int FUN_007aad30(...);
int __fastcall FUN_007aad60(int arg1, int _edx, float arg2, float arg3);
void  FUN_007aadf0(undefined4 arg1, undefined4 arg2, undefined4 *arg3);
int FUN_007aae10(...);
undefined4 __fastcall GZOnMouseUpR_007AAEC0(int *arg1);
int FUN_007aaf20(...);
int FUN_007ab520(...);
void __fastcall FUN_007ab560(int arg1);
undefined4 __fastcall FUN_007ab590(int arg1);
int FUN_007ab5c0(...);
int FUN_007ab5e0(...);
int FUN_007ab600(...);
int FUN_007ab630(...);
undefined4 __fastcall GZOnMouseDownR_007AB790(int arg1, int _edx, undefined4 arg2, undefined4 arg3, undefined4 arg4);
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */ void __fastcall FUN_007ab7c0(int *arg1);
int FUN_007abb00(...);
undefined1 __fastcall FUN_007abb60(int arg1);
void __fastcall FUN_007abb80(int arg1, int _edx, int arg2);
void __fastcall FUN_007ac110(int arg1);
void __fastcall FUN_007ac1a0(int *arg1);
int FUN_007ac490(...);
int FUN_007ac4d0(...);
int FUN_007ac5c0(...);
int FUN_007ac7d0(...);
int FUN_007ac830(...);
void  FUN_007ad1f0(int *arg1, int *arg2, int arg3, int arg4, byte arg5);
int FUN_007ad2c0(...);
int FUN_007ad310(...);
undefined4 __fastcall GZOnMouseDownR_007AD3B0(int *arg1);
int * __fastcall FUN_007ad7a0(int *arg1, int _edx, int *arg2);
int FUN_007ad8d0(...);
int FUN_007ad960(...);
int FUN_007adac0(...);
int FUN_007add30(...);
int FUN_007add80(...);
int FUN_007ade50(...);
int FUN_007adf40(...);
int FUN_007adfa0(...);
int FUN_007ae7b0(...);
int FUN_007ae8d0(...);
int FUN_007ae9b0(...);
void  FUN_007aed00(int arg1, int arg2, undefined4 arg3);
int FUN_007aed60(...);
int FUN_007aeda0(...);
int FUN_00462c10(...);
int FUN_00462f00(...);
int FUN_005e5620(...);
int FUN_006143e0(...);
int FUN_00614430(...);
int FUN_00623fa0(...);
int FUN_00624d60(...);
int FUN_006c6ca0(...);
int FUN_007a98a0(...);
int FUN_007a9c20(...);
int FUN_007ac620(...);
int FUN_007b2410(...);
int FUN_007b2430(...);
int FUN_007b30b0(...);
int FUN_007b4a60(...);
int FUN_007b5db0(...);
int FUN_007b5e20(...);
int FUN_007cd810(...);
int FUN_007d2970(...);
int PackRenderState_007D2B50(...);
int FUN_007d4530(...);
int FUN_007fc2d0(...);
int FUN_0088fedf(...);
int FUN_0088fefb(...);
int FUN_00890198(...);
int FUN_0089058f(...);
int FUN_008905c4(...);
int FUN_0090cf54(...);
int FUN_0090cf63(...);
int FUN_0090d957(...);
int FUN_0090d964(...);
int FUN_0090d990(...);
int FUN_0090da1e(...);
int FUN_009133da(...);
int FUN_009134d6(...);
int FUN_00913c46(...);
int FUN_0099b993(...);
int FUN_0099bc31(...);
int FUN_0099c2c3(...);
int FUN_0099d2fe(...);
int FUN_0099d938(...);
int FUN_0099e1a2(...);
int FUN_009dd1d0(...);
int FUN_009eef04(...);
int FUN_00a6d837(...);
extern undefined DAT_00b43c94;
extern undefined DAT_00b43ccc;
extern undefined DAT_00b43cf8;
extern undefined DAT_00b43dd0;
extern undefined PTR_FUN_00ab8be8;
extern undefined PTR_FUN_00ab8c00;
extern undefined PTR_FUN_00ab8ca0;
extern undefined PTR_FUN_00ab8cb8;
extern undefined PTR_FUN_00ab8cd0;
extern undefined PTR_FUN_00ab8f50;
extern undefined PTR_PTR_00a881c0;
extern undefined PTR_PTR_00ab3be8;

#pragma code_seg(".text$007AED00")
void  FUN_007aed00(int arg1, int arg2, undefined4 arg3)
{
    int i1;
    int i2;
    if (arg1 != arg2)
    {
        i1 = (arg2 - arg1) / 0xc;
        i2 = 0;
        if (i1 != 1)
        {
            do
            {
                i2 = i2 + 1;
                i1 = i1 >> 1;
            }
            while (i1 != 1);
        }
        FUN_007ae8d0(arg1,arg2,0,i2 * 2,arg3);
        FUN_007adf40(arg1,arg2,arg3);
    }
    return;
}
#pragma code_seg()

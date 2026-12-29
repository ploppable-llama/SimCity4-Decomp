#include <vector>
//@@block 0047B100
typedef unsigned int uint; typedef unsigned unsigned char byte; typedef unsigned short ushort;
typedef unsigned char undefined; typedef unsigned char undefined1; typedef unsigned short undefined2;
typedef unsigned int undefined4; typedef unsigned long long undefined8; typedef unsigned long long ulonglong_0047B100; typedef long long longlong;
typedef unsigned int uint32_t; typedef int int32_t;
typedef int code(...); typedef double float10_0047B100;
undefined1 * __fastcall FUN_004788d0_0047B100(undefined1 *arg1, int _edx, undefined1 *arg2);
undefined1 * __fastcall FUN_00478950_0047B100(undefined1 *arg1, int _edx, undefined1 *arg2);
undefined1 *  FUN_004789f0_0047B100(undefined1 *arg1, int arg2, undefined1 *arg3);
int FUN_00478aa0_0047B100(...);
int FUN_00479670_0047B100(...);
int FUN_004796f0_0047B100(...);
void __fastcall FUN_00479760_0047B100(int *arg1);
int FUN_004797a0_0047B100(...);
int FUN_00479910_0047B100(...);
int FUN_00479be0_0047B100(...);
int FUN_00479c20_0047B100(...);
int __fastcall FUN_00479ce0_0047B100(int *arg1);
int FUN_00479d10_0047B100(...);
undefined4 __fastcall FUN_0047a7b0_0047B100(int *arg1);
int FUN_0047a830_0047B100(...);
bool __fastcall FUN_0047a870_0047B100(int arg1, int _edx, int arg2);
undefined1 __fastcall FUN_0047a890_0047B100(int arg1);
void __fastcall FUN_0047a8f0_0047B100(int arg1, int _edx, int arg2, int arg3, int arg4, float *arg5, float *arg6);
void  FUN_0047a930_0047B100(undefined1 *arg1, undefined1 *arg2, undefined1 *arg3, undefined1 *arg4, undefined4 *arg5);
undefined4  FUN_0047aa00_0047B100(int arg1);
void __fastcall FUN_0047aaf0_0047B100(int arg1, int _edx, undefined4 arg2, undefined4 arg3);
void __fastcall FUN_0047ab30_0047B100(int arg1, int _edx, int *arg2);
uint __fastcall WriteLotData_0047AB70_0047B100(uint arg1);
int FUN_0047ae20_0047B100(...);
int  FUN_0047b050_0047B100(int arg1, int arg2);
void __fastcall FUN_0047b0a0_0047B100(int *arg1);
void __fastcall FUN_0047b0d0_0047B100(int *arg1);
void __fastcall FUN_0047b100(int arg1, int _edx, int arg2);
void  FUN_0047b310_0047B100(undefined4 arg1, undefined4 *arg2);
void  FUN_0047b390_0047B100(undefined4 *arg1);
undefined4 __fastcall FUN_0047b420_0047B100(int arg1);
void __fastcall FUN_0047b480_0047B100(int arg1, int _edx, int arg2, char arg3);
undefined4 __fastcall FUN_0047b640_0047B100(int arg1, int _edx, int arg2, char arg3);
void  FUN_0047b810_0047B100(uint *arg1, uint *arg2);
int FUN_0047b870_0047B100(...);
undefined4 __fastcall FUN_0047ba80_0047B100(int *arg1, int _edx, int *arg2);
int FUN_0047bad0_0047B100(...);
void __fastcall FUN_0047bb40_0047B100(int arg1, int _edx, undefined4 arg2);
void __fastcall FUN_0047c090_0047B100(int *arg1, int _edx, int *arg2, int arg3, int arg4, uint *arg5, int arg6);
void __fastcall FUN_0047c150_0047B100(int arg1);
int FUN_0040d5e0_0047B100(...);
int FUN_00423320_0047B100(...);
int FUN_004610a0_0047B100(...);
int FUN_00462c10_0047B100(...);
int FUN_00462f00_0047B100(...);
int FUN_00478140_0047B100(...);
int FUN_004789c0_0047B100(...);
int FUN_00479a10_0047B100(...);
int FUN_0047b1f0_0047B100(...);
int FUN_0047b2a0_0047B100(...);
int FUN_0047b890_0047B100(...);
int FUN_00489700_0047B100(...);
int FUN_005e5620_0047B100(...);
int FUN_005ff510_0047B100(...);
int FUN_00602cc0_0047B100(...);
int FUN_00602f10_0047B100(...);
int FUN_0090cf54_0047B100(...);
int FUN_0090cf63_0047B100(...);
int FUN_0090ddf1_0047B100(...);
int FUN_0090fcef_0047B100(...);
int FUN_00998f83_0047B100(...);
int FUN_0099a276_0047B100(...);
int FUN_0099afa8_0047B100(...);
int FUN_0099bc31_0047B100(...);
int FUN_009eef04_0047B100(...);
extern undefined DAT_00b2166c_0047B100;
extern undefined DAT_00b43d18_0047B100;
extern undefined PTR_FUN_00a80810_0047B100;
extern undefined PTR_FUN_00a8738c_0047B100;
extern undefined PTR_FUN_00a8ceb8_0047B100;
struct LotCfg47_0047B100 { char d[0x34]; };
struct Data47_0047B100 {
    char pad_0xad[0x90];
    std::vector<LotCfg47_0047B100> v;
};
struct Ed47_0047B100 {
    char pad_0xad[0x190];
    Data47_0047B100 *data;
    char pad_0x194[0x1b0 - 0x194];
    LotCfg47_0047B100 *sel;
    int idx;
    bool capturing;
    bool FUN_0099be0a_0047B100();
    void FUN_0099be1e_0047B100();
    void FUN_0047b100(LotCfg47_0047B100 *obj);
};
#pragma code_seg(".text$0047B100")
void Ed47_0047B100::FUN_0047b100(LotCfg47_0047B100 *obj)
{
    if (sel != obj) {
        if (capturing) {
            capturing = false;
            if (FUN_0099be0a_0047B100())
                FUN_0099be1e_0047B100();
        }
        sel = obj;
        if (obj) {
            Data47_0047B100 *d = data;
            idx = -1;
            for (unsigned int i = 0; i < data->v.size(); i++) {
                if (obj == &d->v[i])
                    idx = i;
            }
            if (idx == -1)
                idx = 0;
        } else {
            idx = 0;
        }
    }
}
#pragma code_seg()



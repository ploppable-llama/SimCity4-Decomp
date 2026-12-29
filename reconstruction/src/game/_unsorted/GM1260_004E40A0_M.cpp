//@@block 004E40A0
typedef unsigned int uint; typedef unsigned bool byte; typedef unsigned short ushort;
typedef unsigned char undefined; typedef unsigned char undefined1; typedef unsigned short undefined2;
typedef unsigned int undefined4; typedef unsigned long long undefined8; typedef unsigned long long ulonglong; typedef long long longlong;
typedef unsigned int uint32_t; typedef int int32_t;
typedef int code(...); typedef double float10;
bool  FUN_004e2c00();
int FUN_004e2c20(...);
bool  FUN_004e2c50();
bool  FUN_004e2c70();
bool  FUN_004e2c90();
undefined1 __fastcall FUN_004e2ef0(int arg1, int _edx, int arg2);
undefined1 __fastcall FUN_004e2f60(int arg1, int _edx, int arg2);
undefined1 __fastcall FUN_004e2fd0(int arg1, int _edx, int arg2);
undefined1 __fastcall FUN_004e3040(int arg1, int _edx, int arg2);
undefined1 __fastcall FUN_004e33b0(int arg1, int _edx, int arg2, int arg3);
undefined1 __fastcall FUN_004e3420(int arg1, int _edx, int arg2, int arg3);
undefined1 __fastcall FUN_004e3490(int arg1, int _edx, int arg2, int arg3);
int FUN_004e3af0(...);
int FUN_004e3b60(...);
int FUN_004e3bd0(...);
int FUN_004e3c40(...);
int FUN_004e3cb0(...);
int FUN_004e3d20(...);
undefined1 __fastcall FUN_004e3e20(int arg1, int _edx, int arg2, int arg3);
undefined1 __fastcall FUN_004e3f00(int arg1, int _edx, int arg2, int arg3);
int * __fastcall FUN_004e3f80(int *arg1, int _edx, int *arg2);
int  FUN_004e4040(int arg1, int arg2, int arg3);
int * __fastcall FUN_004e40a0(int *arg1, int _edx, int *arg2);
int FUN_004e41f0(...);
int FUN_004e49b0(...);
int __fastcall FUN_004e4aa0(int arg1);
void __fastcall FUN_004e4b60(int arg1);
int * __fastcall FUN_004e4bb0(int *arg1, int _edx, int *arg2);
undefined4 __fastcall InsertOccupant_004E4BD0(int arg1, int _edx, int *arg2);
undefined4 __fastcall MoveOccupant_004E4C40(int arg1, int _edx, int *arg2);
undefined4 __fastcall FUN_004e4ca0(int arg1, int _edx, int *arg2);
void __fastcall FUN_004e4ce0(int arg1, int _edx, undefined4 *arg2);
void __fastcall FUN_004e4e80(int arg1);
int FUN_004e4eb0(...);
undefined1 __fastcall CanHandle_004E5110(int arg1);
uint __fastcall FUN_004e5370(int *arg1, int _edx, int arg2, int arg3);
uint __fastcall FUN_004e5670(int *arg1, int _edx, int *arg2);
int FUN_004e5d50(...);
void  FUN_004e6070(int *arg1, uint arg2, int arg3, int *arg4);
void __fastcall FUN_004e61f0(int arg1, int _edx, undefined4 arg2);
int FUN_00430310(...);
int FUN_00458e00(...);
int FUN_00459170(...);
int FUN_00459220(...);
int FUN_00477a40(...);
int FUN_004c69a0(...);
int FUN_004c9470(...);
int FUN_004d1230(...);
int FUN_004e5920(...);
int FUN_004ecd60(...);
int FUN_004f0a30(...);
int FUN_004f0ac0(...);
int FUN_004f0de0(...);
int FUN_004f0e80(...);
int FUN_004f1210(...);
int FUN_004f12b0(...);
int FUN_004f7bb0(...);
int FUN_004f7bd0(...);
int FUN_004f8240(...);
int FUN_004f8280(...);
int FUN_004f8650(...);
int FUN_005f4250(...);
int FUN_00699150(...);
int FUN_006c10a0(...);
int FUN_00808620(...);
int FUN_008793ec(...);
int FUN_0090cf54(...);
int FUN_0090cf63(...);
int FUN_00910003(...);
int FUN_009eef04(...);
extern undefined DAT_00b09810;
extern undefined DAT_00b09814;
extern undefined DAT_00b21948;
extern undefined DAT_00b21950;
extern undefined DAT_00b21954;
extern undefined DAT_00b2196c;
extern undefined DAT_00b21970;
extern undefined DAT_00b43c94;
extern undefined DAT_00b43ca8;
extern undefined DAT_00b43cec;
extern undefined DAT_00b43cf4;
extern undefined DAT_00b43d08;
extern undefined DAT_00b43d14;
extern undefined DAT_00b43d5c;
extern undefined DAT_00b43d68;
extern undefined DAT_00b43d70;
extern undefined DAT_00b43d88;
extern undefined DAT_00b43dc4;

struct E_004E40A0 { int a, b, c; };
struct V_004E40A0 {
    E_004E40A0 *start, *finish, *eos;
    E_004E40A0 *Alloc_004E4040(unsigned n, E_004E40A0 *f, E_004E40A0 *l);
    V_004E40A0 &operator=(const V_004E40A0 &x);
};
E_004E40A0 *__cdecl Copy_006C10A0(E_004E40A0 *f, E_004E40A0 *l, E_004E40A0 *d, void *tag, int z);
void __cdecl Destroy_00459170(E_004E40A0 *f, E_004E40A0 *l, void *tag);
void __cdecl UCopy_00699150(E_004E40A0 *f, E_004E40A0 *l, E_004E40A0 *d, void *tag);
void __cdecl Free_0090CF63(void *p);
#pragma code_seg(".text$004E40A0")
V_004E40A0 &V_004E40A0::operator=(const V_004E40A0 &x)
{
    if (&x != this) {
        unsigned xlen = x.finish - x.start;
        if (xlen > (unsigned)(eos - start)) {
            E_004E40A0 *tmp = Alloc_004E4040(xlen, x.start, x.finish);
            int tag;
            Destroy_00459170(start, finish, &tag);
            if (start) Free_0090CF63(start);
            start = tmp;
            eos = start + xlen;
        } else if ((unsigned)(finish - start) >= xlen) {
            int tag;
            E_004E40A0 *i = Copy_006C10A0(x.start, x.finish, start, &tag, 0);
            Destroy_00459170(i, finish, &tag);
        } else {
            int tag;
            Copy_006C10A0(x.start, x.start + (finish - start), start, &tag, 0);
            UCopy_00699150(x.start + (finish - start), x.finish, finish, &tag);
        }
        finish = start + xlen;
    }
    return *this;
}
#pragma code_seg()











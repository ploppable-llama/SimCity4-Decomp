//@@block 00553780
typedef unsigned int uint; typedef unsigned char byte; typedef unsigned short ushort;
typedef unsigned char undefined; typedef unsigned char undefined1; typedef unsigned short undefined2;
typedef unsigned int undefined4; typedef unsigned long long undefined8; typedef unsigned long long ulonglong; typedef long long longlong;
typedef unsigned int uint32_t; typedef int int32_t;
typedef int code(...); typedef double float10;
undefined4 __fastcall FUN_0054ea30(int *arg1);
int FUN_0054ea80(...);
void __fastcall FUN_0054eb20(int *arg1, int _edx, undefined4 arg2);
/* WARNING: Removing unreachable block (ram,0x0054ec35) */ char __fastcall FUN_0054eb90(int arg1, int _edx, uint arg2);
undefined4  FUN_0054ec60(int *arg1);
undefined4  FUN_0054ecc0(int arg1);
int FUN_0054ed10(...);
undefined1 __fastcall FUN_0054ed90(int arg1, int _edx, int *arg2);
void __fastcall FUN_0054f7b0(int arg1);
void __fastcall FUN_0054fbc0(int arg1, int _edx, int arg2);
int FUN_0054fdc0(...);
int FUN_005504e0(...);
int FUN_005510d0(...);
uint __fastcall FUN_00551630(int *arg1, int _edx, int arg2, int arg3);
undefined4 __fastcall FUN_00551690(int *arg1, int _edx, undefined4 *arg2);
void __fastcall FUN_005516c0(int arg1, int _edx, int *arg2);
void __fastcall FUN_00551f70(int *arg1);
void __fastcall FUN_00551fc0(int *arg1);
int FUN_00552a20(...);
bool __fastcall FUN_00552a80(int *arg1, int _edx, int *arg2);
int FUN_00552b80(...);
void __fastcall FUN_00552bd0(int *arg1);
int FUN_00552d00(...);
int FUN_00552de0(...);
int FUN_00553300(...);
int PopulateCrimeLayer_00553370(...);
void __fastcall Write_00553570(int arg1, int _edx, int *arg2);
int FUN_005535d0(...);
void __fastcall FUN_00553720(int *arg1);
void __fastcall FUN_00553780(int arg1, int _edx, int *arg2);
void  FUN_00553830(undefined4 arg1, undefined4 arg2, undefined4 arg3);
int FUN_00553860(...);
uint __fastcall FUN_005538d0(int arg1, int _edx, undefined4 arg2, int *arg3, undefined4 arg4, undefined1 arg5, undefined1 arg6, uint arg7);
/* WARNING: Removing unreachable block (ram,0x00553a67) */ /* WARNING: Removing unreachable block (ram,0x00553a87) */ void  FUN_005539a0(int *arg1, uint arg2);
int FUN_00553aa0(...);
int GetDebugExtraText_00553CF0(...);
int FUN_00554160(...);
void __fastcall FUN_00554230(int arg1, int _edx, int *arg2);
void __fastcall FUN_00554280(undefined4 *arg1);
int FUN_00554360(...);
int FUN_004a86f0(...);
int FUN_004fc900(...);
int FUN_00504c40(...);
int FUN_0050a7b0(...);
int FUN_0050c7e0(...);
int FUN_0050cb80(...);
int HandleExitState_0050E3F0(...);
int FUN_0050f0a0(...);
int FUN_0050f2c0(...);
int Shutdown_005110A0(...);
int FUN_005125e0(...);
int FUN_00512780(...);
int FUN_0054db50(...);
int FUN_005650a0(...);
char FUN_00583860(...);
int FUN_00584b30(...);
int FUN_005d99a0(...);
int FUN_005d9fd0(...);
int FUN_006c5fe0(...);
int FUN_00748f20(...);
int FUN_007ebd30(...);
int FUN_007f82f0(...);
int FUN_0088fedf(...);
int FUN_00890198(...);
int FUN_00890377(...);
int FUN_008905c4(...);
int FUN_008ec5b0(...);
int FUN_0090cf54(...);
int FUN_0090cf63(...);
int FUN_0090f574(...);
int FUN_00913a06(...);
int FUN_009d7e63(...);
int FUN_00a6d837(...);
int FUN_00a7b510(...);
extern undefined DAT_00a9bd10;
extern undefined DAT_00a9bd14;
extern undefined DAT_00b21b9c;
extern undefined DAT_00b22924;
extern undefined DAT_00b22928;
extern undefined DAT_00b22938;
extern undefined DAT_00b2293c;
extern undefined DAT_00b43cec;
extern undefined DAT_00b43d54;
extern undefined DAT_00b43d70;
extern undefined PTR_FUN_00a80810;
extern undefined PTR_FUN_00a9bd50;
extern undefined PTR_FUN_00a9bd60;
extern undefined PTR_FUN_00a9bd78;
extern undefined PTR_FUN_00a9bd88;

#pragma code_seg(".text$00553780")
struct I_553 { virtual void v0(); virtual void AddRef(); virtual void Release(); };
struct E_553 { I_553 *p; int a; char b; };
struct It_553 { E_553 *cur; E_553 *first; E_553 *last; E_553 **node;
    void Setnode(E_553 **n) { node = n; first = *n; last = first + 10; } };
struct D_553 { char pad_0xad[0x10]; It_553 fin; E_553 **map; unsigned msize; void M8ec5b0(int, int); };
void __fastcall FUN_00553780(D_553 *d, int _edx, E_553 *v)
{
    E_553 t;
    t.p = v->p;
    if (t.p) t.p->AddRef();
    t.a = v->a;
    t.b = v->b;
    if ((unsigned)(d->msize - (d->fin.node - d->map)) < 2)
        d->M8ec5b0(1, 0);
    d->fin.node[1] = (E_553 *)FUN_0090cf54(0x78);
    E_553 *c = d->fin.cur;
    if (c)
    {
        c->p = t.p;
        if (t.p) t.p->AddRef();
        c->a = t.a;
        c->b = t.b;
    }
    d->fin.Setnode(d->fin.node + 1);
    d->fin.cur = d->fin.first;
    if (t.p) t.p->Release();
}
#pragma code_seg()







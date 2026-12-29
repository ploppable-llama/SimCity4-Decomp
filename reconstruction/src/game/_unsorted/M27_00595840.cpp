typedef unsigned int u32;
#define P(p,o) (*(u32*)((char*)(p)+(o)))
#define VT(o,off) ((*(void***)(o))[(off)/4])
#define V0(o,off) ((int(__fastcall*)(void*,int))VT(o,off))((void*)(o),0)
#define V1(o,off,a) ((int(__fastcall*)(void*,int,int))VT(o,off))((void*)(o),0,(int)(a))
#define V2(o,off,a,b) ((int(__fastcall*)(void*,int,int,int))VT(o,off))((void*)(o),0,(int)(a),(int)(b))
#define V3(o,off,a,b,c) ((int(__fastcall*)(void*,int,int,int,int))VT(o,off))((void*)(o),0,(int)(a),(int)(b),(int)(c))
#define V4(o,off,a,b,c,d) ((int(__fastcall*)(void*,int,int,int,int,int))VT(o,off))((void*)(o),0,(int)(a),(int)(b),(int)(c),(int)(d))
#define V5(o,off,a,b,c,d,e) ((int(__fastcall*)(void*,int,int,int,int,int,int))VT(o,off))((void*)(o),0,(int)(a),(int)(b),(int)(c),(int)(d),(int)(e))
#define V6(o,off,a,b,c,d,e,f) ((int(__fastcall*)(void*,int,int,int,int,int,int,int))VT(o,off))((void*)(o),0,(int)(a),(int)(b),(int)(c),(int)(d),(int)(e),(int)(f))
extern "C" { void* FUN_0090cf54(u32); void FUN_0090cf63(void*); }
extern "C" int tolower(int);
extern int DAT_00b43cc4;
extern int DAT_00b43dd8;
void FUN_0044d3a0(char*,char*);
void FUN_00586ac0(u32,u32,u32,int(*)(int));
int FUN_0051c9f0(void*);
int FUN_005e55e0(u32);
void FUN_005912b0();
void FUN_00414040(u32,u32,u32,void*);
void FUN_005919d0(u32,int);
void FUN_005921b0();
int FUN_0058f5a0(void*);
int FUN_0058f2e0(u32,u32);
int FUN_0058ef90(void*);
void FUN_00408000(u32,void*);
void FUN_00408c40(void*);
int* FUN_00590a60();
void FUN_005bff80(int);
void FUN_00593b90();
void FUN_0041a920();
void FUN_00589bd0(int);
void FUN_005907a0(int);
void FUN_00677290();
extern u32 PTR_FUN_00a9f7b4[];
int FUN_00675f50();

bool __fastcall HasVisualEffect_005916C0(int t, int dummy, char *s);
u32 FUN_005919b0();
void __fastcall FUN_005921b0(int t);
u32 __fastcall CreateVisualEffect_005939B0(int t, int dummy, char *s, u32 *out);
u32 __fastcall FUN_00593ae0(int t, int dummy, int p2, int p3, u32 *out);
void __fastcall FUN_00593b90(int t);
int FUN_00595000(int a, int b, int c);
u32 __fastcall FUN_00595870(int t, int dummy, int id, int *out);

#pragma code_seg(".text$00595840")
u32 FUN_00595840() { return 0xa956ad14; }


#pragma code_seg(".text$00595850")
u32 * __fastcall FUN_00595850(u32 *p)
{
	FUN_00677290();
	*p = (u32)PTR_FUN_00a9f7b4;
	return p;
}

#pragma code_seg()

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
extern u32 DAT_00b22d4c;
extern u32 PTR_FUN_00aa0c58[], PTR_FUN_00aa0c10[];
int FUN_0058a5b0(int,int,u32,void*,int);
void __fastcall FUN_005abc20(int,int,u32,u32);
void FUN_005ab970(int,int,u32);
void FUN_005abad0(int,int,u32);
void __fastcall FUN_005abd50(int*,int,u32,u32);
int FUN_005b2390();
void SetVoidParams_005B2200();
void FUN_005af940();
void FUN_005b1c80();
void FUN_005b2440();
void Stop_005B21E0(u32);
void FUN_005b2b50();
void FUN_00803060();
void FUN_008030a0();
void FUN_005e5620(u32);
void FUN_005ac5b0();
void FUN_005a62b0();
void FUN_005b9df0();

u32 __fastcall FUN_005abc80(int,int,u32,u32);
u32 __fastcall FUN_005abc80(int t, int dummy, u32 p2, u32 p3);
void __fastcall FUN_005abce0(int *t, int dummy, u32 p2, u32 p3);
void __fastcall FUN_005abd50(int *t, int dummy, u32 p2, u32 p3);
void FUN_005abdc0(u32 p);
void __fastcall SetVoidParams_005AC040(int t, int dummy, int p2, u32 *p3);
void __fastcall FUN_005ac110(int t, int dummy, int p2);
void __fastcall Shutdown_005AC140(int t);
void __fastcall FUN_005ac190(int t, int dummy, u32 p2);
void __fastcall FUN_005ac1c0(int t, int dummy, int *p2);
u32 * __fastcall FUN_005ac510(u32 *p);
void __fastcall FUN_005ac5b0(int t);

#pragma code_seg(".text$005AC590")
u32 __fastcall FUN_005ac590(u32 t, int dummy, unsigned char f)
{
	FUN_005ac5b0();
	if (f & 1) FUN_005e5620(t);
	return t;
}


#pragma code_seg(".text$005ADCB0")
int __fastcall FUN_005adcb0(int t)
{
	FUN_005b9df0();
	P(t,0x1c) = DAT_00b22d4c; P(t,0x20) = DAT_00b22d4c; P(t,0x24) = DAT_00b22d4c;
	P(t,0x38) = DAT_00b22d4c; P(t,0x3c) = DAT_00b22d4c; P(t,0x40) = DAT_00b22d4c;
	P(t,0x44) = 0;
	return t;
}

#pragma code_seg()

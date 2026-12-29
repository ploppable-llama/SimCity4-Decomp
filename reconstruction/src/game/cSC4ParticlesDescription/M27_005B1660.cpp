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
extern u32 DAT_00b0a688;
extern u32 DAT_00b22d70;
extern u32 PTR_FUN_00aa0da0[], PTR_FUN_00aa0d84[], PTR_FUN_00aa0d20[], PTR_FUN_00aa0d08[];
void FUN_005b0fe0();
int FUN_005b0f80(int,int,u32,void*,int);
void FUN_0059ecb0();
void FUN_005e5620(u32);
void FUN_005b17f0(u32);
void FUN_005b9e70(int,int);
void Shutdown_005B9CC0();
int __fastcall FUN_005b1c80(int);
void FUN_005e9220();
void FUN_005e8c40();
void FUN_005a62b0();
void FUN_005811f0(int*, int);
void FUN_005b1530(int,int,void*);

u32 __fastcall FUN_005b1790(int,int,u32,u32);
u32 __fastcall FUN_005b1790(int t, int dummy, u32 p2, u32 p3);
u32 __fastcall FUN_005b1cb0(u32 t, int dummy, u32 p2);
void __fastcall FUN_005b1cd0(int *t, int dummy, u32 p2);
void __fastcall Stop_005B21E0(int t, int dummy, int p2);
u32 __fastcall SetVoidParams_005B2200(int *t, int dummy, int p2, u32 *p3);
void DestroyParticle_005B2240(u32 *p);
void __fastcall FUN_005b2440(int t);
void __fastcall FUN_005b26b0(int t, int dummy, int *p2);
void __fastcall SetModel_005B3820(int t, int dummy, int *p2);

#pragma code_seg(".text$005B1660")
int __fastcall FUN_005b1660(int t)
{
	FUN_005b0fe0();
	P(t,0x204) = 0;
	return t;
}


#pragma code_seg(".text$005B1C80")
int __fastcall FUN_005b1c80(int t)
{
	int i1 = P(t,0x204) - 1;
	P(t,0x204) = i1;
	if (i1 == 0) {
		FUN_0059ecb0();
		FUN_005e5620(t);
		i1 = 0;
	}
	return i1;
}


#pragma code_seg(".text$005B26F0")
void __fastcall FUN_005b26f0(int t, int dummy, u32 *p2)
{
	int i;
	for (i = 0; i < 6; i++) p2[i] = P(t, 0x1a0 + i * 4);
}


#pragma code_seg(".text$005B2A40")
u32 * __fastcall FUN_005b2a40(u32 *p)
{
	FUN_005e9220();
	*p = (u32)PTR_FUN_00aa0da0;
	p[1] = (u32)PTR_FUN_00aa0d84;
	p[2] = (u32)PTR_FUN_00aa0d20;
	p[7] = (u32)PTR_FUN_00aa0d08;
	p[0xd] = DAT_00b22d70; p[0xe] = DAT_00b22d70; p[0xf] = DAT_00b22d70;
	return p;
}


#pragma code_seg(".text$005B2A90")
bool __fastcall FUN_005b2a90(int t, int dummy, int p2) { return p2 == (int)P(t,0x40); }


#pragma code_seg(".text$005B2AC0")
u32 __fastcall FUN_005b2ac0(u32 t, int dummy, unsigned char f)
{
	FUN_005e8c40();
	if (f & 1) FUN_005e5620(t);
	return t;
}


#pragma code_seg(".text$005B2AE0")
void __fastcall FUN_005b2ae0(int t, int dummy, u32 *p2)
{
	P(t,0x34) = p2[0]; P(t,0x38) = p2[1]; P(t,0x3c) = p2[2];
}


#pragma code_seg(".text$005B2B00")
void __fastcall FUN_005b2b00(int t, int dummy, u32 *p2)
{
	p2[0] = P(t,0x34); p2[1] = P(t,0x38); p2[2] = P(t,0x3c);
}


#pragma code_seg(".text$005B2B20")
void __fastcall FUN_005b2b20(int t, int dummy, u32 *p2, u32 *p3)
{
	p2[0] = P(t,0x34); p2[1] = P(t,0x38); p2[2] = P(t,0x3c);
	p3[0] = P(t,0x34); p3[1] = P(t,0x38); p3[2] = P(t,0x3c);
}


#pragma code_seg(".text$005B2FE0")
u32 __fastcall FUN_005b2fe0(u32 t, int dummy, unsigned char f)
{
	FUN_005a62b0();
	if (f & 1) FUN_005e5620(t);
	return t;
}

#pragma code_seg()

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
extern int* DAT_00b43ccc;
void FUN_008eba60();
void BeginCollection_0058BEF0();
void FUN_0058f4b0(u32*,u32*,u32,u32,u32);
void FUN_0058f0f0(u32*,u32*,u32,int,int);
void FUN_0058e1d0(u32*,int,int,u32,u32,u32);
void FUN_0058f530(u32*,u32*,u32);
void FUN_006c6e90();
void FUN_00932afe();
void FUN_0058f940();
void FUN_0058c6e0();
void FUN_00586900();
extern u32 PTR_FUN_00a9f264[], PTR_FUN_00a9f250[], PTR_FUN_00a9f240[], PTR_FUN_00a9f210[], PTR_FUN_00a9f1f8[], PTR_FUN_00a9f198[];

void __fastcall FUN_0058f690(int t);
void __fastcall FUN_0058f940(int *p);
void FUN_0058f980(u32 *a, u32 *b, u32 c);
void FUN_0058f9d0(float *a, float *b, float *c, u32 d, u32 e);
void __fastcall FUN_0058fa60(u32 *p);

#pragma code_seg(".text$0058FD40")
u32 __fastcall GetEffectMaps_0058FD40(int t) { return P(t,0xd98); }


#pragma code_seg(".text$0058FD50")
float __fastcall GetTallestBuildingAltitude_0058FD50(int t) { return *(float*)(t + 0xda0); }

#pragma code_seg()

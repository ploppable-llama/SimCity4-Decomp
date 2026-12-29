//@@block 0058F9D0
typedef unsigned int u32_0058F9D0;
#define P(p,o) (*(u32_0058F9D0*)((char*)(p)+(o)))
#define VT(o,off) ((*(void***)(o))[(off)/4])
#define V0(o,off) ((int(__fastcall*)(void*,int))VT(o,off))((void*)(o),0)
#define V1(o,off,a) ((int(__fastcall*)(void*,int,int))VT(o,off))((void*)(o),0,(int)(a))
#define V2(o,off,a,b) ((int(__fastcall*)(void*,int,int,int))VT(o,off))((void*)(o),0,(int)(a),(int)(b))
#define V3(o,off,a,b,c) ((int(__fastcall*)(void*,int,int,int,int))VT(o,off))((void*)(o),0,(int)(a),(int)(b),(int)(c))
#define V4(o,off,a,b,c,d) ((int(__fastcall*)(void*,int,int,int,int,int))VT(o,off))((void*)(o),0,(int)(a),(int)(b),(int)(c),(int)(d))
#define V5(o,off,a,b,c,d,e) ((int(__fastcall*)(void*,int,int,int,int,int,int))VT(o,off))((void*)(o),0,(int)(a),(int)(b),(int)(c),(int)(d),(int)(e))
#define V6(o,off,a,b,c,d,e,f) ((int(__fastcall*)(void*,int,int,int,int,int,int,int))VT(o,off))((void*)(o),0,(int)(a),(int)(b),(int)(c),(int)(d),(int)(e),(int)(f))
extern "C" { void* FUN_0090cf54_0058F9D0(u32_0058F9D0); void FUN_0090cf63_0058F9D0(void*); }
extern int* DAT_00b43ccc_0058F9D0;
void FUN_008eba60_0058F9D0();
void BeginCollection_0058BEF0_0058F9D0();
void FUN_0058f4b0_0058F9D0(u32_0058F9D0*,u32_0058F9D0*,u32_0058F9D0,u32_0058F9D0,u32_0058F9D0);
void FUN_0058f0f0_0058F9D0(u32_0058F9D0*,u32_0058F9D0*,u32_0058F9D0,int,int);
struct P_0058F9D0_0058F9D0 { float f; u32_0058F9D0 v; P_0058F9D0_0058F9D0(const P_0058F9D0_0058F9D0 &o) : f(o.f), v(o.v) {} };
void FUN_0058e1d0_0058F9D0(u32_0058F9D0*,int,int,P_0058F9D0_0058F9D0,u32_0058F9D0);
inline void PopHeap_0058F9D0_0058F9D0(P_0058F9D0_0058F9D0 *first, P_0058F9D0_0058F9D0 *last, P_0058F9D0_0058F9D0 *result, P_0058F9D0_0058F9D0 val, u32_0058F9D0 comp)
{
    *result = *first;
    FUN_0058e1d0_0058F9D0((u32_0058F9D0*)first, 0, last - first, val, comp);
}
void FUN_0058f530_0058F9D0(u32_0058F9D0*,u32_0058F9D0*,u32_0058F9D0);
void FUN_006c6e90_0058F9D0();
void FUN_00932afe_0058F9D0();
void FUN_0058f940_0058F9D0();
void FUN_0058c6e0_0058F9D0();
void FUN_00586900_0058F9D0();
extern u32_0058F9D0 PTR_FUN_00a9f264[], PTR_FUN_00a9f250[], PTR_FUN_00a9f240[], PTR_FUN_00a9f210[], PTR_FUN_00a9f1f8[], PTR_FUN_00a9f198_0058F9D0[];

#pragma code_seg(".text$0058F9D0")
void FUN_0058f9d0_0058F9D0(float *a, float *b, float *c, u32_0058F9D0 d, u32_0058F9D0 e)
{
    P_0058F9D0_0058F9D0 *pa = (P_0058F9D0_0058F9D0 *)a;
    P_0058F9D0_0058F9D0 *pb = (P_0058F9D0_0058F9D0 *)b;
    FUN_0058f0f0_0058F9D0((u32_0058F9D0*)a, (u32_0058F9D0*)b, e, 0, 0);
    for (P_0058F9D0_0058F9D0 *p = pb; p < (P_0058F9D0_0058F9D0 *)c; ++p)
    {
        if (p->f < pa->f)
            PopHeap_0058F9D0_0058F9D0(pa, pb, p, P_0058F9D0_0058F9D0(*p), e);
    }
    FUN_0058f530_0058F9D0((u32_0058F9D0*)a, (u32_0058F9D0*)b, e);
}
#pragma code_seg()



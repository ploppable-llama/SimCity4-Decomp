typedef unsigned int u32;
extern u32 *DAT_00b0a5a0;
extern char DAT_00b490a4;
extern float DAT_00a84d2c;
extern "C" double __cdecl F9eff60(double);
struct A4B3AC0 { char p[0x18]; u32 *tab; char q[0x20-0x1c+4]; unsigned char sh; u32 G(int a, int b); };
struct SubI { virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7(); virtual void v8(); virtual int V9(u32); };
struct C619180 { char p[0xc]; SubI s; bool Q(); };
struct D6B89F0 { char p[0xc]; char f; bool S(); };
struct E6C3C20 { bool Q(u32 id); };
struct F6EACD0 { void S(u32 a, u32 b, u32 *pa, u32 *pb); };
struct Node7 { Node7 *n, *p; };
void *__cdecl New90cf54(u32);
struct G73DD20 { Node7 *h; G73DD20 *C(int); };
struct H7DDE60 { char p[0xc]; char *arr; void S(int i, char v); };
void F816cc0();
struct J816D90 { virtual void v0(); virtual void v1(); virtual void v2(); virtual void vfn_0xc(int); void D(); };
#pragma code_seg(".text$005A6200")
void __stdcall DestroyParticle_005A6200(u32 *p) { if (p) { *p = (u32)DAT_00b0a5a0; DAT_00b0a5a0 = p; } }
#pragma code_seg()

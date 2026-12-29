struct A5B9CC0 { virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7(); virtual void V8(int, int);
  char f4; char pad_0xad2[7]; char fc, fd; void Shutdown(); };
struct B5E8BE0 { char pad_u1[0x2f]; unsigned char f2f; unsigned Get(); };
struct C68FD40 { __int64 Z(int); };
struct D7AA4B0 { char pad_u2[0xc]; float f; float G(int,int); };
void __cdecl Free90cf63(void*);
int F86FA10();
extern int DAT_00b53c24;
void Destroy818450(void*, void*, char*);
struct E81A850 { void *first, *last; ~E81A850(); void V(); };
void Destroy749f50(void*, void*, char*);
struct F74DBF0 { char pad_u3[0x10]; void *a; char q[8]; void *first, *last; void V(); };
#pragma code_seg(".text$005B9CC0")
void A5B9CC0::Shutdown() { if (f4) { fc = 0; fd = 0; V8(0, 0); f4 = 0; } }
#pragma code_seg()

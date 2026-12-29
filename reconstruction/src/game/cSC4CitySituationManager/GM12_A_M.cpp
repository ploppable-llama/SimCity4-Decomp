extern signed char DAT_00b50a78;
extern char DAT_00abd414[];
struct gm12V { char pad_0xad[0x7e]; unsigned char facing; bool OnMouseDownR(int, int, unsigned); unsigned GetFacing(); };
#pragma code_seg(".text$005BE2E0")
bool gm12V::OnMouseDownR(int, int, unsigned) { return false; }
#pragma code_seg(".text$006C2090")
unsigned gm12V::GetFacing() { return facing; }
#pragma code_seg(".text$008677F0")
int SNDSYS_inited() { return DAT_00b50a78; }

struct gm12Sit { char p[0x9f4]; int f9f4; char q[0xa48-0x9f8]; int fa48; void Set(int); int HandleTimeLimitReached(); int HandleActiveAutoRemoved(); };
#pragma code_seg(".text$00524CC0")
int gm12Sit::HandleActiveAutoRemoved() { int s = fa48; if (f9f4 && s == 3) s = 2; Set(s); return s; }
#pragma code_seg(".text$00524CF0")
int gm12Sit::HandleTimeLimitReached() { int s = fa48; if (f9f4) s = 2; Set(s); return s; }

int __cdecl Ext90d91c(int, int);
struct gm12W { int GZOnMouseWheel(int a); };
#pragma code_seg(".text$005DEB90")
int gm12W::GZOnMouseWheel(int a) { return Ext90d91c(a, 0xe); }

struct gm12P { char p[0x64]; unsigned short a, b; void SetTravelTypeFlag(unsigned f, bool x); };
#pragma code_seg(".text$006D6D90")
void gm12P::SetTravelTypeFlag(unsigned f, bool x) { a |= (unsigned short)f; if (x) b |= (unsigned short)f; }

struct gm12M { void *vt; };
#pragma code_seg(".text$00800C50")
int __stdcall GetStatsString_00800C50(void **p) { typedef int (__cdecl *F)(void *, char *); return ((F *)*p)[27](p, DAT_00abd414); }
#pragma code_seg()

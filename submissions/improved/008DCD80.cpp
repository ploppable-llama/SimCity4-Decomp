// NM 008DCD80: orig 1163 B, ours 1087 B; cWinDrv77 init: projection floats, vector resizes inlined; -6.5%
#include <string.h>
#include <vector>
typedef unsigned int uint32_t;
typedef unsigned char uint8_t;
#define FLD(t, o) (*(t *)((char *)this + (o)))
template <int N> struct Idx {};
template <int N, class B> struct Pad : Pad<N - 1, B> { virtual void f(Idx<N>, B *) = 0; };
template <class B> struct Pad<0, B> : B {};
struct W0 { virtual bool qi(uint32_t, void **) = 0; virtual uint32_t AddRef() = 0; virtual uint32_t Release() = 0; };

struct cI384 : Pad<11, W0> { virtual int GetCount() = 0; virtual void v15(void *desc) = 0; virtual void v16() = 0; };
struct cIGB12 : Pad<9, W0> { virtual void v12(int a, int b, int c, int d) = 0; virtual void v13(double d) = 0; };
struct cIGB21 : Pad<7, cIGB12> { virtual void v21(int a, int b) = 0; };
struct cIGB28 : Pad<6, cIGB21> { virtual void v28(int a, int b, int c) = 0; };
struct cIGB40 : Pad<11, cIGB28> { virtual void v40(int a) = 0; virtual void v41() = 0; virtual void v42() = 0; };

void *__cdecl Fn8DD540(bool is565, void *p, int w, int h);       // 0x008DD540
extern unsigned int gScratchStrideA;   // 0x00B5C5A0
extern unsigned int gScratchStrideB;   // 0x00B5C5A4
void __cdecl Fn8E3010(const char *s);  // 0x008E3010
void __cdecl Fn8E3140(int v);          // 0x008E3140
void __cdecl Fn8E3150(int v);          // 0x008E3150
void __cdecl Fn910003(void *p, int v, int n);   // 0x00910003

struct cDX7Obj2
{
	void Fn8DC160(unsigned a, unsigned b, unsigned c, unsigned d);   // 0x008DC160
	void Fn8DB8D0();                                                  // 0x008DB8D0
};
struct cWinDrv77 : cDX7Obj2
{
	void Fn8DCD80();
};

// std::vector<std::vector<uint32_t> > with its resize spelled out (erase and fill-insert stay calls)
struct sVec3 { uint32_t *b, *e, *c; };
struct sVecVec
{
	sVec3 *b, *e, *c;
	void EraseRange(sVec3 *first, sVec3 *last);                 // 0x00462B90
	void InsertN(sVec3 *pos, uint32_t n, const sVec3 *x);       // 0x00462D40
};

#pragma code_seg(".text$008DCD80")
void cWinDrv77::Fn8DCD80()
{
	FLD(uint32_t, 0x19c) = FLD(uint32_t, 0x3b4);
	FLD(uint32_t, 0x1a0) = FLD(uint32_t, 0x3b8);
	FLD(uint8_t, 0x234) = 0;
	FLD(uint8_t, 0x237) = 0;
	FLD(uint32_t, 0x22c) = 0;
	FLD(uint32_t, 0x230) = 0;
	cI384 *s = FLD(cI384 *, 0x384);
	char desc[0x38];
	s->v15(desc);
	FLD(cI384 *, 0x384)->v16();
	char *p0b0 = (char *)this + 0xb0;
	FLD(void *, 0xa8) = Fn8DD540(*(int *)(desc + 0x18) == 0x7e0, p0b0, FLD(int, 0x19c), FLD(int, 0x1a0));
	FLD(uint32_t, 0xac) = gScratchStrideA;
	FLD(uint32_t, 0xb4) = gScratchStrideB;
	char *e = (char *)this + 0x240;
	for (int i = 8; i; i--)
	{
		e[0x1c] = 0;
		*(uint32_t *)e = 0;
		*(uint32_t *)(e + 0xc) = 0;
		e += 0x20;
	}
	cIGB40 *g = (cIGB40 *)((char *)this + 8);
	FLD(uint8_t, 0x1d4) = 0;
	FLD(uint8_t, 0x1d3) = 0;
	FLD(uint8_t, 0x1d0) = 0;
	FLD(uint8_t, 0x1d1) = 1;
	FLD(uint8_t, 0x1d2) = 0;
	FLD(uint8_t, 0x1d5) = 1;
	FLD(float, 0x1c0) = 0.5f;
	FLD(uint32_t, 0x1c4) = 0;
	g->v21(1, 0);
	g->v28(0, 0, 0);
	g->v12(0, 0, 0, 0);
	g->v13(1.0);
	FLD(uint32_t, 0x98) = (FLD(uint32_t, 0x98) & 0xfff0a5ff) | 0xa5c0;
	FLD(uint8_t, 0x1d6) = 1;
	FLD(int, 0x1cc) = -1;
	Fn8E3010((const char *)0xacc668);
	Fn8E3140(0x10000);
	Fn8E3150(3);
	memset((char *)this + 0x1dc, 0, 0x20);
	float fw = (float)FLD(int, 0x19c);
	float fh = (float)FLD(int, 0x1a0);
	FLD(uint32_t, 0x110) = 0;
	float invw = 1.0f / fw;
	FLD(uint32_t, 0x114) = 0;
	FLD(uint32_t, 0x11c) = 0;
	FLD(uint32_t, 0x124) = 0;
	float nh = -fh;
	float invh = 1.0f / nh;
	FLD(float, 0x10c) = invw + invw;
	FLD(float, 0x118) = -(invw * fw);
	FLD(float, 0x120) = invh + invh;
	FLD(float, 0x128) = -(invh * fh);
	FLD(uint32_t, 0x12c) = 0;
	FLD(uint32_t, 0x130) = 0;
	FLD(uint32_t, 0x134) = 0xb8800100;
	FLD(uint32_t, 0x138) = 0xbf800000;
	FLD(uint32_t, 0x13c) = 0;
	FLD(uint32_t, 0x140) = 0;
	FLD(uint32_t, 0x144) = 0;
	FLD(uint32_t, 0x148) = 0x3f800000;
	Fn910003((char *)this + 0xcc, 0, 0x10);
	FLD(uint32_t, 0x350) = *(uint32_t *)p0b0;
	FLD(uint32_t, 0x358) = FLD(uint32_t, 0x1a0);
	FLD(uint32_t, 0xc8) = FLD(uint32_t, 0x1a0);
	FLD(uint32_t, 0x34c) = FLD(uint32_t, 0xa8);
	FLD(uint32_t, 0x354) = FLD(uint32_t, 0x19c);
	FLD(uint32_t, 0xbc) = 0;
	FLD(uint32_t, 0xc0) = 0;
	FLD(uint32_t, 0xc4) = FLD(uint32_t, 0x19c);
	Fn8DC160(0, 0, FLD(uint32_t, 0x19c), FLD(uint32_t, 0x1a0));
	Fn8DB8D0();
	int tw = (FLD(int, 0x19c) + 15) >> 4;
	int th = (FLD(int, 0x1a0) + 15) >> 4;
	FLD(int, 0x414) = th;
	FLD(int, 0x410) = tw;
	FLD(std::vector<uint32_t>, 0x3ec).resize(th * tw);
	uint32_t cnt = FLD(cI384 *, 0x384)->GetCount();
	sVecVec &v2 = FLD(sVecVec, 0x3f8);
	sVec3 def;
	def.b = 0;
	def.e = 0;
	def.c = 0;
	if (cnt < (uint32_t)(v2.e - v2.b))
		v2.EraseRange(v2.b + cnt, v2.e);
	else
		v2.InsertN(v2.e, cnt - (v2.e - v2.b), &def);
	for (uint32_t i = 0; i < (uint32_t)(v2.e - v2.b); i++)
		((std::vector<uint32_t> *)v2.b)[i].resize(FLD(uint32_t, 0x414) * FLD(uint32_t, 0x410));
	g->v40(0);
	g->v42();
	FLD(uint32_t, 0x20) = 0;
	FLD(uint32_t, 0x24) = 0;
	FLD(uint32_t, 0x28) = 0;
}
#pragma code_seg()


// submitted: noratheexplora
// improves: 008DCD80

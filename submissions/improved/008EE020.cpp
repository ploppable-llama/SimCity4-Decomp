// f49: software rasterizer JIT assembler, control-flow emitters, near misses (names inferred)
#include <deque>
#include <string.h>
typedef unsigned char u8;
typedef unsigned int u32;

struct sCell { u8 v; sCell &operator=(const sCell &o) { v = o.v; return *this; } sCell &operator=(u8 b) { v = b; return *this; } };
struct sEnc
{
	u32 mask;
	u8 n;
	u8 modrm;
	u8 bytes[10];
};
struct sInst
{
	u32 len;
	u32 id;
	sCell code[16];
	u32 x0, x1, x2, x3;
	void Reset() { len = 0; id++; }
};

class cAsm
{
public:
	u32 pad0;
	u8 *out;
	sInst cur;
	std::deque<sInst> q;
	void Put(u8 b) { sInst *c = &cur; c->code[c->len] = b; c->len++; }
	void Flush();                                       // 0x008ECCA0
	void WriteOut()
	{
		u8 *p = out;
		for (int i = 0; i < (int)cur.len; i++)
			*p++ = cur.code[i].v;
		out = p;
	}
	void Put32(u32 v)
	{
		sInst *c = &cur;
		c->code[c->len] = (u8)v;
		c->code[c->len + 1] = (u8)(v >> 8);
		c->code[c->len + 2] = (u8)(v >> 16);
		c->code[c->len + 3] = (u8)(v >> 24);
		c->len += 4;
	}
	void EmitOp(u8 op, u8 reg, const sEnc *e);          // 0x008EC190
	void Ret();  // 0x008EE200
	void Sfence();  // 0x008EFF70
	void JmpRel32(u8 **patch);  // 0x008EDEE0
	void JccRel32(u8 **patch, int cc);  // 0x008EDF70
	void JccRel8(u8 **patch, int cc);  // 0x008EE020
};

#pragma code_seg(".text$008EDEE0")
void cAsm::JmpRel32(u8 **patch)
{
	Flush();
	cur.Reset();
	Put(0xe9);
	Put32(0);
	cur.x3 = 1;
	cur.x0 = 3;
	u32 &rd = cur.x1;
	u32 &wr = cur.x2;
	rd = 0;
	wr = 0;
	Flush();
	WriteOut();
	*patch = out - 4;
}
#pragma code_seg(".text$008EDF70")
void cAsm::JccRel32(u8 **patch, int cc)
{
	Flush();
	cur.Reset();
	Put(0xf);
	Put(cc + 0x80);
	Put(0); Put(0); Put(0); Put(0);
	cur.x3 = 1;
	cur.x0 = 3;
	u32 &rd = cur.x1;
	u32 &wr = cur.x2;
	rd = 0;
	wr = 0;
	Flush();
	WriteOut();
	*patch = out - 4;
}
#pragma code_seg(".text$008EE020")
void cAsm::JccRel8(u8 **patch, int cc)
{
	Flush();
	cur.Reset();
	Put(cc + 0x70);
	cur.code[cur.len] = 0;
	cur.len++;
	cur.x3 = 1;
	cur.x0 = 3;
	u32 &rd = cur.x1;
	u32 &wr = cur.x2;
	rd = 0;
	wr = 0;
	Flush();
	u8 *p = out;
	int i;
	for (i = 0; i < (int)cur.len; i++, p++)
		*p = cur.code[i].v;
	out = p;
	*patch = p - 1;
}
#pragma code_seg()
// submitted: noratheexplora
// improves: 008EE020

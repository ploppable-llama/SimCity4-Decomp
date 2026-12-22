// f49: software rasterizer JIT assembler, integer emitters D (names inferred)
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
	void IncR(int a);  // 0x008EDCB0
	void Lea(int r, const sEnc *e);  // 0x008EDDB0
	void ImulRM(int r, const sEnc *e);  // 0x008EDE40
	void DecR(int a);  // 0x008EDD30
};

#pragma code_seg(".text$008EC190")
void cAsm::EmitOp(u8 op, u8 reg, const sEnc *e)
{
    Put(op);
    u8 modrm = e->modrm;
    Put(modrm | reg);
    for (int i = 0; i < e->n; i++)
    {
        Put(e->bytes[i]);
    }
}
#pragma code_seg()
// submitted: noratheexplora; model GPT-6

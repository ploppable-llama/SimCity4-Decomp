// nSGLDX7-family software driver: glTexParameter-style setter for the current texture
// stage (view at object +8). The stage's sampler flag byte is rebuilt from pname/param;
// when it changes, the stage is marked dirty and the flags are pushed to the texture table.
typedef unsigned char u8;
typedef unsigned int u32;

struct cTexMgr   // texture records at +0x354 (see w18_dxt.cpp)
{
	void SetFlagC5(u32 index, u8 v);    // 0x008DE830
	void SetParamC6(u32 index, u8 v);   // 0x008DE880
	void SetParamC7(u32 index, u8 v);   // 0x008DE8A0
	void SetParamC8(u32 index, u8 v);   // 0x008DE8E0
};

struct sStage    // 32-byte texture stage record at +0x238
{
	u32 texture;            // +0x00
	char pad_0x4[0x18];
	u8 samplerFlags;        // +0x1c
	char pad_0x1d[3];
};

struct cView     // TODO(layout) `this` is the subobject at +8
{
	char pad_0x0[0x1ce];
	u8 stateDirty;          // 0x1ce
	u8 texturesLive;        // 0x1cf
	char pad_0x1d0[0x60];
	u32 curStage;           // 0x230
	char pad_0x234[4];
	sStage stages[8];       // 0x238
	char pad_0x338[0x1c];
	cTexMgr texMgr;         // 0x354

	void TexParameter(u32 target, u32 pname, u32 param);
};

#pragma code_seg(".text$008DB550")
void cView::TexParameter(u32 target, u32 pname, u32 param)
{
	u8 *flags = &stages[curStage].samplerFlags;
	u32 old = *flags;
	u32 now = *flags;
	switch (pname)
	{
	case 1:
		switch (param)
		{
		case 0: now &= ~0xc; break;
		case 1: now &= ~8; now |= 4; break;
		case 4:
		case 6: now &= ~4; now |= 8; break;
		case 5:
		case 7: now |= 0xc; break;
		}
		break;
	case 0:
		switch (param)
		{
		case 0: now &= ~2; break;
		case 1: now |= 2; break;
		}
		break;
	case 2:
	case 3:
		switch (param)
		{
		case 2: now |= 0x10; break;
		case 3: now &= ~0x10; break;
		}
		break;
	}
	if (old != now)
	{
		*flags = now;
		stateDirty = 1;
		if (texturesLive)
		{
			u32 tex = stages[curStage].texture;
			texMgr.SetParamC6(tex, (now >> 1) & 1);
			texMgr.SetParamC7(tex, (now >> 2) & 1);
			texMgr.SetFlagC5(tex, (now >> 3) & 1);
			texMgr.SetParamC8(tex, (now >> 4) & 1);
		}
	}
}
#pragma code_seg()
// submitted: noratheexplora

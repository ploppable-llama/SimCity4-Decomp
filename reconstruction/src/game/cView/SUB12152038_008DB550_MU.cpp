// nSGLDX7-family software driver: glTexParameter-style setter for the current texture
// stage (view at object +8). The stage's sampler flag byte is rebuilt from pname/param;
// when it changes, the stage is marked dirty and the flags are pushed to the texture table.
typedef unsigned char u8_008DB550;
typedef unsigned int u32_008DB550;

struct cTexMgr_008DB550   // texture records at +0x354 (see w18_dxt.cpp)
{
	void SetFlagC5(u32_008DB550 index, u8_008DB550 v);    // 0x008DE830
	void SetParamC6(u32_008DB550 index, u8_008DB550 v);   // 0x008DE880
	void SetParamC7(u32_008DB550 index, u8_008DB550 v);   // 0x008DE8A0
	void SetParamC8(u32_008DB550 index, u8_008DB550 v);   // 0x008DE8E0
};

struct sStage_008DB550    // 32-byte texture stage record at +0x238
{
	u32_008DB550 texture;            // +0x00
	char pad_0x4[0x18];
	u8_008DB550 samplerFlags;        // +0x1c
	char pad_0x1d[3];
};

struct cView_008DB550     // TODO(layout) `this` is the subobject at +8
{
	char pad_0x0[0x1ce];
	u8_008DB550 stateDirty;          // 0x1ce
	u8_008DB550 texturesLive;        // 0x1cf
	char pad_0x1d0[0x60];
	u32_008DB550 curStage;           // 0x230
	char pad_0x234[4];
	sStage_008DB550 stages[8];       // 0x238
	char pad_0x338[0x1c];
	cTexMgr_008DB550 texMgr;         // 0x354

	void TexParameter(u32_008DB550 target, u32_008DB550 pname, u32_008DB550 param);
};

#pragma code_seg(".text$008DB550")
void cView_008DB550::TexParameter(u32_008DB550 target, u32_008DB550 pname, u32_008DB550 param)
{
	u8_008DB550 *flags = &stages[curStage].samplerFlags;
	u32_008DB550 old = *flags;
	u32_008DB550 now = *flags;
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
			u32_008DB550 tex = stages[curStage].texture;
			texMgr.SetParamC6(tex, (now >> 1) & 1);
			texMgr.SetParamC7(tex, (now >> 2) & 1);
			texMgr.SetFlagC5(tex, (now >> 3) & 1);
			texMgr.SetParamC8(tex, (now >> 4) & 1);
		}
	}
}
#pragma code_seg()
// submitted: noratheexplora

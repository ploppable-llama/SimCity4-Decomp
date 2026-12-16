// nSGLDX7::cGDriver small methods, part 7 (/O2): texture-stage combine source setter for the
// DX7 view; the source parameter is mapped and packed into 2-bit fields.
typedef unsigned int uint32_t;

struct sCombine90                  // TODO(layout) bit fields of the dword at +0x90
{
	uint32_t pad_bits : 27;
	uint32_t rgbSource0 : 2;        // bits 27-28
	uint32_t rgbSource1 : 2;        // bits 29-30
};

struct sCombine94                  // TODO(layout) bit fields of the dword at +0x94
{
	uint32_t rgbSource2 : 2;        // bits 0-1
	uint32_t alphaSource0 : 2;      // bits 2-3
	uint32_t alphaSource1 : 2;      // bits 4-5
	uint32_t alphaSource2 : 2;      // bits 6-7
};

struct cDX7View                    // TODO(layout) `this` is the subobject at +8
{
	char pad_0x0[0x90];
	sCombine90 combine90;           // 0x90
	sCombine94 combine94;           // 0x94
	char pad_0x98[0x136];
	bool combineDirty;              // 0x1ce
	void TexStageCombine(uint32_t type, uint32_t param);
};
#pragma code_seg(".text$008DBF70")
void cDX7View::TexStageCombine(uint32_t type, uint32_t param)
{
	uint32_t v;
	switch (param)
	{
	case 0: v = 0; break;
	case 2: v = 2; break;
	case 1:
	case 3: v = 1; break;
	default: v = param; break;
	}
	switch (type)
	{
	case 0: combine90.rgbSource0 = v; break;
	case 1: combine90.rgbSource1 = v; break;
	case 2: combine94.rgbSource2 = v; break;
	case 4: combine94.alphaSource0 = v; break;
	case 5: combine94.alphaSource1 = v; break;
	case 6: combine94.alphaSource2 = v; break;
	}
	combineDirty = true;
}
#pragma code_seg()
// submitted: noratheexplora
// fixes-bug: type cases 3-6 were shifted: the original leaves type 3 unchanged and writes 4/5/6 to bits 2-3/4-5/6-7 of +0x94 (jump table 0x8DC064); the draft wrote 3/4/5 there and returned early for 6
// improves: 008DBF70

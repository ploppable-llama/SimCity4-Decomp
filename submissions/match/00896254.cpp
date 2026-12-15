// flags: o1
typedef unsigned int uint32_t;
typedef unsigned short uint16_t;

uint32_t RZCharsToBytes(const void *src, uint32_t count, int codepage);   // 0x00910855

class cFontX
{
public:
	virtual void vfn_0x00(); virtual void vfn_0x04(); virtual void vfn_0x08(); virtual void vfn_0x0c();
	virtual void vfn_0x10(); virtual void vfn_0x14(); virtual void vfn_0x18(); virtual void vfn_0x1c();
	virtual void vfn_0x20(); virtual void vfn_0x24(); virtual void vfn_0x28(); virtual void vfn_0x2c();
	virtual void vfn_0x30(); virtual void vfn_0x34(); virtual void vfn_0x38(); virtual void vfn_0x3c();
	virtual void vfn_0x40(); virtual void vfn_0x44(); virtual void vfn_0x48(); virtual void vfn_0x4c();
	virtual void vfn_0x50(); virtual void vfn_0x54(); virtual void vfn_0x58(); virtual void vfn_0x5c();
	virtual void vfn_0x60(); virtual void vfn_0x64(); virtual void vfn_0x68(); virtual void vfn_0x6c();
	virtual void vfn_0x70(); virtual void vfn_0x74(); virtual void vfn_0x78(); virtual void vfn_0x7c();
	virtual void vfn_0x80(); virtual void vfn_0x84(); virtual void vfn_0x88(); virtual void vfn_0x8c();
	virtual void vfn_0x90(); virtual void vfn_0x94(); virtual void vfn_0x98(); virtual void vfn_0x9c();
	virtual void vfn_0xa0(); virtual void vfn_0xa4(); virtual void vfn_0xa8(); virtual void vfn_0xac();
	virtual void vfn_0xb0(); virtual void vfn_0xb4(); virtual void vfn_0xb8(); virtual void vfn_0xbc();
	virtual int GetStringWidth(const uint16_t *s, uint32_t len);   // +0xc0

	void *Convert(const void *src, uint32_t len, const uint16_t **outPtr, uint32_t *outLen, int idx, bool clear);   // 0x00899BCA
	int Layout2(const void *s, uint32_t len, uint32_t *outLen);

	char pad_0x04[0x7c - 4];
	int codepage;            // +0x7c
};

#pragma code_seg(".text$00896254")
static __declspec(noinline) bool IsWideSpace(unsigned c)
{
	return c == 0x20 || (c >= 0x2002 && c <= 0x200b);
}
#pragma code_seg()

#pragma code_seg(".text$00899FF4")
int cFontX::Layout2(const void *s, uint32_t len, uint32_t *outLen)
{
	int width = 0;
	*outLen = 0;
	if (len)
	{
		const uint16_t *text;
		Convert(s, len, &text, &len, 3, false);
		for (const uint16_t *p = text + len - 1; p >= text; p--)
		{
			if (!IsWideSpace(*p))
				break;
			len--;
		}
		if (len)
		{
			int saved = codepage;
			codepage = 0x10;
			width = GetStringWidth(text, len);
			codepage = saved;
			if (saved != 0x10 && saved != 0)
				*outLen = RZCharsToBytes(s, *outLen, saved);
			else
				*outLen = len;
		}
	}
	return width;
}
#pragma code_seg()
// submitted: noratheexplora

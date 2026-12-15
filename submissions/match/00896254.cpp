// flags: o1
typedef unsigned int uint32_t;
typedef unsigned short uint16_t;

uint32_t RZCharsToBytes(const void *src, uint32_t count, int codepage);   // 0x00910855
uint32_t RZCharLength(const uint16_t *text, uint32_t count);   // 0x0091227B
bool RZIsThaiCharacter(uint32_t c);   // 0x009100DE
uint32_t RZThaiClusterLength(const uint16_t *text, uint32_t count);   // 0x00911CDE

struct IndexMap
{
	int *first, *last;
	bool empty() const { return first == last; }
};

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
	virtual uint32_t MeasureString(const uint16_t *s, uint32_t len, int *extra);   // +0xc4

	void *Convert(const void *src, uint32_t len, const uint16_t **outPtr, uint32_t *outLen, int idx, bool clear);   // 0x00899BCA
	int Layout2(const void *s, uint32_t len, uint32_t *outLen);
	uint32_t CalculateWordsToFitInWidth(const void *s, uint32_t len, uint32_t maxWidth, uint32_t *outWidth, int mode);

	char pad_0x04[0x7c - 4];
	int codepage;            // +0x7c
	char pad_0x80[0xd8 - 0x80];
	IndexMap charMap;        // +0xd8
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

#pragma code_seg(".text$00899D81")
uint32_t cFontX::CalculateWordsToFitInWidth(const void *s, uint32_t len, uint32_t maxWidth, uint32_t *outWidth, int mode)
{
	int n = 0;
	if (maxWidth == 0 || len == 0)
	{
		if (outWidth)
			*outWidth = 0;
		return 0;
	}
	const uint16_t *text;
	Convert(s, len, &text, &len, 2, true);
	int saved = codepage;
	codepage = 0x10;
	uint32_t width = 0;
	const uint16_t *p = text;
	uint32_t w;
	do
	{
		if (n >= len)
			break;
		uint32_t c = *p;
		if (c == 0xa || c == 0xd)
		{
			n++;
			break;
		}
		uint32_t count = RZCharLength(p, len - n);
		int extra;
		w = MeasureString(p, count, &extra);
		if (w + width > maxWidth)
			break;
		width += GetStringWidth(p, count);
		n += count;
		p += count;
	}
	while (w <= maxWidth);
	if (n == 0)
	{
		switch (mode)
		{
		case 1:
			while (n < len)
			{
				const uint16_t *q = &text[n];
				if (!*q)
					break;
				uint32_t ch = *q;
				if (ch == 0xa || ch == 0xd || IsWideSpace(ch))
					break;
				n += RZCharLength(q, len - n);
			}
			break;
		case 2:
		{
			uint32_t base;
			if (n < maxWidth)
			{
				do
				{
					base = n;
					int step = 1;
					if (RZIsThaiCharacter(text[n]))
						step = RZThaiClusterLength(&text[n], len - n);
					n += step;
				}
				while (GetStringWidth(text, n) < maxWidth);
				if (base > 0)
					n = base;
			}
			if (n < len && !charMap.empty() && charMap.first[n - 1] == charMap.first[n])
				n++;
			break;
		}
		default:
			goto done;
		}
	}
	if (n > 1)
	{
		const uint16_t *q = &text[n];
		if (!IsWideSpace(q[-1]) && n < len && IsWideSpace(*q))
			n++;
	}
done:
	codepage = saved;
	if (!charMap.empty())
		n = charMap.first[n];
	uint32_t result = RZCharsToBytes(s, n, saved);
	if (outWidth)
		*outWidth = GetStringWidth((const uint16_t *)s, result);
	return result;
}
#pragma code_seg()
// submitted: noratheexplora

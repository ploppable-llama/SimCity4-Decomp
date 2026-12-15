// flags: o1
#include <utility>

typedef unsigned int uint32_t;
typedef unsigned short uint16_t;
typedef unsigned char uint8_t;
typedef short int16_t;

void *G20NewArray(unsigned n);   // 0x005E55E0
void G20DeleteArray(void *p);    // 0x005E5620

struct T2K
{
	char pad_0x00[0x5c];
	int isFixedPitch;         // +0x5c
	char pad_0x60[0x6c - 0x60];
	int yMax;                 // +0x6c
	char pad_0x70[0x7c - 0x70];
	int yOffset;              // +0x7c
	int fixedAdvance;         // +0x80
	char pad_0x84[0xd0 - 0x84];
	int xAdvance;             // +0xd0
	char pad_0xd4[0xe0 - 0xd4];
	int fTop26Dot6;           // +0xe0
	int fLeft26Dot6;          // +0xe4
	char pad_0xe8[0x10c - 0xe8];
	uint32_t width;           // +0x10c
	uint32_t height;          // +0x110
	uint32_t rowBytes;        // +0x114
	uint8_t *baseAddr;        // +0x118
};

unsigned short T2K_GetGlyphIndex(T2K *t, unsigned short ch, int *errCode);   // 0x0089F4B2
void T2K_RenderGlyph(T2K *t, long code, char xFrac, char yFrac, unsigned char grey, unsigned long cmd, int *errCode);   // 0x0089F23B
void T2K_PurgeMemory(T2K *t, int level, int *errCode);   // 0x0089E29E

struct CachedBitmapDataDetail
{
	int left;           // +0x00
	int top;            // +0x04
	int right;          // +0x08
	int bottom;         // +0x0c
	int16_t originX;    // +0x10
	int16_t originY;    // +0x12
	int16_t advance;    // +0x14
	CachedBitmapDataDetail() : left(0), top(0), right(0), bottom(0), originX(0), originY(0), advance(0) {}
};

typedef std::pair<const uint32_t, CachedBitmapDataDetail> GlyphEntry;

struct GlyphInsertResult
{
	void *node;
	void *table;
	bool inserted;
	GlyphInsertResult() {}
};

struct GlyphTable
{
	GlyphInsertResult insert(const GlyphEntry &entry);   // 0x008986BF
};

struct CachedBitmapData
{
	int unk_0x00;
	uint8_t *bits;      // +0x04
	uint32_t width;     // +0x08
	uint32_t height;    // +0x0c
	uint32_t pitch;     // +0x10
	uint32_t used;      // +0x14
	GlyphTable glyphs;  // +0x18
};

class cGZFontFile
{
public:
	uint32_t LookupGlyph(uint32_t id);   // 0x00898EB2

	char pad_0x00[8];
	T2K *t2k;              // +0x08
	char pad_0x0c[0x20 - 0x0c];
	uint16_t renderCmd;    // +0x20
	char pad_0x22[2];
	int encoding;          // +0x24
};

class cGZFont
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
	virtual void vfn_0xc0(); virtual void vfn_0xc4(); virtual void vfn_0xc8(); virtual void vfn_0xcc();
	virtual void vfn_0xd0(); virtual void vfn_0xd4(); virtual void vfn_0xd8(); virtual void vfn_0xdc();
	virtual void vfn_0xe0(); virtual void vfn_0xe4(); virtual void vfn_0xe8(); virtual void vfn_0xec();
	virtual CachedBitmapDataDetail *GetCharData(uint32_t ch);   // +0xf0
	virtual CachedBitmapDataDetail *AddCharData(uint32_t ch, CachedBitmapData *page);   // +0xf4
	virtual bool CopyGlyphToSourceData(CachedBitmapData *page, CachedBitmapDataDetail *glyph, uint32_t x, uint32_t y,
		const uint8_t *src, uint32_t width, uint32_t rows, uint32_t pitch, uint32_t format);   // +0xf8

	char pad_0x04[0x3c - 4];
	uint32_t maxHeight;     // +0x3c
	char pad_0x40[0x4c - 0x40];
	int colorMode;          // +0x4c
	char pad_0x50[0x70 - 0x50];
	float scale;            // +0x70
	char pad_0x74[0xe8 - 0x74];
	uint32_t defaultGlyph;  // +0xe8
	cGZFontFile *fontFile;  // +0xec
};

#pragma code_seg(".text$008962D7")
static __declspec(noinline) uint8_t *MakeBorderMask(int width, int height)
{
	uint8_t *mask = (uint8_t *)G20NewArray(width * height);
	for (int x = 0; x < width; x++)
	{
		for (int y = 0; y < height; y++)
		{
			uint8_t *p = &mask[x + y * width];
			if (x == 0 || y == 0 || x == width - 1 || y == height - 1)
				*p = 0xff;
			else
				*p = 0;
		}
	}
	return mask;
}
#pragma code_seg()

#pragma code_seg(".text$00898FDC")
CachedBitmapDataDetail *cGZFont::AddCharData(uint32_t ch, CachedBitmapData *page)
{
	CachedBitmapDataDetail *result = 0;
	cGZFontFile *file = fontFile;
	int err = 1;
	uint32_t glyph;
	if (file && file->t2k)
	{
		glyph = 0;
		if (ch < 0x80 || (file->encoding != 2 && file->encoding != 3))
		{
			glyph = T2K_GetGlyphIndex(file->t2k, ch, &err);
			if (err)
				glyph = 0;
		}
		if (!glyph && ch >= 0x20 && (file->encoding == 2 || file->encoding == 3))
			glyph = file->LookupGlyph(ch);
		if (!glyph)
			glyph = defaultGlyph;
		if (glyph)
		{
			bool grey = colorMode != 1;
			bool blank = false;
			uint32_t format = grey ? 0x100 : 2;
			T2K_RenderGlyph(file->t2k, glyph, 0, 0, grey ? 3 : 0, file->renderCmd, &err);
			if (err)
				goto empty;
			if (!file->t2k->baseAddr)
				blank = true;
			GlyphEntry entry(ch, CachedBitmapDataDetail());
			int right;
			if (blank)
			{
				right = 0;
				entry.second.bottom = 0;
			}
			else
			{
				entry.second.bottom = file->t2k->height;
				right = file->t2k->width;
			}
			entry.second.left = page->used;
			right += page->used;
			entry.second.top = 0;
			entry.second.right = right;
			T2K *t = file->t2k;
			entry.second.originX = t->fLeft26Dot6 / 64;
			entry.second.originY = (t->yOffset + t->yMax) / 0x10000 - t->fTop26Dot6 / 64;
			int advance = t->isFixedPitch ? file->t2k->fixedAdvance : file->t2k->xAdvance;
			if (scale == 1.0f)
				entry.second.advance = advance / 0x10000;
			else if (scale > 0.98f && scale < 1.0f)
			{
				if (ch == 0x20)
				{
					entry.second.advance = (int16_t)(advance * scale * (1.0f / 65536.0f));
					if (entry.second.advance + 1 > advance / 0x10000)
						entry.second.advance--;
				}
				else
					entry.second.advance = advance / 0x10000;
			}
			else
				entry.second.advance = (int16_t)(advance * scale * (1.0f / 65536.0f));
			if (ch == 0x200b || ch == 0xfeff)
				entry.second.advance = 0;

			if (blank)
				CopyGlyphToSourceData(page, &entry.second, page->used, 0, 0, 0, 0, 0, 2);
			else
				CopyGlyphToSourceData(page, &entry.second, page->used, 0, file->t2k->baseAddr,
					file->t2k->width, file->t2k->height, file->t2k->rowBytes, format);
			page->glyphs.insert(entry);
			result = GetCharData(ch);
			T2K_PurgeMemory(file->t2k, 1, &err);
		}
	}
	if (!err && glyph)
		return result;
empty:
	{
		GlyphEntry entry(ch, CachedBitmapDataDetail());
		uint32_t x = page->used;
		entry.second.bottom = maxHeight >> 1;
		entry.second.left = x;
		entry.second.right = entry.second.bottom + x;
		int width = entry.second.right - x;
		entry.second.top = 0;
		entry.second.originX = 0;
		entry.second.originY = 0;
		entry.second.advance = (int16_t)(width * scale);
		if (ch == 0x200b || ch == 0xfeff)
		{
			entry.second.advance = 0;
			CopyGlyphToSourceData(page, &entry.second, x, 0, 0, 0, 0, 0, 2);
		}
		else
		{
			uint8_t *mask = MakeBorderMask(width, entry.second.bottom);
			CopyGlyphToSourceData(page, &entry.second, entry.second.left, entry.second.top, mask,
				entry.second.right - entry.second.left, entry.second.bottom - entry.second.top,
				entry.second.right - entry.second.left, 0x100);
			G20DeleteArray(mask);
		}
		page->glyphs.insert(entry);
		result = GetCharData(ch);
	}
	return result;
}
#pragma code_seg()
// submitted: noratheexplora
// improves: 008962D7 00898FDC

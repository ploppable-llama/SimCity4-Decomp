// flags: o1
typedef unsigned int uint32_t;
typedef unsigned short uint16_t;
typedef unsigned char uint8_t;
typedef short int16_t;

extern "C" void *__cdecl memset(void *, int, unsigned);
extern "C" void *__cdecl memcpy(void *, const void *, unsigned);
void *G20NewArray(unsigned n);   // 0x005E55E0
void G20DeleteArray(void *p);    // 0x005E5620

template <class T> __forceinline const T &MaxOf(const T &a, const T &b) { return a < b ? b : a; }

struct CachedBitmapData
{
	int unk_0x00;
	uint8_t *bits;      // +0x04
	uint32_t width;     // +0x08
	uint32_t height;    // +0x0c
	uint32_t pitch;     // +0x10
	uint32_t used;      // +0x14
};

struct CachedBitmapDataDetail
{
	int x;              // +0x00
	int pad_0x04;
	int right;          // +0x08
	int bottom;         // +0x0c
	int16_t leftBearing;    // +0x10
	int16_t top;            // +0x12
	int16_t advance;        // +0x14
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
	virtual void vfn_0xf0(); virtual void vfn_0xf4();
	virtual bool CopyGlyphToSourceData(CachedBitmapData *page, CachedBitmapDataDetail *glyph, uint32_t x, uint32_t y,
		const uint8_t *src, uint32_t width, uint32_t rows, uint32_t pitch, uint32_t format);   // +0xf8
	virtual bool ResizeCachedBitmap(CachedBitmapData *page, uint32_t width, uint32_t height);   // +0xfc

	int GetUnderlineThickness();       // 0x00896618
	int GetStrikethroughThickness();   // 0x00896636

	char pad_0x04[0x3c - 4];
	uint32_t maxHeight;     // +0x3c
	uint32_t styleFlags;    // +0x40
	char pad_0x44[0x4c - 0x44];
	int colorMode;          // +0x4c
	char pad_0x50[0x5c - 0x50];
	uint8_t *remapFirst;    // +0x5c
	uint8_t *remapLast;     // +0x60
	char pad_0x64[0x84 - 0x64];
	int ascent;             // +0x84
};

#pragma code_seg(".text$00897748")
bool cGZFont::CopyGlyphToSourceData(CachedBitmapData *page, CachedBitmapDataDetail *glyph, uint32_t x, uint32_t y,
	const uint8_t *src, uint32_t width, uint32_t rows, uint32_t pitch, uint32_t format)
{
	const uint8_t *srcRow = src;
	uint8_t *buffer = 0;
	uint32_t cellWidth = width;
	if (styleFlags & 0xc)
	{
		int16_t advance = glyph->advance;
		if (advance > 0)
		{
			cellWidth = advance;
			if (width > cellWidth)
				cellWidth = width;
		}
		else
		{
			cellWidth = width;
		}
		int16_t bearing = glyph->leftBearing;
		if (bearing > 0)
		{
			cellWidth += bearing;
			glyph->x += bearing;
			glyph->right += bearing;
			glyph->leftBearing = 0;
		}
	}

	uint32_t right = cellWidth + x;
	page->used = right;
	if (right >= page->width)
		ResizeCachedBitmap(page, (cellWidth << 5) + x, MaxOf(page->height, maxHeight));
	if (y + rows > page->height)
	{
		ResizeCachedBitmap(page, page->width, y + rows);
		if (page->height >= y)
			rows = page->height - y;
		else
			rows = 0;
	}

	if (width)
	{
		if (format == 2)
		{
			buffer = (uint8_t *)G20NewArray(width * rows);
			for (uint32_t row = 0; row < rows; row++)
			{
				for (uint32_t i = 0; i < width; i++)
					buffer[row * width + i] = (src[row * pitch + (i >> 3)] & (0x80 >> (i & 7))) ? 0xff : 0;
			}
			srcRow = buffer;
			pitch = width;
		}
		uint8_t *dst = page->bits + page->pitch * y + glyph->x;
		for (uint32_t row = 0; row < rows; row++)
		{
			memcpy(dst, srcRow, width);
			if (colorMode != 1 && remapFirst != remapLast)
			{
				for (uint8_t *p = dst; p < dst + width; p++)
					*p = remapFirst[*p];
			}
			dst += page->pitch;
			srcRow += pitch;
		}
		G20DeleteArray(buffer);
	}

	if ((styleFlags & 4) || (styleFlags & 8))
	{
		if (styleFlags & 4)
		{
			int thickness = GetUnderlineThickness();
			int top = ascent - glyph->top + thickness;
			if (top >= 0 && top < maxHeight)
			{
				int i;
				for (i = 0; i < thickness; i++)
				{
					uint32_t line = top + i;
					if (line >= maxHeight)
						break;
					memset(page->bits + page->pitch * line + x, 0xff, cellWidth);
				}
				if (glyph->bottom < top + i)
					glyph->bottom = top + i;
			}
		}
		if (styleFlags & 8)
		{
			int thickness = GetStrikethroughThickness();
			int top = ascent - (int)(maxHeight >> 2);
			top -= glyph->top;
			if (top >= 0 && top < maxHeight)
			{
				int i;
				for (i = 0; i < thickness; i++)
				{
					uint32_t line = top + i;
					if (line >= maxHeight)
						break;
					memset(page->bits + page->pitch * line + x, 0xff, cellWidth);
				}
				if (glyph->bottom < top + i)
					glyph->bottom = top + i;
			}
		}
		glyph->x = x;
		if (x)
			glyph->right = right;
	}
	return true;
}
#pragma code_seg()
// submitted: noratheexplora

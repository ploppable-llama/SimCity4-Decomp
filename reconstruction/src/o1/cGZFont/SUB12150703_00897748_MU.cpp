// flags: o1
typedef unsigned int uint32_t;
typedef unsigned short uint16_t;
typedef unsigned char uint8_t;
typedef short int16_t;

extern "C" void *__cdecl memset(void *, int, unsigned);
extern "C" void *__cdecl memcpy(void *, const void *, unsigned);
void *G20NewArray_00897748(unsigned n);   // 0x005E55E0
void G20DeleteArray_00897748(void *p);    // 0x005E5620

template <class T> __forceinline const T &MaxOf_00897748(const T &a, const T &b) { return a < b ? b : a; }

struct CachedBitmapData_00897748
{
	int unk_0x00;
	uint8_t *bits;      // +0x04
	uint32_t width;     // +0x08
	uint32_t height;    // +0x0c
	uint32_t pitch;     // +0x10
	uint32_t used;      // +0x14
};

struct CachedBitmapDataDetail_00897748
{
	int x;              // +0x00
	int pad_0x04;
	int right;          // +0x08
	int bottom;         // +0x0c
	int16_t leftBearing;    // +0x10
	int16_t top;            // +0x12
	int16_t advance;        // +0x14
};

class cGZFont_00897748
{
public:
	virtual void vfn_0x00_00897748(); virtual void vfn_0x04_00897748(); virtual void vfn_0x08_00897748(); virtual void vfn_0x0c_00897748();
	virtual void vfn_0x10_00897748(); virtual void vfn_0x14_00897748(); virtual void vfn_0x18_00897748(); virtual void vfn_0x1c_00897748();
	virtual void vfn_0x20_00897748(); virtual void vfn_0x24_00897748(); virtual void vfn_0x28_00897748(); virtual void vfn_0x2c_00897748();
	virtual void vfn_0x30_00897748(); virtual void vfn_0x34_00897748(); virtual void vfn_0x38_00897748(); virtual void vfn_0x3c_00897748();
	virtual void vfn_0x40_00897748(); virtual void vfn_0x44_00897748(); virtual void vfn_0x48_00897748(); virtual void vfn_0x4c_00897748();
	virtual void vfn_0x50_00897748(); virtual void vfn_0x54_00897748(); virtual void vfn_0x58_00897748(); virtual void vfn_0x5c_00897748();
	virtual void vfn_0x60_00897748(); virtual void vfn_0x64_00897748(); virtual void vfn_0x68_00897748(); virtual void vfn_0x6c_00897748();
	virtual void vfn_0x70_00897748(); virtual void vfn_0x74_00897748(); virtual void vfn_0x78_00897748(); virtual void vfn_0x7c_00897748();
	virtual void vfn_0x80_00897748(); virtual void vfn_0x84_00897748(); virtual void vfn_0x88_00897748(); virtual void vfn_0x8c_00897748();
	virtual void vfn_0x90_00897748(); virtual void vfn_0x94_00897748(); virtual void vfn_0x98_00897748(); virtual void vfn_0x9c_00897748();
	virtual void vfn_0xa0_00897748(); virtual void vfn_0xa4_00897748(); virtual void vfn_0xa8_00897748(); virtual void vfn_0xac_00897748();
	virtual void vfn_0xb0_00897748(); virtual void vfn_0xb4_00897748(); virtual void vfn_0xb8_00897748(); virtual void vfn_0xbc_00897748();
	virtual void vfn_0xc0_00897748(); virtual void vfn_0xc4_00897748(); virtual void vfn_0xc8_00897748(); virtual void vfn_0xcc_00897748();
	virtual void vfn_0xd0_00897748(); virtual void vfn_0xd4_00897748(); virtual void vfn_0xd8_00897748(); virtual void vfn_0xdc_00897748();
	virtual void vfn_0xe0_00897748(); virtual void vfn_0xe4_00897748(); virtual void vfn_0xe8_00897748(); virtual void vfn_0xec_00897748();
	virtual void vfn_0xf0_00897748(); virtual void vfn_0xf4_00897748();
	virtual bool CopyGlyphToSourceData(CachedBitmapData_00897748 *page, CachedBitmapDataDetail_00897748 *glyph, uint32_t x, uint32_t y,
		const uint8_t *src, uint32_t width, uint32_t rows, uint32_t pitch, uint32_t format);   // +0xf8
	virtual bool ReallocateSourceData_00897748(CachedBitmapData_00897748 *page, uint32_t width, uint32_t height);   // +0xfc

	int GetUnderlineThickness_00897748();       // 0x00896618
	int GetStrikethroughThickness_00897748();   // 0x00896636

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
bool cGZFont_00897748::CopyGlyphToSourceData(CachedBitmapData_00897748 *page, CachedBitmapDataDetail_00897748 *glyph, uint32_t x, uint32_t y,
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
		ReallocateSourceData_00897748(page, (cellWidth << 5) + x, MaxOf_00897748(page->height, maxHeight));
	if (y + rows > page->height)
	{
		ReallocateSourceData_00897748(page, page->width, y + rows);
		if (page->height >= y)
			rows = page->height - y;
		else
			rows = 0;
	}

	if (width)
	{
		if (format == 2)
		{
			buffer = (uint8_t *)G20NewArray_00897748(width * rows);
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
		G20DeleteArray_00897748(buffer);
	}

	if ((styleFlags & 4) || (styleFlags & 8))
	{
		if (styleFlags & 4)
		{
			int thickness = GetUnderlineThickness_00897748();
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
			int thickness = GetStrikethroughThickness_00897748();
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

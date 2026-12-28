// Software copy with a tint for the Direct3D 7 driver (names inferred), for DXT3 blocks: the alpha words are copied, both 565
// colours of a block are multiplied by the colour, and the indices are changed where the products come out equal or in the
// other order. Two bugs of the game are kept: the indices are read from the second alpha word, and both colours are stored
// once more after the branches, which undoes the exchange.
typedef unsigned short uint16_t;
typedef unsigned int uint32_t;

struct AlphaColorBlock_008D0E10
{
	uint32_t alpha[2];   // +0x00
	uint16_t color0;     // +0x08
	uint16_t color1;     // +0x0A
	uint32_t indices;    // +0x0C
};

// Parameters: by-value structs as in the matched tint functions of the other pixel formats (0x008D0C60, 0x008D0A60,
// 0x008D0B60); how the fields are grouped is inferred.
struct TintTarget_008D0E10
{
	AlphaColorBlock_008D0E10 *bits;
	int pitch;         // bytes; turned into the row skip
};
struct TintSource_008D0E10
{
	const AlphaColorBlock_008D0E10 *bits;
	int pitch;
};
struct TintHeightColor_008D0E10
{
	uint32_t height;
	uint32_t color;    // 8888
};

inline uint32_t Tint565_008D0E10(uint32_t color, uint32_t red, uint32_t green, uint32_t blue)
{
	return ((((color & 0xf800) * red + (color & 0x1f) * blue + 0x10010) & 0x3e03e0) + (((color & 0x7e0) * green + 0x400) & 0xf800)) >> 6;
}

#pragma code_seg(".text$008D0E10")
void __cdecl TintTexture_DXT3_008D0E10(TintTarget_008D0E10 target, TintSource_008D0E10 source, uint32_t width, TintHeightColor_008D0E10 last)
{
	width >>= 2;
	last.height >>= 2;
	const AlphaColorBlock_008D0E10 *src = source.bits;
	AlphaColorBlock_008D0E10 *dst = target.bits;
	target.pitch -= width * 16;
	source.pitch -= width * 16;
	uint32_t red = (last.color >> 19) & 0x1f;
	uint32_t green = (last.color >> 11) & 0x1f;
	uint32_t blue = (last.color >> 3) & 0x1f;
	do
	{
		uint32_t n = width;
		do
		{
			uint32_t color0 = src->color0;
			uint32_t color1 = src->color1;
			uint32_t indices = src->alpha[1];
			uint32_t tinted0 = Tint565_008D0E10(color0, red, green, blue);
			uint32_t tinted1 = Tint565_008D0E10(color1, red, green, blue);
			dst->alpha[0] = src->alpha[0];
			dst->alpha[1] = src->alpha[1];
			if (color0 > color1)
			{
				// Three arms, as in the DXT1 function: with one copy of the stores cl compares again.
				if (tinted0 < tinted1)
				{
					dst->color0 = (uint16_t)tinted1;
					dst->color1 = (uint16_t)tinted0;
					indices = ~indices;
				}
				else if (tinted0 == tinted1)
				{
					dst->color0 = (uint16_t)tinted0;
					dst->color1 = (uint16_t)tinted1;
					indices = 0;
				}
				else
				{
					dst->color0 = (uint16_t)tinted0;
					dst->color1 = (uint16_t)tinted1;
				}
			}
			else
			{
				if (tinted0 > tinted1)
				{
					dst->color0 = (uint16_t)tinted1;
					dst->color1 = (uint16_t)tinted0;
					indices ^= (~indices >> 1) & 0x55555555;
				}
				else
				{
					dst->color0 = (uint16_t)tinted0;
					dst->color1 = (uint16_t)tinted1;
				}
			}
			dst->color0 = (uint16_t)tinted0;
			dst->color1 = (uint16_t)tinted1;
			dst->indices = indices;
			++src;
			++dst;
		} while (--n);
		dst = (AlphaColorBlock_008D0E10 *)((char *)dst + target.pitch);
		src = (const AlphaColorBlock_008D0E10 *)((const char *)src + source.pitch);
	} while (--last.height);
}
#pragma code_seg()
// submitted: alfrothull; model claude-opus-5-6

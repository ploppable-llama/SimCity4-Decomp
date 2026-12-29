// flags: o1
// cGZFont_0089838C::SetCurrentPalette (0089838C): makes the palette of a text and a background colour current; the four last used are kept.
#include <list>
typedef unsigned int uint32_t;
typedef unsigned short uint16_t;
typedef unsigned char uint8_t;

extern "C" void *__cdecl memset(void *, int, unsigned);
void RZFillDwords_0089838C(void *dest, unsigned value, unsigned count);   // 0x00910003

class cIGZGraphicSystem
{
public:
	virtual void vfn_0x00_0089838C(); virtual void vfn_0x04_0089838C(); virtual void vfn_0x08_0089838C(); virtual void vfn_0x0c_0089838C();
	virtual void vfn_0x10_0089838C(); virtual void vfn_0x14_0089838C(); virtual void vfn_0x18_0089838C(); virtual void vfn_0x1c_0089838C();
	virtual void vfn_0x20_0089838C(); virtual void vfn_0x24_0089838C(); virtual void vfn_0x28_0089838C(); virtual void vfn_0x2c_0089838C();
	virtual void vfn_0x30_0089838C(); virtual void vfn_0x34_0089838C(); virtual void vfn_0x38_0089838C(); virtual void vfn_0x3c_0089838C();
	virtual void vfn_0x40_0089838C(); virtual void vfn_0x44_0089838C(); virtual void vfn_0x48_0089838C(); virtual void vfn_0x4c_0089838C();
	virtual void vfn_0x50_0089838C(); virtual void vfn_0x54_0089838C(); virtual void vfn_0x58_0089838C(); virtual void vfn_0x5c_0089838C();
	virtual void vfn_0x60_0089838C(); virtual void vfn_0x64_0089838C(); virtual void vfn_0x68_0089838C(); virtual void vfn_0x6c_0089838C();
	virtual void vfn_0x70_0089838C(); virtual void vfn_0x74_0089838C(); virtual void vfn_0x78_0089838C(); virtual void vfn_0x7c_0089838C();
	virtual void vfn_0x80_0089838C(); virtual void vfn_0x84_0089838C(); virtual void vfn_0x88_0089838C();
	virtual bool ConvertRGBValueToNative(uint32_t *out, uint8_t r, uint8_t g, uint8_t b);   // +0x8c
	virtual bool ConvertNativeValueToRGB(uint32_t color, uint8_t *r, uint8_t *g, uint8_t *b);   // +0x90
};
cIGZGraphicSystem *RZGetGraphicSystem();   // 0x00913C1A

typedef std::list<uint32_t *> PaletteList_0089838C;

class cGZFont_0089838C
{
public:
	void SetCurrentPalette(uint32_t color1, uint32_t color2);

	char pad_0x00[0xfc];
	uint32_t *palette;       // +0xfc
	PaletteList_0089838C palettes;    // +0x100
};

#pragma code_seg(".text$0089838C")
void cGZFont_0089838C::SetCurrentPalette(uint32_t color1, uint32_t color2)
{
	if (palette && palette[0x7f] == color1 && palette[0] == color2)
		return;

	for (PaletteList_0089838C::iterator it = palettes.begin(); it != palettes.end(); ++it)
	{
		uint32_t *table = *it;
		if (table[0x7f] == color1 && table[0] == color2)
		{
			if (it != palettes.begin())
			{
				palettes.erase(it);
				palettes.push_front(table);
			}
			palette = table;
			return;
		}
	}

	palette = new uint32_t[0x80];
	memset(palette, 0, 0x200);
	cIGZGraphicSystem *graphics = RZGetGraphicSystem();
	uint8_t r1, g1, b1, r2, g2, b2;
	graphics->ConvertNativeValueToRGB((uint16_t)color1, &r1, &g1, &b1);
	graphics->ConvertNativeValueToRGB((uint16_t)color2, &r2, &g2, &b2);
	for (int i = 0; i < 8; i++)
		palette[i] = color2;
	for (int k = 1; k < 16; k++)
	{
		uint32_t color;
		graphics->ConvertRGBValueToNative(&color,
			r2 + (r1 - r2) * (k - 1) / 16,
			g2 + (g1 - g2) * (k - 1) / 16,
			b2 + (b1 - b2) * (k - 1) / 16);
		RZFillDwords_0089838C(&palette[k * 8], color, 8);
	}
	for (int i = 0x78; i < 0x80; i++)
		palette[i] = color1;

	if (palettes.size() >= 4)
		palettes.erase(--palettes.end());
	palettes.push_front(palette);
}
#pragma code_seg()
// submitted: noratheexplora; model Claude Opus 5.6

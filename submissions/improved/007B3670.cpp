// Composites each row of a 32-bit surface over the row below it and records,
// per row, where the resulting alpha changes between clear, partial and opaque
// ((y << 16) + x run boundaries). Names inferred; the surface slots follow
// reconstruction/src/game/cGZAlphaBlt/Blit164.cpp.
#include <vector>
#include <algorithm>
typedef unsigned int uint32_t;

struct cRZRect { int left, top, right, bottom; };

class cIGZBuffer   // TODO(layout): only the slots used here
{
public:
	virtual void vfn_0x00() = 0;
	virtual void vfn_0x04() = 0;
	virtual void vfn_0x08() = 0;
	virtual void vfn_0x0c() = 0;
	virtual void vfn_0x10() = 0;
	virtual void vfn_0x14() = 0;
	virtual bool Lock(uint32_t flags) = 0;     // 6
	virtual bool Unlock(uint32_t flags) = 0;   // 7
	virtual void vfn_0x20() = 0;
	virtual void vfn_0x24() = 0;
	virtual void vfn_0x28() = 0;
	virtual void vfn_0x2c() = 0;
	virtual const cRZRect *GetBounds() = 0;    // 12
	virtual void vfn_0x34() = 0;
	virtual void vfn_0x38() = 0;
	virtual void vfn_0x3c() = 0;
	virtual void vfn_0x40() = 0;
	virtual void vfn_0x44() = 0;
	virtual void vfn_0x48() = 0;
	virtual void vfn_0x4c() = 0;
	virtual void vfn_0x50() = 0;
	virtual void vfn_0x54() = 0;
	virtual void vfn_0x58() = 0;
	virtual void vfn_0x5c() = 0;
	virtual void vfn_0x60() = 0;
	virtual void vfn_0x64() = 0;
	virtual void vfn_0x68() = 0;
	virtual void vfn_0x6c() = 0;
	virtual void vfn_0x70() = 0;
	virtual void vfn_0x74() = 0;
	virtual void vfn_0x78() = 0;
	virtual void vfn_0x7c() = 0;
	virtual void vfn_0x80() = 0;
	virtual void vfn_0x84() = 0;
	virtual void *GetData() = 0;      // 34
	virtual uint32_t GetPitch() = 0;  // 35
};

#pragma code_seg(".text$007B3670")
void FindAlphaRuns(cIGZBuffer *surface, std::vector<uint32_t> *runs)
{
	const cRZRect *bounds = surface->GetBounds();
	int width = bounds->right - bounds->left;
	int height = bounds->bottom - bounds->top;
	if (width <= 0 || height <= 0)
		return;
	runs->clear();
	if (!surface->Lock(0x8040))
		return;
	std::vector<unsigned long> blank(width);
	std::fill(blank.begin(), blank.end(), 0UL);
	for (int y = 0; y < height; y++)
	{
		uint32_t *row = (uint32_t *)(surface->GetPitch() * y + (char *)surface->GetData());
		uint32_t *below;
		if (y >= height - 1)
			below = (uint32_t *)blank.begin();
		else
			below = (uint32_t *)(surface->GetPitch() * (y + 1) + (char *)surface->GetData());
		int state = 0;
		int x;
		for (x = 0; x < width; x++)
		{
			uint32_t pixel = row[x];
			uint32_t alpha = pixel >> 24;
			if (pixel < 0xFF000000)
			{
				uint32_t under = below[x];
				uint32_t right = (x < width - 1) ? row[x + 1] : 0;
				uint32_t inv = (~under) >> 24;
				uint32_t a1 = (((right >> 24) * inv + 0x80) >> 8) + (under >> 24);
				uint32_t r1 = ((((right >> 16) & 0xFF) * inv + 0x80) >> 8) + ((under >> 16) & 0xFF);
				uint32_t g1 = ((((right >> 8) & 0xFF) * inv + 0x80) >> 8) + ((under >> 8) & 0xFF);
				uint32_t b1 = (((right & 0xFF) * inv + 0x80) >> 8) + (under & 0xFF);
				uint32_t inv2 = (~pixel) >> 24;
				alpha = ((inv2 * a1 + 0x80) >> 8) + (pixel >> 24);
				uint32_t r = ((inv2 * r1 + 0x80) >> 8) + ((pixel >> 16) & 0xFF);
				uint32_t g = ((inv2 * g1 + 0x80) >> 8) + ((pixel >> 8) & 0xFF);
				uint32_t b = ((inv2 * b1 + 0x80) >> 8) + (pixel & 0xFF);
				if (alpha > 0xFF)
					alpha = 0xFF;
				if (r > 0xFF)
					r = 0xFF;
				if (g > 0xFF)
					g = 0xFF;
				if (b > 0xFF)
					b = 0xFF;
				row[x] = (((((alpha << 8) + r) << 8) + g) << 8) + b;
			}
			if (alpha != 0)
			{
				int kind = (alpha < 0xFF) ? 1 : 2;
				if (state != kind)
				{
					if (state != 0)
						runs->push_back((y << 16) + x);
					runs->push_back((y << 16) + x);
					state = kind;
				}
			}
			else if (state != 0)
			{
				state = 0;
				runs->push_back((y << 16) + x);
			}
		}
		if (state != 0)
			runs->push_back((y << 16) + x);
	}
	surface->Unlock(0x8040);
}
#pragma code_seg()
// submitted: noratheexplora; model Claude Opus 5.5
// improves: 007B3670

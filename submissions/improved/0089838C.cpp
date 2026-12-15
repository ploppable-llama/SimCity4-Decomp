// flags: o1
typedef unsigned int uint32_t;
typedef unsigned short uint16_t;
typedef unsigned char uint8_t;

extern "C" void *__cdecl memset(void *, int, unsigned);
void *G20NewArray(unsigned n);   // 0x005E55E0
void RZFillDwords(void *dest, unsigned value, unsigned count);   // 0x00910003

class cIGZService0073283C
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
	virtual void vfn_0x80(); virtual void vfn_0x84(); virtual void vfn_0x88();
	virtual uint32_t *MakeColor(uint32_t *out, uint8_t r, uint8_t g, uint8_t b);   // +0x8c
	virtual void SplitColor(uint32_t color, uint8_t *r, uint8_t *g, uint8_t *b);   // +0x90
};
cIGZService0073283C *RZGetService0073283C();   // 0x00913C1A

struct PaletteNode
{
	PaletteNode *next;
	PaletteNode *prev;
	uint32_t *data;
};

struct PaletteIter
{
	PaletteNode *node;
	PaletteIter() {}
	PaletteIter(PaletteNode *n) : node(n) {}
	PaletteIter(const PaletteIter &o) : node(o.node) {}
	uint32_t *&operator*() const { return node->data; }
	PaletteIter &operator++() { node = node->next; return *this; }
	PaletteIter &operator--() { node = node->prev; return *this; }
	bool operator==(const PaletteIter &o) const { return node == o.node; }
	bool operator!=(const PaletteIter &o) const { return node != o.node; }
};

struct PaletteList
{
	PaletteNode *head;
	PaletteIter begin() const { return PaletteIter(head->next); }
	PaletteIter end() const { return PaletteIter(head); }
	uint32_t size() const
	{
		uint32_t n = 0;
		for (PaletteIter it = begin(); it != end(); ++it)
			++n;
		return n;
	}
	PaletteIter erase(PaletteIter pos);   // 0x00949259
	void push_front(uint32_t *const &value);   // 0x009D74D9
};

class cGZFont
{
public:
	void SetCurrentPalette(uint32_t color1, uint32_t color2);

	char pad_0x00[0xfc];
	uint32_t *palette;       // +0xfc
	PaletteList palettes;    // +0x100
};

#pragma code_seg(".text$0089838C")
void cGZFont::SetCurrentPalette(uint32_t color1, uint32_t color2)
{
	if (palette && palette[0x7f] == color1 && palette[0] == color2)
		return;

	PaletteIter first = palettes.begin();
	for (PaletteIter it = first; it != palettes.end(); ++it)
	{
		uint32_t *table = *it;
		if (table[0x7f] == color1 && table[0] == color2)
		{
			if (it != first)
			{
				palettes.erase(it);
				palettes.push_front(table);
			}
			palette = table;
			return;
		}
	}

	palette = (uint32_t *)G20NewArray(0x200);
	memset(palette, 0, 0x200);
	cIGZService0073283C *svc = RZGetService0073283C();
	uint8_t r1, g1, b1, r2, g2, b2;
	svc->SplitColor((uint16_t)color1, &r1, &g1, &b1);
	svc->SplitColor((uint16_t)color2, &r2, &g2, &b2);
	int i;
	for (i = 0; i < 8; i++)
		palette[i] = color2;
	for (int k = 1; k < 16; k++)
	{
		int step = k - 1;
		uint32_t color;
		svc->MakeColor(&color,
			r2 + (r1 - r2) * step / 16,
			g2 + (g1 - g2) * step / 16,
			b2 + (b1 - b2) * step / 16);
		RZFillDwords(&palette[k * 8], color, 8);
	}
	for (i = 0x78; i < 0x80; i++)
		palette[i] = color1;

	if (palettes.size() >= 4)
		palettes.erase(--palettes.end());
	palettes.push_front(palette);
}
#pragma code_seg()
// submitted: noratheexplora
// improves: 0089838C

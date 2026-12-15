// flags: o1
typedef unsigned int uint32_t;
typedef unsigned short uint16_t;

int __cdecl T2K_FindName(void *t2k, const char *name, int *err);      // 0x0089F4F3
uint16_t __cdecl T2K_GetGlyphIndex(void *t2k, int ch, int *err);      // 0x0089F4B2
int __cdecl sprintf(char *buf, const char *fmt, ...);                 // 0x009F06B2

struct GlyphEntry { uint16_t id; uint32_t glyph; GlyphEntry(uint16_t i, uint32_t g) : id(i), glyph(g) {} };
struct GlyphNode { char pad_0x00[0x14]; uint32_t glyph; };
struct GlyphIter { GlyphNode *node; void *table; };

struct GlyphMap
{
	GlyphNode *endNode;   // +0 (end())
	GlyphNode *find(const uint32_t &key);                         // 0x0089762F
	GlyphIter *insert(GlyphIter *result, const GlyphEntry *entry);   // 0x00897E7C
};

extern GlyphMap gGlyphNames;     // 0xB5C41C
extern int gGlyphNamesReady;     // 0xB5C420
extern const char gGlyphFmt[];   // 0xAC56D8

class cGZFontFace
{
public:
	void InitGlyphNames();   // 0x008988F1
	uint32_t LookupGlyph(uint32_t id);

	void *pad_0x00;
	void *pad_0x04;
	void *t2k;              // +8
	char pad_0x0c[0x28 - 0xc];
	GlyphMap cache;         // +0x28
};

#pragma code_seg(".text$00898EB2")
uint32_t cGZFontFace::LookupGlyph(uint32_t id)
{
	uint32_t key;
	int err = 0;
	GlyphMap *local = &cache;
	key = id;
	GlyphNode *node = local->find(key);
	if (node != local->endNode)
		return node->glyph;
	if (!gGlyphNamesReady)
		InitGlyphNames();
	key = id;
	node = gGlyphNames.find(key);
	if (node != gGlyphNames.endNode)
	{
		int ch = T2K_FindName(t2k, (const char *)node->glyph, &err);
		if (ch)
		{
			uint32_t glyph = T2K_GetGlyphIndex(t2k, ch, &err);
			if (glyph)
			{
				GlyphIter it;
				local->insert(&it, &GlyphEntry((uint16_t)id, glyph));
				return glyph;
			}
		}
	}
	char name[16];
	sprintf(name, gGlyphFmt, id & 0xffff);
	int ch = T2K_FindName(t2k, name, &err);
	if (ch)
	{
		uint32_t glyph = T2K_GetGlyphIndex(t2k, ch, &err);
		if (glyph)
		{
			GlyphIter it;
			local->insert(&it, &GlyphEntry((uint16_t)id, glyph));
			return glyph;
		}
	}
	return 0;
}
#pragma code_seg()
// submitted: noratheexplora
// improves: 00898EB2

// flags: o1
// Font rasteriser: character code to glyph index lookup (names inferred).
struct CMapEntry { short a, b; short code; short glyph; };
struct CMap { char pad_0x0[0x24]; CMapEntry *entries; char pad_0x28[4]; int count; };
struct Font                                   // TODO(layout)
{
	char pad_0x0[0x30];
	short charCount;                          // 0x30
	short pad_0x32;
	short *chars;                             // 0x34
	char pad_0x38[0x21c - 0x38];
	CMap *cmap;                               // 0x21c
	int found;                                // 0x220
};
extern "C" {
#pragma code_seg(".text$008A0A72")
short Char_ToGlyph(Font *f, short code)
{
	int n = f->charCount;
	short *tab = f->chars;
	int i = 0;
	if (n > 0)
	{
		do
		{
			if (tab[i] == code)
				break;
			i++;
		} while (i < n);
	}
	int found = i < n;
	f->found = found;
	if (found)
		return (short)i;
	CMap *cm = f->cmap;
	int n2 = cm->count;
	if (n2)
	{
		int j = 0;
		if (n2 > 0)
		{
			CMapEntry *p = cm->entries;
			do
			{
				if (p->code == code)
					break;
				j++;
				p++;
			} while (j < f->cmap->count);
		}
		found = j < n2;
		f->found = found;
		if (found)
			return cm->entries[j].glyph;
	}
	return 0;
}
#pragma code_seg()
}
// submitted: noratheexplora; model Claude Opus 5.5
// improves: 008A0A72
// cleaner: real Font/CMap structs instead of the M(T, p, off) offset macro and char* font

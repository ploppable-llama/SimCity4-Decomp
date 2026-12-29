// flags: o1
// Origin: probably the Type Solutions T2K font scaler (names inferred).
// Font rasteriser: finds the glyph index of a character code (names inferred).
// Direct code table first, then the character map; 'found' tells whether there is a glyph.
struct CMapEntry_008A0A72 { short a, b; short code; short glyph; };
struct CMap_008A0A72 { char pad_0x0[0x24]; CMapEntry_008A0A72 *entries; char pad_0x28[4]; int count; };
struct Font_008A0A72                                   // only the members this function uses are known
{
	char pad_0x0[0x30];
	short charCount;                          // 0x30
	short pad_0x32;
	short *chars;                             // 0x34
	char pad_0x38[0x21c - 0x38];
	CMap_008A0A72 *cmap;                               // 0x21c
	int found;                                // 0x220
};
extern "C" {
#pragma code_seg(".text$008A0A72")
short Char_ToGlyph_008A0A72(Font_008A0A72 *font, short code)
{
	int i;
	int count = font->charCount;
	short *chars = font->chars;

	for (i = 0; i < count; i++)
		if (chars[i] == code)
			break;
	font->found = i < count;
	if (font->found)
		return (short)i;

	count = font->cmap->count;
	if (count)
	{
		for (i = 0; i < font->cmap->count; i++)
			if (font->cmap->entries[i].code == code)
				break;
		font->found = i < count;
		if (font->found)
			return font->cmap->entries[i].glyph;
	}
	return 0;
}
#pragma code_seg()
}
// submitted: alfrothull; model claude-opus-5-6

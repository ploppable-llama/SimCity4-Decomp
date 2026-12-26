#include <list>

struct cSpan_0075AA60                                            // cells first..last of a terrain row
{
	int first, last;
};
typedef std::list<cSpan_0075AA60> tSpanList_0075AA60;
struct cTextureSpans_0075AA60                                    // the cells of one terrain row that use a texture
{
	unsigned long texture;
	tSpanList_0075AA60 spans;
	cTextureSpans_0075AA60() {}
};
typedef std::list<cTextureSpans_0075AA60> tTextureSpansList_0075AA60;
extern unsigned int DAT_00b4c744_0075AA60;                       // last cell of a row

// Both functions leave ecx alone up to the call below (values that cl would put into ecx go to edx), so they are
// members and `this` is passed on, although neither of them reads it.
class cSTETerrainView3D_0075AA60
{
public:
	void AddTextureSpan(tTextureSpansList_0075AA60 &row, unsigned long texture, int first, int last);
	void FUN_00758b10_0075AA60(cTextureSpans_0075AA60 &textureSpans, const cSpan_0075AA60 &span);     // adds the span, joined with those it touches
};
#pragma code_seg(".text$0075AA60")
void cSTETerrainView3D_0075AA60::AddTextureSpan(tTextureSpansList_0075AA60 &row, unsigned long texture, int first, int last)
{
	cSpan_0075AA60 span;
	span.first = --first;
	span.last = ++last;
	if (first < 0)
		span.first = 0;
	if (last > DAT_00b4c744_0075AA60)
		span.last = DAT_00b4c744_0075AA60;
	tTextureSpansList_0075AA60::iterator it;
	for (it = row.begin(); it != row.end(); ++it)
	{
		cTextureSpans_0075AA60 &textureSpans = *it;                // its address is taken before the first compare, for the call
		if (textureSpans.texture == texture)
		{
			FUN_00758b10_0075AA60(textureSpans, span);
			return;
		}
		if (textureSpans.texture > texture)
			break;
	}
	cTextureSpans_0075AA60 &added = *row.insert(it, cTextureSpans_0075AA60());
	added.texture = texture;
	added.spans.push_back(span);
}
#pragma code_seg()
// submitted: noratheexplora; model Claude Opus 5.6

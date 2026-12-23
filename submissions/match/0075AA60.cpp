#include <list>

struct cSpan                                            // cells first..last of a terrain row
{
	int first, last;
};
typedef std::list<cSpan> tSpanList;
struct cTextureSpans                                    // the cells of one terrain row that use a texture
{
	unsigned long texture;
	tSpanList spans;
	cTextureSpans() {}
};
typedef std::list<cTextureSpans> tTextureSpansList;
extern unsigned int DAT_00b4c744;                       // last cell of a row

// Both functions leave ecx alone up to the call below (values that cl would put into ecx go to edx), so they are
// members and `this` is passed on, although neither of them reads it.
class cSTETerrainView3D
{
public:
	void AddTextureSpan(tTextureSpansList &row, unsigned long texture, int first, int last);
	void FUN_00758b10(cTextureSpans &textureSpans, const cSpan &span);     // adds the span, joined with those it touches
};
#pragma code_seg(".text$0075AA60")
void cSTETerrainView3D::AddTextureSpan(tTextureSpansList &row, unsigned long texture, int first, int last)
{
	cSpan span;
	span.first = --first;
	span.last = ++last;
	if (first < 0)
		span.first = 0;
	if (last > DAT_00b4c744)
		span.last = DAT_00b4c744;
	tTextureSpansList::iterator it;
	for (it = row.begin(); it != row.end(); ++it)
	{
		cTextureSpans &textureSpans = *it;                // its address is taken before the first compare, for the call
		if (textureSpans.texture == texture)
		{
			FUN_00758b10(textureSpans, span);
			return;
		}
		if (textureSpans.texture > texture)
			break;
	}
	cTextureSpans &added = *row.insert(it, cTextureSpans());
	added.texture = texture;
	added.spans.push_back(span);
}
#pragma code_seg()
// submitted: noratheexplora; model Claude Opus 5.6

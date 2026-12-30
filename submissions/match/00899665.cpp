// flags: o1
// cGZFont::MakeSubstitutedString (Mac name): Thai shaping. SARA AM (U+0E33) is first split into
// NIKHAHIT + SARA AA (the index map in +0xd8 tracks the source positions), then tone and vowel
// marks are remapped by character-class context.
#include <algorithm>
#include <vector>
typedef unsigned short uint16_t; typedef unsigned int uint32_t;
int RZThaiCharClass(uint32_t c);   // 0x0091169F
class cGZFont_00899665
{
public:
	virtual void vfn_0x00();
	uint16_t GetSubstitutionChar(uint16_t c, int kind);   // 0x0089645A
	void MakeSubstitutedString(const uint16_t *text, uint32_t count, const uint16_t **outText, uint32_t *outCount, bool trackIndices);
	char pad_0x04[0xcc - 4];
	std::vector<uint16_t> shaped;      // +0xcc
	std::vector<uint32_t> indices;    // +0xd8
};

// the original calls the out-of-line copy (0x0049D0C0)
template <> void std::vector<uint16_t>::resize(size_type count);
#pragma code_seg(".text$00899665")
void cGZFont_00899665::MakeSubstitutedString(const uint16_t *text, uint32_t count, const uint16_t **outText, uint32_t *outCount, bool trackIndices)
{
	*outText = text;
	*outCount = count;
	if (count == 0)
		return;
	const uint16_t *end = text + count;
	if (std::find(text, end, 0xe33) == end)
	{
		// No SARA AM left: pick the glyph variants of the marks, then stop.
		uint16_t next = text[0];
		uint16_t cur = 0;
		int nextClass = RZThaiCharClass(next);
		int curClass = 0;
		int kind = 0;
		for (uint32_t i = 0; i < count; i++)
		{
			uint16_t prev = cur;
			cur = next;
			next = i < count - 1 ? text[i + 1] : 0;
			int prevClass = curClass;
			curClass = nextClass;
			nextClass = next ? RZThaiCharClass(next) : 0;
			int prevKind = kind;
			kind = 0;
			if (cur == 0xe0d && nextClass >= 6 && nextClass <= 8)
			{
				uint16_t glyph = GetSubstitutionChar(cur, 1);
				const_cast<uint16_t *>(*outText)[i] = glyph;
				continue;
			}
			switch (curClass)
			{
			case 6: case 7:
				if (prev == 0xe1b || prev == 0xe1d || prev == 0xe1f || prev == 0xe2c)
					kind = 1;
				const_cast<uint16_t *>(*outText)[i] = text[i];
				break;
			case 9: case 10: case 11: case 13: case 14: case 15:
				if (prevKind == 1 || prev == 0xe1b || prev == 0xe1d || prev == 0xe1f || prev == 0xe2c)
					kind = 1;
				// The binary tests all four bounds; together they mean prevClass < 10.
				if ((curClass == 9 || cur == 0xe4c) && prevClass < 13 && prevClass <= 15 && prevClass < 10 && prevClass <= 12)
					kind += 2;
				if (kind)
					const_cast<uint16_t *>(*outText)[i] = GetSubstitutionChar(cur, kind);
				else
					const_cast<uint16_t *>(*outText)[i] = text[i];
				break;
			default:
				const_cast<uint16_t *>(*outText)[i] = text[i];
				break;
			}
		}
		return;
	}
	std::vector<uint16_t> &out = shaped;
	if (out.capacity() < count * 2)
		out.reserve(count * 2);
	out.resize(0);
	const uint16_t *p;
	for (p = text; p < end; ++p)
	{
		if (*p == 0xe33)
		{
			int prevClass = p > text ? RZThaiCharClass(*(p - 1)) : 0;
			if (prevClass == 9)
			{
				// NIKHAHIT goes below a tone mark that is already there.
				out.insert(&out[out.size() - 1], 0xe4d);
				if (trackIndices)
					indices.insert(&indices[indices.size() - 1], p - text);
			}
			else
			{
				out.push_back(0xe4d);
				if (trackIndices)
					indices.push_back(p - text);
			}
			out.push_back(0xe32);
			if (trackIndices)
				indices.push_back(p - text);
		}
		else
		{
			out.push_back(*p);
			if (trackIndices)
				indices.push_back(p - text);
		}
	}
	indices.push_back(p - text);
	// again with the expanded text: nothing is left to split, so this call ends in the block above
	MakeSubstitutedString(out.begin(), out.size(), outText, outCount, false);
}
#pragma code_seg()
// submitted: noratheexplora; model Claude Opus 5.6

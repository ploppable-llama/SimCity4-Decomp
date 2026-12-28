// flags: o1
// cGZFont::MakeSubstitutedString (Mac name): Thai shaping. SARA AM (U+0E33) is first split into
// NIKHAHIT + SARA AA (the index map in +0xd8 tracks the source positions), then tone and vowel
// marks are remapped by character-class context.
#include <vector>
typedef unsigned short uint16_t; typedef unsigned int uint32_t;
namespace std {
template <> void vector<uint16_t>::reserve(size_t n);
template <> void vector<uint16_t>::resize(size_t n);
template <> uint16_t *vector<uint16_t>::insert(uint16_t *pos, const uint16_t &value);
template <> void vector<uint16_t>::push_back(const uint16_t &value);
template <> uint32_t *vector<uint32_t>::insert(uint32_t *pos, const uint32_t &value);
template <> void vector<uint32_t>::push_back(const uint32_t &value);
}
const uint16_t *FindChar_00899665(const uint16_t *first, const uint16_t *last, const int &value);   // 0x00897599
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
#pragma code_seg(".text$00899665")
void cGZFont_00899665::MakeSubstitutedString(const uint16_t *text, uint32_t count, const uint16_t **outText, uint32_t *outCount, bool trackIndices)
{
	*outText = text;
	*outCount = count;
	if (count == 0)
		return;
	do
	{
		const uint16_t *end = text + count;
		if (FindChar_00899665(text, end, 0xe33) == end)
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
					break;
				case 9: case 10: case 11: case 13: case 14: case 15:
					if (prevKind == 1 || prev == 0xe1b || prev == 0xe1d || prev == 0xe1f || prev == 0xe2c)
						kind = 1;
					// The binary tests all four bounds; together they mean prevClass < 10.
					if ((curClass == 9 || cur == 0xe4c) && prevClass < 13 && prevClass <= 15 && prevClass < 10 && prevClass <= 12)
						kind += 2;
					if (kind)
					{
						const_cast<uint16_t *>(*outText)[i] = GetSubstitutionChar(cur, kind);
						continue;
					}
					break;
				}
				const_cast<uint16_t *>(*outText)[i] = text[i];
			}
			return;
		}
		if (shaped.capacity() < (count << 1))
			shaped.reserve(count << 1);
		shaped.resize(0);
		const uint16_t *p;
		for (p = text; p < end; ++p)
		{
			if (*p == 0xe33)
			{
				int prevClass = p > text ? RZThaiCharClass(*(p - 1)) : 0;
				if (prevClass == 9)
				{
					// NIKHAHIT goes below a tone mark that is already there.
					shaped.insert(&shaped[shaped.size() - 1], 0xe4d);
					if (trackIndices)
						indices.insert(&indices[indices.size() - 1], p - text);
				}
				else
				{
					shaped.push_back(0xe4d);
					if (trackIndices)
						indices.push_back(p - text);
				}
				shaped.push_back(0xe32);
			}
			else
				shaped.push_back(*p);
			if (trackIndices)
				indices.push_back(p - text);
		}
		indices.push_back(p - text);
		text = shaped.begin();
		count = shaped.size();
		*outText = text;
		*outCount = count;
		trackIndices = false;
	}
	while (count != 0);
}
#pragma code_seg()
// submitted: alfrothull; model claude-opus-5-6
// improves: 00899665

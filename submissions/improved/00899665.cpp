// flags: o1
// cGZFont::MakeSubstitutedString (Mac name): Thai shaping. SARA AM (U+0E33) is
// first split into NIKHAHIT + SARA AA (the index map in +0xd8 tracks the source
// positions), then tone and vowel marks are remapped by character-class context.
typedef unsigned int uint32_t;
typedef unsigned short uint16_t;

struct WideBuf_00899665
{
	uint16_t *first, *last, *capEnd;
	uint32_t size() const { return last - first; }
	uint32_t capacity() const { return capEnd - first; }
	void reserve(uint32_t n);                                   // 0x008986E3
	void resize(uint32_t n);                                    // 0x0049D0C0
	uint16_t *insert(uint16_t *pos, const uint16_t &value);     // 0x00897BDC
	void push_back(const uint16_t &value);                      // 0x00800540
};

struct IndexBuf_00899665
{
	uint32_t *first, *last, *capEnd;
	uint32_t size() const { return last - first; }
	uint32_t *insert(uint32_t *pos, const uint32_t &value);     // 0x00645CA0
	void push_back(const uint32_t &value);                      // 0x007EBD30
};

const uint16_t *find_00899665(const uint16_t *first, const uint16_t *last, const int &value);   // 0x00897599
int RZThaiCharClass(uint32_t c);   // 0x0091169F

class cGZFont_00899665
{
public:
	virtual void vfn_0x00();

	uint16_t ThaiSubstitute(uint16_t c, int kind);   // 0x0089645A
	void MakeSubstitutedString(const uint16_t *text, uint32_t count, const uint16_t **outText, uint32_t *outCount, bool trackIndices);

	char pad_0x04[0xcc - 4];
	WideBuf_00899665 shaped;      // +0xcc
	IndexBuf_00899665 indices;    // +0xd8
};

#pragma code_seg(".text$00899665")
void cGZFont_00899665::MakeSubstitutedString(const uint16_t *text, uint32_t count, const uint16_t **outText, uint32_t *outCount, bool trackIndices)
{
	*outText = text;
	*outCount = count;
	if (count == 0)
		return;

	const uint16_t *end = text + count;
	if (find_00899665(text, end, 0xe33) != end)
	{
		if (shaped.capacity() < count * 2)
			shaped.reserve(count * 2);
		shaped.resize(0);
		const uint16_t *p;
		for (p = text; p < end; ++p)
		{
			if (*p == 0xe33)
			{
				int cls = p > text ? RZThaiCharClass(text[p - text - 1]) : 0;
				if (cls == 9)
				{
					shaped.insert(shaped.first + shaped.size() - 1, 0xe4d);
					if (trackIndices)
						indices.insert(indices.first + indices.size() - 1, p - text);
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
		MakeSubstitutedString(shaped.first, shaped.size(), outText, outCount, false);
		return;
	}

	uint16_t cur = text[0];
	uint16_t c = 0;
	uint16_t before;
	int nextClass = RZThaiCharClass(cur);
	int prevClass = 0;
	int curClass;
	int mark = 0;
	for (uint32_t i = 0; i < count; i++)
	{
		before = c;
		c = cur;
		cur = i < count - 1 ? text[i + 1] : 0;
		int lastClass = prevClass;
		curClass = nextClass;
		prevClass = curClass;
		nextClass = cur ? RZThaiCharClass(cur) : 0;
		int lastMark = mark;
		mark = 0;
		if (c == 0xe0d && nextClass >= 6 && nextClass <= 8)
		{
			const_cast<uint16_t *>(*outText)[i] = ThaiSubstitute(0xe0d, 1);
			continue;
		}
		switch (curClass)
		{
		case 6: case 7:
			if (before == 0xe1b || before == 0xe1d || before == 0xe1f || before == 0xe2c)
				mark = 1;
			break;
		case 9: case 10: case 11: case 13: case 14: case 15:
			if (lastMark == 1 || before == 0xe1b || before == 0xe1d || before == 0xe1f || before == 0xe2c)
				mark = 1;
			if ((curClass == 9 || c == 0xe4c) && lastClass < 13 && lastClass <= 15 && lastClass < 10 && lastClass <= 12)
				mark += 2;
			if (mark)
			{
				const_cast<uint16_t *>(*outText)[i] = ThaiSubstitute(c, mark);
				continue;
			}
			break;
		}
		const_cast<uint16_t *>(*outText)[i] = text[i];
	}
}
#pragma code_seg()
// submitted: noratheexplora; model Claude Opus 5.5
// improves: 00899665

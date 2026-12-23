// flags: o1
// Text measuring methods of the font class (inferred; slots are named by use).
#include "gzcom.h"

int __cdecl Fn009106A9(const char *text, uint32_t length, int encoding);   // 0x009106A9: byte length of the next character

struct sRect
{
	int left, top, right, bottom;
};
struct cRZPoint
{
	int x, y;
};

class cTextFont;
class cListener
{
public:
	virtual void s0();
	virtual uint32_t AddRef();
	virtual uint32_t Release();
	virtual void v3(cTextFont *f);
	virtual void v4(cTextFont *f);
	virtual bool v5(cTextFont *f, uint32_t x, uint32_t kind);                             // begins drawing on a surface
	virtual void v6(cTextFont *f, uint32_t x, uint32_t kind);
};

uint32_t RZFontKind(int k);   // 0x00896B2C

class cTextFont
{
public:
	virtual void s0();
	virtual void s1();
	virtual void s2();
	virtual void s3();
	virtual void s4();
	virtual void s5();
	virtual void s6();
	virtual void s7();
	virtual void s8();
	virtual void s9();
	virtual void s10();
	virtual void s11();
	virtual void s12();
	virtual void s13();
	virtual void s14();
	virtual void s15();
	virtual void s16();
	virtual void s17();
	virtual void s18();
	virtual void s19();
	virtual void s20();
	virtual void s21();
	virtual void s22();
	virtual void s23();
	virtual void s24();
	virtual void s25();
	virtual void s26();
	virtual void s27();
	virtual void s28();
	virtual void s29();
	virtual void s30();
	virtual void s31();
	virtual void s32();
	virtual void s33();
	virtual void s34();
	virtual uint32_t LineHeight();                                                       // slot 35 (+0x8C)
	virtual void s36();
	virtual uint32_t v37(uint32_t a, uint32_t b);                                        // slot 37 (+0x94)
	virtual uint32_t v38();                                                              // slot 38 (+0x98)
	virtual void s39();
	virtual void s40();
	virtual uint32_t v41(const char *text, uint32_t len, uint32_t a, uint32_t b, uint32_t c);   // slot 41 (+0xA4)
	virtual uint32_t v42(uint32_t a, uint32_t b);                                        // slot 42 (+0xA8)
	virtual uint32_t v43(const char *text, uint32_t len, uint32_t c);                    // slot 43 (+0xAC)
	virtual uint32_t v44(const char *text, uint32_t len, uint32_t c);                    // slot 44 (+0xB0)
	virtual void s45();
	virtual void s46();
	virtual void s47();
	virtual uint32_t Width(const char *text, uint32_t n);                                // slot 48 (+0xC0)
	virtual void s49();
	virtual void s50();
	virtual bool DrawTextLine(uint32_t surface, int x, int y, const uint16_t *text, uint32_t length,
	                          uint32_t color, uint32_t shadow, const sRect *clip, cRZPoint *position);   // slot 51 (+0xCC)

	uint32_t FitText(const char *text, uint32_t length, uint32_t maxWidth, uint32_t *outWidth);
	uint32_t CountChars(const char *text, uint32_t length, uint32_t unused);
	uint32_t FindFitting(const char *text, uint32_t length, uint32_t target);
	void Measure(const char *text, uint32_t length, sRect *r, bool wrap, bool fit);
	void MeasureLine(const char *text, uint32_t n, sRect *out);
	void SetListener(cListener *p);
	bool Push(uint32_t x);
	bool Pop(uint32_t x);
	void Convert(const void *text, uint32_t length, const uint16_t **outText, uint32_t *outLength, int bufferIndex, bool clear);   // 0x00899BCA
	bool DrawTextParagraph(uint32_t surface, const sRect &rect, const uint16_t *text, uint32_t length, int align,
	                       uint32_t color, uint32_t shadow, const sRect *clip, cRZPoint *position);

	bool open;      // +0x04
	char pad_0x5[0x4c - 5];
	int m4c;        // +0x4C
	char pad_0x50[0x7c - 0x50];
	int encoding;   // +0x7C
	int m80;        // +0x80
	char pad_0x84[0x8c - 0x84];
	cListener *m8c; // +0x8C
};

#pragma code_seg(".text$00896808")
uint32_t cTextFont::FitText(const char *text, uint32_t length, uint32_t maxWidth, uint32_t *outWidth)
{
	uint32_t pos = 0;
	uint32_t width = 0;
	uint32_t prevPos = 0;
	uint32_t prevWidth = 0;
	if (length > 0)
	{
	top:
		if (width < maxWidth)
		{
			prevWidth = width;
			prevPos = pos;
			int n;
			if (encoding == 0x10)
				n = Fn009106A9(text + pos * 2, length - pos, encoding);
			else
				n = Fn009106A9(text + pos, length - pos, encoding);
			pos += n;
			width = Width(text, pos);
			if (pos < length)
				goto top;
		}
		if (width > maxWidth)
		{
			pos = prevPos;
			width = prevWidth;
		}
	}
	if (outWidth)
		*outWidth = width;
	return pos;
}

#pragma code_seg(".text$00896886")
uint32_t cTextFont::CountChars(const char *text, uint32_t length, uint32_t p)
{
	uint32_t count = 0;
	if (!p)
		p = 1;
	const char *end = (encoding == 0x10) ? text + length * 2 : text + length;
	while (text < end)
	{
		uint32_t n = v41(text, length, p, 0, 2);
		if (encoding == 0x10)
			text += n * 2;
		else
			text += n;
		length -= n;
		count++;
	}
	return count;
}

#pragma code_seg(".text$008968EB")
uint32_t cTextFont::FindFitting(const char *text, uint32_t length, uint32_t target)
{
	uint32_t want = target / LineHeight();
	uint32_t lo = 2;
	uint32_t hi = 400;
	do
	{
		uint32_t mid = (hi + lo) >> 1;
		uint32_t r = v43(text, length, mid * 10);
		if (r > want)
			lo = mid + 1;
		else
		{
			if (lo == hi)
				return lo * 10;
			hi = mid;
		}
	} while (lo <= hi);
	return 0;
}

#pragma code_seg(".text$00896957")
void cTextFont::Measure(const char *text, uint32_t length, sRect *r, bool wrap, bool fit)
{
	int x1;
	if (length == 0 || text == 0)
		x1 = r->left;
	else
	{
		if (wrap)
		{
			if (fit)
			{
				uint32_t lh = LineHeight();
				r->bottom = lh * v43(text, length, r->right - r->left) + r->top;
				return;
			}
			int w = v44(text, length, r->bottom - r->top);
			int l = r->left;
			r->right = l + w;
			return;
		}
		x1 = r->left + Width(text, length);
	}
	r->right = x1;
	r->bottom = LineHeight() + r->top;
}

#pragma code_seg(".text$008969F2")
void cTextFont::MeasureLine(const char *text, uint32_t n, sRect *out)
{
	uint32_t h = v37(0, 0);
	out->left = 0;
	out->top = 0;
	out->right = 0;
	out->bottom = h;
	out->right = Width(text, n);
}

#pragma code_seg(".text$00896B2C")
uint32_t RZFontKind(int k)
{
	switch (k)
	{
	case 1: return 1;
	case 2: return 2;
	case 3: return 3;
	default: return 1;
	}
}

#pragma code_seg(".text$00896B45")
void cTextFont::SetListener(cListener *p)
{
	if (p != m8c)
	{
		if (p)
		{
			p->AddRef();
			p->v3(this);
		}
		if (m8c)
		{
			m8c->v4(this);
			m8c->Release();
		}
		m8c = p;
	}
}

#pragma code_seg(".text$00896B8E")
bool cTextFont::Push(uint32_t x)
{
	if (m80 == 0)
		m8c->v5(this, x, RZFontKind(m4c));
	m80++;
	return true;
}

#pragma code_seg(".text$00896BC2")
bool cTextFont::Pop(uint32_t x)
{
	if (m80 == 1)
		m8c->v6(this, x, RZFontKind(m4c));
	m80--;
	return true;
}

#pragma code_seg(".text$0089A35B")
bool cTextFont::DrawTextParagraph(uint32_t surface, const sRect &rect, const uint16_t *text, uint32_t length, int align,
                                  uint32_t color, uint32_t shadow, const sRect *clip, cRZPoint *position)
{
	bool ok = open;
	if (ok && length)
	{
		uint32_t count;
		Convert(text, length, &text, &count, 0, false);
		int savedEncoding = encoding;
		encoding = 0x10;                                    // the converted text is UTF-16
		bool begun = false;
		if (surface && m80 == 0)
		{
			if (!m8c->v5(this, surface, RZFontKind(m4c)))
			{
				encoding = savedEncoding;
				return false;
			}
			m80++;
			begun = true;
		}
		int x = rect.left;
		int y = rect.top;
		int lineHeight = LineHeight();
		cRZPoint *linePosition = 0;
		cRZPoint start;
		int width = rect.right - rect.left;
		const uint16_t *end = text + count;
		if (width > 0)
		{
			if (position && position->x != rect.left)
				x = position->x;
			while (y < rect.bottom && text < end)
			{
				int lineLength = v41((const char *)text, count, width, 0, 2);
				switch (align)
				{
				case 0:
					x = rect.left;
					break;
				case 1:
					x = width / 2 - (int)Width((const char *)text, lineLength) / 2 + rect.left;
					break;
				case 2:
					x = rect.right - Width((const char *)text, lineLength);
					break;
				}
				if (position)
				{
					start.x = x;
					start.y = y;
					linePosition = &start;
				}
				if (surface)
				{
					int visible = lineLength;               // without the line break
					while (visible > 0)
					{
						int last = text[visible - 1];       // (compared as a full register in the binary)
						if (last != '\n' && last != '\r')
							break;
						visible--;
					}
					if (visible)
						DrawTextLine(surface, x, y, text, visible, color, shadow, clip, linePosition);
				}
				count -= lineLength;
				text += lineLength;
				y += lineHeight;
			}
			if (position)
				*position = start;
		}
		if (begun)
		{
			m8c->v6(this, surface, RZFontKind(m4c));
			m80--;
		}
		encoding = savedEncoding;
	}
	return ok;
}
#pragma code_seg()
// submitted: noratheexplora; model Claude Opus 5.6
// merge-into: src/o1/cGZFont/TextFont2.cpp
// merge-vas: 0089A35B

// flags: o1
// HTML colour parsing: named colours (the 16 HTML 4 names) and "#RRGGBB" to
// a BGRA dword. IsHexDigit is a register-convention helper of the original,
// so it lives in this file with its caller.
#include <string>
#include <stdlib.h>
#include "gzcom.h"
#include "cIGZString.h"

class cRZString : public cIGZString, public std::string
{
public:
	cRZString();
	// (with its default arguments, also the copy constructor)
	cRZString(const cRZString &src, uint32_t position = 0, uint32_t count = (uint32_t)-1);
	cRZString(const char *src) : std::string(src), refCount(0) {}
	cRZString(const char *src, uint32_t length);
	cRZString(const cIGZString &src);
	cRZString(char c, uint32_t count) : std::string(count, c), refCount(0) {}
	cRZString(const std::string &src);
	cRZString &operator=(const cRZString &src) { std::string::operator=(src); return *this; }
	virtual ~cRZString() {}

	void MakeLower();
	void MakeUpper();   // 0x0090EB8E (name inferred)

	virtual bool QueryInterface(uint32_t riid, void **ppvObj);
	virtual uint32_t AddRef();
	virtual uint32_t Release();

	virtual void FromChar(const char *otherStr);
	virtual void FromChar(const char *otherStr, uint32_t length);
	virtual const char *ToChar() const;
	virtual const char *Data() const;
	virtual uint32_t Strlen() const;
	virtual bool IsEqual(const cIGZString *other, bool caseSensitive) const;
	virtual bool IsEqual(const cIGZString &other, bool caseSensitive) const;
	virtual bool IsEqual(const char *other, uint32_t otherLen, bool caseSensitive) const;
	virtual int CompareTo(const cIGZString &other, bool caseSensitive) const;
	virtual int CompareTo(const char *other, uint32_t otherLen, bool caseSensitive) const;
	virtual cIGZString &operator=(const cIGZString &other);
	virtual void Copy(const cIGZString &src);
	virtual void Resize(uint32_t newLength);
	virtual cIGZString &Append(const char *src, uint32_t srcLen);
	virtual cIGZString &Append(const cIGZString &src);
	virtual cIGZString &Insert(uint32_t position, const char *src, uint32_t srcLen);
	virtual cIGZString &Insert(uint32_t position, const cIGZString &src);
	virtual cIGZString &Replace(uint32_t position, const char *src, uint32_t srcLen);
	virtual cIGZString &Replace(uint32_t position, const cIGZString &src);
	virtual cIGZString &Erase(uint32_t position, uint32_t length);
	virtual uint32_t Find(const char *needle, uint32_t position, bool caseSensitive) const;
	virtual uint32_t Find(const cIGZString &needle, uint32_t position, bool caseSensitive) const;
	virtual uint32_t RFind(const char *needle, uint32_t position, bool caseSensitive) const;
	virtual uint32_t RFind(const cIGZString &needle, uint32_t position, bool caseSensitive) const;
	virtual void Sprintf(const char *format, ...);

protected:
	uint32_t refCount;
};

struct GColor
{
	unsigned char b, g, r, a;
};

// (library helpers of the string parsing code, called by address)
int Fn0090A820(const char *p, unsigned n);                 // 0x0090A820
int Fn0090FE93(const char *p);                             // 0x0090FE93 (atoi with 0x prefix)
int Fn0091073C(const char *p, unsigned n, int mode);       // 0x0091073C
int Fn009106A9(const char *p, unsigned n, int mode);       // 0x009106A9

struct GSizeSpec
{
	int isPercent;
	int value;
};

#pragma code_seg(".text$0090A801")
static bool IsHexDigit(char c)
{
	return (c >= '0' && c <= '9') || (c >= 'a' && c <= 'f') || (c >= 'A' && c <= 'F');
}

#pragma code_seg(".text$0090AA54")
void ParseHtmlColor(const cRZString &name, unsigned *out)
{
	cRZString s(name, 0, (uint32_t)-1);
	if (s.size() != 0 && s[0] != '#')
		s.MakeUpper();
	if (s == "BLACK") s = "#000000";
	else if (s == "SILVER") s = "#C0C0C0";
	else if (s == "GRAY") s = "#808080";
	else if (s == "WHITE") s = "#FFFFFF";
	else if (s == "MAROON") s = "#800000";
	else if (s == "RED") s = "#FF0000";
	else if (s == "PURPLE") s = "#800080";
	else if (s == "FUCHSIA") s = "#FF00FF";
	else if (s == "GREEN") s = "#008000";
	else if (s == "LIME") s = "#00FF00";
	else if (s == "OLIVE") s = "#808000";
	else if (s == "YELLOW") s = "#FFFF00";
	else if (s == "NAVY") s = "#000080";
	else if (s == "BLUE") s = "#0000FF";
	else if (s == "TEAL") s = "#008080";
	else if (s == "AQUA") s = "#00FFFF";
	if (s.size() != 0 && s[0] == '#')
		s.erase(0, 1);
	if (s.size() == 6 && IsHexDigit(s[0]) && IsHexDigit(s[1]) && IsHexDigit(s[2]) && IsHexDigit(s[3]) && IsHexDigit(s[4]) && IsHexDigit(s[5]))
	{
		unsigned v = strtoul(s.c_str(), 0, 16);
		GColor c;
		c.r = (unsigned char)(v >> 16);
		c.g = (unsigned char)(v >> 8);
		c.b = (unsigned char)v;
		c.a = 0xFF;
		*out = *(unsigned *)&c;
	}
}

#pragma code_seg(".text$0090A8F5")
int FindSkip(const cRZString &s, int pos)
{
	return pos - Fn0091073C(s.begin() + pos, pos, -2);
}

#pragma code_seg(".text$0090A915")
void ParseInt(const cRZString &s, int *out)
{
	*out = Fn0090FE93(s.begin());
}

#pragma code_seg(".text$0090A929")
int ParseFrom(const cRZString &s, int pos)
{
	return Fn0090A820(s.begin() + pos, s.size() - pos);
}

#pragma code_seg(".text$0090A947")
int FindFrom(const cRZString &s, int pos)
{
	return Fn009106A9(s.begin() + pos, s.size() - pos, -2) + pos;
}

#pragma code_seg(".text$0090A96C")
bool StartsWithN(const cRZString &s, unsigned n, const char *str)
{
	if (s.size() >= n)
	{
		const char *p = s.begin();
		const char *q = p + n;
		while (p < q && *str && *p == *str)
		{
			++p;
			++str;
		}
		return p == q;
	}
	return false;
}

#pragma code_seg(".text$0090A9AA")
bool StartsWithChar(const cRZString &s, char c)
{
	return s.size() >= 1 && s[0] == c;
}

#pragma code_seg(".text$0090A9CB")
bool EndsWithChar(const cRZString &s, char c)
{
	unsigned n = s.size();
	return n >= 1 && s.begin()[n - 1] == c;
}

// pixel packers for the 16-bit surface formats
#pragma code_seg(".text$0090AE0E")
unsigned PackRGB565(unsigned char r, unsigned char g, unsigned char b)
{
	return ((((r & ~7) << 5) | (g & ~3)) << 3) | (b >> 3);
}

#pragma code_seg(".text$0090AE31")
unsigned PackRGB555(unsigned char r, unsigned char g, unsigned char b)
{
	return ((((r & ~7) << 5) | (g & ~7)) << 2) | (b >> 3);
}

#pragma code_seg(".text$0090AE54")
unsigned PackARGB4444(unsigned char r, unsigned char g, unsigned char b)
{
	return ((r & ~0xF) << 4) | ((b | 0xF0000) >> 4) | (g & ~0xF);
}

// "50%" / "120" size attribute: a percent flag and a value
// attribute setters of the label item (colours at +0x30/+0x34/+0x38)
class cIGZGraphicSystem
{
public:
	virtual void G00(); virtual void G01(); virtual void G02(); virtual void G03();
	virtual void G04(); virtual void G05(); virtual void G06(); virtual void G07();
	virtual void G08(); virtual void G09(); virtual void G10(); virtual void G11();
	virtual void G12(); virtual void G13(); virtual void G14(); virtual void G15();
	virtual void G16(); virtual void G17(); virtual void G18(); virtual void G19();
	virtual void G20(); virtual void G21(); virtual void G22(); virtual void G23();
	virtual void G24(); virtual void G25(); virtual void G26(); virtual void G27();
	virtual void G28(); virtual void G29(); virtual void G30(); virtual void G31();
	virtual void G32(); virtual void G33();
	virtual unsigned ConvertRGBValueToNative(unsigned r, unsigned g, unsigned b);
};
cIGZGraphicSystem *RZGetGraphicSystem();   // 0x00913C1A

class cHtmlLabel
{
public:
	void SetColor30(const cRZString &name);   // 0x009081D2
	void SetColor38(const cRZString &name);   // 0x0090820F
	void SetColor34(const cRZString &name);   // 0x0090824C
	void SetColor38Raw(unsigned color);       // 0x009083D7
	char pad_0xad[0x30];
	unsigned color30;
	unsigned color34;
	unsigned color38;
	bool flag3C;
	bool flag3D;
};

#pragma code_seg(".text$009081D2")
void cHtmlLabel::SetColor30(const cRZString &name)
{
	GColor c;
	*(unsigned *)&c = 0xFF000000;
	ParseHtmlColor(name, (unsigned *)&c);
	color30 = RZGetGraphicSystem()->ConvertRGBValueToNative(*(unsigned *)&c.r, *(unsigned *)&c.g, *(unsigned *)&c.b);
}

#pragma code_seg(".text$0090820F")
void cHtmlLabel::SetColor38(const cRZString &name)
{
	GColor c;
	*(unsigned *)&c = 0xFF000000;
	ParseHtmlColor(name, (unsigned *)&c);
	color38 = RZGetGraphicSystem()->ConvertRGBValueToNative(*(unsigned *)&c.r, *(unsigned *)&c.g, *(unsigned *)&c.b);
}

#pragma code_seg(".text$0090824C")
void cHtmlLabel::SetColor34(const cRZString &name)
{
	GColor c;
	*(unsigned *)&c = 0xFF000000;
	ParseHtmlColor(name, (unsigned *)&c);
	color34 = RZGetGraphicSystem()->ConvertRGBValueToNative(*(unsigned *)&c.r, *(unsigned *)&c.g, *(unsigned *)&c.b);
}

#pragma code_seg(".text$009083D7")
void cHtmlLabel::SetColor38Raw(unsigned color)
{
	if (flag3D)
		color38 = color;
}

#pragma code_seg()

// (cRZString built from a part of a text; here its destructor only frees the buffer)
struct cStrTmp2_0090A9EE
{
	cStrTmp2_0090A9EE(const char *p, unsigned n);   // 0x0044ABE0 (the cRZString(const char *, uint32_t) constructor)
	void *vt;
	std::string str;
	unsigned rc;
};
#pragma code_seg(".text$0090A9EE")
void ParseSizeSpec_0090A9EE(const cRZString &s, GSizeSpec *out)
{
	out->isPercent = 0;
	out->value = 0;
	if (EndsWithChar(s, '%'))
	{
		out->isPercent = 1;
		cStrTmp2_0090A9EE digits(s.begin(), s.size() - 1);
		out->value = Fn0090FE93(digits.str.c_str());
	}
	else
		out->value = Fn0090FE93(s.begin());
}
#pragma code_seg()

#include <string>
#include <ctype.h>
// The game's STLport copies char* ranges with a __copy byte loop, not memmove.
namespace _STL { template <> struct _OKToMemCpy<char, char> { typedef __false_type _Type; static _Type _Ret() { return _Type(); } }; }
#include "gzcom.h"
class cIGZString : public cIGZUnknown
{
public:
	virtual void FromChar(const char *otherStr) = 0;
	virtual void FromChar(const char *otherStr, uint32_t length) = 0;
	virtual const char *ToChar() const = 0;
	virtual const char *Data() const = 0;
	virtual uint32_t Strlen() const = 0;
	virtual bool IsEqual(const cIGZString *other, bool caseSensitive) const = 0;
	virtual bool IsEqual(const cIGZString &other, bool caseSensitive) const = 0;
	virtual bool IsEqual(const char *other, uint32_t otherLen, bool caseSensitive) const = 0;
	virtual int CompareTo(const cIGZString &other, bool caseSensitive) const = 0;
	virtual int CompareTo(const char *other, uint32_t otherLen, bool caseSensitive) const = 0;
	virtual cIGZString &operator=(const cIGZString &other) = 0;
	virtual void Copy(const cIGZString &src) = 0;
	virtual void Resize(uint32_t newLength) = 0;
	virtual cIGZString &Append(const char *src, uint32_t srcLen) = 0;
	virtual cIGZString &Append(const cIGZString &src) = 0;
	virtual cIGZString &Insert(uint32_t position, const char *src, uint32_t srcLen) = 0;
	virtual cIGZString &Insert(uint32_t position, const cIGZString &src) = 0;
	virtual cIGZString &Replace(uint32_t position, const char *src, uint32_t srcLen) = 0;
	virtual cIGZString &Replace(uint32_t position, const cIGZString &src) = 0;
	virtual cIGZString &Erase(uint32_t position, uint32_t length) = 0;
	virtual uint32_t Find(const char *needle, uint32_t position, bool caseSensitive) const = 0;
	virtual uint32_t Find(const cIGZString &needle, uint32_t position, bool caseSensitive) const = 0;
	virtual uint32_t RFind(const char *needle, uint32_t position, bool caseSensitive) const = 0;
	virtual uint32_t RFind(const cIGZString &needle, uint32_t position, bool caseSensitive) const = 0;
	virtual void Sprintf(const char *format, ...) = 0;
};


class cRZString : public cIGZString, public std::string
{
public:
	cRZString() : refCount(0) {}
	// (with its default arguments, also the copy constructor)
	cRZString(const cRZString &src, uint32_t position = 0, uint32_t count = (uint32_t)-1) : std::string(src, position, count), refCount(0) {}
	cRZString(const char *src) : std::string(src), refCount(0) {}
	cRZString(const char *src, uint32_t length) : std::string(src, length), refCount(0) {}
	cRZString(const cIGZString &src);
	cRZString(char c, uint32_t count) : std::string(count, c), refCount(0) {}
	cRZString(const std::string &src) : std::string(src), refCount(0) {}
	cRZString &operator=(const cRZString &src) { std::string::operator=(src); return *this; }
	virtual ~cRZString() {}

	void MakeLower();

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

class cIGZExceptionBase
{
public:
	cIGZExceptionBase(const cIGZExceptionBase &other);   // 0x00596740
	virtual void vfn_0x00();
};
namespace nSCRes
{
class cParseError : public cIGZExceptionBase   // vtable 0x00AA0328
{
public:
	cParseError(const char *format, ...);     // 0x0067A250
	cParseError(const cParseError &other);    // 0x0059BD70
	~cParseError();                           // 0x005998C0
	int code;            // 0x04
	cRZString message;   // 0x08
};
}
using nSCRes::cParseError;

struct cParserUnknown_00677B90
{
	virtual bool QueryInterface(uint32_t iid, void **outPtr);
	virtual uint32_t AddRef();
	virtual uint32_t Release();
};
struct cParserInterface_00677B90
{
	virtual void vfn_0x00();
	virtual void Clear();
	virtual void vfn_0x08();
	virtual void vfn_0x0c();
	virtual void vfn_0x10();
	virtual void vfn_0x14();
	virtual void SetVariable(const char *name, const char *value);   // 0x18
	virtual void vfn_0x1c();
	virtual void vfn_0x20();
	virtual void vfn_0x24();
	virtual void vfn_0x28();
	virtual void vfn_0x2c();
	virtual const char *GetVariable(const char *name);               // 0x30
};
// class declaration as in the destructor at 0x00679AB0
class cCommandParser_00677B90 : public virtual cParserUnknown_00677B90, public virtual cParserInterface_00677B90
{
public:
	virtual ~cCommandParser_00677B90();
	virtual void vfn_0x04();
	void SubstituteVariables(cRZString &text);
};

// The character sets of the command parser: constants of a header, so every file that includes it has its own copies.
#pragma code_seg(".text$00A74170")
static const std::string sDash("-");                  // 0x00B46950
#pragma code_seg()
#pragma code_seg(".text$00A741A0")
static const std::string sSignSet("-+");                // 0x00B4695C
#pragma code_seg()
#pragma code_seg(".text$00A741D0")
static const std::string sCommentStart("#");          // 0x00B46968
#pragma code_seg()
#pragma code_seg(".text$00A74200")
static const std::string sBlankCharacters(" \t\n\r");      // 0x00B46974
#pragma code_seg()
#pragma code_seg(".text$00A74230")
static const std::string sQuotes("'\"");              // 0x00B46980
#pragma code_seg()
#pragma code_seg(".text$00A74260")
static const std::string sOpenBracketChars("[({");        // 0x00B4698C
#pragma code_seg()
#pragma code_seg(".text$00A74290")
static const std::string sCloseBracketChars("])}");       // 0x00B46998
#pragma code_seg()
#pragma code_seg(".text$00A742C0")
static const std::string sDollarSign("$");         // 0x00B469A4
#pragma code_seg()

#pragma code_seg(".text$00677B90")
// Replaces every "$name" or "${name}" in the text with the value of the variable.
void cCommandParser_00677B90::SubstituteVariables(cRZString &text)
{
	cRZString result;
	uint32_t pos = 0;
	while (pos < text.size())
	{
		uint32_t start = text.find_first_of(sDollarSign, pos);
		result.append(text, pos, start - pos);
		if (start == std::string::npos)
			break;
		uint32_t end = start + 1;
		if (end < text.size() && text[end] == '{')
		{
			++start;
			++end;
		}
		while (end < text.size())
		{
			char c = text[end];
			if (!isalpha(c) && !isdigit(c) && c != '_' && c != ':')
				break;
			++end;
		}
		cRZString name(text, start + 1, end - start - 1);
		const char *value = GetVariable(name.c_str());
		if (!value)
			throw cParseError("Unknown variable: '%s'", name.c_str());

		// a value next to other text is put in parentheses when it stands between white space
		const bool wrap = (start != 0 || end != text.size())
			&& (start == 0 || sBlankCharacters.find(text[start - 1]) != std::string::npos)
			&& (end == text.size() || sBlankCharacters.find(text[end]) != std::string::npos);
		if (wrap)
			result += "(";
		result += value;
		if (wrap)
			result += ")";

		pos = end;
		if (pos < text.size() && text[pos] == '}')
			++pos;
	}
	text = result;
}
#pragma code_seg()
// lr1 generated: static-init thunks (compiler-generated $E functions)
extern void *vt_00A80810_00A72C00[];  // 0x00A80810
struct RZStr_00A80810_00A72C00 {
	void *vt; std::string s; unsigned refCount;
	RZStr_00A80810_00A72C00(const char *p) : s(p) { vt = vt_00A80810_00A72C00; refCount = 0; }
	~RZStr_00A80810_00A72C00() { vt = vt_00A80810_00A72C00; }
};
#pragma code_seg(".text$00A72C00")
__declspec(selectany) std::string g_00B22C84_00A72C00(" \x09""\x0a""\x0d""");
#pragma code_seg()
#pragma code_seg(".text$00A72C30")
__declspec(selectany) std::string g_00B22C90_00A72C00("'\"");
#pragma code_seg()
#pragma code_seg(".text$00A72C60")
__declspec(selectany) std::string g_00B22C9C_00A72C00("[({");
#pragma code_seg()
#pragma code_seg(".text$00A72C90")
__declspec(selectany) std::string g_00B22CA8_00A72C00("])}");
#pragma code_seg()
#pragma code_seg(".text$00A72CC0")
__declspec(selectany) std::string g_00B22CB4_00A72C00("$");
#pragma code_seg()
#pragma code_seg(".text$00A72CF0")
__declspec(selectany) std::string g_00B22CC4_00A72C00("-");
#pragma code_seg()
#pragma code_seg(".text$00A72D20")
__declspec(selectany) std::string g_00B22CD0_00A72C00("-+");
#pragma code_seg()
#pragma code_seg(".text$00A72D50")
__declspec(selectany) std::string g_00B22CDC_00A72C00("#");
#pragma code_seg()
#pragma code_seg(".text$00A72D80")
__declspec(selectany) std::string g_00B22CE8_00A72C00(" \x09""\x0a""\x0d""");
#pragma code_seg()
#pragma code_seg(".text$00A72DB0")
__declspec(selectany) std::string g_00B22CF4_00A72C00("'\"");
#pragma code_seg()
#pragma code_seg(".text$00A72DE0")
__declspec(selectany) std::string g_00B22D00_00A72C00("[({");
#pragma code_seg()
#pragma code_seg(".text$00A72E10")
__declspec(selectany) std::string g_00B22D0C_00A72C00("])}");
#pragma code_seg()
#pragma code_seg(".text$00A72E40")
__declspec(selectany) std::string g_00B22D18_00A72C00("$");
#pragma code_seg()
#pragma code_seg(".text$00A732D0")
__declspec(selectany) RZStr_00A80810_00A72C00 g_00B22F18_00A72C00("iexplore.exe");
#pragma code_seg()
#pragma code_seg(".text$00A73310")
__declspec(selectany) RZStr_00A80810_00A72C00 g_00B22F2C_00A72C00("netscape.exe");
#pragma code_seg()
#pragma code_seg(".text$00A73350")
__declspec(selectany) RZStr_00A80810_00A72C00 g_00B22F40_00A72C00("aol.exe");
#pragma code_seg()
#pragma code_seg(".text$00A73620")
__declspec(selectany) RZStr_00A80810_00A72C00 g_00B23180_00A72C00("fx_");
#pragma code_seg()
#pragma code_seg(".text$00A73900")
__declspec(selectany) std::string g_00B43C2C_00A72C00("-");
#pragma code_seg()
#pragma code_seg(".text$00A73930")
__declspec(selectany) std::string g_00B43C38_00A72C00("-+");
#pragma code_seg()
#pragma code_seg(".text$00A73960")
__declspec(selectany) std::string g_00B43C44_00A72C00("#");
#pragma code_seg()
#pragma code_seg(".text$00A73990")
__declspec(selectany) std::string g_00B43C50_00A72C00(" \x09""\x0a""\x0d""");
#pragma code_seg()
#pragma code_seg(".text$00A739C0")
__declspec(selectany) std::string g_00B43C5C_00A72C00("'\"");
#pragma code_seg()
#pragma code_seg(".text$00A739F0")
__declspec(selectany) std::string g_00B43C68_00A72C00("[({");
#pragma code_seg()
#pragma code_seg(".text$00A73A20")
__declspec(selectany) std::string g_00B43C74_00A72C00("])}");
#pragma code_seg()
#pragma code_seg(".text$00A73A50")
__declspec(selectany) std::string g_00B43C80_00A72C00("$");
#pragma code_seg()
#pragma code_seg(".text$00A742F0")
__declspec(selectany) std::string g_00B479C0_00A72C00("-");
#pragma code_seg()
#pragma code_seg(".text$00A74320")
__declspec(selectany) std::string g_00B479CC_00A72C00("-+");
#pragma code_seg()
#pragma code_seg(".text$00A74350")
__declspec(selectany) std::string g_00B479D8_00A72C00("#");
#pragma code_seg()
#pragma code_seg(".text$00A74380")
__declspec(selectany) std::string g_00B479E4_00A72C00(" \x09""\x0a""\x0d""");
#pragma code_seg()
#pragma code_seg(".text$00A743B0")
__declspec(selectany) std::string g_00B479F0_00A72C00("'\"");
#pragma code_seg()
#pragma code_seg(".text$00A743E0")
__declspec(selectany) std::string g_00B479FC_00A72C00("[({");
#pragma code_seg()
#pragma code_seg(".text$00A74410")
__declspec(selectany) std::string g_00B47A08_00A72C00("])}");
#pragma code_seg()
// submitted: alfrothull; model claude-opus-5-6

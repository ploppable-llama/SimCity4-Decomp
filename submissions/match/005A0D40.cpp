//@@block 005A0D40
#include <vector>
#include <map>
#include <string>
#include "gzcom.h"

// codegen-only: include/cIGZString.h with novtable on both interfaces; the
// original's inlined string constructors store no interface vptr
class __declspec(novtable) cIGZUnknownBase
{
public:
	virtual bool QueryInterface(uint32_t riid, void **ppvObj) = 0;
	virtual uint32_t AddRef() = 0;
	virtual uint32_t Release() = 0;
};
class __declspec(novtable) cIGZString : public cIGZUnknownBase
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


// codegen-only: the range constructor copies with a byte loop in the original
// (0x408420 and its inlined copies); the shared STLport header calls memmove.
// Written after 0x408420's code, not byte-verified here.
namespace std
{
	template <> template <>
	inline void basic_string<char, char_traits<char>, allocator<char> >::_M_range_initialize(char *first, char *last, const forward_iterator_tag &)
	{
		ptrdiff_t length = last - first;
		_M_allocate_block(length + 1);
		_M_finish = __copy(first, last, _M_start, random_access_iterator_tag(), (ptrdiff_t *)0);
		_M_terminate_string();
	}
}


// The shared cRZString.h class with the default and std::string constructors
// inline, as this function expands them.
// codegen-only: the string copy constructor, kept out of line like the
// original's copy at 0x408A20 (written after its code, not byte-verified here)
namespace std
{
	template <> __declspec(noinline)
	basic_string<char, char_traits<char>, allocator<char> >::basic_string(const basic_string<char, char_traits<char>, allocator<char> > &source)
		: _String_base<char, allocator<char> >(source.get_allocator())
	{
		_M_range_initialize(source._M_start, source._M_finish);
	}
}

// cRZString as in include/cRZString.h, with the std::string constructor inline
class cRZString : public cIGZString, public std::string
{
public:
	cRZString();
	// (with its default arguments, also the copy constructor)
	cRZString(const cRZString &src, uint32_t position = 0, uint32_t count = (uint32_t)-1)
		: std::string(src, position, count), refCount(0) {}   // inline (ix1, 26 Nov): out-of-line COMDAT copy at 0x408BE0
	cRZString(const char *src) : std::string(src), refCount(0) {}
	cRZString(char c, uint32_t count) : std::string(count, c), refCount(0) {}
	cRZString(const std::string &src) : std::string(src), refCount(0) {}   // inline here, as at this call site; out-of-line COMDAT copy at 0x408B90
	cRZString &operator=(const cRZString &src) { std::string::operator=(src); return *this; }
	cRZString(const char *src, uint32_t length);
	cRZString(const cIGZString &src);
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

typedef std::vector<cRZString> ArgumentList;
typedef std::vector<unsigned long> ArgumentIndices;

struct cParseError                                    // vptr, code, cRZString
{
	char data[0x1c];
	cParseError(const char *format, ...);             // 0x67A250
};
__declspec(noreturn) void __stdcall ThrowException(void *object, const void *throwInfo);   // 0x9EF84F
extern const char gParseErrorThrowInfo[];             // 0xB024F4

void GetArguments(ArgumentIndices *out, ArgumentList *arguments, uint32_t count);                                // 0x67A660
bool FindSwitch(ArgumentIndices *out, ArgumentList *arguments, const char *name, uint32_t minimumCount);         // 0x67A7D0
uint32_t ParseHex(const cRZString &text);             // 0x67BC70
int ParseInt(const cRZString &text);                  // 0x67BC00

extern ArgumentIndices gIndices;                      // 0xB22D2C

struct tPartA { int first, last, end; ~tPartA(); };   // 0x58A630
struct tPartB { int first, last, end; ~tPartB(); };   // 0x58A420
struct cEffectDescription
{
	uint32_t flags;
	int priority;
	tPartA partsA;                                    // +0x08
	tPartB partsB;                                    // +0x14
	uint32_t startMessage[3];                         // +0x20
	std::string s0x2c;

	cEffectDescription();                             // 0x58A930
	cEffectDescription &operator=(const cEffectDescription &other);   // 0x58B4A0
};

struct tEffectOverride { int priority; std::string name; bool used; };
typedef std::map<std::string, tEffectOverride> OverrideMap;

struct cParserBaseA { int a; };
struct cParserBaseB { int b; };
struct cSC4EffectsParser : public virtual cParserBaseA, public virtual cParserBaseB
{
	virtual void vfn_0x00();
	char pad_0x08[0x430 - 0x08];
	cRZString effectName;                             // +0x430
	cEffectDescription description;                   // +0x444
	char pad_0x47c[0x4a0 - 0x47c];
	int i0x4a0, i0x4a4, i0x4a8;
	bool b0x4ac;
	char pad_0x4ad[3];
	OverrideMap overrides;                            // +0x4b0
};

struct cGroupEffectCommand
{
	virtual void vfn_0x00();
	virtual void vfn_0x04();
	virtual void vfn_0x08();
	virtual void vfn_0x0c(cParserBaseB &parser);
	virtual void vfn_0x10();
	virtual void Parse(ArgumentList *arguments, cSC4EffectsParser *parser);
};

inline int ParseInt(const cRZString &text, int minimum, int maximum)
{
	int value = ParseInt(text);
	if (value < minimum || value > maximum)
	{
		cParseError error("argument out of range: expecting [%d..%d], got %d", minimum, maximum, value);
		ThrowException(&error, gParseErrorThrowInfo);
	}
	return value;
}

#pragma code_seg(".text$005A0D40")
void cGroupEffectCommand::Parse(ArgumentList *arguments, cSC4EffectsParser *parser)
{
	if (parser->effectName != "")
	{
		cParseError error("Can't nest effects! (Perhaps you meant visualEffect?)");
		ThrowException(&error, gParseErrorThrowInfo);
	}
	GetArguments(&gIndices, arguments, 1);
	parser->effectName = (*arguments)[gIndices[0]];
	cEffectDescription &description = parser->description;
	description = cEffectDescription();
	if (FindSwitch(&gIndices, arguments, "viewRelative", 0))
		description.flags |= 1;
	if (FindSwitch(&gIndices, arguments, "noAutoStop", 0))
		description.flags |= 2;
	if (FindSwitch(&gIndices, arguments, "rigid", 0))
		description.flags |= 8;
	if (FindSwitch(&gIndices, arguments, "ignoreOrientation", 0))
		description.flags |= 0x40;
	if (FindSwitch(&gIndices, arguments, "hardStop", 0))
		description.flags |= 4;
	if (FindSwitch(&gIndices, arguments, "noPropagate", 0))
		description.flags |= 0x10;
	if (FindSwitch(&gIndices, arguments, "applyCursor", 0))
		description.flags |= 0x20;
	if (FindSwitch(&gIndices, arguments, "noLODStop", 0))
		description.flags |= 0x80;
	if (FindSwitch(&gIndices, arguments, "startMessage", 1))
	{
		for (uint32_t i = 0; i < 3 && i < gIndices.size(); ++i)
			parser->description.startMessage[i] = ParseHex((*arguments)[gIndices[i]]);
	}
	if (FindSwitch(&gIndices, arguments, "manualRestart", 0))
		description.flags |= 0x100;

	OverrideMap::iterator found = parser->overrides.find(parser->effectName);
	if (found != parser->overrides.end())
	{
		tEffectOverride &entry = (*found).second;
		parser->description.priority = entry.priority;
		if (!entry.name.empty())
			parser->effectName = entry.name;
		entry.used = true;
	}
	else if (FindSwitch(&gIndices, arguments, "priority", 1))
	{
		parser->description.priority = ParseInt((*arguments)[gIndices[0]], 1, 5);
	}
	parser->i0x4a0 = 0;
	parser->i0x4a4 = 0;
	parser->b0x4ac = false;
	vfn_0x0c(*parser);
}
#pragma code_seg()
// submitted: noratheexplora; model Claude Opus 5.6

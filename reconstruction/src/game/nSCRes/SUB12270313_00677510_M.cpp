// codegen-only: novtable on cIGZUnknown and cIGZString, the expanded string constructor (0x006779E8) stores only the
// cRZString vtable; each tested plain: one more store
#define GZ_UNKNOWN_NOVTABLE 1
#include <string>
#include <vector>
// cRZString: the framework's cIGZString implementation over an STLport string.
// Layout (from the inline constructors in game code): cIGZString vptr
// (vtable 0x00A80810), the string at +4, the reference count at +0x10.
#include <string.h>
#include <string>
// cIGZString: the GZCOM string interface (method order as in Scion; MSVC lays
// out each overload group in reverse).
#include "gzcom.h"

class __declspec(novtable) cIGZString : public cIGZUnknown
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

// codegen-only: the string copy constructor stays a call (0x00408A20), as in matched 0059D1D0; plain form tested: 55 lines differ
namespace std { template <> basic_string<char, char_traits<char>, allocator<char> >::basic_string(const basic_string<char, char_traits<char>, allocator<char> > &source); }
class cRZString : public cIGZString, public std::string
{
public:
	cRZString();
	// (with its default arguments, also the copy constructor)
	cRZString(const cRZString &src, uint32_t position = 0, uint32_t count = (uint32_t)-1)
		: std::string(src, position, count), refCount(0) {}   // inline (ix1, 26 Nov): out-of-line COMDAT copy at 0x408BE0
	// (inline, with an inline operator=: the original's temporaries built
	// from const char * drop the destructor's vptr store, which only an
	// inline body lets cl do; the game-code copies at 0x408480 and
	// 0x4D7ED0 are out-of-line copies of these)
	cRZString(const char *src) : std::string(src), refCount(0) {}
	cRZString(char c, uint32_t count) : std::string(count, c), refCount(0) {}
	// codegen-only: __forceinline, the binary expands this constructor (0x006779E8), plain inline calls it (tested)
	__forceinline cRZString(const std::string &src) : std::string(src), refCount(0) {}   // out-of-line copy at 0x408B90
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

// codegen-only: the original calls clear() (0x0043AF10) here, cl expands the header's version; plain form tested
namespace std { template <> void basic_string<char, char_traits<char>, allocator<char> >::clear(); }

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

struct cRZColorF
{
	cRZColorF() {}
	cRZColorF(float alpha, float red, float green, float blue) : a(alpha), r(red), g(green), b(blue) {}
	float a, r, g, b;
	float &operator[](int i) { return (&r)[i]; }
};
struct cS3DVector3
{
	cS3DVector3() {}
	cS3DVector3(float ax, float ay, float az) : x(ax), y(ay), z(az) {}
	float x, y, z;
};
typedef std::vector<cRZString> tArgumentList;
typedef std::vector<int> tIndexList;

int ArgumentToInt(const cRZString &argument);               // 0x0067BC00
float ArgumentToFloat(const cRZString &argument);           // 0x0067BBA0
cRZColorF ArgumentToColor(const cRZString &argument);       // 0x0067BE90
cS3DVector3 ArgumentToVector(const cRZString &argument);    // 0x0067C060
void FloatToArgument(double value, cRZString &argument);    // 0x00679E00
// looks for the switch and returns the indices of its values
bool FindSwitch(tIndexList *indices, const tArgumentList *arguments, const char *name, int valueCount);   // 0x0067A7D0

// "seti", "setf", "setc" and "setv3" (the names of this command)
extern const char *setCommandNames_00677510[];   // 0x00B0D070

struct cParserUnknown
{
	virtual bool QueryInterface(uint32_t iid, void **outPtr);
	virtual uint32_t AddRef();
	virtual uint32_t Release();
};
struct cParserInterface
{
	virtual void vfn_0x00();
	virtual void Clear();
	virtual void vfn_0x08();
	virtual void vfn_0x0c();
	virtual void vfn_0x10();
	virtual void vfn_0x14();
	virtual void SetVariable(const char *name, const char *value);   // 0x18
};
// class declaration as in the destructor at 0x00679AB0
class cCommandParser : public virtual cParserUnknown, public virtual cParserInterface
{
public:
	virtual ~cCommandParser();
	virtual void vfn_0x04();
};
class cSetCommand
{
public:
	void Parse(const tArgumentList *arguments, cCommandParser *parser);
};

#pragma code_seg(".text$00677510")
// "seti|setf|setc|setv3 <name> <value> [-scale f] [-mult v] [-add v] [-alpha f]": normalizes the value and stores the variable
void cSetCommand::Parse(const tArgumentList *arguments, cCommandParser *parser)
{
	tIndexList indices;
	if (arguments->size() < 3)
		throw cParseError("not enough arguments");
	cRZString value((*arguments)[2].c_str());
	const cRZString &command = (*arguments)[0];
	if (command == setCommandNames_00677510[0])
	{
		value.Sprintf("%d", ArgumentToInt(value));
	}
	else if (command == setCommandNames_00677510[1])
	{
		// read before the arguments of the next call are pushed
		float number = ArgumentToFloat(value);
		FloatToArgument(number, value);
	}
	else if (command == setCommandNames_00677510[2])
	{
		cRZColorF color = ArgumentToColor(value);
		if (FindSwitch(&indices, arguments, "scale", 1))
		{
			float scale = ArgumentToFloat((*arguments)[indices[0]]);
			color.r *= scale;
			color.g *= scale;
			color.b *= scale;
		}
		if (FindSwitch(&indices, arguments, "mult", 1))
		{
			cRZColorF factor = ArgumentToColor((*arguments)[indices[0]]);
			color.a = color.a * factor.a;
			color.r = color.r * factor.r;
			color.g = color.g * factor.g;
			color.b = color.b * factor.b;
		}
		if (FindSwitch(&indices, arguments, "add", 1))
		{
			cRZColorF offset = ArgumentToColor((*arguments)[indices[0]]);
			color.a += offset.a;
			color.r += offset.r;
			color.g += offset.g;
			color.b += offset.b;
		}
		if (FindSwitch(&indices, arguments, "alpha", 1))
			color.a = ArgumentToFloat((*arguments)[indices[0]]);
		cRZString text;
		value.clear();
		for (int i = 0; i < 3; ++i)
		{
			if (i > 0)
				value += " ";
			FloatToArgument(color[i], text);
			value += text;
		}
		if (color.a < 1.0)
		{
			value += " ";
			FloatToArgument(color.a, text);
			value += text;
		}
	}
	else if (command == setCommandNames_00677510[3])
	{
		cS3DVector3 vector = ArgumentToVector(value);
		if (FindSwitch(&indices, arguments, "scale", 1))
		{
			float scale = ArgumentToFloat((*arguments)[indices[0]]);
			vector.x *= scale;
			vector.y *= scale;
			vector.z *= scale;
		}
		if (FindSwitch(&indices, arguments, "mult", 1))
		{
			cS3DVector3 factor = ArgumentToVector((*arguments)[indices[0]]);
			vector.x *= factor.x;
			vector.y *= factor.y;
			vector.z *= factor.z;
		}
		if (FindSwitch(&indices, arguments, "add", 1))
		{
			cS3DVector3 offset = ArgumentToVector((*arguments)[indices[0]]);
			vector.x += offset.x;
			vector.y += offset.y;
			vector.z += offset.z;
		}
		cRZString text;
		FloatToArgument(vector.x, text);
		value = text + " ";
		FloatToArgument(vector.y, text);
		value += text + " ";
		FloatToArgument(vector.z, text);
		value += text;
	}
	parser->SetVariable((*arguments)[1].c_str(), value.c_str());
}
#pragma code_seg()
// submitted: noratheexplora; model Claude Opus 5.6

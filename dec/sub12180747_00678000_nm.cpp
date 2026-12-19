#include <string>
#include <vector>
// The game's STLport copies char* ranges with a __copy byte loop, not memmove.
namespace _STL { template <> struct _OKToMemCpy<char, char> { typedef __false_type _Type; static _Type _Ret() { return _Type(); } }; }
#include "gzcom.h"

#if 1
// (game-code lineage: the interface's base has no vtable store either)
class __declspec(novtable) cIGZUnknownNV { public: virtual bool QueryInterface(uint32_t riid, void **ppvObj) = 0; virtual uint32_t AddRef() = 0; virtual uint32_t Release() = 0; };
class __declspec(novtable) cIGZString : public cIGZUnknownNV
#else
class __declspec(novtable) cIGZString : public cIGZUnknown
#endif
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
//@@block 00678000
extern "C" int __cdecl IsAlpha_009EF56A(int c);
extern "C" int __cdecl IsDigit_009EF61D(int c);
extern const char *DAT_00b0d058;        // characters that start a parameter reference
extern cRZString DAT_00b46970;          // separators around a parameter
struct cMacroError { char text[28]; };
void __cdecl FUN_0067a250(cMacroError *err, const char *fmt, ...);
__declspec(noreturn) void __stdcall FUN_009ef84f(void *obj, void *typeInfo);
extern char DAT_00b024f4[];
struct Macro {
	char pad_0x0[0x14];
	std::vector<cRZString> params;   // +0x14
	void Expand(cRZString *text, std::vector<cRZString> *args);
};
__forceinline bool IsSeparator(char c) { return DAT_00b46970.find(c) != std::string::npos; }
#pragma code_seg(".text$00678000")
void Macro::Expand(cRZString *text, std::vector<cRZString> *args)
{
	cRZString result;
	unsigned pos = 0;
	if (pos < text->size()) do {
		unsigned start = text->find_first_of(DAT_00b0d058, pos);
		result.append(*text, pos, start - pos);
		if (start == std::string::npos)
			break;
		pos = start + 1;
		if (pos < text->size() && (*text)[pos] == '{') {
			start = pos;
			pos++;
		}
		while (pos < text->size()) {
			char c = (*text)[pos];
			if (!IsAlpha_009EF56A(c) && !IsDigit_009EF61D(c) && c != '_' && c != ':')
				break;
			pos++;
		}
		cRZString name(*text, start + 1, pos - start - 1);
		unsigned i = 0;
		if (params.size() != 0) {
			do {
				if (name == params[i])
					goto found;
				i++;
			} while (i < params.size());
		}
		{
			cMacroError err;
			FUN_0067a250(&err, "Unknown parameter: '%s'", name.c_str());
			FUN_009ef84f(&err, DAT_00b024f4);
		}
	found:
		bool wrap = false;
		if (start != 0 || pos != text->size()) {
			if ((start == 0 || IsSeparator((*text)[start - 1])) && (pos == text->size() || IsSeparator((*text)[pos])))
				wrap = true;
		}
		if (wrap)
			result.append("(");
		result.append((*args)[i]);
		if (wrap)
			result.append(")");
		if (pos < text->size() && (*text)[pos] == '}')
			pos++;
	} while (pos < text->size());
	*text = result;
}
#pragma code_seg()
// submitted: ploppable-llama; model claude-opus-5-5
// improves: 00678000

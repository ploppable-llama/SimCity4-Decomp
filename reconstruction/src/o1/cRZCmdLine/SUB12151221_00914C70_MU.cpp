// flags: o1
#include <vector>
// cRZString: the framework's cIGZString implementation over an STLport string.
// Layout (from the inline constructors in game code): cIGZString vptr
// (vtable 0x00A80810), the string at +4, the reference count at +0x10.
#include <string.h>
#include <string>
#include "cIGZString.h"

class cRZString : public cIGZString, public std::string
{
public:
	cRZString() : refCount(0) {}
	// (with its default arguments, also the copy constructor)
	cRZString(const cRZString &src, uint32_t position = 0, uint32_t count = (uint32_t)-1)
		: std::string(src, position, count), refCount(0) {}   // inline (ix1, 26 Nov): out-of-line COMDAT copy at 0x408BE0
	// (inline, with an inline operator=: the original's temporaries built
	// from const char * drop the destructor's vptr store, which only an
	// inline body lets cl do; the game-code copies at 0x408480 and
	// 0x4D7ED0 are out-of-line copies of these)
	cRZString(const char *src) : std::string(src), refCount(0) {}
	cRZString(char c, uint32_t count) : std::string(count, c), refCount(0) {}
	cRZString(const std::string &src);   // 0x00408B90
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

class cRZCmdLine_00914C70
{
public:
	void ConvertStringToStringArray(const cRZString &str, std::vector<cRZString> &array);
};

__forceinline bool IsSpace_00914C70(char c) { return c == '\n' || c == '\t' || c == ' '; }

#pragma code_seg(".text$00914C70")
void cRZCmdLine_00914C70::ConvertStringToStringArray(const cRZString &str, std::vector<cRZString> &array)
{
	cRZString token;
	cRZString text(str, 0, (uint32_t)-1);
	array.erase(array.begin(), array.end());
	for (;;) {
		unsigned n = text.size();
		if (n == 0 || !IsSpace_00914C70(*(text.end() - 1))) break;
		text.erase(n - 1, 1);
	}
	while (text.size() != 0) {
		char c = text[0];
		if (!IsSpace_00914C70(c)) break;
		text.erase(0, 1);
	}
	int length = text.size();
	if (text.size() != 0) {
		int start = 0;
		unsigned quotes = 0;
		int i;
		for (i = 0; i < length; i++) {
			char c = text[i];
			if (IsSpace_00914C70(c)) {
				if (!(quotes & 1)) {
					quotes = 0;
					token.assign(&text[start], i - start);
					if (token[0] == '"' && token[token.size() - 1] == '"') {
						token.erase(token.size() - 1, 1);
						if (token.size() != 0)
							token.erase(0, 1);
					}
					array.push_back(token);
					while (IsSpace_00914C70(text[i + 1]))
						i++;
					start = i + 1;
				}
			} else if (c == '"')
				quotes++;
		}
		token.assign(&text[start], i - start);
		if (token[0] == '"' && token[token.size() - 1] == '"') {
			token.erase(token.size() - 1, 1);
			if (token.size() != 0)
				token.erase(0, 1);
		}
		array.push_back(token);
	}
}
// submitted: noratheexplora
// improves: 00914C70
#pragma code_seg()
// submitted: noratheexplora

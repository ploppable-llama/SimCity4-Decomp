// flags: o1
// cRZString extras (BeginsWith ... SplitTokenSeparated, MakeLower/Upper).
// Names of LTrim/RTrim/Mid/Left/Strcat/SplitTokenDelimited are inferred (Scion).
#include <string.h>
#include <string>
#include <vector>
#include <algorithm>
#include "cIGZString.h"

extern "C" int __cdecl isupper(int);
extern "C" int __cdecl islower(int);
extern "C" int __cdecl tolower(int);
extern "C" int __cdecl toupper(int);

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
	void MakeUpper();
	bool BeginsWith(const char *needle, uint32_t len);
	bool EndsWith(const char *needle, uint32_t len);
	cRZString Left(uint32_t count) const;
	cRZString Mid(uint32_t position, uint32_t count) const;
	cRZString Right(uint32_t count) const;
	void Trim();
	void LTrim();
	void RTrim();
	cRZString SplitToken(const char *delimiter);
	bool SplitTokenDelimited(char delimiter);
	bool SplitTokenDelimited(char delimiter, cRZString &token);
	bool SplitTokenSeparated(char delimiter, cRZString &token);
	cRZString &Strcat(const char *str);
	cRZString &FromCharCall(const char *str, uint32_t count);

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

void RZSTLFree(void *p);  // 0x0090CF63
// std::vector<wchar_t> as used by the original (resize(n) is the game-code copy at 0x0049D0C0)
struct cWideBuf
{
	wchar_t *start;
	wchar_t *finish;
	wchar_t *end;
	cWideBuf() : start(0), finish(0), end(0) {}
	~cWideBuf()
	{
		if (start)
			RZSTLFree(start);
	}
	void resize(uint32_t n);
};

void RZStringToWide(const cIGZString &src, wchar_t *dest, uint32_t *length, uint32_t encoding);  // 0x009113EF
void RZWideToRZString(const wchar_t *src, uint32_t length, uint32_t encoding, cRZString *dest);  // 0x00911358

#pragma code_seg(".text$0090EAC5")
void cRZString::MakeLower()
{
	std::string::iterator e = end();
	std::string::iterator p = begin();
	if (p == e)
		return;
top:
	{
		char c = *p;
		if ((unsigned char)c >= 0x7f)
		{
			uint32_t n = size();
			cWideBuf v;
			wchar_t buf[0x100];
			wchar_t *w = buf;
			if (n > 0x100)
			{
				v.resize(n);
				w = v.start;
			}
			RZStringToWide(*this, w, &n, 0x10);
			for (uint32_t i = 0; i < n; i++)
				w[i] = towlower(w[i]);
			RZWideToRZString(w, n, 0x10, this);
			return;
		}
		if (isupper(c))
			c = tolower(c);
		*p = c;
	}
	++p;
	if (p != e)
		goto top;
}

#pragma code_seg(".text$0090EB8E")
void cRZString::MakeUpper()
{
	char *e = &*end();
	for (char *p = &*begin(); p != e; p++)
	{
		char c = *p;
		if ((unsigned char)c >= 0x7f)
		{
			uint32_t n = size();
			cWideBuf v;
			wchar_t buf[0x100];
			wchar_t *w = buf;
			if (n > 0x100)
			{
				v.resize(n);
				w = v.start;
			}
			RZStringToWide(*this, w, &n, 0x10);
			for (uint32_t i = 0; i < n; i++)
				w[i] = towupper(w[i]);
			RZWideToRZString(w, n, 0x10, this);
			return;
		}
		if (islower(c))
			c = toupper(c);
		*p = c;
	}
}

#pragma code_seg()
// submitted: noratheexplora
// improves: 0090EB8E
// cleaner: structured for loop instead of the goto loop, same code

#include <string.h>
#include <string>
#include "cIGZString.h"

// cRZString.h with Trim() declared
class cRZString : public cIGZString, public std::string
{
public:
	cRZString();
	// (with its default arguments, also the copy constructor)
	cRZString(const cRZString &src, uint32_t position = 0, uint32_t count = (uint32_t)-1)
		: std::string(src, position, count), refCount(0) {}   // inline (ix1, 26 Nov): out-of-line COMDAT copy at 0x408BE0
	cRZString(const char *src);   // 0x00408480
	cRZString(char c, uint32_t count) : std::string(count, c), refCount(0) {}
	cRZString(const std::string &src);   // 0x00408B90
	cRZString &operator=(const cRZString &src) { std::string::operator=(src); return *this; }
	cRZString(const char *src, uint32_t length) : std::string(src, length), refCount(0) {}
	cRZString(const cIGZString &src);
	virtual ~cRZString() {}

	void MakeLower();
	bool SplitTokenDelimited_0081EBD0(char delimiter, cRZString &token);     // 0x0090F335
	void Trim();                                                    // 0x0090E8A6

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

unsigned long RZHexToULong_0081EBD0(const char *text);   // 0x0090FCEF

class cRZNetCommandGenerator_0081EBD0
{
public:
	static void __stdcall DecodeHTTPCommandLine(const cRZString *line, cRZString *command);
};

#pragma code_seg(".text$0081EBD0")
void __stdcall cRZNetCommandGenerator_0081EBD0::DecodeHTTPCommandLine(const cRZString *line, cRZString *command)
{
	// The command starts behind the first '=', or is the whole line.
	uint32_t index = line->find('=', 0);
	if (index == cRZString::npos)
		index = 0;
	else
		++index;

	uint32_t length = line->size();
	for (; index < length; ++index)
	{
		char c = (*line)[index];
		if (c == '+')
			*command += ' ';
		else if (c == '%')
		{
			++index;
			if (index + 1 < length)
			{
				char digits[3];
				digits[0] = (*line)[index];
				digits[1] = (*line)[index + 1];
				digits[2] = 0;
				*command += static_cast<char>(RZHexToULong_0081EBD0(digits));
				++index;
			}
		}
		else
			*command += c;
	}
	command->Trim();
}
#pragma code_seg()
// submitted: noratheexplora; model Claude Opus 5.6

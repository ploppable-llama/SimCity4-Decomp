// flags: o1
// Splits a text into fields at a delimiter (a space delimiter also splits at tabs),
// honouring double quotes and trimming blanks (Mac name RZParseDelimitedText).
#include <string.h>
#include <string>
#include <list>
#include <vector>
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
	void MakeUpper();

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



#pragma code_seg(".text$00910BD3")
bool RZParseDelimitedText(const char *text, unsigned length, char delim, cRZString *out, unsigned *count)
{
	const char *end = text + length;
	const char *p = text;
	while (p < end && (*p == ' ' || *p == '\t'))
		p++;
	if (p == end)
	{
		*count = 0;
		return true;
	}
	end--;
	while (end >= text && (*p == ' ' || *p == '\t'))   // (the original tests *p here)
		end--;
	cRZString str(p, end - p + 1);
	unsigned cap = *count;
	*count = 0;
	unsigned n = str.size();
	unsigned i = 0;
	unsigned start = 0;
	unsigned quotes = 0;
	bool ok;
	for (; i < n; i++)
	{
		if (*count >= cap)
			goto done;
		char c = str[i];
		bool sep;
		if (delim == ' ')
			sep = c == ' ' || c == '\t';
		else
			sep = c == delim;
		if (sep)
		{
			if (quotes & 1)
				continue;
			out[*count].assign(str.data() + start, i - start);
			if (delim != ' ' && !out[*count].empty())
			{
				int pos = out[*count].size();
				while (--pos >= 0 && (out[*count][pos] == ' ' || out[*count][pos] == '\t'))
					;
				if (pos < (int)out[*count].size() - 1)
					out[*count].resize(pos + 1, 0);
			}
			if (out[*count][0] == '"' && out[*count][out[*count].size() - 1] == '"')
			{
				out[*count].erase(out[*count].size() - 1, 1);
				if (!out[*count].empty())
					out[*count].erase(0, 1);
			}
			while (i + 1 < n && (str[i + 1] == ' ' || str[i + 1] == '\t'))
				i++;
			(*count)++;
			quotes = 0;
			start = i + 1;
		}
		else if (c == '"')
			quotes++;
	}
	if (*count < cap && i != start)
	{
		out[*count].assign(str.data() + start, i - start);
		if (out[*count][0] == '"' && out[*count][out[*count].size() - 1] == '"')
		{
			out[*count].erase(out[*count].size() - 1, 1);
			if (!out[*count].empty())
				out[*count].erase(0, 1);
		}
		(*count)++;
		start = i + 1;
	}
done:
	if (i < n || start < i)
		ok = false;
	else
		ok = true;
	return ok;
}
#pragma code_seg()


// submitted: noratheexplora; model Claude Opus 5.5
// improves: 00910BD3

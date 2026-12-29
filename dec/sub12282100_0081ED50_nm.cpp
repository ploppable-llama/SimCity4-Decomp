// cRZString as in models/RZString.h, plus Trim (0x0090E8A6)
 
#include <string>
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
	cRZString(const cRZString &src, uint32_t position = 0, uint32_t count = (uint32_t)-1);
	cRZString(const char *src) : std::string(src), refCount(0) {}
	cRZString(const char *src, uint32_t length);
	cRZString(const cIGZString &src);
	cRZString(char c, uint32_t count) : std::string(count, c), refCount(0) {}
	cRZString(const std::string &src);
	cRZString &operator=(const cRZString &src) { std::string::operator=(src); return *this; }
	virtual ~cRZString() {}

	void MakeLower();
	void Trim();   // 0x0090E8A6
	cRZString *Assign(const cRZString &src);   // 0x00424380 (out-of-line operator=)
	cRZString Mid(uint32_t position, uint32_t count) const;   // 0x0090EA57
	bool BeginsWith(const char *prefix, uint32_t length);   // 0x0090E443
	cRZString SplitToken(const char *delimiters);   // 0x0090E98C (d16)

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

extern "C" int __cdecl atoi(const char *s);
class cIGZIStream_0081EF00
{
public:
	virtual void vfn_0x00(); virtual void vfn_0x04(); virtual void vfn_0x08(); virtual void vfn_0x0c(); virtual void vfn_0x10();
	virtual void vfn_0x14(); virtual void vfn_0x18(); virtual void vfn_0x1c(); virtual void vfn_0x20(); virtual void vfn_0x24();
	virtual void vfn_0x28(); virtual void vfn_0x2c(); virtual void vfn_0x30(); virtual void vfn_0x34(); virtual void vfn_0x38();
	virtual void vfn_0x3c(); virtual void vfn_0x40(); virtual void vfn_0x44(); virtual void vfn_0x48(); virtual void vfn_0x4c();
	virtual void vfn_0x50(); virtual void vfn_0x54(); virtual void vfn_0x58(); virtual void vfn_0x5c(); virtual void vfn_0x60();
	virtual void vfn_0x64(); virtual void vfn_0x68(); virtual void vfn_0x6c(); virtual void vfn_0x70(); virtual void vfn_0x74();
	virtual void vfn_0x78(); virtual void vfn_0x7c(); virtual void vfn_0x80(); virtual void vfn_0x84(); virtual void vfn_0x88();
	virtual void vfn_0x8c(); virtual void vfn_0x90(); virtual void vfn_0x94(); virtual void vfn_0x98(); virtual void vfn_0x9c();
	virtual void vfn_0xa0(); virtual void vfn_0xa4(); virtual void vfn_0xa8(); virtual void vfn_0xac(); virtual void vfn_0xb0();
	virtual void vfn_0xb4(); virtual void vfn_0xb8(); virtual void vfn_0xbc(); virtual void vfn_0xc0(); virtual void vfn_0xc4();
	virtual void vfn_0xc8(); virtual void vfn_0xcc(); virtual void vfn_0xd0(); virtual void vfn_0xd4(); virtual void vfn_0xd8();
	virtual void vfn_0xdc(); virtual void vfn_0xe0(); virtual void vfn_0xe4(); virtual void vfn_0xe8(); virtual void vfn_0xec();
	virtual void vfn_0xf0(); virtual void vfn_0xf4(); virtual void vfn_0xf8(); virtual void vfn_0xfc(); virtual void vfn_0x100();
	virtual bool GetVoid(void *data, uint32_t &length);   // +0x104
};
class cRZNetCommandGenerator_0081EF00 {
public:
    bool ReadLine_0081EF00(cIGZIStream_0081EF00 *in, cRZString &line, cRZString &buffer, uint32_t maxLength);   // 0x0081ED50
    void DecodeCommand_0081EF00(cRZString &line, cRZString *command);                                  // 0x0081EBD0
    bool ReadCommandInput(cIGZIStream_0081EF00 *in, cRZString *command, int *kind);
};
#pragma code_seg(".text$0081ED50")
inline bool HasReturn(const std::string &text, uint32_t end) { return text.size() >= 2 && text[end - 1] == '\r'; }

// Takes the next line, without its line end, out of the buffer; reads more of the stream when the buffer holds none.
bool cRZNetCommandGenerator_0081EF00::ReadLine_0081EF00(cIGZIStream_0081EF00 *in, cRZString &line, cRZString &buffer, uint32_t maxLength)
{
	char data[0x200];
	line.clear();
	uint32_t end;
	do
	{
		uint32_t length = sizeof(data);
		end = buffer.find("\n");
		if (end != std::string::npos)
		{
			if (buffer.size() >= 2 && buffer[end - 1] == '\r')
				line.assign(buffer, 0, end - 1);
			else
				line.assign(buffer, 0, end);
			buffer.erase(0, end + 1);
			return true;
		}
		if (buffer.size() >= maxLength)
		{
			line.assign(buffer, 0, maxLength);
			return true;
		}
		if (!in->GetVoid(data, length))
		{
			if (!buffer.empty())
			{
				line.Assign(buffer);
				return true;
			}
			return false;
		}
		buffer.Append(data, length);
		end = buffer.find("\n");
	} while (end == std::string::npos);
	if (HasReturn(buffer, end))
		line.assign(buffer, 0, end - 1);
	else
		line.assign(buffer, 0, end);
	buffer.erase(0, end + 1);
	return true;
}
#pragma code_seg(".text$0081EF00")
bool cRZNetCommandGenerator_0081EF00::ReadCommandInput(cIGZIStream_0081EF00 *in, cRZString *command, int *kind)
{
    bool ok = false;
    command->clear();
    *kind = 0;
    cRZString line;
    cRZString buffer;
    uint32_t headerEnd = (uint32_t)-1;
    uint32_t contentLength = (uint32_t)-1;
    for (uint32_t i = 0; ReadLine_0081EF00(in, line, buffer, contentLength); i++)
    {
        if (i == 0)
        {
            if (line.find("POST") != 0 || line.find("HTTP/") == std::string::npos)
            {
                *kind = 1;
                *command = line;
                ok = true;
                break;
            }
            *kind = 2;
        }
        if (line.empty())
        {
            headerEnd = i + 1;
        }
        else if (i < headerEnd && line.Find("content-length: ", 0, false) == 0)
        {
            line.erase(0, line.find(' '));
            line.Trim();
            contentLength = atoi(line.c_str());
        }
        if (i == headerEnd)
        {
            DecodeCommand_0081EF00(line, command);
            ok = true;
            break;
        }
    }
    return ok;
}
#pragma code_seg()
// submitted: alfrothull; model claude-opus-5-6
// improves: 0081ED50
// needs-merge-with: src/game/cRZNetCommandGenerator/SUB12170733_0081EF00_MU.cpp

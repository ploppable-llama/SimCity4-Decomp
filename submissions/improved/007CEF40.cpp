//@@block 007CEF40
#include <string>
#include <bitset>
#include <vector>
typedef unsigned int uint32_t;
// codegen-only: copy of the cIGZString.h interface, declared novtable because the original never stores its vtable
class __declspec(novtable) cIGZUnknownBase { public: virtual bool QueryInterface(uint32_t riid, void **ppvObj); virtual uint32_t AddRef(); virtual uint32_t Release(); };
class __declspec(novtable) cIGZString : public cIGZUnknownBase
{
public:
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
};
class cRZString : public cIGZString, public std::string
{
public:
	cRZString() : refCount(0) {}
	virtual ~cRZString() {}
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
	uint32_t refCount;                               // +0x10
};
class cRZDate { public: cRZDate(); void Format(cIGZString &out, int style) const; void *vtable; uint32_t value; };   // 0x91307C, 0x912C79
class cRZTime { public: cRZTime(); int GetHour() const; int GetMinute() const; uint32_t value; };     // 0x470B50, 0x417870, 0x4178B0
class cRZTextFile
{
public:
	virtual void vfn_0x00(); virtual void vfn_0x04(); virtual void vfn_0x08(); virtual void vfn_0x0c();
	virtual bool IsOpen();                           // +0x10
	bool WriteLine(const char *text, uint32_t length);   // 0x9306DE
};
namespace nSCRes
{
	struct tNamedValue { const char *name; int value; };
	const char *GetName(int value, const tNamedValue *table, const char *notFound);   // 0x679CB0
}
extern const nSCRes::tNamedValue kFlagNames[];     // 0x00ABAD40, "hardwareDriver", ...
extern const nSCRes::tNamedValue kStringNames[];   // 0x00ABAD80, "userName", ...
extern const nSCRes::tNamedValue kNumberNames[];   // 0x00ABAE08, "cpuSpeed", ...

class cSC4ConfigRuleManager
{
public:
	void LogConfigInfo();

	char pad_0x00[0x24];
	std::bitset<7> flags;                            // +0x24
	std::vector<cRZString> strings;                  // +0x28
	std::vector<float> numbers;                      // +0x34
	char pad_0x40[0x58 - 0x40];
	cRZString lineBuffer;                            // +0x58
	cRZTextFile logFile;                             // +0x6c
};
#define LOG_LINE(args) \
	if (logFile.IsOpen()) \
	{ \
		lineBuffer.Sprintf args; \
		logFile.WriteLine(lineBuffer.begin(), lineBuffer.size()); \
	}
#pragma code_seg(".text$007CEF40")
void cSC4ConfigRuleManager::LogConfigInfo()
{
	if (logFile.IsOpen())
	{
		int i;
		cRZDate date;
		cRZTime time;
		cRZString dateText;
		date.Format(dateText, 0);
		LOG_LINE(("Log generated on %s, %02d:%02d", dateText.c_str(), time.GetHour(), time.GetMinute()))
		LOG_LINE((""))
		LOG_LINE(("Flags"))
		LOG_LINE(("-----"))
		for (i = 0; i < 7; i++)
			LOG_LINE(("%s = %s", nSCRes::GetName(i, kFlagNames, 0), flags.test(i) ? "true" : "false"))
		LOG_LINE((""))
		LOG_LINE(("Strings"))
		LOG_LINE(("-------"))
		for (i = 0; i < 16; i++)
			LOG_LINE(("%s = %s", nSCRes::GetName(i, kStringNames, 0), strings[i].c_str()))
		LOG_LINE((""))
		LOG_LINE(("Numbers"))
		LOG_LINE(("-------"))
		for (i = 0; i < 11; i++)
			LOG_LINE(("%s = %g", nSCRes::GetName(i, kNumberNames, 0), numbers[i]))
		LOG_LINE((""))
	}
}
#pragma code_seg()
// submitted: noratheexplora; model Claude Opus 5.6
// improves: 007CEF40

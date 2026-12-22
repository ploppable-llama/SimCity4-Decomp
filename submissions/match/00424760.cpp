#define GZ_UNKNOWN_NOVTABLE
#include <string.h>
#include <string>
#include "gzcom.h"
// cIGZString: the GZCOM string interface (method order as in Scion; MSVC lays
// out each overload group in reverse).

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
// cRZString: the framework's cIGZString implementation over an STLport string.
// Layout (from the inline constructors in game code): cIGZString vptr
// (vtable 0x00A80810), the string at +4, the reference count at +0x10.

// codegen-only: __forceinline on the string conversion constructor and the destructors, because plain inline ones
// go out of line here while the original expands them (and drops their vptr stores).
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
	__forceinline cRZString(const std::string &src) : std::string(src), refCount(0) {}   // out-of-line copy at 0x00408B90
	cRZString &operator=(const cRZString &src) { std::string::operator=(src); return *this; }
	cRZString(const char *src, uint32_t length);
	cRZString(const cIGZString &src) : std::string(src.Data(), src.Strlen()), refCount(0) {}
	__forceinline virtual ~cRZString() {}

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
class cSLString : public cRZString
{
public:
	cSLString();                                                // 0x00603000
	cSLString(uint32_t group, uint32_t instance, bool load);    // 0x00603580
	__forceinline virtual ~cSLString() {}
	bool ConvertTokens(bool param1, bool param2);               // 0x00602FB0
	uint32_t key[3];
};

// The function-local static's own type: 0x00603000 is its base constructor, its vftable is 0x00A812F8.
class cSC4AdviceString : public cSLString
{
public:
	cSC4AdviceString() {}
	__forceinline virtual ~cSC4AdviceString() {}
	__forceinline cSC4AdviceString &operator=(const cRZString &src) { std::string::operator=(src); return *this; }
};

#define SLOT(n) virtual void vfn_##n();
#define SLOT4(n) SLOT(n##0) SLOT(n##4) SLOT(n##8) SLOT(n##c)
class cSC4AdviceTarget
{
public:
	SLOT4(0x0) SLOT4(0x1)
	virtual bool vfn_0x20();
};
class cSC4AdviceSource
{
public:
	SLOT4(0x0) SLOT4(0x1) SLOT4(0x2)
	virtual cSC4AdviceTarget *FindTarget(uint32_t id);   // +0x30
};
class cSC4AdviceManager
{
public:
	SLOT4(0x0) SLOT(0x10) SLOT(0x14) SLOT(0x18)
	virtual cSC4AdviceSource *FindSource(uint32_t id);   // +0x1c
};
extern cSC4AdviceManager *gAdviceManager;   // 0x00B43D34

class cSC4AdviceBase0x00
{
public:
	SLOT(0x00)
};
class cSC4AdviceBase0x04
{
public:
	SLOT4(0x0) SLOT4(0x1) SLOT(0x20) SLOT(0x24)
	virtual cIGZString &GetTextMessage();   // TODO(layout): slot number not known
	virtual uint32_t GetSourceId();         // +0x2c
};

void FormatString(cRZString *text, const char *format, ...);   // 0x0090F574

// Written out by hand (guard, constructor, atexit): the name cl gives the generated exit thunk belongs to another
// address in the merged build.
extern "C" int __cdecl atexit(void (__cdecl *function)(void));
void __cdecl DestroyMessageText();              // 0x00A7A2E0
extern unsigned gMessageTextInitialized;        // 0x00B20E00
extern cSC4AdviceString gMessageText;           // 0x00B20DE0

class cSC4CitySituationAdvice : public cSC4AdviceBase0x00, public cSC4AdviceBase0x04
{
public:
	cIGZString &GetText(const char *key);   // 0x00424600
	virtual cIGZString &GetTextMessage();
	char pad_0x08[0x100];
	uint32_t targetId;   // +0x108
};
#undef SLOT4
#undef SLOT
#pragma code_seg(".text$00424760")
cIGZString &cSC4CitySituationAdvice::GetTextMessage()
{
	if (!(gMessageTextInitialized & 1))
	{
		gMessageTextInitialized |= 1;
		new (&gMessageText) cSC4AdviceString;
		atexit(DestroyMessageText);
	}
	cRZString message(GetText("message"));
	cSC4AdviceSource *source;
	cSC4AdviceTarget *target;
	uint32_t sourceId, id;
	if (targetId && (sourceId = GetSourceId(), gAdviceManager) && (source = gAdviceManager->FindSource(sourceId)) != 0
		&& (target = source->FindTarget(targetId)) != 0 && target->vfn_0x20() && (id = targetId) != 0)
	{
		cSLString format(0x6a231ea4, 0x2c104d8c, false);
		cSC4AdviceString targetText;
		FormatString(&targetText, format.ToChar(), id);
		targetText.ConvertTokens(false, true);
		gMessageText = cRZString(message + cRZString("&nbsp;<BR>&nbsp;") + targetText);
	}
	else
		gMessageText = message;
	return gMessageText;
}
#pragma code_seg()
// submitted: noratheexplora; model Claude Opus 5.6

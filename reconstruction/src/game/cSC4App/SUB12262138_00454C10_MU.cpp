#include <string.h>
#include <string>
// cIGZString: the GZCOM string interface (method order as in Scion; MSVC lays
// out each overload group in reverse).
#include "gzcom.h"

class cIGZString : public cIGZUnknown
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

// codegen-only: as cRZString.h, with the constructors from a string and from cIGZString inline, because they
// are expanded in this function.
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
	cRZString(const std::string &src) : std::string(src), refCount(0) {}   // out-of-line copy at 0x00408B90
	cRZString &operator=(const cRZString &src) { std::string::operator=(src); return *this; }
	cRZString(const char *src, uint32_t length);
	cRZString(const cIGZString &src) : std::string(src.Data(), src.Strlen()), refCount(0) {}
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
#include "cRZAutoRefCount.h"

class cSLString_00454C10 : public cRZString
{
public:
	cSLString_00454C10(uint32_t group, uint32_t instance, int flags);   // 0x00603580

	int field_0x14;
	int field_0x18;
	int field_0x1c;
};
class cSC4AutoGamePause_00454C10
{
public:
	cSC4AutoGamePause_00454C10(bool pause_00454C10, bool hideUI, bool lockInput, bool restore);   // 0x005F9320
	~cSC4AutoGamePause_00454C10();                                                       // 0x005F9360

	bool state[4];
};
class cRZKeyboard_00454C10
{
public:
	static bool IsKeyDownNowStatic(uint32_t key);   // 0x00891AE4
};
bool SC4AskYesNo_00454C10(const cSLString_00454C10 &question_00454C10, const cSLString_00454C10 &title_00454C10, int flags, int parent);   // 0x0078DFF0

class cISC4App_00454C10
{
public:
	virtual void vfn_0x00_00454C10();
	virtual void vfn_0x04_00454C10();
	virtual void vfn_0x08_00454C10();
	virtual void vfn_0x0c_00454C10();
	virtual void vfn_0x10_00454C10();
	virtual void vfn_0x14_00454C10();
	virtual void vfn_0x18_00454C10();
	virtual void vfn_0x1c_00454C10();
	virtual bool RequestCloseCity(bool askFirst);   // 0x20
	virtual bool RequestSaveCity_00454C10(int reason, bool skipDialog);   // 0x24
	virtual void vfn_0x28_00454C10();
	virtual void vfn_0x2c_00454C10();
	virtual void vfn_0x30_00454C10();
	virtual void vfn_0x34_00454C10();
	virtual bool CloseCity_00454C10();   // 0x38
	char pad_0x04[0x50 - 0x04];
	void *city;   // 0x50
};
class cSC4App_00454C10 : public cISC4App_00454C10
{
public:
	virtual bool RequestCloseCity(bool askFirst);
};
#pragma code_seg(".text$00454C10")
// closes the city; asks for saving first, Alt held down skips the dialog
bool cSC4App_00454C10::RequestCloseCity(bool askFirst)
{
	cSC4AutoGamePause_00454C10 pause_00454C10(false, true, true, true);
	if (city)
	{
		if (askFirst)
		{
			cSLString_00454C10 question_00454C10(0x6a231eaa, 0x2a56cda8, 1);
			cSLString_00454C10 title_00454C10(0x6a231eaa, 0x2a56cd9b, 1);
			if (SC4AskYesNo_00454C10(question_00454C10, title_00454C10, 0, 0))
			{
				// a named bool: the binary stores the byte in a slot of its own (0x00454C91) and pushes it from there
				bool isAltDown = cRZKeyboard_00454C10::IsKeyDownNowStatic(0x12);
				if (RequestSaveCity_00454C10(1, isAltDown))
					return CloseCity_00454C10();
				return false;
			}
		}
		return CloseCity_00454C10();
	}
	return false;
}
#pragma code_seg()
// submitted: noratheexplora; model Claude Opus 5.6

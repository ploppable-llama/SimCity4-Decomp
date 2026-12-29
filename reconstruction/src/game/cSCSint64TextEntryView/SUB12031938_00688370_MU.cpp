//@@block 00688370
#include <list>
#include <string>
#define GZ_UNKNOWN_NOVTABLE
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

class cRZStr_00688370 : public cIGZString, public std::string
{
public:
	cRZStr_00688370() : std::string(std::allocator<char>()), refCount(0) {}
	virtual ~cRZStr_00688370() {}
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
	uint32_t refCount;
};


#define VP_(a,b) a##b
#define VP(a,b) VP_(a,b)
#define V1 virtual void VP(vslot,__COUNTER__)();
#define V4 V1 V1 V1 V1
#define V16 V4 V4 V4 V4
class cIGZUnknown;
class cISC4StringSource_00688370
{
public:
	virtual bool QueryInterface(uint32_t riid, void **ppvObj);
	virtual uint32_t AddRef();
	virtual uint32_t Release();
	V16 V16 V4 V4 V1 V1
	virtual void GetText(cIGZString &out);
};
class cISC4Window_00688370
{
public:
	virtual bool QueryInterface(uint32_t riid, void **ppvObj);
};
class cISC4Value_00688370
{
public:
	V1 V1 V1
	virtual int GetType();
	virtual uint32_t GetCount();
	V16 V4 V4 V4 V1 V1
	virtual void SetValue(__int64 v);
	V16 V16 V16 V16 V4 V4
	virtual void SetValues(__int64 *v, uint32_t count);
};
class cISC4ValueSink_00688370
{
public:
	V4 V1 V1
	virtual void Done(cISC4Value_00688370 *v);
};
class cSC4WinBase_00688370
{
public:
	V16 V16 V1 V1
	virtual cISC4Window_00688370 *GetChildWindowByID_00688370(uint32_t id);
	char data[0xd4];
};
class cSC4ValueEditor_00688370
{
public:
	virtual void GetValue(cISC4ValueSink_00688370 *sink);
};
long __cdecl atol(const char *s);
__int64 __cdecl RZStringToInt64_00688370(const char *s);   // 0x0090FC6F
void *__cdecl AllocArray_00688370(uint32_t n);             // 0x005E55E0
void __cdecl FreeArray_00688370(void *p);                  // 0x005E5620

class cSC4ValueDialog_00688370 : public cSC4WinBase_00688370, public cSC4ValueEditor_00688370
{
public:
	virtual void GetValue(cISC4ValueSink_00688370 *sink);
	cISC4Value_00688370 mValue;
};
#pragma code_seg(".text$00688370")
void cSC4ValueDialog_00688370::GetValue(cISC4ValueSink_00688370 *sink)
{
	cISC4StringSource_00688370 *src;
	cRZStr_00688370 text;
	cISC4Value_00688370 *value = &mValue;
	if (value->GetType() == 9)
	{
		cISC4Window_00688370 *w = GetChildWindowByID_00688370(0x490e039a);
		if (w && w->QueryInterface(0x231a1c57, (void **)&src))
		{
			src->GetText(text);
			src->Release();
			value->SetValue(atol(text.c_str()));
		}
	}
	else
	{
		__int64 *values = (__int64 *)AllocArray_00688370(value->GetCount() * sizeof(__int64));
		for (uint32_t i = 0; i < value->GetCount(); i++)
		{
			cISC4Window_00688370 *w = GetChildWindowByID_00688370(0x490e039a + i);
			if (w && w->QueryInterface(0x231a1c57, (void **)&src))
			{
				src->GetText(text);
				src->Release();
				values[i] = RZStringToInt64_00688370(text.c_str());
			}
		}
		value->SetValues(values, value->GetCount());
		FreeArray_00688370(values);
	}
	sink->Done(value);
}
#pragma code_seg()
// submitted: wave19-c; model claude-opus-5-5

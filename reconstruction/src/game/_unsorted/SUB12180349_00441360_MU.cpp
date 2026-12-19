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
	__forceinline cRZString(const std::string &src) : std::string(src), refCount(0) {}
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


uint32_t RZHexToULong_00456BA0_00441360(const char *s);   // 0x0090FCEF

bool RZStringFromEncoding_00441360(const cIGZString *src, int encoding, cIGZString *dst);   // 0x00911466
class cILuaState_00441360
{
public:
	virtual bool QueryInterface(uint32_t riid, void **ppvObj);
	virtual uint32_t AddRef();
	virtual uint32_t Release();
	virtual void vfn_0x0c_00441360();
	virtual void vfn_0x10_00441360();
	virtual void vfn_0x14_00441360();
	virtual int GetTop();                       // +0x18
	virtual void SetTop(int index);             // +0x1c
	virtual void vfn_0x20_00441360();
	virtual void vfn_0x24_00441360();
	virtual void vfn_0x28_00441360();
	virtual void vfn_0x2c_00441360();
	virtual void vfn_0x30_00441360();
	virtual void vfn_0x34_00441360();
	virtual void vfn_0x38_00441360();
	virtual void vfn_0x3c_00441360();
	virtual void vfn_0x40_00441360();
	virtual void vfn_0x44_00441360();
	virtual void vfn_0x48_00441360();
	virtual void vfn_0x4c_00441360();
	virtual void vfn_0x50_00441360();
	virtual void vfn_0x54_00441360();
	virtual void vfn_0x58_00441360();
	virtual void vfn_0x5c_00441360();
	virtual void vfn_0x60_00441360();
	virtual void vfn_0x64_00441360();
	virtual void vfn_0x68_00441360();
	virtual void vfn_0x6c_00441360();
	virtual void vfn_0x70_00441360();
	virtual void vfn_0x74_00441360();
	virtual void vfn_0x78_00441360();
	virtual void PushNumber(double value);      // +0x7c
	virtual void vfn_0x80_00441360();
	virtual void vfn_0x84_00441360();
	virtual void vfn_0x88_00441360();
	virtual void vfn_0x8c_00441360();
	virtual void vfn_0x90_00441360();
	virtual void GetGlobal(const char *name);   // +0x94
	virtual void GetTable(int index);           // +0x98
	virtual void vfn_0x9c_00441360();
	virtual void vfn_0xa0_00441360();
	virtual void vfn_0xa4_00441360();
	virtual void vfn_0xa8_00441360();
	virtual void vfn_0xac_00441360();
	virtual void vfn_0xb0_00441360();
	virtual void vfn_0xb4_00441360();
	virtual void vfn_0xb8_00441360();
	virtual void vfn_0xbc_00441360();
	virtual void vfn_0xc0_00441360();
	virtual void vfn_0xc4_00441360();
	virtual void vfn_0xc8_00441360();
	virtual void vfn_0xcc_00441360();
	virtual void vfn_0xd0_00441360();
	virtual void vfn_0xd4_00441360();
	virtual void vfn_0xd8_00441360();
	virtual void vfn_0xdc_00441360();
	virtual void vfn_0xe0_00441360();
	virtual void vfn_0xe4_00441360();
	virtual void vfn_0xe8_00441360();
	virtual void vfn_0xec_00441360();
	virtual void vfn_0xf0_00441360();
	virtual void vfn_0xf4_00441360();
	virtual void vfn_0xf8_00441360();
	virtual void vfn_0xfc_00441360();
	virtual uint32_t GetN(int index);           // +0x100
	virtual void vfn_0x104_00441360();
	virtual void vfn_0x108_00441360();
	virtual void vfn_0x10c_00441360();
	virtual void vfn_0x110_00441360();
	virtual void vfn_0x114_00441360();
	virtual void vfn_0x118_00441360();
	virtual void vfn_0x11c_00441360();
	virtual bool IsTable(int index);            // +0x120
};

class cTaskText_00441360 : public cRZString
{
public:
	virtual void vfn_0x74_00441360();
	virtual void SetKeyFromString(const char *s);   // +0x78
	bool Localize(bool a, bool b);                  // 0x00603300
	int32_t keyA, keyB, keyC;
};

struct sTaskCell_00441360
{
	int32_t x, y;
	bool edge;
};

extern cRZString gTaskTableName_00441360;   // 0x00B21048
extern cRZString gKeyTitle, gKeyText, gKeyText2_00441360;   // 0x00B2105C, 0x00B21070, 0x00B21084
extern cRZString gKeyButtons_00441360;      // 0x00B21110
extern cRZString gKeyF4, gKeyC8, gKeyCC_00441360;   // 0x00B2114C, 0x00B21160, 0x00B21174
extern cRZString gKeyV88, gKeyV88Default_00441360;   // 0x00B21188, 0x00B2119C
extern cRZString gKeyD0, gKeyD4, gKeyF8, gKeyC4_00441360;   // 0x00B211B0, 0x00B211C4, 0x00B211D8, 0x00B211EC

class cSC4TutorialTask_00441360
{
public:
	bool Setup(cILuaState_00441360 *lua, uint32_t count);
	bool GetString_00441360(const cRZString &key, cRZString *out);   // 0x0043FBD0
	int32_t GetNumber_00441360(const cRZString &key);                 // 0x0043FC70
	void GetValue(const cRZString &key, void *out, const cRZString &def);   // 0x00441170
	void ReadInfo_00441360();                                        // 0x00440DD0
	void ReadButtons_00441360(const cRZString &key);                 // 0x00440BE0

	char pad_0x0[0xc];
	cTaskText_00441360 title;          // +0xc
	cTaskText_00441360 text;           // +0x2c
	cTaskText_00441360 text2;          // +0x4c
	std::vector<std::vector<sTaskCell_00441360> > cells;   // +0x6c
	int32_t pad_0x78;
	uint32_t count;           // +0x7c
	char ready;               // +0x80
	cILuaState_00441360 *lua;         // +0x84
	char v88[0x18];          // +0x88
	int32_t type;             // +0xa0
	char pad_0xa4[0x10];
	int32_t x0, y0, x1, y1;   // +0xb4
	bool c4;                  // +0xc4
	int32_t c8, cc, d0, d4;   // +0xc8
	char pad_0xd8[0x18];
	bool wide;                // +0xf0
	int32_t f4;               // +0xf4
	bool f8;                  // +0xf8
};

#pragma code_seg(".text$00441360")
bool cSC4TutorialTask_00441360::Setup(cILuaState_00441360 *luaState, uint32_t n)
{
	lua = luaState;
	count = n;
	int top = luaState->GetTop();
	luaState->GetGlobal(gTaskTableName_00441360.ToChar());
	uint32_t size = luaState->GetN(-1);
	int ok = size >= count;
	ready = (char)ok;
	if ((char)ok && count)
	{
		luaState->PushNumber((double)count);
		luaState->GetTable(-2);
		ready = luaState->IsTable(-1);
	}
	cRZString value;
	cRZString missing("***_NOT_IN_TEXT_DATABASE_*** ");
	if (GetString_00441360(gKeyTitle, &value))
	{
		cTaskText_00441360 *t = &title;
		t->SetKeyFromString(value.ToChar());
		if (!t->Localize(true, false))
		{
			value = cRZString(missing + value);
			RZStringFromEncoding_00441360(&value, 0x4e4, &value);
			t->Copy(value);
		}
	}
	if (GetString_00441360(gKeyText, &value))
	{
		cTaskText_00441360 *t = &text;
		t->SetKeyFromString(value.ToChar());
		if (!t->Localize(true, false))
		{
			value = cRZString(missing + value);
			RZStringFromEncoding_00441360(&value, 0x4e4, &value);
			t->Copy(value);
		}
	}
	if (GetString_00441360(gKeyText2_00441360, &value))
	{
		cTaskText_00441360 *t = &text2;
		t->SetKeyFromString(value.ToChar());
		if (!t->Localize(true, false))
		{
			value = cRZString(missing + value);
			RZStringFromEncoding_00441360(&value, 0x4e4, &value);
			t->Copy(value);
		}
	}
	f4 = GetNumber_00441360(gKeyF4);
	c8 = GetNumber_00441360(gKeyC8);
	cc = GetNumber_00441360(gKeyCC_00441360);
	d0 = GetNumber_00441360(gKeyD0);
	d4 = GetNumber_00441360(gKeyD4);
	f8 = GetNumber_00441360(gKeyF8) > 0;
	c4 = GetNumber_00441360(gKeyC4_00441360) > 0;
	GetValue(gKeyV88, v88, gKeyV88Default_00441360);
	ReadInfo_00441360();
	ReadButtons_00441360(gKeyButtons_00441360);
	luaState->SetTop(top);
	ready = true;
	if (type == 2 || type == 0x11)
	{
		int32_t w = x1 - x0;
		int32_t h = y1 - y0;
		wide = w < h;
		for (int32_t y = 0; y <= h; y++)
		{
			cells.push_back(std::vector<sTaskCell_00441360>());
			for (int32_t x = 0; x <= w; x++)
			{
				sTaskCell_00441360 cell;
				cell.x = x0 + x;
				cell.y = y0 + y;
				bool edge;
				if (wide)
					edge = y == 0 || y == h;
				else
					edge = x == 0 || x == w;
				cell.edge = type == 2 && edge;
				cells[y].push_back(cell);
			}
		}
	}
	return true;
}
#pragma code_seg()
// submitted: ploppable-llama; model claude-opus-5-5

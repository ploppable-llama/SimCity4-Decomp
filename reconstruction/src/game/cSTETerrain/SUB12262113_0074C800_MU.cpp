// cSTETerrain::ReadMiscTexturesForTerrainTypes_0074C800: the texture ids for cliffs and
// beaches of each terrain type; every texture used by a type goes into its sorted list.
#include <list>
#include <string>
// codegen-only: the game's library copies char * ranges byte by byte (see its out-of-line range
// constructor at 0x00408420) and only const char * ranges with memmove (0x00407FA0).
namespace _STL { template <> struct _OKToMemCpy<char, char> { typedef __false_type _Type; static _Type _Ret() { return _Type(); } }; }
typedef unsigned int uint32_t;
// codegen-only: novtable on both interfaces, because the constructors store only the
// cRZString vtable (no interface vtable store before it); plain form tested on each: 0.055.
class __declspec(novtable) cIGZUnknown
{
public:
	virtual bool QueryInterface(uint32_t riid, void **ppvObj) = 0;
	virtual uint32_t AddRef() = 0;
	virtual uint32_t Release() = 0;
};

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
class cRZString : public cIGZString, public std::string
{
public:
	cRZString() : refCount(0) {}
	cRZString(const char *src) : std::string(src), refCount(0) {}
	cRZString(const cRZString &src, uint32_t position = 0, uint32_t count = (uint32_t)-1) : std::string(src, position, count), refCount(0) {}
	cRZString(const std::string &src) : std::string(src), refCount(0) {}
	cRZString &operator=(const cRZString &src) { std::string::operator=(src); return *this; }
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
	uint32_t refCount;
};


class cIGZFile : public cIGZUnknown
{
};
class cRZIniFile_0074C800
{
public:
	cRZIniFile_0074C800(cIGZFile *file);                                             // 0x0091CF46
	virtual ~cRZIniFile_0074C800();                                                  // 0x0091CDE3
	virtual void SetPath(const cRZString &path);
	virtual cIGZFile *GetFile_0074C800() const;
	virtual bool SetFile_0074C800(cIGZFile *file);
	virtual bool Close();
	virtual void vfn_0x14_0074C800();
	virtual bool GetString(const cRZString &section, const cRZString &key, cRZString &value);   // +0x18, 0x0091CBB3
	bool EnumEntries_0074C800(const cRZString &section, void (*callback)(const cRZString &key, const cRZString &value, void *context), void *context);   // 0x0091D91C

private:
	unsigned char pad_0x04[0x3c - 0x04];
};

uint32_t RZStringToUint_0074C800(const char *text);              // 0x0090FE93

extern cRZString gTerrainTypeNames_0074C800[];                   // 0x00B4BC64, one terrain type
extern uint32_t gBeachTextures_0074C800[];                       // 0x00B4B410
extern uint32_t gLowCliffTextures_0074C800[];                    // 0x00B4B414
extern uint32_t gHighCliffTextures_0074C800[];                   // 0x00B4B418
extern std::list<uint32_t> gTextureLists_0074C800[];             // 0x00B4BCD8

// (the same search and insertion stands nine times in the original)
inline void AddTexture_0074C800(std::list<uint32_t> &textures, uint32_t texture)
{
	std::list<uint32_t>::iterator it = textures.begin();
	for (; it != textures.end(); ++it)
	{
		if (*it == texture)
			return;
		if (*it > texture)
			break;
	}
	textures.insert(it, texture);
}

#pragma code_seg(".text$0074C800")
void ReadMiscTexturesForTerrainTypes_0074C800(cRZIniFile_0074C800 *iniFile)
{
	cRZString value;
	cRZString suffix("MiscTextures");
	for (int i = 0; i < 1; ++i)
	{
		cRZString section(gTerrainTypeNames_0074C800[i] + suffix);
		if (iniFile->GetString(section.ToChar(), "HighCliff", value))
		{
			uint32_t texture = RZStringToUint_0074C800(value.ToChar());
			gHighCliffTextures_0074C800[i] = texture;
			AddTexture_0074C800(gTextureLists_0074C800[i], texture);
		}
		if (iniFile->GetString(section.ToChar(), "LowCliff", value))
		{
			uint32_t texture = RZStringToUint_0074C800(value.ToChar());
			gLowCliffTextures_0074C800[i] = texture;
			AddTexture_0074C800(gTextureLists_0074C800[i], texture);
		}
		if (iniFile->GetString(section.ToChar(), "Beach", value))
		{
			uint32_t texture = RZStringToUint_0074C800(value.ToChar());
			gBeachTextures_0074C800[i] = texture;
			AddTexture_0074C800(gTextureLists_0074C800[i], texture);
		}
		AddTexture_0074C800(gTextureLists_0074C800[i], 0x13);
		AddTexture_0074C800(gTextureLists_0074C800[i], 0x14);
		AddTexture_0074C800(gTextureLists_0074C800[i], 0xe0);
		AddTexture_0074C800(gTextureLists_0074C800[i], 0x11);
		AddTexture_0074C800(gTextureLists_0074C800[i], 0x10);
		AddTexture_0074C800(gTextureLists_0074C800[i], 0x15);
	}
}
#pragma code_seg()
// submitted: noratheexplora; model Claude Opus 5.6

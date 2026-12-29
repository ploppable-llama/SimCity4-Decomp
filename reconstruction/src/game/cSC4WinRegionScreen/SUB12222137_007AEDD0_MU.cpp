#include <algorithm>
#include <vector>
#include "cRZAutoRefCount.h"
// The root interface has no vtable stores in this object (see gzcom.h).
#define GZ_UNKNOWN_NOVTABLE
#include <string.h>
#include <string>
// cIGZString: the GZCOM string interface (method order as in Scion; MSVC lays
// out each overload group in reverse).
#include "gzcom.h"

// codegen-only: a copy of cIGZString.h with novtable added, because the original constructors store only
// the cRZString vtable (no interface vtable store before it).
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
	virtual cIGZString &Sprintf(const char *format, ...) = 0;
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
	virtual cIGZString &Sprintf(const char *format, ...);

protected:
	uint32_t refCount;
};

struct cRZRect
{
	int left, top, right, bottom;
	int Width() const { return right - left; }
	int Height() const { return bottom - top; }
};
struct cGZGraphicFormat_007AEDD0
{
	int type, bitsPerPixel;
	cGZGraphicFormat_007AEDD0(int newType, int newBits) : type(newType), bitsPerPixel(newBits) {}
	cGZGraphicFormat_007AEDD0(const cGZGraphicFormat_007AEDD0 &other) : type(other.type), bitsPerPixel(other.bitsPerPixel) {}   // built in the argument area in the original
};

class cIGZBuffer
{
public:
	virtual bool QueryInterface(uint32_t iid, void **object);
	virtual uint32_t AddRef();
	virtual uint32_t Release();
	virtual bool Init(int width, int height, cGZGraphicFormat_007AEDD0 format);  // +0x0c
	virtual void vfn_0x10_007AEDD0(); virtual void vfn_0x14_007AEDD0();
	virtual bool Lock(uint32_t flags);                                 // +0x18
	virtual void Unlock(uint32_t flags);                               // +0x1c
	virtual void vfn_0x20_007AEDD0(); virtual void vfn_0x24_007AEDD0(); virtual void vfn_0x28_007AEDD0(); virtual void vfn_0x2c_007AEDD0();
	virtual const cRZRect *GetBufferArea();                                  // +0x30
	virtual void vfn_0x34_007AEDD0(); virtual void vfn_0x38_007AEDD0(); virtual void vfn_0x3c_007AEDD0(); virtual void vfn_0x40_007AEDD0(); virtual void vfn_0x44_007AEDD0(); virtual void vfn_0x48_007AEDD0();
	virtual void vfn_0x4c_007AEDD0(); virtual void vfn_0x50_007AEDD0();
	virtual uint32_t GetPixel(int x, int y);                           // +0x54
	virtual void SetPixel(int x, int y, uint32_t colour);              // +0x58
};

class cSLBuffer_007AEDD0
{
public:
	cSLBuffer_007AEDD0(const cRZString &name, int type, bool flag);             // 0x00602C30
	virtual ~cSLBuffer_007AEDD0();                                              // 0x00602BE0

	cIGZBuffer *buffer;                                                // +0x04
	void *field_0x08;
	void *field_0x0c;
	void *field_0x10;
	int name[5];                                                       // +0x14
	int type;
	bool flag;
};

class cRZFile
{
public:
	static bool FileExists(const cIGZString &path);                    // 0x00919E96
};

// What the file dialog_007AEDD0 returns.
struct sFileSelection_007AEDD0
{
	int field_0x00;
	int field_0x04;
	const cIGZString *path;                                            // +0x08
	int field_0x0c;
	int field_0x10;
};

class cIGZWin
{
public:
	virtual bool QueryInterface(uint32_t iid, void **object);
	virtual uint32_t AddRef();
	virtual uint32_t Release();
	virtual cIGZWin *GetParentWin();                                   // +0x0c
	virtual void vfn_0x10_007AEDD0(); virtual void vfn_0x14_007AEDD0(); virtual void vfn_0x18_007AEDD0(); virtual void vfn_0x1c_007AEDD0(); virtual void vfn_0x20_007AEDD0(); virtual void vfn_0x24_007AEDD0();
	virtual void vfn_0x28_007AEDD0(); virtual void vfn_0x2c_007AEDD0(); virtual void vfn_0x30_007AEDD0(); virtual void vfn_0x34_007AEDD0(); virtual void vfn_0x38_007AEDD0(); virtual void vfn_0x3c_007AEDD0();
	virtual void vfn_0x40_007AEDD0(); virtual void vfn_0x44_007AEDD0(); virtual void vfn_0x48_007AEDD0(); virtual void vfn_0x4c_007AEDD0(); virtual void vfn_0x50_007AEDD0(); virtual void vfn_0x54_007AEDD0();
	virtual void vfn_0x58_007AEDD0();
	virtual void ChildRemove(cIGZWin *child);                          // +0x5c
	virtual void vfn_0x60_007AEDD0(); virtual void vfn_0x64_007AEDD0(); virtual void vfn_0x68_007AEDD0(); virtual void vfn_0x6c_007AEDD0(); virtual void vfn_0x70_007AEDD0(); virtual void vfn_0x74_007AEDD0();
	virtual void vfn_0x78_007AEDD0(); virtual void vfn_0x7c_007AEDD0(); virtual void vfn_0x80_007AEDD0(); virtual void vfn_0x84_007AEDD0(); virtual void vfn_0x88_007AEDD0(); virtual void vfn_0x8c_007AEDD0();
	virtual void vfn_0x90_007AEDD0(); virtual void vfn_0x94_007AEDD0(); virtual void vfn_0x98_007AEDD0(); virtual void vfn_0x9c_007AEDD0(); virtual void vfn_0xa0_007AEDD0();
	virtual int GetW();                                                // +0xa4
	virtual int GetH();                                                // +0xa8
	virtual void vfn_0xac_007AEDD0(); virtual void vfn_0xb0_007AEDD0(); virtual void vfn_0xb4_007AEDD0(); virtual void vfn_0xb8_007AEDD0(); virtual void vfn_0xbc_007AEDD0(); virtual void vfn_0xc0_007AEDD0();
	virtual void vfn_0xc4_007AEDD0(); virtual void vfn_0xc8_007AEDD0(); virtual void vfn_0xcc_007AEDD0(); virtual void vfn_0xd0_007AEDD0(); virtual void vfn_0xd4_007AEDD0(); virtual void vfn_0xd8_007AEDD0();
	virtual void vfn_0xdc_007AEDD0();
	virtual void GZWinMoveTo(int x, int y);                                 // +0xe0
	virtual void vfn_0xe4_007AEDD0(); virtual void vfn_0xe8_007AEDD0(); virtual void vfn_0xec_007AEDD0(); virtual void vfn_0xf0_007AEDD0(); virtual void vfn_0xf4_007AEDD0(); virtual void vfn_0xf8_007AEDD0();
	virtual void vfn_0xfc_007AEDD0(); virtual void vfn_0x100_007AEDD0(); virtual void vfn_0x104_007AEDD0(); virtual void vfn_0x108_007AEDD0(); virtual void vfn_0x10c_007AEDD0();
	virtual void SetFlag(uint32_t flag, bool value);                   // +0x110
};

class cSC4WinLoadHeightField_007AEDD0 : public cIGZWin
{
public:
	cSC4WinLoadHeightField_007AEDD0();                                          // 0x0079D810
	bool GetSelection(sFileSelection_007AEDD0 *selection);                      // 0x0079D650
	int pad_0x04[(0xf0 - 4) / 4];
};

class cIGZWinMgr
{
public:
	virtual void vfn_0x00_007AEDD0(); virtual void vfn_0x04_007AEDD0(); virtual void vfn_0x08_007AEDD0(); virtual void vfn_0x0c_007AEDD0(); virtual void vfn_0x10_007AEDD0(); virtual void vfn_0x14_007AEDD0();
	virtual void ModalRemove(cIGZWin *window);                         // +0x18
	virtual void vfn_0x1c_007AEDD0(); virtual void vfn_0x20_007AEDD0(); virtual void vfn_0x24_007AEDD0();
	virtual void ModalAdd(cIGZWin *window, bool flag);                 // +0x28
};

class cIRegionWindow_007AEDD0
{
public:
	virtual void vfn_0x00_007AEDD0(); virtual void vfn_0x04_007AEDD0(); virtual void vfn_0x08_007AEDD0();
	virtual cIGZWin *GetParentWin();                                   // +0x0c
	virtual void vfn_0x10_007AEDD0(); virtual void vfn_0x14_007AEDD0(); virtual void vfn_0x18_007AEDD0(); virtual void vfn_0x1c_007AEDD0(); virtual void vfn_0x20_007AEDD0(); virtual void vfn_0x24_007AEDD0();
	virtual void vfn_0x28_007AEDD0(); virtual void vfn_0x2c_007AEDD0(); virtual void vfn_0x30_007AEDD0(); virtual void vfn_0x34_007AEDD0(); virtual void vfn_0x38_007AEDD0(); virtual void vfn_0x3c_007AEDD0();
	virtual void vfn_0x40_007AEDD0(); virtual void vfn_0x44_007AEDD0(); virtual void vfn_0x48_007AEDD0(); virtual void vfn_0x4c_007AEDD0(); virtual void vfn_0x50_007AEDD0(); virtual void vfn_0x54_007AEDD0();
	virtual void vfn_0x58_007AEDD0();
	virtual void ChildRemove(cIGZWin *child);                          // +0x5c
	virtual void vfn_0x60_007AEDD0(); virtual void vfn_0x64_007AEDD0(); virtual void vfn_0x68_007AEDD0(); virtual void vfn_0x6c_007AEDD0(); virtual void vfn_0x70_007AEDD0(); virtual void vfn_0x74_007AEDD0();
	virtual void vfn_0x78_007AEDD0(); virtual void vfn_0x7c_007AEDD0(); virtual void vfn_0x80_007AEDD0(); virtual void vfn_0x84_007AEDD0(); virtual void vfn_0x88_007AEDD0(); virtual void vfn_0x8c_007AEDD0();
	virtual void vfn_0x90_007AEDD0(); virtual void vfn_0x94_007AEDD0(); virtual void vfn_0x98_007AEDD0(); virtual void vfn_0x9c_007AEDD0(); virtual void vfn_0xa0_007AEDD0();
	virtual int ModalDo(cIGZWin *dialog_007AEDD0);                              // +0xa4
	virtual void vfn_0xa8_007AEDD0(); virtual void vfn_0xac_007AEDD0();
	virtual void ShowMessage(const cIGZString &text, const cIGZString &title, int flags, bool modal, int unknown);   // +0xb0
};

class cISC4RegionalCity_007AEDD0
{
public:
	virtual void vfn_0x00_007AEDD0();
};

class cISC4Region_007AEDD0
{
public:
	virtual void vfn_0x00_007AEDD0(); virtual void vfn_0x04_007AEDD0(); virtual void vfn_0x08_007AEDD0(); virtual void vfn_0x0c_007AEDD0(); virtual void vfn_0x10_007AEDD0(); virtual void vfn_0x14_007AEDD0();
	virtual void vfn_0x18_007AEDD0(); virtual void vfn_0x1c_007AEDD0(); virtual void vfn_0x20_007AEDD0(); virtual void vfn_0x24_007AEDD0(); virtual void vfn_0x28_007AEDD0();
	virtual cISC4RegionalCity_007AEDD0 *GetCity(int x, int z);                  // +0x2c
	virtual void vfn_0x30_007AEDD0(); virtual void vfn_0x34_007AEDD0();
	virtual void DeleteCity(cISC4RegionalCity_007AEDD0 **city);                 // +0x38
};
class cISC4RegionManager_007AEDD0
{
public:
	virtual void vfn_0x00_007AEDD0(); virtual void vfn_0x04_007AEDD0(); virtual void vfn_0x08_007AEDD0(); virtual void vfn_0x0c_007AEDD0(); virtual void vfn_0x10_007AEDD0(); virtual void vfn_0x14_007AEDD0();
	virtual void vfn_0x18_007AEDD0(); virtual void vfn_0x1c_007AEDD0(); virtual void vfn_0x20_007AEDD0(); virtual void vfn_0x24_007AEDD0(); virtual void vfn_0x28_007AEDD0();
	virtual cISC4Region_007AEDD0 *GetRegion(uint32_t id);                       // +0x2c
};

class cSC4City_007AEDD0
{
public:
	char pad_0x00[0x200];
	cRZAutoRefCount<cIGZBuffer> mHeightMap;                            // +0x200
};
class cIRegionCityNamer_007AEDD0
{
public:
	virtual void vfn_0x00_007AEDD0(); virtual void vfn_0x04_007AEDD0(); virtual void vfn_0x08_007AEDD0(); virtual void vfn_0x0c_007AEDD0(); virtual void vfn_0x10_007AEDD0(); virtual void vfn_0x14_007AEDD0();
	virtual void vfn_0x18_007AEDD0(); virtual void vfn_0x1c_007AEDD0(); virtual void vfn_0x20_007AEDD0(); virtual void vfn_0x24_007AEDD0();
	virtual void GetSaveName(cRZString &name);                         // +0x28
};

class cISC4App_007AEDD0
{
public:
	virtual void vfn_0x00_007AEDD0(); virtual void vfn_0x04_007AEDD0(); virtual void vfn_0x08_007AEDD0(); virtual void vfn_0x0c_007AEDD0(); virtual void vfn_0x10_007AEDD0(); virtual void vfn_0x14_007AEDD0();
	virtual void OpenCity(int city);                                   // +0x18
	virtual void vfn_0x1c_007AEDD0(); virtual void vfn_0x20_007AEDD0(); virtual void vfn_0x24_007AEDD0(); virtual void vfn_0x28_007AEDD0(); virtual void vfn_0x2c_007AEDD0();
	virtual void RequestGoToRegionView(int state);                              // +0x30
	virtual void vfn_0x34_007AEDD0();
	virtual void CloseCity();                                          // +0x38
	virtual void SaveCity(const cRZString &name, int flags);           // +0x3c
	virtual void vfn_0x40_007AEDD0(); virtual void vfn_0x44_007AEDD0(); virtual void vfn_0x48_007AEDD0(); virtual void vfn_0x4c_007AEDD0(); virtual void vfn_0x50_007AEDD0(); virtual void vfn_0x54_007AEDD0();
	virtual void vfn_0x58_007AEDD0(); virtual void vfn_0x5c_007AEDD0(); virtual void vfn_0x60_007AEDD0(); virtual void vfn_0x64_007AEDD0(); virtual void vfn_0x68_007AEDD0(); virtual void vfn_0x6c_007AEDD0();
	virtual void vfn_0x70_007AEDD0(); virtual void vfn_0x74_007AEDD0(); virtual void vfn_0x78_007AEDD0(); virtual void vfn_0x7c_007AEDD0(); virtual void vfn_0x80_007AEDD0(); virtual void vfn_0x84_007AEDD0();
	virtual cISC4RegionManager_007AEDD0 *GetNation();                    // +0x88
	virtual void vfn_0x8c_007AEDD0(); virtual void vfn_0x90_007AEDD0();
	virtual cIRegionCityNamer_007AEDD0 *GetCity();                         // +0x94
	virtual void vfn_0x98_007AEDD0();
	virtual cSC4City_007AEDD0 *GetNewCitySpecification();                                       // +0x9c
};

class cIGZGraphicSystem
{
public:
	virtual void vfn_0x00_007AEDD0(); virtual void vfn_0x04_007AEDD0(); virtual void vfn_0x08_007AEDD0();
	virtual bool CreateBuffer(cIGZBuffer **buffer);                    // +0x0c
};

extern cISC4App_007AEDD0 *DAT_00b43c94_007AEDD0;
extern cIGZGraphicSystem *DAT_00b43c9c_007AEDD0;
extern cIGZUnknown *DAT_00b43cd0_007AEDD0;
extern cIGZWinMgr *DAT_00b43ce0_007AEDD0;

struct sRegionCityInfo_007AEDD0
{
	int minX, minZ;               // +0x00
	int cellX, cellZ;             // +0x08
	int field_0x10;
	int field_0x14;
	uint8_t size;                 // +0x18: 0 small, 1 medium, 2 large
	char pad_0x19[0x80 - 0x19];
};

class cSC4WinRegionScreen_007AEDD0
{
public:
	virtual bool QueryInterface(uint32_t iid, void **object);
	virtual uint32_t AddRef();
	virtual uint32_t Release();
	int GetOrCreateRegionalCity_007AEDD0(sRegionCityInfo_007AEDD0 *info, bool create);   // 0x007AEA00
	void CreateRegionFromBitmap();

private:
	cIRegionWindow_007AEDD0 *mWindow;                                           // +0x04
	int pad_0x08[(0x118 - 8) / 4];
	std::vector<sRegionCityInfo_007AEDD0> mCities;                              // +0x118
	int pad_0x124[(0x1a4 - 0x124) / 4];
	uint32_t mRegionID;                                                // +0x1a4
};

#pragma code_seg(".text$007AEDD0")
void cSC4WinRegionScreen_007AEDD0::CreateRegionFromBitmap()
{
	cISC4Region_007AEDD0 *region = DAT_00b43c94_007AEDD0->GetNation()->GetRegion(mRegionID);
	cRZString path;
	bool selected = false;
	cRZAutoRefCount<cSC4WinLoadHeightField_007AEDD0> dialog_007AEDD0(new cSC4WinLoadHeightField_007AEDD0);
	dialog_007AEDD0->SetFlag(0x10000, true);
	dialog_007AEDD0->SetFlag(0x100, true);
	cIGZWin *parent = mWindow->GetParentWin();
	if (parent)
	{
		int x = (parent->GetW() - dialog_007AEDD0->GetW()) / 2;
		int y = (parent->GetH() - dialog_007AEDD0->GetH()) / 2;
		dialog_007AEDD0->GZWinMoveTo(x, y);
	}
	DAT_00b43ce0_007AEDD0->ModalAdd(dialog_007AEDD0, true);
	if (mWindow->ModalDo(dialog_007AEDD0))
	{
		sFileSelection_007AEDD0 selection;
		if (dialog_007AEDD0->GetSelection(&selection))
		{
			static_cast<cIGZString &>(path) = *selection.path;
			selected = true;
		}
	}
	DAT_00b43ce0_007AEDD0->ModalRemove(dialog_007AEDD0);
	mWindow->ChildRemove(dialog_007AEDD0);
	if (!selected)
		return;

	cRZAutoRefCount<cIGZBuffer> bitmap;
	if (cRZFile::FileExists(path))
	{
		cSLBuffer_007AEDD0 file(path, 2, false);
		if (file.buffer)
		{
			bitmap = file.buffer;
			cRZAutoRefCount<cIGZUnknown> lock(DAT_00b43cd0_007AEDD0);
			cISC4App_007AEDD0 *app = DAT_00b43c94_007AEDD0;
			const cRZRect *area = bitmap->GetBufferArea();
			int width = 0;
			int height = 0;
			for (uint32_t i = 0; i < mCities.size(); ++i)
			{
				width = std::max(width, mCities[i].minX + 1);
				height = std::max(height, mCities[i].minZ + 1);
			}
			width = width * 64 + 1;
			height = height * 64 + 1;
			if (area->Width() == width && area->Height() == height)
			{
				int count = mCities.size();
				for (int i = 0; i < count; ++i)
				{
					const sRegionCityInfo_007AEDD0 &info = mCities[i];
					cISC4RegionalCity_007AEDD0 *city = region->GetCity(info.cellX, info.cellZ);
					if (city)
						region->DeleteCity(&city);
				}
				AddRef();
				for (int i = 0; i < count; ++i)
				{
					sRegionCityInfo_007AEDD0 &info = mCities[i];
					// read at the top of the loop in the original
					int cellX = info.cellX;
					int cellZ = info.cellZ;
					int size = 256 >> (2 - info.size);
					cIGZBuffer *heightMap = 0;
					if (DAT_00b43c9c_007AEDD0->CreateBuffer(&heightMap) && heightMap->Init(size, size, cGZGraphicFormat_007AEDD0(2, 8)))
					{
						if (bitmap->Lock(0x800))
						{
							if (heightMap->Lock(0x8080))
							{
								int left = cellX * 64;
								int top = cellZ * 64;
								for (int x = 0; x < size; ++x)
								{
									for (int y = 0; y < size; ++y)
										heightMap->SetPixel(x, y, bitmap->GetPixel(left + x, top + y));
								}
								heightMap->Unlock(0x8080);
							}
							bitmap->Unlock(0x800);
						}
						cSC4City_007AEDD0 *city = app->GetNewCitySpecification();
						city->mHeightMap = heightMap;
						// a value of its own: the original reads the vtable of app after this call
						int cityFile = GetOrCreateRegionalCity_007AEDD0(&info, true);
						app->OpenCity(cityFile);
						city->mHeightMap = 0;
						cRZString name;
						app->GetCity()->GetSaveName(name);
						app->SaveCity(name, 0);
						app->CloseCity();
					}
				}
				Release();
				app->RequestGoToRegionView(0);
			}
			else
			{
				mWindow->ShowMessage(cRZString().Sprintf("Region bitmap size is incorrect -- %dx%d, should be %dx%d",
					area->Width(), area->Height(), width, height),
					cRZString("Region generation error"), 0, true, 0);
				return;
			}
		}
	}
}
#pragma code_seg()
// submitted: noratheexplora; model Claude Opus 5.6

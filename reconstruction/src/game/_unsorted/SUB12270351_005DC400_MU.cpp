typedef unsigned int uint32_t;
#include <string>
#include <string.h>
#include "cRZAutoRefCount.h"
class __declspec(novtable) cIGZUnknownNV
{
public:
	virtual bool QueryInterface(uint32_t riid, void **ppvObj) = 0;
	virtual uint32_t AddRef() = 0;
	virtual uint32_t Release() = 0;
};

class __declspec(novtable) cIGZString : public cIGZUnknownNV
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


// --- cRZString (work/w2_rzstring_v5.h)
class cRZString : public cIGZString, public std::string
{
public:
	cRZString() : refCount(0) {}
	// (with its default arguments, also the copy constructor)
	cRZString(const cRZString &src, uint32_t position = 0, uint32_t count = (uint32_t)-1) : std::string(src, position, count), refCount(0) {}
	cRZString(const char *src) : std::string(src), refCount(0) {}
	cRZString(const char *src, uint32_t length) : std::string(src, src + length), refCount(0) {}
	cRZString(const cIGZString &src) : std::string(src.Data(), src.Strlen()), refCount(0) {}
	cRZString(char c, uint32_t count) : std::string(count, c), refCount(0) {}
	cRZString(const std::string &src) : std::string(src), refCount(0) {}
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

// the city being loaded, as far as this function uses it
class cISC4RegionalCity_005DC400
{
public:
	virtual bool QueryInterface(uint32_t riid, void **ppvObj);
	virtual uint32_t AddRef();
	virtual uint32_t Release();
	virtual bool Init();                      // +0x0c
	virtual bool Shutdown();                  // +0x10
	virtual void vfn_0x14_005DC400(); virtual void vfn_0x18_005DC400(); virtual void vfn_0x1c_005DC400();
	virtual void vfn_0x20_005DC400(); virtual void vfn_0x24_005DC400(); virtual void vfn_0x28_005DC400(); virtual void vfn_0x2c_005DC400();
	virtual void vfn_0x30_005DC400(); virtual void vfn_0x34_005DC400(); virtual void vfn_0x38_005DC400(); virtual void vfn_0x3c_005DC400();
	virtual void vfn_0x40_005DC400(); virtual void vfn_0x44_005DC400(); virtual void vfn_0x48_005DC400(); virtual void vfn_0x4c_005DC400();
	virtual void vfn_0x50_005DC400(); virtual void vfn_0x54_005DC400(); virtual void vfn_0x58_005DC400(); virtual void vfn_0x5c_005DC400();
	virtual void vfn_0x60_005DC400(); virtual void vfn_0x64_005DC400(); virtual void vfn_0x68_005DC400();
	virtual uint32_t GetCitySerialNumber();             // +0x6c
};

class cRZFile
{
public:
	static bool FileExists(const cIGZString &path);   // 0x00919E96
};

extern const char *kSC4CityFileExtension_005DC400;   // 0x00B0A84C
#define DAT_00b0a84c kSC4CityFileExtension_005DC400

bool RZMakeFullPath_005DC400(cRZString *out, const cRZString *name, const cRZString *dir);   // 0x00919738
void SC4MakeFileNameSafe_005DC400(cIGZString *out, const cIGZString *in);                    // 0x005F9BF0

// the database file of a saved city; opened here only to read its regional city record
class cIGZPersistDBSegment_005DC400
{
public:
	virtual bool QueryInterface(uint32_t riid, void **ppvObj);
	virtual uint32_t AddRef();
	virtual uint32_t Release();
	virtual bool vfn_0x0c_005DC400(uint32_t, uint32_t, uint32_t);
	virtual bool Init();                               // +0x10
	virtual bool Shutdown();                           // +0x14
	virtual bool Open(bool openForRead, bool openForWrite); // +0x18
	virtual bool IsOpen();                             // +0x1c
	virtual void Close();                              // +0x20
	virtual void Flush();
	virtual bool GetPath(cIGZString &path);
	virtual void SetPath(const cIGZString &path);      // +0x2c
};

class cSC4DBSegment_005DC400
{
public:
	cSC4DBSegment_005DC400();                                   // 0x005D3740
	virtual bool QueryInterface(uint32_t riid, void **ppvObj);
	virtual uint32_t AddRef();
	virtual uint32_t Release();
	virtual cIGZPersistDBSegment_005DC400 *AsIGZPersistDBSegment();   // +0x0c
private:
	char pad_0x04[0x1dc - 4];
};

class cIGZIStream_005DC400;

// what a persistent object reads itself from
class cIGZSerializable_005DC400
{
public:
	virtual bool QueryInterface(uint32_t riid, void **ppvObj);
	virtual uint32_t AddRef();
	virtual uint32_t Release();
	virtual bool Write(cIGZIStream_005DC400 &stream);
	virtual bool Read(cIGZIStream_005DC400 &stream);            // +0x10
};

// one record of a segment, opened for the time of the block
class cSegmentRecordReader_005DC400
{
public:
	cSegmentRecordReader_005DC400(cIGZPersistDBSegment_005DC400 *segment, uint32_t type, uint32_t group, uint32_t instance); // 0x005D9E70
	~cSegmentRecordReader_005DC400();                           // 0x005D9C30
	bool IsOpen();                                     // 0x005D9670
	uint32_t field_0x00, field_0x04;
	cIGZIStream_005DC400 *stream;                               // +0x08
	uint32_t field_0x0c;
};

class cGZCOM_005DC400
{
public:
	virtual bool QueryInterface(uint32_t riid, void **ppvObj);
	virtual uint32_t AddRef();
	virtual uint32_t Release();
	virtual bool GetClassObject(uint32_t clsid, uint32_t iid, void **ppvObj); // +0x0c
};
cGZCOM_005DC400 *GZCOM();                                       // 0x0090DDF1

class cSC4RegionalCity_005DC400 : public cISC4RegionalCity_005DC400
{
public:
	cSC4RegionalCity_005DC400();                                        // 0x004AC040
private:
	char pad_0x04[0x1a0 - 4];
};

uint32_t SC4GetSegmentVersion_005DC400(cIGZPersistDBSegment_005DC400 *segment); // 0x005DBF30

// 0x005DC070, from its assembly (not byte-verified: 0.010; integrated as GM979_005DC070_M.cpp)
inline bool SC4ReadRegionalCity_005DC400(cIGZPersistDBSegment_005DC400 *segment, cISC4RegionalCity_005DC400 **out)
{
	bool success = false;
	cSegmentRecordReader_005DC400 record(segment, 0xca027edb, 0xca027ee1, 0);
	if (record.IsOpen())
	{
		cRZAutoRefCount<cISC4RegionalCity_005DC400> city;
		if (!GZCOM()->GetClassObject(0x6a037c24, 0x69d2be1d, city.AsPPVoid()))
			city = new cSC4RegionalCity_005DC400;
		cRZAutoRefCount<cIGZSerializable_005DC400> serializable;
		if (city->QueryInterface(0xe4fda3d4, serializable.AsPPVoid()) && (success = serializable->Read(*record.stream)))
		{
			*out = city;
			(*out)->AddRef();
			(*out)->Init();
		}
	}
	return success;
}

// 0x005DC220, from its assembly (not byte-verified: 0.083). The original compiler had seen this body and the one above:
// the city pointer stays in edi over the calls that follow.
inline bool SC4LoadRegionalCity_005DC400(const cIGZString &path, cISC4RegionalCity_005DC400 **city)
{
	bool success = false;
	cIGZPersistDBSegment_005DC400 *segment = (new cSC4DBSegment_005DC400)->AsIGZPersistDBSegment();
	segment->AddRef();
	if (segment->Init())
	{
		segment->SetPath(path);
		if (segment->Open(true, false))
		{
			uint32_t version = SC4GetSegmentVersion_005DC400(segment);
			if (version >= 0x3e && version <= 0x41)
			{
				success = SC4ReadRegionalCity_005DC400(segment, city);
				if (!segment->IsOpen())
					return success;
				segment->Close();
			}
		}
		segment->Shutdown();
	}
	segment->Release();
	return success;
}

#pragma code_seg(".text$005DC400")
void SC4CreateSavePathForCity_005DC400(const cIGZString &directory, const cIGZString &cityName, uint32_t cityID, cRZString *path)
{
	uint32_t suffix = 1;
	cRZString fileName;
	cRZString dir(directory.Data(), directory.Strlen());
	fileName = cRZString((const std::string &)cRZString("City - ") + (const std::string &)cRZString(cityName) + kSC4CityFileExtension_005DC400);
	SC4MakeFileNameSafe_005DC400(&fileName, &fileName);
	RZMakeFullPath_005DC400(path, &fileName, &dir);
	cRZString basePath_005DC400(*path);
	uint32_t dot = path->RFind(".", (uint32_t)-1, true);
	while (cRZFile::FileExists(*path))
	{
		if (cityID != 0)
		{
			cISC4RegionalCity_005DC400 *city = NULL;
			if (SC4LoadRegionalCity_005DC400(*path, &city))
			{
				if (city->GetCitySerialNumber() == cityID || city->GetCitySerialNumber() == 0)
				{
					city->Shutdown();
					city->Release();
					break;
				}
				city->Shutdown();
				city->Release();
			}
		}
		static_cast<std::string &>(*path) = basePath_005DC400;
		cRZString number;
		number.Sprintf(" (%u)", ++suffix);
		path->Insert(dot, number);
	}
}
#pragma code_seg()
// submitted: noratheexplora; model Claude Opus 5.6

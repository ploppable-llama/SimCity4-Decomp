//@@block 004A5BE0
#include <string.h>
#include <string>
#include <list>
#include <hash_map>
#include "cRZAutoRefCount.h"
typedef unsigned int uint32_t;

// header copy of cRZString with inline constructors, as in the integrated LoadConfig (004A6CD0)
class __declspec(novtable) cIGZString
{
public:
	virtual bool QueryInterface(uint32_t riid, void **ppvObj) = 0;
	virtual uint32_t AddRef() = 0;
	virtual uint32_t Release() = 0;
	virtual void FromChar(const char *otherStr) = 0;
	virtual void FromChar(const char *otherStr, uint32_t length) = 0;
	virtual const char *ToChar() const = 0;
	virtual const char *Data() const = 0;
	virtual uint32_t Strlen() const = 0;
};

class cRZString : public cIGZString, public std::string
{
public:
	cRZString(const char *src) : std::string(src), refCount(0) {}
	cRZString(const char *src, uint32_t length) : std::string(src, src + length), refCount(0) {}
	virtual ~cRZString() {}
	virtual bool QueryInterface(uint32_t riid, void **ppvObj);
	virtual uint32_t AddRef();
	virtual uint32_t Release();
	virtual void FromChar(const char *otherStr);
	virtual void FromChar(const char *otherStr, uint32_t length);
	virtual const char *ToChar() const;
	virtual const char *Data() const;
	virtual uint32_t Strlen() const;
protected:
	uint32_t refCount;
};

class cRZIniFile_004A5BE0
{
public:
	cRZIniFile_004A5BE0(const cRZString &path);
	~cRZIniFile_004A5BE0();
	bool WriteString(const cRZString &section, const cRZString &key, const cRZString &value);
	bool WriteInt(const cRZString &section, const cRZString &key, int value);
private:
	char data[0x3c];
};

std::string MakeDirectoryName_004A5BE0(const std::string *name, char separator);   // 0x0044D440
bool HasFileAttribute_004A5BE0(const cRZString &path, int attribute);              // 0x00919F17
bool SetFileAttribute_004A5BE0(const cRZString &path, int attribute, bool on);     // 0x0091A035

class cIGZDirectories_004A5BE0
{
public:
	virtual void vfn_0x00_004A5BE0(); virtual void vfn_0x04_004A5BE0(); virtual void vfn_0x08_004A5BE0();
	virtual void vfn_0x0c_004A5BE0(); virtual void vfn_0x10_004A5BE0();
	virtual cIGZString *GetRegionsDir();
};
#define V4_004A5BE0(n) virtual void vfn_0x##n##0(); virtual void vfn_0x##n##4(); virtual void vfn_0x##n##8(); virtual void vfn_0x##n##c();
class cISC4App_004A5BE0
{
public:
	V4_004A5BE0(0) V4_004A5BE0(1) V4_004A5BE0(2) V4_004A5BE0(3) V4_004A5BE0(4) V4_004A5BE0(5) V4_004A5BE0(6) V4_004A5BE0(7)
	virtual void vfn_0x80_004A5BE0(); virtual void vfn_0x84_004A5BE0();
	virtual cIGZDirectories_004A5BE0 *GetNation();
};
extern cISC4App_004A5BE0 *gApp_004A5BE0;
extern const char *gRegionIni_004A5BE0;
extern const char *gRegionalSettings_004A5BE0;
extern const char *gKeyName_004A5BE0;
extern const char *gKeyTerrainType_004A5BE0;
extern const char *gKeyWaterMin_004A5BE0;
extern const char *gKeyWaterMax_004A5BE0;

class cISC4RegionListener_004A5BE0
{
public:
	virtual bool QueryInterface(uint32_t riid, void **ppvObj); virtual uint32_t AddRef(); virtual uint32_t Release(); virtual void vfn_0x0c_004A5BE0();
	virtual void OnRegionShutdown();
};

class cRegionCity_004A5BE0;
struct CityKey_004A5BE0 { uint32_t x, z; };
struct CityKeyHash_004A5BE0 { size_t operator()(const CityKey_004A5BE0 &k) const { return (k.z & 0xf) | ((k.x & 0xf) << 4); } };
struct CityKeyEq_004A5BE0 { bool operator()(const CityKey_004A5BE0 &a, const CityKey_004A5BE0 &b) const { return a.x == b.x && a.z == b.z; } };

typedef std::list<cRZAutoRefCount<cISC4RegionListener_004A5BE0> > ListenerList_004A5BE0;

class cSC4Region_004A5BE0
{
public:
	V4_004A5BE0(0) V4_004A5BE0(1) V4_004A5BE0(2)
	virtual void vfn_0x30_004A5BE0();
	virtual void RemoveCity_004A5BE0(cRegionCity_004A5BE0 *const &city);
	bool Shutdown();
private:
	bool mInitialized;
	char pad_0x05[7];
	cRZString mName;                         // +0x0c
	cRZString mDirName;                      // +0x20
	int m34, m38, m3c;
	ListenerList_004A5BE0 mListeners;   // +0x40
	char pad_0x44[0xc];
	std::hash_map<CityKey_004A5BE0, cRegionCity_004A5BE0 *, CityKeyHash_004A5BE0, CityKeyEq_004A5BE0> mCities;          // +0x50
};

#pragma code_seg(".text$004A5BE0")
bool cSC4Region_004A5BE0::Shutdown()
{
	if (mInitialized)
	{
		mInitialized = false;
		while (mCities.size() != 0)
		{
			cRegionCity_004A5BE0 *city = mCities.begin()->second;
			RemoveCity_004A5BE0(city);
		}
		for (ListenerList_004A5BE0::iterator it = mListeners.begin(), end = mListeners.end(); it != end; ++it)
			(*it)->OnRegionShutdown();
		mListeners.clear();

		cIGZString *dir = gApp_004A5BE0->GetNation()->GetRegionsDir();
		cRZString path(dir->Data(), dir->Strlen());
		path += MakeDirectoryName_004A5BE0(&mDirName, '\\');
		path += gRegionIni_004A5BE0;
		if (!HasFileAttribute_004A5BE0(path, 2))
			SetFileAttribute_004A5BE0(path, 2, true);

		cRZIniFile_004A5BE0 ini_004A5BE0(path);
		ini_004A5BE0.WriteString(cRZString(gRegionalSettings_004A5BE0), cRZString(gKeyName_004A5BE0), mName);
		ini_004A5BE0.WriteInt(cRZString(gRegionalSettings_004A5BE0), cRZString(gKeyTerrainType_004A5BE0), m34);
		ini_004A5BE0.WriteInt(cRZString(gRegionalSettings_004A5BE0), cRZString(gKeyWaterMin_004A5BE0), m38);
		ini_004A5BE0.WriteInt(cRZString(gRegionalSettings_004A5BE0), cRZString(gKeyWaterMax_004A5BE0), m3c);
	}
	return true;
}
#pragma code_seg()
// submitted: noratheexplora; model Claude Opus 5.6

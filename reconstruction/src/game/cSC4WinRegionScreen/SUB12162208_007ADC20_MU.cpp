#include <string>
#define GZ_UNKNOWN_NOVTABLE
#include "gzcom.h"
// codegen-only: cIGZString -> __declspec(novtable) cIGZString, because the inline cRZString() ctor in the original stores no base vptr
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
	cRZString(const cRZString &src, uint32_t position = 0, uint32_t count = (uint32_t)-1);
	cRZString(const char *src) : std::string(src), refCount(0) {}
	cRZString(const char *src, uint32_t length);
	cRZString(const cIGZString &src);
	cRZString(char c, uint32_t count) : std::string(count, c), refCount(0) {}
	cRZString(const std::string &src);
	cRZString &operator=(const cRZString &src);   // 0x00424380
	virtual ~cRZString() {}
	void MakeLower();
	void MakeUpper_007ADC20();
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
class cIGZUnknownRef_007ADC20 {
public:
    virtual void vfn_0x00_007ADC20();
    virtual void AddRef();      // +0x04
    virtual void Release();     // +0x08
};
// TODO(layout): regional city interface, only the slot used here
class cISC4RegionalCity_007ADC20 : public cIGZUnknownRef_007ADC20 {
public:
    virtual void vfn_0x0c_007ADC20(); virtual void vfn_0x10_007ADC20(); virtual void vfn_0x14_007ADC20(); virtual void vfn_0x18_007ADC20();
    virtual void vfn_0x1c_007ADC20(); virtual void vfn_0x20(); virtual void vfn_0x24_007ADC20(); virtual void vfn_0x28_007ADC20();
    virtual void vfn_0x2c_007ADC20(); virtual void vfn_0x30_007ADC20(); virtual void vfn_0x34_007ADC20(); virtual void vfn_0x38_007ADC20();
    virtual void vfn_0x3c_007ADC20(); virtual void vfn_0x40_007ADC20(); virtual void vfn_0x44_007ADC20(); virtual void vfn_0x48_007ADC20();
    virtual void vfn_0x4c_007ADC20(); virtual void vfn_0x50_007ADC20(); virtual void vfn_0x54_007ADC20(); virtual void vfn_0x58_007ADC20();
    virtual void vfn_0x5c_007ADC20(); virtual void vfn_0x60_007ADC20(); virtual void vfn_0x64_007ADC20(); virtual void vfn_0x68_007ADC20();
    virtual void vfn_0x6c_007ADC20(); virtual void vfn_0x70_007ADC20(); virtual void vfn_0x74_007ADC20(); virtual void vfn_0x78_007ADC20();
    virtual void GetCitySaveFilePath(cRZString &name);   // +0x7c
};
struct cRegionalCityRef_007ADC20 { cISC4RegionalCity_007ADC20 *city; };
class cIGZView3D_007ADC20 { public:
    virtual void vfn_0x00_007ADC20(); virtual void vfn_0x04_007ADC20(); virtual void vfn_0x08_007ADC20(); virtual void vfn_0x0c_007ADC20();
    virtual void vfn_0x10_007ADC20(); virtual void vfn_0x14_007ADC20(); virtual void vfn_0x18_007ADC20(); virtual void vfn_0x1c_007ADC20();
    virtual void vfn_0x20();
};
struct cLaunchState_007ADC20 { char pad_0x0[0x200]; cIGZUnknownRef_007ADC20 *pending; };   // TODO(layout)
class cISC4AppRegion_007ADC20 { public:
    virtual void vfn_0x00_007ADC20(); virtual void vfn_0x04_007ADC20(); virtual void vfn_0x08_007ADC20(); virtual void vfn_0x0c_007ADC20();
    virtual void vfn_0x10_007ADC20(); virtual void vfn_0x14_007ADC20();
    virtual bool LoadCity(cRegionalCityRef_007ADC20 &city);   // +0x18
    virtual void vfn_0x1c_007ADC20(); virtual void vfn_0x20(); virtual void vfn_0x24_007ADC20(); virtual void vfn_0x28_007ADC20();
    virtual void vfn_0x2c_007ADC20(); virtual void vfn_0x30_007ADC20();
    virtual bool LoadCityByName(cRZString &name, cRegionalCityRef_007ADC20 &city);   // +0x34
    virtual void vfn_0x38_007ADC20(); virtual void vfn_0x3c_007ADC20(); virtual void vfn_0x40_007ADC20(); virtual void vfn_0x44_007ADC20();
    virtual void vfn_0x48_007ADC20(); virtual void vfn_0x4c_007ADC20(); virtual void vfn_0x50_007ADC20(); virtual void vfn_0x54_007ADC20();
    virtual void vfn_0x58_007ADC20(); virtual void vfn_0x5c_007ADC20(); virtual void vfn_0x60_007ADC20(); virtual void vfn_0x64_007ADC20();
    virtual void vfn_0x68_007ADC20(); virtual void vfn_0x6c_007ADC20(); virtual void vfn_0x70_007ADC20(); virtual void vfn_0x74_007ADC20();
    virtual void vfn_0x78_007ADC20(); virtual void vfn_0x7c_007ADC20(); virtual void vfn_0x80_007ADC20(); virtual void vfn_0x84_007ADC20();
    virtual cIGZView3D_007ADC20 *GetView();   // +0x88
    virtual void vfn_0x8c_007ADC20(); virtual void vfn_0x90_007ADC20(); virtual void vfn_0x94_007ADC20(); virtual void vfn_0x98_007ADC20();
    virtual cLaunchState_007ADC20 *GetLaunchState();   // +0x9c
};
extern cISC4AppRegion_007ADC20 *DAT_00b43c94_007ADC20;
class cSC4WinRegionScreen_007ADC20 : public cIGZUnknownRef_007ADC20 {
public:
    void SetUserPreferencesToCurrentPosition_007ADC20();   // 0x007AC2D0
    bool LaunchRegionalCity(cRegionalCityRef_007ADC20 &city);
};
// AddRefs on construction, Releases on destruction (codegen: fixes cRZString store scheduling)
struct CityRef_007ADC20 {
    cISC4RegionalCity_007ADC20 *p;
    CityRef_007ADC20(cISC4RegionalCity_007ADC20 *c) : p(c) { if (p) p->AddRef(); }
    ~CityRef_007ADC20() { p->Release(); }
};
#pragma code_seg(".text$007ADC20")

bool cSC4WinRegionScreen_007ADC20::LaunchRegionalCity(cRegionalCityRef_007ADC20 &city)
{
    AddRef();
    SetUserPreferencesToCurrentPosition_007ADC20();
    cISC4AppRegion_007ADC20 *app = DAT_00b43c94_007ADC20;
    DAT_00b43c94_007ADC20->GetView()->vfn_0x20();
    CityRef_007ADC20 regionCity_007ADC20(city.city);
    bool result;
    cRZString name;
    regionCity_007ADC20.p->GetCitySaveFilePath(name);
    if (!name.empty() && app->LoadCityByName(name, city))
        result = true;
    else
    {
        cIGZUnknownRef_007ADC20 **pending = &app->GetLaunchState()->pending;
        cIGZUnknownRef_007ADC20 *old = *pending;
        if (old) { *pending = 0; old->Release(); }
        result = app->LoadCity(city);
    }
    Release();
    return result;
}
#pragma code_seg()
// submitted: ploppable-llama; model claude-opus-5-5

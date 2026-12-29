#include <ctype.h>
#include <math.h>
// codegen-only: plain form tested (rel 0.331, extra vtable stores). The root interface has no vtable stores in this object.
#define GZ_UNKNOWN_NOVTABLE
#include <string.h>
#include <string>
#include "gzcom.h"
// codegen-only: as cIGZString.h with novtable, because the original constructors store only the cRZString vtable; plain form
// tested (rel 0.331).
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
	cRZString(const std::string &src);   // 0x00408B90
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
template <class T> class cRZAutoRefCount
{
public:
    cRZAutoRefCount() : pointer(0) {}
    cRZAutoRefCount(const cRZAutoRefCount &source) : pointer(source.pointer)
    {
        if (pointer)
            pointer->AddRef();
    }
    ~cRZAutoRefCount() { if (pointer) pointer->Release(); }
    cRZAutoRefCount &operator=(T *source)
    {
        if (source != pointer)
        {
            T *old = pointer;
            if (source)
                source->AddRef();
            pointer = source;
            if (old)
                old->Release();
        }
        return *this;
    }
    T *operator->() const { return pointer; }
    operator T *() const { return pointer; }
    void **AsPPVoid()
    {
        if (pointer)
        {
            T *old = pointer;
            pointer = 0;
            old->Release();
        }
        return reinterpret_cast<void **>(&pointer);
    }
    T *pointer;
};
class cIGZWin : public cIGZUnknown
{
public:
    virtual void vfn_0x0c(); virtual void vfn_0x10(); virtual void vfn_0x14(); virtual void vfn_0x18(); virtual void vfn_0x1c();
    virtual void vfn_0x20(); virtual void vfn_0x24(); virtual void vfn_0x28(); virtual void vfn_0x2c(); virtual void vfn_0x30();
    virtual void vfn_0x34(); virtual void vfn_0x38(); virtual void vfn_0x3c(); virtual void vfn_0x40(); virtual void vfn_0x44();
    virtual void vfn_0x48(); virtual void vfn_0x4c(); virtual void vfn_0x50(); virtual void vfn_0x54(); virtual void vfn_0x58();
    virtual void vfn_0x5c(); virtual void vfn_0x60(); virtual void vfn_0x64(); virtual void vfn_0x68(); virtual void vfn_0x6c();
    virtual void vfn_0x70(); virtual void vfn_0x74(); virtual void vfn_0x78(); virtual void vfn_0x7c(); virtual void vfn_0x80();
    virtual void vfn_0x84(); virtual void vfn_0x88();
    virtual cIGZWin *GetChildWindowFromIDRecursive(uint32_t id); // +0x8C
    virtual void vfn_0x90();
    virtual bool GetChildAsRecursive(uint32_t id, uint32_t riid, void **ppvObj);   // +0x94
    virtual void vfn_0x98(); virtual void vfn_0x9c(); virtual void vfn_0xa0();
    virtual int GetW();                                          // +0xA4
    virtual int GetH();                                          // +0xA8
    virtual void vfn_0xac(); virtual void vfn_0xb0(); virtual void vfn_0xb4(); virtual void vfn_0xb8(); virtual void vfn_0xbc();
    virtual void vfn_0xc0(); virtual void vfn_0xc4(); virtual void vfn_0xc8(); virtual void vfn_0xcc(); virtual void vfn_0xd0();
    virtual void vfn_0xd4(); virtual void vfn_0xd8(); virtual void vfn_0xdc();
    virtual void GZWinMoveTo(int x, int y);                      // +0xE0
    virtual void vfn_0xe4(); virtual void vfn_0xe8(); virtual void vfn_0xec(); virtual void vfn_0xf0(); virtual void vfn_0xf4();
    virtual void vfn_0xf8(); virtual void vfn_0xfc(); virtual void vfn_0x100(); virtual void vfn_0x104(); virtual void vfn_0x108();
    virtual void vfn_0x10c();
    virtual void SetFlag(uint32_t flag, bool on);                // +0x110
    virtual void ShowWindow();                                   // +0x114
    virtual void HideWindow();                                   // +0x118
    virtual void vfn_0x11c(); virtual void vfn_0x120(); virtual void vfn_0x124();
    virtual void SetCaption(const cIGZString &caption);          // +0x128
};
struct cRZPoint
{
    int x, y;
    cRZPoint(int px, int py) : x(px), y(py) {}
};
struct cRZRect
{
    int left, top, right, bottom;
    cRZPoint Center() const { return cRZPoint((left + right) / 2, (top + bottom) / 2); }   // the name is a guess
    int Width() const { return right - left; }
    int Height() const { return bottom - top; }
};
class cIGZBuffer : public cIGZUnknown
{
public:
    virtual void vfn_0x0c(); virtual void vfn_0x10(); virtual void vfn_0x14(); virtual void vfn_0x18(); virtual void vfn_0x1c();
    virtual void vfn_0x20();
    virtual int Width();                                         // +0x24
    virtual uint32_t Height();                                   // +0x28
    virtual void vfn_0x2c();
    virtual const cRZRect &GetArea();                            // +0x30
};
class cISC4WinAuraBar : public cIGZUnknown                            // iid 0x4A5D1208
{
public:
    virtual void SetBuffer(cIGZBuffer *buffer);                  // +0x0C
    virtual void vfn_0x10(double scale);                         // +0x10
};
class cSLBuffer
{
public:
    cSLBuffer(int, uint32_t group, uint32_t instance, int, char);   // 0x602B70
    virtual ~cSLBuffer();                                        // 0x602BE0
    cIGZBuffer *buffer;                                          // +0x04
    char pad_0x08[0x30 - 8];
};
struct cGZPersistResourceKey
{
    uint32_t type, group, instance;
    cGZPersistResourceKey(uint32_t t, uint32_t g, uint32_t i) : type(t), group(g), instance(i) {}
};
class cISCPropertyHolder;
class cISCResExemplar : public cIGZUnknown                       // iid 0xA52160F5
{
public:
    virtual void vfn_0x0c(); virtual void vfn_0x10(); virtual void vfn_0x14(); virtual void vfn_0x18();
    virtual cISCPropertyHolder *AsISCPropertyHolder();                 // +0x1C
};
class cIGZPersistResourceManager : public cIGZUnknown            // 0xB43CA8
{
public:
    virtual bool GetResource(const cGZPersistResourceKey &key, uint32_t riid, void **ppvObj, uint32_t, void *);   // +0x0C
};
extern cIGZPersistResourceManager *gResourceManager;
class cISC4RegionalCity : public cIGZUnknown
{
public:
    virtual void vfn_0x0c(); virtual void vfn_0x10(); virtual void vfn_0x14(); virtual void vfn_0x18(); virtual void vfn_0x1c();
    virtual void vfn_0x20(); virtual void vfn_0x24();
    virtual int GetResidentialPopulation();                      // +0x28
    virtual int GetCommercialPopulation();                       // +0x2C
    virtual int GetIndustrialPopulation();                       // +0x30
    virtual void vfn_0x34();
    virtual char GetMayorRating();                               // +0x38
    virtual int GetDifficulty();                                 // +0x3C
    virtual void vfn_0x40(); virtual void vfn_0x44(); virtual void vfn_0x48(); virtual void vfn_0x4c(); virtual void vfn_0x50();
    virtual void vfn_0x54(); virtual void vfn_0x58(); virtual void vfn_0x5c(); virtual void vfn_0x60(); virtual void vfn_0x64();
    virtual void vfn_0x68(); virtual void vfn_0x6c(); virtual void vfn_0x70(); virtual void vfn_0x74(); virtual void vfn_0x78();
    virtual void vfn_0x7c(); virtual void vfn_0x80();
    virtual void GetCityName(cIGZString &name);                  // +0x84
    virtual void vfn_0x88();
    virtual void GetMayorName(cIGZString &name);                 // +0x8C
    virtual void vfn_0x90(); virtual void vfn_0x94(); virtual void vfn_0x98(); virtual void vfn_0x9c(); virtual void vfn_0xa0();
    virtual void vfn_0xa4(); virtual void vfn_0xa8();
    virtual bool GetEstablished();                                // +0xAC
    virtual void vfn_0xb0(); virtual void vfn_0xb4(); virtual void vfn_0xb8(); virtual void vfn_0xbc(); virtual void vfn_0xc0();
    virtual void vfn_0xc4();
    virtual double GetBudget();                                   // +0xC8
};
class cIGZLanguage : public cIGZUnknown
{
public:
    virtual void vfn_0x0c(); virtual void vfn_0x10(); virtual void vfn_0x14(); virtual void vfn_0x18(); virtual void vfn_0x1c();
    virtual void vfn_0x20(); virtual void vfn_0x24(); virtual void vfn_0x28(); virtual void vfn_0x2c(); virtual void vfn_0x30();
    virtual void vfn_0x34(); virtual void vfn_0x38(); virtual void vfn_0x3c(); virtual void vfn_0x40(); virtual void vfn_0x44();
    virtual void MakeNumberString(__int64 value, cIGZString &text);   // +0x48
};
class cIGZLanguageManager : public cIGZUnknown
{
public:
    virtual void vfn_0x0c(); virtual void vfn_0x10(); virtual void vfn_0x14(); virtual void vfn_0x18(); virtual void vfn_0x1c();
    virtual void vfn_0x20(); virtual void vfn_0x24(); virtual void vfn_0x28(); virtual void vfn_0x2c(); virtual void vfn_0x30();
    virtual void vfn_0x34(); virtual void vfn_0x38(); virtual void vfn_0x3c(); virtual void vfn_0x40(); virtual void vfn_0x44();
    virtual void vfn_0x48(); virtual void vfn_0x4c(); virtual void vfn_0x50(); virtual void vfn_0x54(); virtual void vfn_0x58();
    virtual void vfn_0x5c(); virtual void vfn_0x60(); virtual void vfn_0x64(); virtual void vfn_0x68(); virtual void vfn_0x6c();
    virtual void vfn_0x70(); virtual void vfn_0x74(); virtual void vfn_0x78(); virtual void vfn_0x7c(); virtual void vfn_0x80();
    virtual void vfn_0x84(); virtual void vfn_0x88(); virtual void vfn_0x8c(); virtual void vfn_0x90(); virtual void vfn_0x94();
    virtual cIGZLanguage *GetLanguageUtility(uint32_t id);              // +0x98
};
cIGZLanguageManager *RZGetLanguageManager();                     // 0x913D7A
void MakeMoneyString(__int64 amount, cIGZString &text);          // 0x5F9AB0
bool GetPropertyValue(cISCPropertyHolder *properties, uint32_t id, int &value);   // 0x5FD450
// cRegionTile and cSC4WinRegionView as in the matched 0x007B4150.
struct cRegionTile                                               // one city of the region as it is drawn
{
    char pad_0x00[0x10];
    float x, y;                                                  // +0x10
    char pad_0x18[4];
    cIGZBuffer *image;                                           // +0x1C
    char pad_0x20[0x30 - 0x20];
    cIGZWin *signpost;                                           // +0x30
};
class cSC4WinRegionView
{
public:
    void InitSignpost(cRegionTile &tile, const cRZAutoRefCount<cISC4RegionalCity> *cityRef);
private:
    void CenterPoint(const cRegionTile &tile, int &x, int &y) const;
    void MakeMayorTitle(cISC4RegionalCity *city, cRZString &name);   // 0x7B3170

    char pad_0x00[0xe8];
    int originX, originY;                                        // +0xE8
};
// Integrated body (reconstruction/src/game/cRZRect/SUB12191120_007B3030_MU.cpp), visible here as in the original: cl knows
// that it keeps neither address.
#pragma code_seg(".text$007B3030")
void cSC4WinRegionView::CenterPoint(const cRegionTile &tile, int &x, int &y) const
{
    x = static_cast<int>(floor(tile.x) - originX);
    cIGZBuffer &image = *tile.image;
    double roundedY = floor(tile.y);
    float relativeY = static_cast<float>(roundedY - originY);
    y = static_cast<int>(relativeY - image.Height());
}
#pragma code_seg()
#pragma code_seg(".text$007B4B80")
void cSC4WinRegionView::InitSignpost(cRegionTile &tile, const cRZAutoRefCount<cISC4RegionalCity> *cityRef)
{
    double scale = 0.5;
    cIGZWin *signpost = tile.signpost;
    {
        cRZRect area;
        CenterPoint(tile, area.left, area.top);
        int right = tile.image->GetArea().Width() + area.left;
        area.right = right;
        int bottom = tile.image->GetArea().Height() + area.top;
        area.bottom = bottom;
        cRZPoint center = area.Center();
        signpost->GZWinMoveTo(center.x - signpost->GetW() / 2, center.y - signpost->GetH());
    }
    if (cityRef && (*cityRef)->GetEstablished())
    {
        cRZAutoRefCount<cISC4RegionalCity> city(*cityRef);
        cRZString cityName;
        cRZString mayorName;
        cRZString unusedName;
        city->GetCityName(cityName);
        city->GetMayorName(mayorName);
        MakeMayorTitle(city, mayorName);
        cIGZWin *window = signpost->GetChildWindowFromIDRecursive(0x4a552000);
        if (window)
            window->SetCaption(cityName);
        window = signpost->GetChildWindowFromIDRecursive(0x4a552001);
        if (window)
            window->SetCaption(mayorName);
        window = signpost->GetChildWindowFromIDRecursive(0x6c06f4a0);
        if (window)
            window->SetFlag(1, city->GetDifficulty() == 0);
        window = signpost->GetChildWindowFromIDRecursive(0xac06f4c4);
        if (window)
            window->SetFlag(1, city->GetDifficulty() == 1);
        window = signpost->GetChildWindowFromIDRecursive(0xcc06f4cf);
        if (window)
            window->SetFlag(1, city->GetDifficulty() == 2);
        window = signpost->GetChildWindowFromIDRecursive(0x4a552002);
        if (window)
        {
            cIGZWin *debtWindow = signpost->GetChildWindowFromIDRecursive(0x4a552006);
            cRZString money;
            double funds = city->GetBudget();
            MakeMoneyString(static_cast<__int64>(funds), money);
            if (funds < 0.0 && debtWindow)
            {
                window->HideWindow();
                debtWindow->SetCaption(money);
                debtWindow->ShowWindow();
            }
            else
            {
                if (debtWindow)
                    debtWindow->HideWindow();
                window->SetCaption(money);
                window->ShowWindow();
            }
        }
        cIGZLanguage *language = RZGetLanguageManager()->GetLanguageUtility(0);
        cRZString number;
        cIGZWin *residentialWindow = signpost->GetChildWindowFromIDRecursive(0x4a552003);
        if (residentialWindow)
        {
            language->MakeNumberString(city->GetResidentialPopulation(), number);
            residentialWindow->SetCaption(number);
        }
        cIGZWin *commercialWindow = signpost->GetChildWindowFromIDRecursive(0x4a552004);
        if (commercialWindow)
        {
            language->MakeNumberString(city->GetCommercialPopulation(), number);
            commercialWindow->SetCaption(number);
        }
        cIGZWin *industrialWindow = signpost->GetChildWindowFromIDRecursive(0x4a552005);
        if (industrialWindow)
        {
            language->MakeNumberString(city->GetIndustrialPopulation(), number);
            industrialWindow->SetCaption(number);
        }
        scale = city->GetMayorRating() * 0.005 + 0.5;
    }
    else
    {
        int price = 10000;
        cRZAutoRefCount<cISCResExemplar> exemplar;
        cGZPersistResourceKey key(0x6534284a, 0xe7e2c2db, 0xc8e8f6c5);
        if (gResourceManager && gResourceManager->GetResource(key, 0xa52160f5, exemplar.AsPPVoid(), 0, 0))
        {
            cISCPropertyHolder *properties = exemplar->AsISCPropertyHolder();
            GetPropertyValue(properties, 0x6a9c7718, price);
        }
        cRZString money;
        cIGZWin *window = signpost->GetChildWindowFromIDRecursive(0x4a552002);
        if (window)
        {
            MakeMoneyString(price, money);
            window->SetCaption(money);
        }
        if (!cityRef)
        {
            window = signpost->GetChildWindowFromIDRecursive(0x4a560003);
            if (window)
                window->SetFlag(2, false);
        }
    }
    cRZAutoRefCount<cISC4WinAuraBar> auraBar;
    if (signpost->GetChildAsRecursive(0x4a553000, 0x4a5d1208, auraBar.AsPPVoid()))
    {
        auraBar->vfn_0x10(scale);
        cSLBuffer image(0, 0x46a006b0, 0x14416327, 9, 0);
        if (image.buffer)
            auraBar->SetBuffer(image.buffer);
    }
}
#pragma code_seg()
// needs-merge-with: src/game/cRZRect/SUB12191120_007B3030_MU.cpp
// submitted: noratheexplora; model Claude Opus 5.6
// merge-into: src/game/cRZRect/SUB12191120_007B3030_MU.cpp
// merge-vas: 007B4B80

#include <map>
#include <vector>
#include <algorithm>

#include <ctype.h>
#define GZ_UNKNOWN_NOVTABLE
#include <string.h>
#include <string>
#include "gzcom.h"
// cIGZString / cRZString copied from ep1/include (cIGZString made novtable: the original stores only the cRZString vptr)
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
struct sColor
{
    unsigned char red, green, blue, alpha;
    sColor(unsigned char r, unsigned char g, unsigned char b, unsigned char a) { alpha = a; blue = b; green = g; red = r; }
};
class cIGZWin;
typedef void (*tWinCallback)(cIGZWin *window, void *context);
class cIGZWin
{
public:
    virtual bool QueryInterface(unsigned riid, void **ppvObj);
    virtual unsigned AddRef();
    virtual unsigned Release();
    virtual void vfn_0x0c(); virtual void vfn_0x10(); virtual void vfn_0x14(); virtual void vfn_0x18(); virtual void vfn_0x1c();
    virtual void vfn_0x20(); virtual void vfn_0x24(); virtual void vfn_0x28(); virtual void vfn_0x2c(); virtual void vfn_0x30();
    virtual void vfn_0x34(); virtual void vfn_0x38(); virtual void vfn_0x3c(); virtual void vfn_0x40(); virtual void vfn_0x44();
    virtual void vfn_0x48(); virtual void vfn_0x4c(); virtual void vfn_0x50(); virtual void vfn_0x54(); virtual void vfn_0x58();
    virtual void ShowWindow();                                     // +0x5C
    virtual void vfn_0x60(); virtual void vfn_0x64(); virtual void vfn_0x68(); virtual void vfn_0x6c(); virtual void vfn_0x70();
    virtual void vfn_0x74(); virtual void vfn_0x78(); virtual void vfn_0x7c();
    virtual void SetCallback(unsigned id, tWinCallback callback, void *context); // +0x80
    virtual void vfn_0x84();
    virtual cIGZWin *GetChildWindowFromID(unsigned id);            // +0x88
    virtual cIGZWin *GetChildWindowFromIDRecursive(unsigned id);   // +0x8C
    virtual void vfn_0x90();
    virtual bool GetChildAsRecursive(unsigned id, unsigned riid, void **ppvObj); // +0x94
    virtual void vfn_0x98(); virtual void vfn_0x9c(); virtual void vfn_0xa0();
    virtual unsigned GetW();                                       // +0xA4
    virtual unsigned GetH();                                       // +0xA8
    virtual void vfn_0xac(); virtual void vfn_0xb0(); virtual void vfn_0xb4(); virtual void vfn_0xb8(); virtual void vfn_0xbc();
    virtual void vfn_0xc0(); virtual void vfn_0xc4(); virtual void vfn_0xc8(); virtual void vfn_0xcc(); virtual void vfn_0xd0();
    virtual void vfn_0xd4(); virtual void vfn_0xd8(); virtual void vfn_0xdc();
    virtual void GZWinMoveTo(int x, int y);                        // +0xE0
    virtual void vfn_0xe4(); virtual void vfn_0xe8(); virtual void vfn_0xec(); virtual void vfn_0xf0(); virtual void vfn_0xf4();
    virtual void vfn_0xf8(); virtual void vfn_0xfc(); virtual void vfn_0x100(); virtual void vfn_0x104(); virtual void vfn_0x108();
    virtual void vfn_0x10c();
    virtual void SetFlag(unsigned flag, bool on);                  // +0x110
    virtual void vfn_0x114();
    virtual void PullToFront();                                    // +0x118
    virtual void vfn_0x11c(); virtual void vfn_0x120(); virtual void vfn_0x124();
    virtual void SetCaption(const cIGZString &caption);            // +0x128
    virtual void vfn_0x12c(); virtual void vfn_0x130(); virtual void vfn_0x134(); virtual void vfn_0x138(); virtual void vfn_0x13c();
    virtual void vfn_0x140(); virtual void vfn_0x144(); virtual void vfn_0x148(); virtual void vfn_0x14c(); virtual void vfn_0x150();
    virtual void vfn_0x154(); virtual void vfn_0x158(); virtual void vfn_0x15c(); virtual void vfn_0x160(); virtual void vfn_0x164();
    virtual void vfn_0x168(); virtual void vfn_0x16c(); virtual void vfn_0x170(); virtual void vfn_0x174(); virtual void vfn_0x178();
    virtual void vfn_0x17c(); virtual void vfn_0x180(); virtual void vfn_0x184(); virtual void vfn_0x188(); virtual void vfn_0x18c();
    virtual void vfn_0x190(); virtual void vfn_0x194(); virtual void vfn_0x198(); virtual void vfn_0x19c(); virtual void vfn_0x1a0();
    virtual void vfn_0x1a4(); virtual void vfn_0x1a8(); virtual void vfn_0x1ac(); virtual void vfn_0x1b0(); virtual void vfn_0x1b4();
    virtual void vfn_0x1b8(); virtual void vfn_0x1bc(); virtual void vfn_0x1c0(); virtual void vfn_0x1c4();
    virtual void SetUserData(unsigned id, class cRZVariant *value); // +0x1C8
};
struct cISCPropertyHolder;
class cSC4Vehicle : public cIGZUnknown          // interface of a drivable automaton
{
public:
    virtual void vfn_0x0c(); virtual void vfn_0x10(); virtual void vfn_0x14(); virtual void vfn_0x18();
    virtual cISCPropertyHolder *GetProperties();                  // +0x1C
};
struct sVehicleRecord                                             // 0x6C bytes
{
    char pad_0x00[0x30];
    cSC4Vehicle *vehicle;                                         // +0x30
    char pad_0x34[0x6c - 0x34];
};
typedef std::vector<sVehicleRecord> VehicleRecords;
struct cVehicleSource
{
    virtual void vfn_0x00(); virtual void vfn_0x04(); virtual void vfn_0x08(); virtual void vfn_0x0c(); virtual void vfn_0x10();
    virtual void vfn_0x14(); virtual void vfn_0x18(); virtual void vfn_0x1c(); virtual void vfn_0x20(); virtual void vfn_0x24();
    virtual void vfn_0x28(); virtual void vfn_0x2c(); virtual void vfn_0x30(); virtual void vfn_0x34(); virtual void vfn_0x38();
    virtual void vfn_0x3c(); virtual void vfn_0x40(); virtual void vfn_0x44(); virtual void vfn_0x48(); virtual void vfn_0x4c();
    virtual void vfn_0x50(); virtual void vfn_0x54(); virtual void vfn_0x58(); virtual void vfn_0x5c(); virtual void vfn_0x60();
    virtual void vfn_0x64(); virtual void vfn_0x68(); virtual void vfn_0x6c();
    virtual const VehicleRecords &GetVehicles();                  // +0x70
};
extern cVehicleSource *gMissionVehicles;                          // 0xB43D48
extern cVehicleSource *gCityVehicles;                             // 0xB43D44
struct cMySimTab
{
    virtual void vfn_0x00(); virtual void vfn_0x04(); virtual void vfn_0x08(); virtual void vfn_0x0c(); virtual void vfn_0x10();
    virtual void vfn_0x14(); virtual void vfn_0x18(); virtual void vfn_0x1c(); virtual void vfn_0x20(); virtual void vfn_0x24();
    virtual void vfn_0x28(); virtual void vfn_0x2c(); virtual void vfn_0x30(); virtual void vfn_0x34(); virtual void vfn_0x38();
    virtual void vfn_0x3c(); virtual void vfn_0x40(); virtual void vfn_0x44();
    virtual bool vfn_0x48();
};
class cIGZWinBtn : public cIGZUnknown                             // iid 0x8810
{
public:
    virtual cIGZWin *AsIGZWin();                                  // +0x0C
    virtual void vfn_0x10(); virtual void vfn_0x14(); virtual void vfn_0x18(); virtual void vfn_0x1c(); virtual void vfn_0x20();
    virtual void vfn_0x24(); virtual void vfn_0x28(); virtual void vfn_0x2c(); virtual void vfn_0x30(); virtual void vfn_0x34();
    virtual void vfn_0x38(); virtual void vfn_0x3c(); virtual void vfn_0x40(); virtual void vfn_0x44(); virtual void vfn_0x48();
    virtual void vfn_0x4c(); virtual void vfn_0x50(); virtual void vfn_0x54();
    virtual void SetTextColor(int state, sColor color);           // +0x58
    virtual void vfn_0x5c(); virtual void vfn_0x60(); virtual void vfn_0x64(); virtual void vfn_0x68(); virtual void vfn_0x6c();
    virtual void vfn_0x70(); virtual void vfn_0x74(); virtual void vfn_0x78(); virtual void vfn_0x7c(); virtual void vfn_0x80();
    virtual void vfn_0x84(); virtual void vfn_0x88();
    virtual void SetToolTip(const cIGZString &text);              // +0x8C
};
struct cIGZBuffer;
class cIGZWinBMP : public cIGZUnknown                             // iid 0xC12CEA13
{
public:
    virtual cIGZWin *AsIGZWin();                                  // +0x0C
    virtual void SetBuffer(cIGZBuffer *buffer);                   // +0x10
};
class cSLBuffer
{
public:
    cSLBuffer(int, uint32_t group, uint32_t instance, bool, int); // 0x602B70
    ~cSLBuffer();                                                 // 0x602BE0
    int field_0x00;
    cIGZBuffer *buffer;                                           // +0x04
    char pad_0x08[0x30 - 8];
};
void *AllocateItem(size_t size);                                  // 0x5E55E0
class cRZVariant
{
public:
    void *operator new(size_t size) { return AllocateItem(size); }
    cRZVariant(cIGZUnknown *object);                              // 0x91673D
    char pad_0x00[0x14];
};
bool GetPropertyValue(cISCPropertyHolder *properties, uint32_t id, uint32_t &value);   // 0x5FD480
bool GetPropertyValue(cISCPropertyHolder *properties, uint32_t id, int &value);        // 0x5FD450
bool GetPropertyValue(cISCPropertyHolder *properties, uint32_t id, cRZString &value);  // 0x5FD570
bool GetLocalizedString(cRZString &text, cISCPropertyHolder *properties, uint32_t id, bool);   // 0x603220
bool SetWindowVisible(cIGZWin *parent, uint32_t id, bool visible, bool);               // 0x9AFCFE
typedef std::multimap<int, cSC4Vehicle *> VehicleMap;

class cSC4MySimWinProc
{
public:
    void DisplayVehicleIcons(cIGZWin *window);

    char pad_0x00[0x1c];
    cMySimTab *tabs[11];                                          // +0x1C
    int currentTab;                                               // +0x48
    char pad_0x4c[0x5c - 0x4c];
    int vehicleCount;                                             // +0x5C
    int iconsPerPage;                                             // +0x60
    int page;                                                     // +0x64
    int firstPageButton;                                          // +0x68
    int field_0x6c;
    uint32_t vehicleClass;                                        // +0x70
    bool showMissions;                                            // +0x74
};
#pragma code_seg(".text$0076FDB0")
void cSC4MySimWinProc::DisplayVehicleIcons(cIGZWin *window)
{
    const VehicleRecords &records = (showMissions ? gMissionVehicles : gCityVehicles)->GetVehicles();
    VehicleMap vehicles;
    {
        cMySimTab *tab = tabs[currentTab];
        VehicleRecords::const_iterator last = records.end();
        bool available = true;
        if (tab && tab->vfn_0x48())
            available = false;
        for (VehicleRecords::const_iterator record = records.begin(); record != last; ++record)
        {
            cSC4Vehicle *vehicle = record->vehicle;
            cISCPropertyHolder *properties = vehicle->GetProperties();
            int order = 0;
            uint32_t vehicleClassValue;
            if (GetPropertyValue(properties, 0xebfc5e26, vehicleClassValue))
            {
                if (!showMissions)
                {
                    if (vehicleClassValue != vehicleClass)
                        continue;
                }
                else
                {
                    uint32_t flying;
                    if (GetPropertyValue(properties, 0x2c0c922e, flying) && !flying != !available)
                        continue;
                }
                GetPropertyValue(properties, 0xebfc5fba, order);
                vehicles.insert(VehicleMap::value_type(order, vehicle));
            }
        }
    }
    vehicleCount = vehicles.size();
    int pageCount = (iconsPerPage + vehicleCount - 1) / iconsPerPage;
    if (!pageCount)
        pageCount = 1;
    if (page < 0)
        page = 0;
    if (page >= pageCount)
        page = pageCount - 1;
    VehicleMap::iterator it = vehicles.begin(), end = vehicles.end();
    int offset = page * iconsPerPage;
    if (offset > vehicleCount)
        offset = vehicleCount;
    std::advance(it, offset);
    int i = 0;
    for (; i < iconsPerPage; ++i, ++it)
    {
        if (it == end)
            break;
        cRZAutoRefCount<cIGZWinBtn> button;
        cRZAutoRefCount<cIGZWinBMP> picture;
        cSC4Vehicle *vehicle = it->second;
        cISCPropertyHolder *properties = vehicle->GetProperties();
        if (window->GetChildAsRecursive(i + 0x34560000, 0x8810, button.AsPPVoid()))
        {
            cRZString name;
            button->AsIGZWin()->vfn_0x114();
            if (!GetPropertyValue(properties, 0x899afbad, name) && !GetLocalizedString(name, properties, 0x8a416a99, false)
                && !GetPropertyValue(properties, 0x20, name))
                name = cRZString("(Automata needs a name!)");
            button->SetToolTip(name);
            button->AsIGZWin()->SetUserData(0x8c0855d4, new cRZVariant(vehicle));
        }
        if (window->GetChildAsRecursive(i + 0x23450000, 0xc12cea13, picture.AsPPVoid()))
        {
            picture->AsIGZWin()->vfn_0x114();
            uint32_t icon;
            if (GetPropertyValue(properties, 0xebfc5e5e, icon))
            {
                cSLBuffer buffer(0, 0x4c06f888, icon, true, 0);
                if (buffer.buffer)
                    picture->SetBuffer(buffer.buffer);
            }
        }
    }
    for (; i < iconsPerPage; ++i)
    {
        SetWindowVisible(window, i + 0x34560000, false, false);
        SetWindowVisible(window, i + 0x23450000, false, false);
    }
    firstPageButton = 0;
    if (page >= 6u)
        firstPageButton = page - 5;
    for (uint32_t k = 0; k < 6; ++k)
    {
        cRZAutoRefCount<cIGZWinBtn> button;
        int buttonPage = firstPageButton + k;
        cRZString number;
        number.Sprintf("%d", buttonPage + 1);
        if (window->GetChildAsRecursive(k + 0xcc07ea2d, 0x8810, button.AsPPVoid()))
        {
            button->AsIGZWin()->SetCaption(number);
            button->AsIGZWin()->SetFlag(2, buttonPage < pageCount);
            button->SetTextColor(0, buttonPage == page ? sColor(255, 255, 255, 255) : sColor(255, 0, 0, 255));
        }
    }
}
#pragma code_seg()
// submitted: noratheexplora; model Claude Opus 5.6

// flags: o1
// cGZWin_009C251E (name inferred): the framework's window base class behind_009C251E the game's
// windows (its constructor is 0x0099D938, its own vtable 0x00ADC8D8), over a
// cIGZWin_009C251E interface of 151 slots. Slot names follow gzcom-dll's cIGZWin_009C251E where
// the code confirms them, else what the code does; the rest are numbered.
// Overloaded interface methods get distinct names here (MSVC would group
// overloads, which the numbered layout must not do).
#include <stddef.h>
#include <time.h>
#include <string>
#include <list>
#include <map>
#include <algorithm>
#include "gzcom.h"
#include "cRZAutoRefCount.h"


// cIGZString_009C251E: the GZCOM string interface (method order as in Scion; MSVC lays
// out each overload group in reverse).


class __declspec(novtable) cIGZString_009C251E : public cIGZUnknown
{
public:
	virtual void FromChar(const char *otherStr) = 0;
	virtual void FromChar(const char *otherStr, uint32_t length) = 0;
	virtual const char *ToChar() const = 0;
	virtual const char *Data() const = 0;
	virtual uint32_t Strlen() const = 0;
	virtual bool IsEqual(const cIGZString_009C251E *other, bool caseSensitive) const = 0;
	virtual bool IsEqual(const cIGZString_009C251E &other, bool caseSensitive) const = 0;
	virtual bool IsEqual(const char *other, uint32_t otherLen, bool caseSensitive) const = 0;
	virtual int CompareTo(const cIGZString_009C251E &other, bool caseSensitive) const = 0;
	virtual int CompareTo(const char *other, uint32_t otherLen, bool caseSensitive) const = 0;
	virtual cIGZString_009C251E &operator=(const cIGZString_009C251E &other) = 0;
	virtual void Copy(const cIGZString_009C251E &src) = 0;
	virtual void Resize(uint32_t newLength) = 0;
	virtual cIGZString_009C251E &Append(const char *src, uint32_t srcLen) = 0;
	virtual cIGZString_009C251E &Append(const cIGZString_009C251E &src) = 0;
	virtual cIGZString_009C251E &Insert(uint32_t position, const char *src, uint32_t srcLen) = 0;
	virtual cIGZString_009C251E &Insert(uint32_t position, const cIGZString_009C251E &src) = 0;
	virtual cIGZString_009C251E &Replace(uint32_t position, const char *src, uint32_t srcLen) = 0;
	virtual cIGZString_009C251E &Replace(uint32_t position, const cIGZString_009C251E &src) = 0;
	virtual cIGZString_009C251E &Erase(uint32_t position, uint32_t length) = 0;
	virtual uint32_t Find(const char *needle, uint32_t position, bool caseSensitive) const = 0;
	virtual uint32_t Find(const cIGZString_009C251E &needle, uint32_t position, bool caseSensitive) const = 0;
	virtual uint32_t RFind(const char *needle, uint32_t position, bool caseSensitive) const = 0;
	virtual uint32_t RFind(const cIGZString_009C251E &needle, uint32_t position, bool caseSensitive) const = 0;
	virtual void Sprintf(const char *format, ...) = 0;
};


class cRZString_009C251E : public cIGZString_009C251E, public std::string
{
public:
	cRZString_009C251E();
	// (with its default arguments, also the copy constructor)
	cRZString_009C251E(const cRZString_009C251E &src, uint32_t position = 0, uint32_t count = (uint32_t)-1);
	cRZString_009C251E(const char *src) : std::string(src), refCount(0) {}
	cRZString_009C251E(const char *src, uint32_t length);
	cRZString_009C251E(const cIGZString_009C251E &src);
	cRZString_009C251E(char c, uint32_t count) : std::string(count, c), refCount(0) {}
	cRZString_009C251E(const std::string &src);
	cRZString_009C251E &operator=(const cRZString_009C251E &src) { std::string::operator=(src); return *this; }
	virtual ~cRZString_009C251E() {}

	void MakeLower();

	virtual bool QueryInterface(uint32_t riid, void **ppvObj);
	virtual uint32_t AddRef();
	virtual uint32_t Release();

	virtual void FromChar(const char *otherStr);
	virtual void FromChar(const char *otherStr, uint32_t length);
	virtual const char *ToChar() const;
	virtual const char *Data() const;
	virtual uint32_t Strlen() const;
	virtual bool IsEqual(const cIGZString_009C251E *other, bool caseSensitive) const;
	virtual bool IsEqual(const cIGZString_009C251E &other, bool caseSensitive) const;
	virtual bool IsEqual(const char *other, uint32_t otherLen, bool caseSensitive) const;
	virtual int CompareTo(const cIGZString_009C251E &other, bool caseSensitive) const;
	virtual int CompareTo(const char *other, uint32_t otherLen, bool caseSensitive) const;
	virtual cIGZString_009C251E &operator=(const cIGZString_009C251E &other);
	virtual void Copy(const cIGZString_009C251E &src);
	virtual void Resize(uint32_t newLength);
	virtual cIGZString_009C251E &Append(const char *src, uint32_t srcLen);
	virtual cIGZString_009C251E &Append(const cIGZString_009C251E &src);
	virtual cIGZString_009C251E &Insert(uint32_t position, const char *src, uint32_t srcLen);
	virtual cIGZString_009C251E &Insert(uint32_t position, const cIGZString_009C251E &src);
	virtual cIGZString_009C251E &Replace(uint32_t position, const char *src, uint32_t srcLen);
	virtual cIGZString_009C251E &Replace(uint32_t position, const cIGZString_009C251E &src);
	virtual cIGZString_009C251E &Erase(uint32_t position, uint32_t length);
	virtual uint32_t Find(const char *needle, uint32_t position, bool caseSensitive) const;
	virtual uint32_t Find(const cIGZString_009C251E &needle, uint32_t position, bool caseSensitive) const;
	virtual uint32_t RFind(const char *needle, uint32_t position, bool caseSensitive) const;
	virtual uint32_t RFind(const cIGZString_009C251E &needle, uint32_t position, bool caseSensitive) const;
	virtual void Sprintf(const char *format, ...);

protected:
	uint32_t refCount;
};


struct cGZMessage_009C251E
{
	uint32_t type;
	uint32_t data1;
	uint32_t data2;
	uint32_t data3;
};

// (a packed colour, opaque white unless set)
struct cRZColor32_009C251E
{
	cRZColor32_009C251E() : value(0xFFFFFFFF) {}
	operator uint32_t() const { return value; }
	cRZColor32_009C251E &operator=(uint32_t v) { value = v; return *this; }
	uint32_t value;
};

struct cRZPoint_009C251E
{
	int32_t x, y;
};

struct cRZRect_009C251E
{
	cRZRect_009C251E() {}
	cRZRect_009C251E(int32_t l, int32_t t, int32_t r, int32_t b) : left(l), top(t), right(r), bottom(b) {}
	void MoveTo(const cRZPoint_009C251E &point);   // 0x0082AE40
	void Set(int32_t l, int32_t t, int32_t r, int32_t b)
	{
		left = l;
		top = t;
		right = r;
		bottom = b;
	}

	int32_t Width() const { return right - left; }
	int32_t Height() const { return bottom - top; }
	void Offset(int32_t dx, int32_t dy)
	{
		left += dx;
		right += dx;
		top += dy;
		bottom += dy;
	}
	char Contains(int32_t x, int32_t y) const;   // 0x00664C60
	void Inset(int32_t dx, int32_t dy) { left += dx; right -= dx; top += dy; bottom -= dy; }
	void Unknown776F50(int32_t a, int32_t b);   // 0x00776F50
	cRZRect_009C251E *Unknown798090(cRZRect_009C251E *out, const cRZRect_009C251E *origin) const;   // 0x00798090

	int32_t left, top, right, bottom;
};

class cIGZKeyboard_009C251E;
class cIGZWin_009C251E;
// (the value slots used here; each type has GetVal(), GetVal(&) and SetVal)
class cIGZVariant_009C251E : public cIGZUnknown
{
public:
	virtual void Slot03() = 0; virtual void Slot04() = 0; virtual void Slot05() = 0;
	virtual void Slot06() = 0; virtual void Slot07() = 0; virtual void Slot08() = 0;
	virtual void Slot09() = 0; virtual void Slot10() = 0; virtual void Slot11() = 0;
	virtual void Slot12() = 0; virtual void Slot13() = 0;
	virtual void SetValUint8(uint8_t value) = 0;     // slot 14
	virtual void Slot15() = 0; virtual void Slot16() = 0; virtual void Slot17() = 0;
	virtual void Slot18() = 0; virtual void Slot19() = 0; virtual void Slot20() = 0;
	virtual void Slot21() = 0; virtual void Slot22() = 0; virtual void Slot23() = 0;
	virtual void Slot24() = 0; virtual void Slot25() = 0;
	virtual void SetValUint32(uint32_t value) = 0;   // slot 26
	virtual void Slot27() = 0; virtual void Slot28() = 0;
	virtual void SetValSint32(int32_t value) = 0;    // slot 29
};

class cRZVariant_009C251E : public cIGZVariant_009C251E
{
public:
	cRZVariant_009C251E();   // 0x009166D4
	virtual bool QueryInterface(uint32_t iid, void **outPtr);
	virtual uint32_t AddRef();
	virtual uint32_t Release();
	virtual void Slot03(); virtual void Slot04(); virtual void Slot05();
	virtual void Slot06(); virtual void Slot07(); virtual void Slot08();
	virtual void Slot09(); virtual void Slot10(); virtual void Slot11();
	virtual void Slot12(); virtual void Slot13();
	virtual void SetValUint8(uint8_t value);
	virtual void Slot15(); virtual void Slot16(); virtual void Slot17();
	virtual void Slot18(); virtual void Slot19(); virtual void Slot20();
	virtual void Slot21(); virtual void Slot22(); virtual void Slot23();
	virtual void Slot24(); virtual void Slot25();
	virtual void SetValUint32(uint32_t value);
	virtual void Slot27(); virtual void Slot28();
	virtual void SetValSint32(int32_t value);
private:
	uint8_t data[0x14 - 4];
};

// (the fade effect a window surface exposes)
class cIGZWinSurfaceFade_009C251E : public cIGZUnknown
{
public:
	virtual void SetFade(uint32_t red, uint32_t green, uint32_t blue, uint32_t alpha) = 0;   // slot 3
};

typedef bool (*EnumChildrenCallback)(cIGZWin_009C251E *parent, uint32_t id, void *object, void *context);
typedef bool (*SortChildrenCallback)(cIGZWin_009C251E *a, cIGZWin_009C251E *b, void *context);
typedef bool (*EnumParamsCallback)(cIGZWin_009C251E *win, uint32_t key, cIGZVariant_009C251E *value, void *context);

// the children, with a count of walks in progress: a list replaced while it
// is being walked is freed by the last UnlockChildren()
struct cGZWinChildList_009C251E
{
	cGZWinChildList_009C251E();
	cGZWinChildList_009C251E(const cGZWinChildList_009C251E &other);

	std::list<cIGZWin_009C251E *> children;
	int32_t lockCount;
};


class cIGZWinMessageFilter_009C251E : public cIGZUnknown
{
public:
	virtual bool DoMessage(cIGZWin_009C251E *win, cGZMessage_009C251E &msg) = 0;   // slot 3
};

struct cGZPixelFormat_009C251E
{
	cGZPixelFormat_009C251E(int32_t type);   // 0x0044A490
	cGZPixelFormat_009C251E(const cGZPixelFormat_009C251E &other);
	int32_t type;
	uint32_t bitsPerPixel;
};

// (a drawing target at +0x64)
class cIGZWinSurface_009C251E : public cIGZUnknown
{
public:
	virtual bool Create(int32_t width, int32_t height, cGZPixelFormat_009C251E format) = 0;   // slot 3
	virtual void Reset() = 0;                      // slot 4
	virtual void Unused05() = 0;
	virtual bool Lock(uint32_t flags) = 0;     // slot 6
	virtual void Unlock(uint32_t flags) = 0;   // slot 7
	virtual void Unused08() = 0; virtual void Unused09() = 0; virtual void Unused10() = 0;
	virtual void Unused11() = 0; virtual void Unused12() = 0; virtual void Unused13() = 0;
	virtual void Unused14() = 0; virtual void Unused15() = 0; virtual void Unused16() = 0;
	virtual void Unused17() = 0; virtual void Unused18() = 0; virtual void Unused19() = 0;
	virtual void Unused20() = 0; virtual void Unused21() = 0; virtual void Unused22() = 0;
	virtual void SetEffect(void *effect) = 0;     // slot 23
	virtual bool IsValid() = 0;                    // slot 24
	virtual bool Plot(int32_t a, int32_t b) = 0;   // slot 25
	virtual void Unused26() = 0;
	virtual void ClearEffect() = 0;                // slot 27
};

class cIGZCursor_009C251E : public cIGZUnknown
{
public:
	virtual void Unused03() = 0;
	virtual void Unused04() = 0;
	virtual void SetCursor(bool show) = 0;   // slot 5
};

class cIGZCursorManager_009C251E : public cIGZUnknown
{
public:
	virtual void Unused03() = 0;
	virtual void Unused04() = 0;
	virtual void Unused05() = 0;
	virtual void Unused06() = 0;
	virtual void Unused07() = 0;
	virtual void Unused08() = 0;
	virtual cIGZCursor_009C251E *GetCursor(uint32_t id) = 0;   // slot 9
};

// (only the slots used here)
class cIGZWinMgr_009C251E : public cIGZUnknown
{
public:
	virtual cIGZWin_009C251E *GetMainWindow() = 0;   // slot 3
	virtual void Unused04() = 0;
	virtual void Unused05() = 0;
	virtual void Unused06() = 0;
	virtual void Unused07() = 0;
	virtual void ExecutePlotStrategy() = 0;   // slot 8
	virtual void GZWinMsgPost(uint32_t a, uint32_t b, uint32_t c) = 0;
	virtual void Unused10() = 0;
	virtual void Unused11() = 0;
	virtual void Unused12() = 0;
	virtual void Unused13() = 0;
	virtual void Unused14() = 0;
	virtual void PostMessage(cIGZWin_009C251E *win, cGZMessage_009C251E const &msg) = 0;   // slot 15
	virtual void Unused16() = 0;
	virtual void Unused17() = 0;
	virtual void Unused18() = 0;
	virtual void Unused19() = 0;
	virtual void AddWindowToValidList(cIGZWin_009C251E *win) = 0;     // slot 20
	virtual void RemoveWindowFromValidList(cIGZWin_009C251E *win) = 0;   // slot 21
	virtual void Unknown22(cIGZWin_009C251E *win) = 0;
	virtual bool DestroyWindow(cIGZWin_009C251E *win) = 0;   // slot 23
	virtual bool IsWindowValid(cIGZWin_009C251E *win) = 0;   // slot 24
	virtual cIGZWin_009C251E *GetWindowFromPoint(int32_t x, int32_t z) = 0;   // slot 25
	virtual void Unused26() = 0;
	virtual void Unused27() = 0;
	virtual cIGZWin_009C251E *Unknown28() = 0;
	virtual bool Unknown29(cIGZWin_009C251E *win) = 0;
	virtual bool Unknown30(cIGZWin_009C251E *win) = 0;
	virtual void Unused31() = 0;
	virtual cIGZCursorManager_009C251E *GetCursorManager() = 0;   // slot 32
	virtual void Unused33() = 0;
	virtual void Unused34() = 0;
	virtual void Unused35() = 0;
	virtual cIGZWin_009C251E *Unknown36() = 0;
	virtual bool GZSetFocus(cIGZWin_009C251E *win) = 0;   // slot 37
	virtual cIGZKeyboard_009C251E *GetKeyboard() = 0;   // slot 38
};

cIGZWinMgr_009C251E *RZGetWinMgr();   // 0x00913C46

class cIGZWinKeyAccelerator_009C251E : public cIGZUnknown
{
public:
	virtual void Unused03() = 0;
	virtual void Unused04() = 0;
	virtual void Unused05() = 0;
	virtual void Unused06() = 0;
	virtual void Unused07() = 0;
	virtual void Unused08() = 0;
	virtual void Unused09() = 0;
	virtual void Unused10() = 0;
	virtual void Unused11() = 0;
	virtual void Unused12() = 0;
	virtual void Unused13() = 0;
	virtual bool ProcessAccelerator(cGZMessage_009C251E const &msg) = 0;   // slot 14
};

// (the graphics system and draw buffers make colours: slots 34 and 30)
class cIGZBuffer_009C251E;

class cIGZGraphicSystem_009C251E : public cIGZUnknown
{
public:
	virtual void CreateBuffer(cIGZWinSurface_009C251E **surface) = 0;   // slot 3
	virtual void Unused04() = 0; virtual void Unused05() = 0;
	virtual void Unused06() = 0; virtual void Unused07() = 0;
	virtual cIGZBuffer_009C251E *ActiveDrawBuffer() = 0;   // slot 8
	virtual void Unused09() = 0; virtual void Unused10() = 0; virtual void Unused11() = 0;
	virtual void Unused12() = 0; virtual void Unused13() = 0; virtual void Unused14() = 0;
	virtual void Unused15() = 0; virtual void Unused16() = 0; virtual void Unused17() = 0;
	virtual void Unused18() = 0; virtual void Unused19() = 0; virtual void Unused20() = 0;
	virtual void Unused21() = 0; virtual void Unused22() = 0; virtual void Unused23() = 0;
	virtual void Unused24() = 0; virtual void Unused25() = 0; virtual void Unused26() = 0;
	virtual void Unused27() = 0; virtual void Unused28() = 0; virtual void Unused29() = 0;
	virtual void Unused30() = 0; virtual void Unused31() = 0; virtual void Unused32() = 0;
	virtual void Unused33() = 0;
	virtual uint32_t ConvertRGBValueToNative(uint8_t red, uint8_t green, uint8_t blue) = 0;   // slot 34
	virtual void Unused35() = 0;
	virtual void ConvertNativeValueToRGB(uint32_t color, uint8_t &red, uint8_t &green, uint8_t &blue) = 0;   // slot 36
};

cIGZGraphicSystem_009C251E *RZGetGraphicSystem();   // 0x00913C1A

// (cRZSysServPtr, under a name of its own as elsewhere: these calls go to the
// game-code copies of its constructors and of its destructor, 0x004495C0)
template <class T_009C251E, uint32_t iid, uint32_t srvid>
class cRZSysServPtrGame_009C251E
{
public:
	cRZSysServPtrGame_009C251E();
	~cRZSysServPtrGame_009C251E();
	operator T_009C251E*() const { return srv; }
protected:
	T_009C251E *srv;
};

class cIGZWinSurfaceFactory_009C251E : public cIGZUnknown
{
public:
	virtual void Unused03() = 0; virtual void Unused04() = 0;
	virtual bool CreateSurface(cIGZWinSurface_009C251E **surface, int32_t width, int32_t height, uint32_t flags) = 0;   // slot 5
};

typedef cRZSysServPtrGame_009C251E<cIGZGraphicSystem_009C251E, 0x0073283C, 0xC416025C> cGraphicSystemPtr;      // 0x00449560
typedef cRZSysServPtrGame_009C251E<cIGZWinSurfaceFactory_009C251E, 0x4B2EA3B3, 0xEB2EA3CB> cSurfaceFactoryPtr;   // 0x00449720

// (a drawing context: the slots used here)
class cIGZWinDraw_009C251E : public cIGZUnknown
{
public:
	virtual void Unused03() = 0; virtual void Unused04() = 0; virtual void Unused05() = 0;
	virtual void Unused06() = 0; virtual void Unused07() = 0; virtual void Unused08() = 0;
	virtual void Unused09() = 0; virtual void Unused10() = 0; virtual void Unused11() = 0;
	virtual void Unused12() = 0; virtual void Unused13() = 0; virtual void Unused14() = 0;
	virtual void Unused15() = 0; virtual void Unused16() = 0; virtual void Unused17() = 0;
	virtual void Unused18() = 0; virtual void Unused19() = 0; virtual void Unused20() = 0;
	virtual void SetColor(uint32_t color) = 0;   // slot 21
	virtual void Unused22() = 0; virtual void Unused23() = 0; virtual void Unused24() = 0;
	virtual void Unused25() = 0; virtual void Unused26() = 0; virtual void Unused27() = 0;
	virtual void Unused28() = 0; virtual void Unused29() = 0; virtual void Unused30() = 0;
	virtual void Unused31() = 0; virtual void Unused32() = 0; virtual void Unused33() = 0;
	virtual void DrawLine(int32_t x1, int32_t y1, int32_t x2, int32_t y2) = 0;   // slot 34
	virtual void FillRect(const cRZRect_009C251E *rect) = 0;   // slot 35
	virtual void Unused36() = 0; virtual void Unused37() = 0;
	virtual void Blit(cIGZUnknown *bitmap, const cRZRect_009C251E *src, const cRZRect_009C251E *dst) = 0;   // slot 38
};

// (a buffer's drawing access: slot 4)
class cIGZBufferPixels_009C251E : public cIGZUnknown
{
public:
	virtual void Unused03() = 0;
	virtual cIGZWinDraw_009C251E *GetPixels() = 0;   // slot 4
};

// (an unidentified framework service: slot 32 looks up an effect by ID)
class cIGZDrawService_009C251E : public cIGZUnknown
{
public:
	virtual void Unused03() = 0; virtual void Unused04() = 0; virtual void Unused05() = 0;
	virtual void Unused06() = 0; virtual void Unused07() = 0; virtual void Unused08() = 0;
	virtual void Unused09() = 0; virtual void Unused10() = 0; virtual void Unused11() = 0;
	virtual void Unused12() = 0; virtual void Unused13() = 0; virtual void Unused14() = 0;
	virtual void Unused15() = 0; virtual void Unused16() = 0; virtual void Unused17() = 0;
	virtual void Unused18() = 0; virtual void Unused19() = 0; virtual void Unused20() = 0;
	virtual void Unused21() = 0; virtual void Unused22() = 0; virtual void Unused23() = 0;
	virtual void Unused24() = 0; virtual void Unused25() = 0; virtual void Unused26() = 0;
	virtual void Unused27() = 0; virtual void Unused28() = 0; virtual void Unused29() = 0;
	virtual void Unused30() = 0;
	virtual void GetColor(uint32_t id, uint8_t &red, uint8_t &green, uint8_t &blue) = 0;   // slot 31
	virtual void *GetEffect(uint32_t id) = 0;   // slot 32
};

cIGZDrawService_009C251E *RZGetDrawService();   // 0x00913C72

class cIGZBuffer_009C251E : public cIGZUnknown
{
public:
	virtual void Unused03() = 0; virtual void Unused04() = 0; virtual void Unused05() = 0;
	virtual void Unused06() = 0; virtual void Unused07() = 0; virtual void Unused08() = 0;
	virtual void Unused09() = 0; virtual void Unused10() = 0; virtual void Unused11() = 0;
	virtual void Unused12() = 0; virtual void Unused13() = 0; virtual void Unused14() = 0;
	virtual void Unused15() = 0; virtual void Unused16() = 0; virtual void Unused17() = 0;
	virtual void Unused18() = 0; virtual void Unused19() = 0; virtual void Unused20() = 0;
	virtual void Unused21() = 0; virtual void Unused22() = 0; virtual void Unused23() = 0;
	virtual void Unused24() = 0; virtual void Unused25() = 0; virtual void Unused26() = 0;
	virtual void Unused27() = 0; virtual void Unused28() = 0; virtual void Unused29() = 0;
	virtual uint32_t ConvertRGBValueToNative(uint8_t red, uint8_t green, uint8_t blue) = 0;   // slot 30
	virtual void ConvertNativeValueToRGB(uint32_t color, uint8_t &red, uint8_t &green, uint8_t &blue) = 0;   // slot 31
};

class __declspec(novtable) cIGZWin_009C251E : public cIGZUnknown
{
public:
	virtual bool QueryInterface(uint32_t iid, void **outPtr) = 0;
	virtual uint32_t AddRef() = 0;
	virtual uint32_t Release() = 0;
	virtual bool DoMessage(cGZMessage_009C251E &msg) = 0;
	virtual bool Init() = 0;
	virtual bool Shutdown() = 0;
	virtual cIGZWinMgr_009C251E *GetWindowManager() = 0;
	virtual bool SetWindowManager(cIGZWinMgr_009C251E *winMgr) = 0;
	virtual void Slot008() = 0;
	virtual bool SetKeyboard(cIGZKeyboard_009C251E *keyboard) = 0;
	virtual cIGZWin_009C251E *GetMainWindow() = 0;
	virtual cIGZWin_009C251E *GetParentWin() = 0;
	virtual bool SetParentWin(cIGZWin_009C251E *win) = 0;
	virtual int32_t GetChildCount() = 0;
	virtual bool ChildAdd(cIGZWin_009C251E *win) = 0;
	virtual bool ChildRemove(cIGZWin_009C251E *win) = 0;
	virtual bool ChildDelete(cIGZWin_009C251E *win) = 0;
	virtual bool ChildDeleteAbsolute(cIGZWin_009C251E *win) = 0;
	virtual bool ChildDeleteAll() = 0;
	virtual bool ChildExistsByID(uint32_t id) = 0;
	virtual bool ChildExists(cIGZWin_009C251E *win) = 0;
	virtual bool IsWinInParentChain(cIGZWin_009C251E *win) = 0;
	virtual bool IsWinInChildChain(cIGZWin_009C251E *win) = 0;
	virtual bool PullToFront() = 0;
	virtual bool SendToBack() = 0;
	virtual bool ChildToFrontByID(uint32_t id) = 0;
	virtual bool ChildToFront(cIGZWin_009C251E *win) = 0;
	virtual bool ChildToBack(cIGZWin_009C251E *win) = 0;
	virtual bool ChildStepFront(cIGZWin_009C251E *win) = 0;
	virtual bool ChildStepBack(cIGZWin_009C251E *win) = 0;
	virtual bool MoveRelativeTo(cIGZWin_009C251E *win, bool above) = 0;
	virtual bool ChildMoveRelative(cIGZWin_009C251E *win, cIGZWin_009C251E *relativeTo, bool above) = 0;
	virtual bool EnumChildren(uint32_t iid, EnumChildrenCallback callback, void *context) = 0;
	virtual bool SortChildren(SortChildrenCallback compare, void *context, bool all) = 0;
	virtual cIGZWin_009C251E *GetChildWindowFromID(uint32_t id) = 0;
	virtual cIGZWin_009C251E *GetChildWindowFromIDRecursive(uint32_t id) = 0;
	virtual bool GetChildAs(uint32_t id, uint32_t iid, void **outPtr) = 0;
	virtual bool GetChildAsRecursive(uint32_t id, uint32_t iid, void **outPtr) = 0;
	virtual cIGZWin_009C251E *GetWindowFromPoint(int32_t x, int32_t z) = 0;
	virtual cIGZWin_009C251E *GetChildWindowFromPoint(int32_t x, int32_t z) = 0;
	virtual cIGZWin_009C251E *GetChildWindowFromCursorPoint(int32_t x, int32_t z) = 0;
	virtual int32_t GetW() const = 0;
	virtual int32_t GetH() const = 0;
	virtual int32_t GetL() const = 0;
	virtual int32_t GetT() const = 0;
	virtual int32_t GetR() const = 0;
	virtual int32_t GetB() const = 0;
	virtual void GetArea(cRZRect_009C251E &rect) const = 0;
	virtual const cRZRect_009C251E *GetAreaPtr() const = 0;
	virtual void GetAreaAbsolute(cRZRect_009C251E &rect) const = 0;
	virtual const cRZRect_009C251E *GetAreaAbsolutePtr() const = 0;
	virtual void SetW(int32_t width) = 0;
	virtual void SetH(int32_t height) = 0;
	virtual void SetSize(int32_t width, int32_t height) = 0;
	virtual void Slot054() = 0;
	virtual void SetArea(int32_t left, int32_t top, int32_t right, int32_t bottom) = 0;
	virtual void GZWinMoveTo(int32_t x, int32_t y) = 0;
	virtual void GZWinOffset(int32_t dx, int32_t dy) = 0;
	virtual void Slot058() = 0;
	virtual void ScreenToWindowCoordinates(int32_t &x, int32_t &y) const = 0;
	virtual void WindowToScreenCoordinates(int32_t &x, int32_t &y) const = 0;
	virtual bool WindowToWindowCoordinates(cIGZWin_009C251E *other, int32_t &x, int32_t &y) const = 0;
	virtual bool IsPointInWindowScreenCoordinates(int32_t x, int32_t y) = 0;
	virtual uint32_t GetID() const = 0;
	virtual void SetID(uint32_t id) = 0;
	virtual uint32_t GetInstanceID() const = 0;
	virtual bool SetInstanceID(uint32_t id) = 0;
	virtual bool GetFlag(uint32_t flag) const = 0;
	virtual uint32_t SetFlag(uint32_t flag, bool value) = 0;
	virtual void ShowWindow() = 0;
	virtual void HideWindow() = 0;
	virtual bool IsVisible() const = 0;
	virtual bool IsEnabled() const = 0;
	virtual cIGZString_009C251E *GetCaption() const = 0;
	virtual cIGZString_009C251E &SetCaption(cIGZString_009C251E const &text) = 0;
	virtual cIGZWinKeyAccelerator_009C251E *GetKeyboardAccelerator() = 0;
	virtual void SetKeyboardAccelerator(cIGZWinKeyAccelerator_009C251E *accelerator) = 0;
	virtual bool AccelerateKeyboardMsg(cGZMessage_009C251E const &msg) = 0;
	virtual uint32_t GetKeyEquivalent() = 0;
	virtual void SetKeyEquivalent(uint32_t value) = 0;
	virtual bool CheckKeyEquivalent(uint32_t key, uint32_t modifiers) = 0;
	virtual uint32_t MakeKeyEquivalent(uint32_t key, uint32_t modifiers) = 0;
	virtual cIGZWin_009C251E *IsChildKeyEquivalent(uint32_t key, uint32_t modifiers) = 0;
	virtual void Slot083() = 0;
	virtual void UpdateCursor() = 0;
	virtual void SetCursor(cIGZCursor_009C251E *cursor, bool update) = 0;
	virtual void SetNotificationTarget(cIGZWin_009C251E *target) = 0;
	virtual cIGZWin_009C251E *GetNotificationTarget() = 0;
	virtual bool GZPaint() = 0;
	virtual bool Plot() = 0;
	virtual void Slot090() = 0;
	virtual void InvalidateSelf() = 0;
	virtual void InvalidateSelfAndParents() = 0;
	virtual cIGZWinDraw_009C251E *GetDrawContext() = 0;
	virtual cIGZBuffer_009C251E *GetBufferToDrawTo() = 0;
	virtual void Slot095() = 0;
	virtual void Slot095Recursive() = 0;
	virtual void Slot097() = 0;
	virtual void Slot097Recursive() = 0;
	virtual void Slot099() = 0;
	virtual bool Slot100(bool value) = 0;
	virtual cIGZBuffer_009C251E *GetPrivateBuffer() = 0;
	virtual bool GetFillColor(uint32_t &color) = 0;
	virtual uint32_t GetFillColorNative() = 0;
	virtual void GetFillColorRGB(uint8_t &red, uint8_t &green, uint8_t &blue) = 0;
	virtual bool SetFillColor(uint32_t color) = 0;
	virtual void SetFillColorNative(uint32_t color) = 0;
	virtual void SetFillColorRGB(uint8_t red, uint8_t green, uint8_t blue) = 0;
	virtual uint32_t MakeFillColor(uint8_t red, uint8_t green, uint8_t blue) = 0;
	virtual void SetFadeEffectPeriod(int32_t a, int32_t b) = 0;
	virtual void GetFadeEffectPeriod(int32_t &a, int32_t &b) = 0;
	virtual void SetShadeColor(uint32_t color) = 0;
	virtual void GetShadeColor(uint32_t &color) = 0;
	virtual bool GetParam(uint32_t key, cIGZVariant_009C251E **variant) = 0;
	virtual bool SetParam(uint32_t key, cIGZVariant_009C251E *variant) = 0;
	virtual bool EnumParams(EnumParamsCallback callback, void *context) = 0;
	virtual bool AddMessageFilter(cIGZWinMessageFilter_009C251E *filter) = 0;
	virtual bool RemoveMessageFilter(cIGZWinMessageFilter_009C251E *filter) = 0;
	virtual void SetSizeFromPoint(cRZPoint_009C251E const &size) = 0;
	virtual void CenterWindowInRect(const cRZRect_009C251E &rect) = 0;
	virtual void CenterWindowInRectPtr(const cRZRect_009C251E *rect) = 0;
	virtual bool IsPointInWindowWindowCoordinates(int32_t x, int32_t y) = 0;
	virtual uint32_t IsPointInWindowParentCoordinates(int32_t x, int32_t y) = 0;
	virtual bool PlotComposite() = 0;
	virtual bool PlotPresent() = 0;
	virtual void SetFillColorPacked(uint32_t color) = 0;
	virtual uint32_t GetFillColorPacked() = 0;
	virtual uint32_t ConvertPackedRGBToNative(uint32_t packed) = 0;
	virtual uint32_t ConvertNativeToPackedRGB(uint32_t color) = 0;
	virtual bool GZOnCharacter(uint8_t character) = 0;
	virtual bool GZOnKeyDown(uint32_t key, uint32_t modifiers) = 0;
	virtual bool GZOnKeyUp(uint32_t key, uint32_t modifiers) = 0;
	virtual bool GZOnSetFocus(cIGZWin_009C251E *lostFocus) = 0;
	virtual bool GZOnKillFocus(cIGZWin_009C251E *gainedFocus) = 0;
	virtual bool GZOnMouseDownL(int32_t x, int32_t z, uint32_t flags) = 0;
	virtual bool GZOnMouseDownR(int32_t x, int32_t z, uint32_t flags) = 0;
	virtual bool GZOnMouseUpL(int32_t x, int32_t z, uint32_t flags) = 0;
	virtual bool GZOnMouseUpR(int32_t x, int32_t z, uint32_t flags) = 0;
	virtual bool GZOnMouseMove(int32_t x, int32_t z, uint32_t flags) = 0;
	virtual bool GZOnMouseWheel(int32_t x, int32_t z, uint32_t flags, int32_t delta) = 0;
	virtual bool GZOnCaptureChanged(cIGZWin_009C251E *oldCapture, cIGZWin_009C251E *newCapture) = 0;
	virtual bool GZOnMouseEnter(cIGZWin_009C251E *previous) = 0;
	virtual bool GZOnMouseExit(uint32_t data) = 0;
	virtual bool GZOnCommand(uint32_t command, uint32_t data) = 0;
	virtual bool SendMsgData(cIGZWin_009C251E *win, uint32_t type, uint32_t data1, uint32_t data2, uint32_t data3) = 0;
	virtual bool SendMsg(cIGZWin_009C251E *win, cGZMessage_009C251E const &msg) = 0;
	virtual bool PostMsgData(cIGZWin_009C251E *win, uint32_t type, uint32_t data1, uint32_t data2, uint32_t data3) = 0;
	virtual bool PostMsg(cIGZWin_009C251E *win, cGZMessage_009C251E const &msg) = 0;
	virtual ~cIGZWin_009C251E() {}   // (slot 148)
	virtual bool IsTransparentAt(int32_t x, int32_t y) = 0;
	virtual bool SetSurfaceSize(int32_t width, int32_t height) = 0;
};

class cGZWin_009C251E : public cIGZWin_009C251E
{
public:
	cGZWin_009C251E();

	typedef std::list<cIGZWin_009C251E *>::iterator ChildIterator;
	typedef std::list<cIGZWin_009C251E *>::const_iterator ChildConstIterator;
	typedef std::map<uint32_t, cIGZVariant_009C251E *> ParamMap;
	typedef std::list<cRZAutoRefCount<cIGZWinMessageFilter_009C251E> > FilterList;

	virtual bool QueryInterface(uint32_t iid, void **outPtr);
	virtual uint32_t AddRef();
	virtual uint32_t Release();
	virtual bool DoMessage(cGZMessage_009C251E &msg);
	virtual bool Init();
	virtual bool Shutdown();
	virtual cIGZWinMgr_009C251E *GetWindowManager();
	virtual bool SetWindowManager(cIGZWinMgr_009C251E *winMgr);
	virtual void Slot008();
	virtual bool SetKeyboard(cIGZKeyboard_009C251E *keyboard);
	virtual cIGZWin_009C251E *GetMainWindow();
	virtual cIGZWin_009C251E *GetParentWin();
	virtual bool SetParentWin(cIGZWin_009C251E *win);
	virtual int32_t GetChildCount();
	virtual bool ChildAdd(cIGZWin_009C251E *win);
	virtual bool ChildRemove(cIGZWin_009C251E *win);
	virtual bool ChildDelete(cIGZWin_009C251E *win);
	virtual bool ChildDeleteAbsolute(cIGZWin_009C251E *win);
	virtual bool ChildDeleteAll();
	virtual bool ChildExistsByID(uint32_t id);
	virtual bool ChildExists(cIGZWin_009C251E *win);
	virtual bool IsWinInParentChain(cIGZWin_009C251E *win);
	virtual bool IsWinInChildChain(cIGZWin_009C251E *win);
	virtual bool PullToFront();
	virtual bool SendToBack();
	virtual bool ChildToFrontByID(uint32_t id);
	virtual bool ChildToFront(cIGZWin_009C251E *win);
	virtual bool ChildToBack(cIGZWin_009C251E *win);
	virtual bool ChildStepFront(cIGZWin_009C251E *win);
	virtual bool ChildStepBack(cIGZWin_009C251E *win);
	virtual bool MoveRelativeTo(cIGZWin_009C251E *win, bool above);
	virtual bool ChildMoveRelative(cIGZWin_009C251E *win, cIGZWin_009C251E *relativeTo, bool above);
	virtual bool EnumChildren(uint32_t iid, EnumChildrenCallback callback, void *context);
	virtual bool SortChildren(SortChildrenCallback compare, void *context, bool all);
	virtual cIGZWin_009C251E *GetChildWindowFromID(uint32_t id);
	virtual cIGZWin_009C251E *GetChildWindowFromIDRecursive(uint32_t id);
	virtual bool GetChildAs(uint32_t id, uint32_t iid, void **outPtr);
	virtual bool GetChildAsRecursive(uint32_t id, uint32_t iid, void **outPtr);
	virtual cIGZWin_009C251E *GetWindowFromPoint(int32_t x, int32_t z);
	virtual cIGZWin_009C251E *GetChildWindowFromPoint(int32_t x, int32_t z);
	virtual cIGZWin_009C251E *GetChildWindowFromCursorPoint(int32_t x, int32_t z);
	virtual int32_t GetW() const;
	virtual int32_t GetH() const;
	virtual int32_t GetL() const;
	virtual int32_t GetT() const;
	virtual int32_t GetR() const;
	virtual int32_t GetB() const;
	virtual void GetArea(cRZRect_009C251E &rect) const;
	virtual const cRZRect_009C251E *GetAreaPtr() const;
	virtual void GetAreaAbsolute(cRZRect_009C251E &rect) const;
	virtual const cRZRect_009C251E *GetAreaAbsolutePtr() const;
	virtual void SetW(int32_t width);
	virtual void SetH(int32_t height);
	virtual void SetSize(int32_t width, int32_t height);
	virtual void Slot054();
	virtual void SetArea(int32_t left, int32_t top, int32_t right, int32_t bottom);
	virtual void GZWinMoveTo(int32_t x, int32_t y);
	virtual void GZWinOffset(int32_t dx, int32_t dy);
	virtual void Slot058();
	virtual void ScreenToWindowCoordinates(int32_t &x, int32_t &y) const;
	virtual void WindowToScreenCoordinates(int32_t &x, int32_t &y) const;
	virtual bool WindowToWindowCoordinates(cIGZWin_009C251E *other, int32_t &x, int32_t &y) const;
	virtual bool IsPointInWindowScreenCoordinates(int32_t x, int32_t y);
	virtual uint32_t GetID() const;
	virtual void SetID(uint32_t id);
	virtual uint32_t GetInstanceID() const;
	virtual bool SetInstanceID(uint32_t id);
	virtual bool GetFlag(uint32_t flag) const;
	virtual uint32_t SetFlag(uint32_t flag, bool value);
	virtual void ShowWindow();
	virtual void HideWindow();
	virtual bool IsVisible() const;
	virtual bool IsEnabled() const;
	virtual cIGZString_009C251E *GetCaption() const;
	virtual cIGZString_009C251E &SetCaption(cIGZString_009C251E const &text);
	virtual cIGZWinKeyAccelerator_009C251E *GetKeyboardAccelerator();
	virtual void SetKeyboardAccelerator(cIGZWinKeyAccelerator_009C251E *accelerator);
	virtual bool AccelerateKeyboardMsg(cGZMessage_009C251E const &msg);
	virtual uint32_t GetKeyEquivalent();
	virtual void SetKeyEquivalent(uint32_t value);
	virtual bool CheckKeyEquivalent(uint32_t key, uint32_t modifiers);
	virtual uint32_t MakeKeyEquivalent(uint32_t key, uint32_t modifiers);
	virtual cIGZWin_009C251E *IsChildKeyEquivalent(uint32_t key, uint32_t modifiers);
	virtual void Slot083();
	virtual void UpdateCursor();
	virtual void SetCursor(cIGZCursor_009C251E *cursor, bool update);
	virtual void SetNotificationTarget(cIGZWin_009C251E *target);
	virtual cIGZWin_009C251E *GetNotificationTarget();
	virtual bool GZPaint();
	virtual bool Plot();
	virtual void Slot090();
	virtual void InvalidateSelf();
	virtual void InvalidateSelfAndParents();
	virtual cIGZWinDraw_009C251E *GetDrawContext();
	virtual cIGZBuffer_009C251E *GetBufferToDrawTo();
	virtual void Slot095();
	virtual void Slot095Recursive();
	virtual void Slot097();
	virtual void Slot097Recursive();
	virtual void Slot099();
	virtual bool Slot100(bool value);
	virtual cIGZBuffer_009C251E *GetPrivateBuffer();
	virtual bool GetFillColor(uint32_t &color);
	virtual uint32_t GetFillColorNative();
	virtual void GetFillColorRGB(uint8_t &red, uint8_t &green, uint8_t &blue);
	virtual bool SetFillColor(uint32_t color);
	virtual void SetFillColorNative(uint32_t color);
	virtual void SetFillColorRGB(uint8_t red, uint8_t green, uint8_t blue);
	virtual uint32_t MakeFillColor(uint8_t red, uint8_t green, uint8_t blue);
	virtual void SetFadeEffectPeriod(int32_t a, int32_t b);
	virtual void GetFadeEffectPeriod(int32_t &a, int32_t &b);
	virtual void SetShadeColor(uint32_t color);
	virtual void GetShadeColor(uint32_t &color);
	virtual bool GetParam(uint32_t key, cIGZVariant_009C251E **variant);
	virtual bool SetParam(uint32_t key, cIGZVariant_009C251E *variant);
	virtual bool EnumParams(EnumParamsCallback callback, void *context);
	virtual bool AddMessageFilter(cIGZWinMessageFilter_009C251E *filter);
	virtual bool RemoveMessageFilter(cIGZWinMessageFilter_009C251E *filter);
	virtual void SetSizeFromPoint(cRZPoint_009C251E const &size);
	virtual void CenterWindowInRect(const cRZRect_009C251E &rect);
	virtual void CenterWindowInRectPtr(const cRZRect_009C251E *rect);
	virtual bool IsPointInWindowWindowCoordinates(int32_t x, int32_t y);
	virtual uint32_t IsPointInWindowParentCoordinates(int32_t x, int32_t y);
	virtual bool PlotComposite();
	virtual bool PlotPresent();
	virtual void SetFillColorPacked(uint32_t color);
	virtual uint32_t GetFillColorPacked();
	virtual uint32_t ConvertPackedRGBToNative(uint32_t packed);
	virtual uint32_t ConvertNativeToPackedRGB(uint32_t color);
	virtual bool GZOnCharacter(uint8_t character);
	virtual bool GZOnKeyDown(uint32_t key, uint32_t modifiers);
	virtual bool GZOnKeyUp(uint32_t key, uint32_t modifiers);
	virtual bool GZOnSetFocus(cIGZWin_009C251E *lostFocus);
	virtual bool GZOnKillFocus(cIGZWin_009C251E *gainedFocus);
	virtual bool GZOnMouseDownL(int32_t x, int32_t z, uint32_t flags);
	virtual bool GZOnMouseDownR(int32_t x, int32_t z, uint32_t flags);
	virtual bool GZOnMouseUpL(int32_t x, int32_t z, uint32_t flags);
	virtual bool GZOnMouseUpR(int32_t x, int32_t z, uint32_t flags);
	virtual bool GZOnMouseMove(int32_t x, int32_t z, uint32_t flags);
	virtual bool GZOnMouseWheel(int32_t x, int32_t z, uint32_t flags, int32_t delta);
	virtual bool GZOnCaptureChanged(cIGZWin_009C251E *oldCapture, cIGZWin_009C251E *newCapture);
	virtual bool GZOnMouseEnter(cIGZWin_009C251E *previous);
	virtual bool GZOnMouseExit(uint32_t data);
	virtual bool GZOnCommand(uint32_t command, uint32_t data);
	virtual bool SendMsgData(cIGZWin_009C251E *win, uint32_t type, uint32_t data1, uint32_t data2, uint32_t data3);
	virtual bool SendMsg(cIGZWin_009C251E *win, cGZMessage_009C251E const &msg);
	virtual bool PostMsgData(cIGZWin_009C251E *win, uint32_t type, uint32_t data1, uint32_t data2, uint32_t data3);
	virtual bool PostMsg(cIGZWin_009C251E *win, cGZMessage_009C251E const &msg);
	virtual ~cGZWin_009C251E();
	virtual bool IsTransparentAt(int32_t x, int32_t y);
	virtual bool SetSurfaceSize(int32_t width, int32_t height);
	bool UpdateDrawArea();
	void Fade(uint32_t target, int32_t period);
	bool SetSurfaceEffect(bool enable);
	bool UpdateChildVisibility(bool visible);
	cGZWinChildList_009C251E *DetachChildList();
	bool AddChild(cIGZWin_009C251E *win);
	bool RemoveChild(cIGZWin_009C251E *win);
	cGZWinChildList_009C251E *LockChildren();
	static bool CompareIDs(cIGZWin_009C251E *a, cIGZWin_009C251E *b, void *context);
	bool IsInitialized();
	uint32_t SetInitialized(bool value);
	void SetMemberA0(uint32_t a, uint32_t b);
	bool WinMgrCall37();
	cIGZWin_009C251E *WinMgrCall36();
	bool WinMgrCall29();
	bool WinMgrCall28();
	bool WinMgrCall30();
	bool IsWindowValid(cIGZWin_009C251E *win);
	cIGZCursorManager_009C251E *GetCursorManager();
	void UnlockChildren(cGZWinChildList_009C251E *list);
	void InvalidateParentChain();
	bool FocusWindow(cIGZWin_009C251E *win);
	bool SetFillColorCall(uint32_t color);   // 0x0099BF5E (the direct call)
	uint32_t GetFillColorNativeCall();   // 0x0099BF7A (direct)
	void SetFillColorRGBCall(uint8_t red, uint8_t green, uint8_t blue);   // 0x0099BFAC (direct)
	void GetFillColorRGBCall(uint8_t &red, uint8_t &green, uint8_t &blue);   // 0x0099BFC9 (direct)
	void SetFillColorNativeCall(uint32_t color);   // 0x0099BF1F (direct)

protected:
	cIGZWinMgr_009C251E *winMgr;                       // +0x04
	cIGZKeyboard_009C251E *keyboard;                   // +0x08
	uint32_t refCount;                        // +0x0C
	uint32_t id;                              // +0x10
	cRZRect_009C251E areaAbsolute;                     // +0x14
	cRZRect_009C251E rect24;                           // +0x24
	cRZRect_009C251E rect34;                           // +0x34
	cGZWinChildList_009C251E *childList;               // +0x44
	cIGZWin_009C251E *parent;                          // +0x48
	cIGZWin_009C251E *notificationTarget;              // +0x4C
	cRZString_009C251E caption;                        // +0x50
	cIGZWinSurface_009C251E *surface;                  // +0x64
	cIGZBuffer_009C251E *member68;                     // +0x68
	cIGZWinDraw_009C251E *member6C;                    // +0x6C (the buffer's drawing context)
	bool dirty;                               // +0x70
	bool suppressPresent;                     // +0x71
	uint8_t unknown72[2];
	cIGZCursor_009C251E *cursor;                       // +0x74
	cIGZWinKeyAccelerator_009C251E *keyAccelerator;    // +0x78
	ParamMap params;                          // +0x7C
	FilterList filters;                       // +0x88
	FilterList pendingFilters;                // +0x8C (removed while the filters run)
	bool iteratingFilters;                    // +0x90
	uint8_t unknown91[3];
	int32_t fadeA;                            // +0x94
	int32_t fadeB;                            // +0x98
	uint32_t keyEquivalent;                   // +0x9C
	uint32_t unknownA0;
	uint32_t unknownA4;
	cRZRect_009C251E area;                             // +0xA8
	cRZRect_009C251E rectB8;                           // +0xB8
	uint32_t flags;                           // +0xC8
	uint32_t instanceID;                      // +0xCC
	cRZColor32_009C251E shadeColor;                    // +0xD0
	uint32_t fillColor;                       // +0xD4
};


// ---- a panel window (name inferred): a cGZWin_009C251E (+0) with an interface at +0xD8
// that creates controls through the control manager (RZGetFontService(), 0x913C72)
// and adds them as children. vtables 0xAE0240 (window), 0xAE01E8 (interface).

template <class T_009C251E> __forceinline void SafeReleaseP(T_009C251E **pp)
{
	if (*pp)
	{
		(*pp)->Release();
		*pp = 0;
	}
}

class cIGZFont_009C251E : public cIGZUnknown {};

class cIGZWinCtl_009C251E : public cIGZUnknown
{
public:
	virtual cIGZWin_009C251E *AsIGZWin() = 0;   // slot 3
};
class cIGZWinBMP_009C251E : public cIGZWinCtl_009C251E {};
class cIGZWinBtn_009C251E : public cIGZWinCtl_009C251E {};
class cIGZWinSlider_009C251E : public cIGZWinCtl_009C251E {};
class cIGZWinScrollbar_009C251E : public cIGZWinCtl_009C251E {};
class cIGZWinSpinner_009C251E : public cIGZWinCtl_009C251E {};
class cIGZWinOptGrp_009C251E : public cIGZWinCtl_009C251E {};
class cIGZWinLineInput_009C251E : public cIGZWinCtl_009C251E
{
public:
	virtual bool SetFont(cIGZFont_009C251E *font) = 0;   // slot 4
};
class cIGZWinLabel_009C251E : public cIGZWinCtl_009C251E
{
public:
	virtual void S4() = 0; virtual void S5() = 0; virtual void S6() = 0;
	virtual bool SetWinTextFlag(uint32_t flag, bool value) = 0;   // slot 7
	virtual void S8() = 0; virtual void S9() = 0; virtual void S10() = 0;
	virtual void S11() = 0; virtual void S12() = 0; virtual void S13() = 0;
	virtual void S14() = 0; virtual void S15() = 0;
	virtual bool SetBackgroundOpaque(bool value) = 0;   // slot 16
	virtual void S17() = 0;
	virtual bool SetFont(cIGZFont_009C251E *font) = 0;   // slot 18
	virtual void S19() = 0; virtual void S20() = 0;
	virtual bool SetAlignment(uint32_t alignment) = 0;   // slot 21
};

// the control manager (gzcom's cIGZWinCtrlMgr), under the name of the service getter
class cIGZFontService_009C251E : public cIGZUnknown
{
public:
	virtual bool Init() = 0;
	virtual bool Shutdown() = 0;
	virtual cIGZFont_009C251E *SystemFont(int32_t id) = 0;   // slot 5
	virtual void SetSystemFont(int32_t id, cIGZFont_009C251E *font) = 0;
	virtual cIGZBuffer_009C251E *SystemBMP(int32_t id) = 0;   // slot 7
	virtual void SetSystemBMP(int32_t id, cIGZBuffer_009C251E *buffer) = 0;
	virtual cIGZWinBtn_009C251E *CreateButton5(uint32_t id, cIGZString_009C251E const &caption, cIGZBuffer_009C251E *image, const cRZRect_009C251E *area, uint32_t key) = 0;   // 9
	virtual cIGZWinBtn_009C251E *CreateButton6(uint32_t style, uint32_t id, cIGZString_009C251E const &caption, cIGZBuffer_009C251E *image, const cRZRect_009C251E *area, uint32_t key) = 0;
	virtual cIGZWinBtn_009C251E *CreateToggleButton(uint32_t id, cIGZString_009C251E const &caption, cIGZBuffer_009C251E *image, const cRZRect_009C251E *area, uint32_t key) = 0;
	virtual cIGZWinBtn_009C251E *CreateRadioCheck(uint32_t id, cIGZString_009C251E const &caption, cIGZBuffer_009C251E *image, const cRZRect_009C251E *area, uint32_t key) = 0;
	virtual cIGZWinLabel_009C251E *CreateLabel(uint32_t id, cIGZString_009C251E const &caption) = 0;   // 13
	virtual cIGZWinOptGrp_009C251E *CreateOptGrp(uint32_t id, cIGZString_009C251E const &caption, const cRZRect_009C251E *area) = 0;
	virtual cIGZWinBMP_009C251E *CreateWinBMP(uint32_t id, cIGZBuffer_009C251E *buffer, bool updateSize) = 0;   // 15
	virtual cIGZWinSlider_009C251E *CreateSlider(uint32_t id, int32_t minValue, int32_t maxValue, int32_t value, int32_t direction) = 0;
	virtual cIGZWinScrollbar_009C251E *CreateScrollbar(uint32_t id, int32_t minValue, int32_t maxValue, int32_t value, int32_t direction) = 0;
	virtual cIGZWinSpinner_009C251E *CreateSpinner(uint32_t id, int32_t type, int32_t minValue, int32_t maxValue, int32_t step, int32_t value) = 0;
	virtual cIGZWinLineInput_009C251E *CreateLineInput(uint32_t id, bool editable) = 0;   // 19
	virtual void S20() = 0; virtual void S21() = 0; virtual void S22() = 0; virtual void S23() = 0;
	virtual void S24() = 0; virtual void S25() = 0; virtual void S26() = 0; virtual void S27() = 0;
	virtual void S28() = 0; virtual void S29() = 0; virtual void S30() = 0; virtual void S31() = 0;
	virtual uint32_t DefaultColor1(int32_t id) = 0;   // slot 32
};
cIGZFontService_009C251E *RZGetFontService();   // 0x00913C72

// objects created here (constructors in other files)
class cIGZUnk_009C251E : public cIGZUnknown
{
public:
	virtual bool QueryInterface(uint32_t iid, void **outPtr);
	virtual uint32_t AddRef();
	virtual uint32_t Release();
};
class cIGZWinEditLike_009C251E : public cIGZUnk_009C251E
{
public:
	virtual void S3(); virtual void S4(); virtual void S5(); virtual void S6(); virtual void S7(); virtual void S8();
	virtual void S9(); virtual void S10(); virtual void S11(); virtual void S12(); virtual void S13(); virtual void S14();
	virtual void S15(); virtual void S16(); virtual void S17(); virtual void S18(); virtual void S19(); virtual void S20();
	virtual void S21(); virtual void S22(); virtual void S23(); virtual void S24(); virtual void S25(); virtual void S26();
	virtual void S27(); virtual void S28(); virtual void S29(); virtual void S30(); virtual void S31(); virtual void S32();
	virtual void S33(); virtual void S34(); virtual void S35(); virtual void S36(); virtual void S37();
	virtual void SetFont(cIGZFont_009C251E *font);   // slot 38
};
class cClass00000598_009C251E : public cGZWin_009C251E, public cIGZWinEditLike_009C251E
{
public:
	cClass00000598_009C251E(uint32_t a);   // 0x009CA883
	uint8_t pad[0x168 - 0xDC];
};

class cIGZWinIface0B_009C251E : public cIGZUnk_009C251E
{
public:
	virtual void S3(); virtual void S4(); virtual void S5(); virtual void S6(); virtual void S7(); virtual void S8();
	virtual void S9(); virtual void S10();
	virtual void SetFont(cIGZFont_009C251E *font);   // slot 11
};
class cClass0000059B_009C251E : public cGZWin_009C251E, public cIGZWinIface0B_009C251E
{
public:
	cClass0000059B_009C251E(uint32_t a);   // 0x009CF772
	uint8_t pad[0x13C - 0xDC];
};

class cIGZObjA_009C251E : public cIGZUnknown
{
public:
	virtual void S3(); virtual void S4(); virtual void S5();
	virtual uint32_t Get6(uint32_t a);
	virtual uint32_t Get7(uint32_t a);
};
class cIGZWinIface09_009C251E : public cIGZUnk_009C251E
{
public:
	virtual void S3(); virtual void S4(); virtual void S5(); virtual void S6(); virtual void S7(); virtual void S8();
	virtual void SetFont(cIGZFont_009C251E *font);   // slot 9
	virtual void S10(); virtual void S11(); virtual void S12(); virtual void S13(); virtual void S14(); virtual void S15();
	virtual void S16(); virtual void S17(); virtual void S18(); virtual void S19(); virtual void S20(); virtual void S21();
	virtual void S22(); virtual void S23(); virtual void S24(); virtual void S25(); virtual void S26(); virtual void S27();
	virtual void S28(); virtual void S29(); virtual void S30(); virtual void S31(); virtual void S32(); virtual void S33();
	virtual void S34(); virtual void S35(); virtual void S36(); virtual void S37(); virtual void S38(); virtual void S39();
	virtual void S40(); virtual void S41(); virtual void S42(); virtual void S43(); virtual void S44(); virtual void S45();
	virtual void S46(); virtual void S47(); virtual void S48();
	virtual void SetX49(uint32_t value);   // slot 49
};
class cClass231A1C58_009C251E : public cGZWin_009C251E, public cIGZWinIface09_009C251E
{
public:
	cClass231A1C58_009C251E(uint32_t a);   // 0x009C01AF
	uint8_t pad[0x290 - 0xDC];
	
};

class cClassA_009C251E : public cGZWin_009C251E { public: cClassA_009C251E(); uint8_t pad[0x260 - 0xD8]; };   // 0x009BA988
class cClassB_009C251E : public cGZWin_009C251E { public: cClassB_009C251E(); uint8_t pad[0x268 - 0xD8]; };   // 0x009B9DED
class cClassC_009C251E : public cGZWin_009C251E { public: cClassC_009C251E(); uint8_t pad[0x254 - 0xD8]; };   // 0x009BA033

typedef void (*PanelCallback)(uint32_t command, uint32_t data, void *context);

// (a rectangle with a user-written copy constructor, as the by-value result)
struct cRectRet_009C251E : cRZRect_009C251E
{
	cRectRet_009C251E() {}
	__forceinline cRectRet_009C251E(const cRectRet_009C251E &o)
	{
		left = o.left;
		top = o.top;
		right = o.right;
		bottom = o.bottom;
	}
};

class cIGZWinPanel_009C251E : public cIGZUnknown
{
public:
	virtual bool SetBackBMP(cIGZBuffer_009C251E *bmp) = 0;   // slot 3
	virtual cIGZWin_009C251E *AddEdit(const cRZRect_009C251E *area) = 0;
	virtual cIGZWin_009C251E *AddBMP(const cRZRect_009C251E *area, cIGZBuffer_009C251E *buffer) = 0;
	virtual cIGZWin_009C251E *AddButton(const cRZRect_009C251E *area, cIGZString_009C251E const &caption) = 0;
	virtual cIGZWin_009C251E *AddWindow59B(const cRZRect_009C251E *area, uint32_t a) = 0;
	virtual cIGZWin_009C251E *AddLineInput(const cRZRect_009C251E *area) = 0;
	virtual cIGZWin_009C251E *AddSlider(const cRZRect_009C251E *area, int32_t minValue, int32_t maxValue, int32_t value, int32_t direction) = 0;
	virtual cIGZWin_009C251E *AddScrollbar(const cRZRect_009C251E *area, int32_t minValue, int32_t maxValue, int32_t value, int32_t direction) = 0;
	virtual cIGZWin_009C251E *AddSpinner(const cRZRect_009C251E *area, int32_t minValue, int32_t maxValue, int32_t value) = 0;
	virtual cIGZWin_009C251E *AddLabel(const cRZRect_009C251E *area, cIGZString_009C251E const &caption, uint32_t alignment, bool transparent) = 0;
	virtual cIGZWin_009C251E *AddCaptioned(const cRZRect_009C251E *area, cIGZObjA_009C251E *obj) = 0;
	virtual cIGZWin_009C251E *AddButtonStyle4(const cRZRect_009C251E *area, cIGZString_009C251E const &caption) = 0;
	virtual cIGZWin_009C251E *AddOptGrp(const cRZRect_009C251E *area, cIGZString_009C251E const &caption) = 0;
	virtual cIGZWin_009C251E *AddA(const cRZRect_009C251E *area) = 0;
	virtual cIGZWin_009C251E *AddB(const cRZRect_009C251E *area) = 0;
	virtual cIGZWin_009C251E *AddC(const cRZRect_009C251E *area) = 0;
	virtual cRectRet_009C251E GetRect() = 0;
	virtual uint32_t GetStyle() = 0;
	virtual void SetCallback(PanelCallback callback, void *context) = 0;
};

class cGZWinPanel_009C251E : public cGZWin_009C251E, public cIGZWinPanel_009C251E
{
public:
	cGZWinPanel_009C251E(uint32_t style);
	virtual bool QueryInterface(uint32_t iid, void **outPtr);
	virtual uint32_t AddRef();
	virtual uint32_t Release();
	virtual bool Init();
	virtual bool Shutdown();
	virtual bool GZPaint();
	virtual bool GZOnMouseDownL(int32_t x, int32_t z, uint32_t flags);
	virtual bool GZOnMouseUpL(int32_t x, int32_t z, uint32_t flags);
	virtual bool GZOnMouseMove(int32_t x, int32_t z, uint32_t flags);
	virtual bool GZOnCommand(uint32_t command, uint32_t data);
	virtual ~cGZWinPanel_009C251E();
	virtual bool SetBackBMP(cIGZBuffer_009C251E *bmp);
	virtual cIGZWin_009C251E *AddEdit(const cRZRect_009C251E *area);
	virtual cIGZWin_009C251E *AddBMP(const cRZRect_009C251E *area, cIGZBuffer_009C251E *buffer);
	virtual cIGZWin_009C251E *AddButton(const cRZRect_009C251E *area, cIGZString_009C251E const &caption);
	virtual cIGZWin_009C251E *AddWindow59B(const cRZRect_009C251E *area, uint32_t a);
	virtual cIGZWin_009C251E *AddLineInput(const cRZRect_009C251E *area);
	virtual cIGZWin_009C251E *AddSlider(const cRZRect_009C251E *area, int32_t minValue, int32_t maxValue, int32_t value, int32_t direction);
	virtual cIGZWin_009C251E *AddScrollbar(const cRZRect_009C251E *area, int32_t minValue, int32_t maxValue, int32_t value, int32_t direction);
	virtual cIGZWin_009C251E *AddSpinner(const cRZRect_009C251E *area, int32_t minValue, int32_t maxValue, int32_t value);
	virtual cIGZWin_009C251E *AddLabel(const cRZRect_009C251E *area, cIGZString_009C251E const &caption, uint32_t alignment, bool transparent);
	virtual cIGZWin_009C251E *AddCaptioned(const cRZRect_009C251E *area, cIGZObjA_009C251E *obj);
	virtual cIGZWin_009C251E *AddButtonStyle4(const cRZRect_009C251E *area, cIGZString_009C251E const &caption);
	virtual cIGZWin_009C251E *AddOptGrp(const cRZRect_009C251E *area, cIGZString_009C251E const &caption);
	virtual cIGZWin_009C251E *AddA(const cRZRect_009C251E *area);
	virtual cIGZWin_009C251E *AddB(const cRZRect_009C251E *area);
	virtual cIGZWin_009C251E *AddC(const cRZRect_009C251E *area);
	virtual cRectRet_009C251E GetRect();
	virtual uint32_t GetStyle();
	virtual void SetCallback(PanelCallback callback, void *context);

protected:
	cIGZFont_009C251E *font1;       // +0xDC
	cIGZFont_009C251E *font2;       // +0xE0
	bool flagE4;
	cIGZBuffer_009C251E *bmp;       // +0xE8
	bool flagEC;
	cRZRect_009C251E rect;          // +0xF0
	PanelCallback callback;   // +0x100
	void *context;         // +0x104
	uint32_t style;        // +0x108
};

extern const cRZRect_009C251E gPanelRect;   // 0x00B17C34

// (a cRZString_009C251E constructed by 0x578390 and destroyed inline: the string alone)
struct cStrTmp_009C251E
{
	cStrTmp_009C251E();
	~cStrTmp_009C251E() {}
	void *vptr;
	std::string str;
	uint32_t refCount;
};

#pragma code_seg(".text$009C251E")
cIGZWin_009C251E *cGZWinPanel_009C251E::AddButton(const cRZRect_009C251E *area, cIGZString_009C251E const &caption)
{
    cIGZWinBtn_009C251E *btn = RZGetFontService()->CreateButton5(0, caption, 0, 0, 0);
    if (!btn)
    {
        return 0;
    }
    cIGZWin_009C251E *w = btn->AsIGZWin();
    cIGZWinBtn_009C251E * c_35 = btn;
    w->SetID((uint32_t)c_35);
    w->SetArea(area->left, area->top, area->right, area->bottom);
    if (!(ChildAdd(w)))
    {
        winMgr->DestroyWindow(w);
    }
    else
    {
        return w;
    }
    return 0;
}
#pragma code_seg()

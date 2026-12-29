// (game code, /O2) f152: a window class of_007BE4E0 the game (constructor 0x7BE4E0, destructor
// 0x7BE570; name inferred)
// cGZWin_007BE4E0 (name inferred): the framework's window base class behind_007BE4E0 the game's
// windows (its constructor is 0x0099D938, its own vtable 0x00ADC8D8), over a
// cIGZWin_007BE4E0 interface of_007BE4E0 151 slots. Slot names follow gzcom-dll's cIGZWin_007BE4E0 where
// the code confirms them, else what the code does; the rest are numbered.
// Overloaded interface methods get distinct names here (MSVC would group
// overloads, which the numbered layout must not do).
#include <stddef.h>
#include <time.h>
#include <string>
#include <list>
#include <map>
#include <algorithm>
#include <vector>
#include "gzcom.h"
#include "cRZAutoRefCount.h"


// cIGZString_007BE4E0: the GZCOM string interface (method order as in Scion; MSVC lays
// out each overload group in reverse).


class __declspec(novtable) cIGZString_007BE4E0 : public cIGZUnknown
{
public:
	virtual void FromChar(const char *otherStr) = 0;
	virtual void FromChar(const char *otherStr, uint32_t length) = 0;
	virtual const char *ToChar() const = 0;
	virtual const char *Data() const = 0;
	virtual uint32_t Strlen() const = 0;
	virtual bool IsEqual(const cIGZString_007BE4E0 *other, bool caseSensitive) const = 0;
	virtual bool IsEqual(const cIGZString_007BE4E0 &other, bool caseSensitive) const = 0;
	virtual bool IsEqual(const char *other, uint32_t otherLen, bool caseSensitive) const = 0;
	virtual int CompareTo(const cIGZString_007BE4E0 &other, bool caseSensitive) const = 0;
	virtual int CompareTo(const char *other, uint32_t otherLen, bool caseSensitive) const = 0;
	virtual cIGZString_007BE4E0 &operator=(const cIGZString_007BE4E0 &other) = 0;
	virtual void Copy(const cIGZString_007BE4E0 &src) = 0;
	virtual void Resize(uint32_t newLength) = 0;
	virtual cIGZString_007BE4E0 &Append(const char *src, uint32_t srcLen) = 0;
	virtual cIGZString_007BE4E0 &Append(const cIGZString_007BE4E0 &src) = 0;
	virtual cIGZString_007BE4E0 &Insert(uint32_t position, const char *src, uint32_t srcLen) = 0;
	virtual cIGZString_007BE4E0 &Insert(uint32_t position, const cIGZString_007BE4E0 &src) = 0;
	virtual cIGZString_007BE4E0 &Replace(uint32_t position, const char *src, uint32_t srcLen) = 0;
	virtual cIGZString_007BE4E0 &Replace(uint32_t position, const cIGZString_007BE4E0 &src) = 0;
	virtual cIGZString_007BE4E0 &Erase(uint32_t position, uint32_t length) = 0;
	virtual uint32_t Find(const char *needle, uint32_t position, bool caseSensitive) const = 0;
	virtual uint32_t Find(const cIGZString_007BE4E0 &needle, uint32_t position, bool caseSensitive) const = 0;
	virtual uint32_t RFind(const char *needle, uint32_t position, bool caseSensitive) const = 0;
	virtual uint32_t RFind(const cIGZString_007BE4E0 &needle, uint32_t position, bool caseSensitive) const = 0;
	virtual void Sprintf(const char *format, ...) = 0;
};


class cRZString_007BE4E0 : public cIGZString_007BE4E0, public std::string
{
public:
	cRZString_007BE4E0();
	// (with its default arguments, also the copy constructor)
	cRZString_007BE4E0(const cRZString_007BE4E0 &src, uint32_t position = 0, uint32_t count = (uint32_t)-1);
	cRZString_007BE4E0(const char *src) : std::string(src), refCount(0) {}
	cRZString_007BE4E0(const char *src, uint32_t length);
	cRZString_007BE4E0(const cIGZString_007BE4E0 &src);
	cRZString_007BE4E0(char c, uint32_t count) : std::string(count, c), refCount(0) {}
	cRZString_007BE4E0(const std::string &src);
	cRZString_007BE4E0 &operator=(const cRZString_007BE4E0 &src) { std::string::operator=(src); return *this; }
	virtual ~cRZString_007BE4E0() {}

	void MakeLower();

	virtual bool QueryInterface(uint32_t riid, void **ppvObj);
	virtual uint32_t AddRef();
	virtual uint32_t Release();

	virtual void FromChar(const char *otherStr);
	virtual void FromChar(const char *otherStr, uint32_t length);
	virtual const char *ToChar() const;
	virtual const char *Data() const;
	virtual uint32_t Strlen() const;
	virtual bool IsEqual(const cIGZString_007BE4E0 *other, bool caseSensitive) const;
	virtual bool IsEqual(const cIGZString_007BE4E0 &other, bool caseSensitive) const;
	virtual bool IsEqual(const char *other, uint32_t otherLen, bool caseSensitive) const;
	virtual int CompareTo(const cIGZString_007BE4E0 &other, bool caseSensitive) const;
	virtual int CompareTo(const char *other, uint32_t otherLen, bool caseSensitive) const;
	virtual cIGZString_007BE4E0 &operator=(const cIGZString_007BE4E0 &other);
	virtual void Copy(const cIGZString_007BE4E0 &src);
	virtual void Resize(uint32_t newLength);
	virtual cIGZString_007BE4E0 &Append(const char *src, uint32_t srcLen);
	virtual cIGZString_007BE4E0 &Append(const cIGZString_007BE4E0 &src);
	virtual cIGZString_007BE4E0 &Insert(uint32_t position, const char *src, uint32_t srcLen);
	virtual cIGZString_007BE4E0 &Insert(uint32_t position, const cIGZString_007BE4E0 &src);
	virtual cIGZString_007BE4E0 &Replace(uint32_t position, const char *src, uint32_t srcLen);
	virtual cIGZString_007BE4E0 &Replace(uint32_t position, const cIGZString_007BE4E0 &src);
	virtual cIGZString_007BE4E0 &Erase(uint32_t position, uint32_t length);
	virtual uint32_t Find(const char *needle, uint32_t position, bool caseSensitive) const;
	virtual uint32_t Find(const cIGZString_007BE4E0 &needle, uint32_t position, bool caseSensitive) const;
	virtual uint32_t RFind(const char *needle, uint32_t position, bool caseSensitive) const;
	virtual uint32_t RFind(const cIGZString_007BE4E0 &needle, uint32_t position, bool caseSensitive) const;
	virtual void Sprintf(const char *format, ...);

protected:
	uint32_t refCount;
};


struct cGZMessage_007BE4E0
{
	cGZMessage_007BE4E0 &operator=(const cGZMessage_007BE4E0 &o);   // 0x00473080
	uint32_t type;
	uint32_t data1;
	uint32_t data2;
	uint32_t data3;
};

// (a packed colour, opaque white unless set)
struct cRZColor32_007BE4E0
{
	cRZColor32_007BE4E0() : value(0xFFFFFFFF) {}
	operator uint32_t() const { return value; }
	cRZColor32_007BE4E0 &operator=(uint32_t v) { value = v; return *this; }
	uint32_t value;
};

struct cRZPoint_007BE4E0
{
	int32_t x, y;
};

struct cRZRect_007BE4E0
{
	cRZRect_007BE4E0() {}
	cRZRect_007BE4E0(int32_t l, int32_t t, int32_t r, int32_t b) : left(l), top(t), right(r), bottom(b) {}
	void MoveTo(const cRZPoint_007BE4E0 &point);   // 0x0082AE40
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
	cRZRect_007BE4E0 *Unknown798090(cRZRect_007BE4E0 *out, const cRZRect_007BE4E0 *origin) const;   // 0x00798090

	char Unknown7C1870();   // 0x007C1870
	int32_t left, top, right, bottom;
};

class cIGZKeyboard_007BE4E0;
class cIGZWin_007BE4E0;
// (the value slots used here; each type has GetVal(), GetVal(&) and SetVal)
class cIGZVariant_007BE4E0 : public cIGZUnknown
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

class cRZVariant_007BE4E0 : public cIGZVariant_007BE4E0
{
public:
	cRZVariant_007BE4E0();   // 0x009166D4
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
class cIGZWinSurfaceFade_007BE4E0 : public cIGZUnknown
{
public:
	virtual void SetFade(uint32_t red, uint32_t green, uint32_t blue, uint32_t alpha) = 0;   // slot 3
};

typedef bool (*EnumChildrenCallback)(cIGZWin_007BE4E0 *parent, uint32_t id, void *object, void *context);
typedef bool (*SortChildrenCallback)(cIGZWin_007BE4E0 *a, cIGZWin_007BE4E0 *b, void *context);
typedef bool (*EnumParamsCallback)(cIGZWin_007BE4E0 *win, uint32_t key, cIGZVariant_007BE4E0 *value, void *context);

// the children, with a count of_007BE4E0 walks in progress: a list replaced while it
// is being walked is freed by the last UnlockChildren()
struct cGZWinChildList_007BE4E0
{
	cGZWinChildList_007BE4E0();
	cGZWinChildList_007BE4E0(const cGZWinChildList_007BE4E0 &other);

	std::list<cIGZWin_007BE4E0 *> children;
	int32_t lockCount;
};


class cIGZWinMessageFilter_007BE4E0 : public cIGZUnknown
{
public:
	virtual bool DoMessage(cIGZWin_007BE4E0 *win, cGZMessage_007BE4E0 &msg) = 0;   // slot 3
};

struct cGZPixelFormat_007BE4E0
{
	cGZPixelFormat_007BE4E0(int32_t type);   // 0x0044A490
	cGZPixelFormat_007BE4E0(const cGZPixelFormat_007BE4E0 &other);
	int32_t type;
	uint32_t bitsPerPixel;
};

// (a drawing target at +0x64)
class cIGZWinSurface_007BE4E0 : public cIGZUnknown
{
public:
	virtual bool Create(int32_t width, int32_t height, cGZPixelFormat_007BE4E0 format) = 0;   // slot 3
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

class cIGZCursor_007BE4E0 : public cIGZUnknown
{
public:
	virtual void Unused03() = 0;
	virtual void Unused04() = 0;
	virtual void SetCursor(bool show) = 0;   // slot 5
};

class cIGZCursorManager_007BE4E0 : public cIGZUnknown
{
public:
	virtual void Unused03() = 0;
	virtual void Unused04() = 0;
	virtual void Unused05() = 0;
	virtual void Unused06() = 0;
	virtual void Unused07() = 0;
	virtual void Unused08() = 0;
	virtual cIGZCursor_007BE4E0 *GetCursor(uint32_t id) = 0;   // slot 9
};

// (only the slots used here)
class cIGZWinMgr_007BE4E0 : public cIGZUnknown
{
public:
	virtual cIGZWin_007BE4E0 *GetMainWindow() = 0;   // slot 3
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
	virtual void PostMessage(cIGZWin_007BE4E0 *win, cGZMessage_007BE4E0 const &msg) = 0;   // slot 15
	virtual void Unused16() = 0;
	virtual void Unused17() = 0;
	virtual void Unused18() = 0;
	virtual void Unused19() = 0;
	virtual void AddWindowToValidList(cIGZWin_007BE4E0 *win) = 0;     // slot 20
	virtual void RemoveWindowFromValidList(cIGZWin_007BE4E0 *win) = 0;   // slot 21
	virtual void Unknown22(cIGZWin_007BE4E0 *win) = 0;
	virtual bool DestroyWindow(cIGZWin_007BE4E0 *win) = 0;   // slot 23
	virtual bool IsWindowValid(cIGZWin_007BE4E0 *win) = 0;   // slot 24
	virtual cIGZWin_007BE4E0 *GetWindowFromPoint(int32_t x, int32_t z) = 0;   // slot 25
	virtual void Unused26() = 0;
	virtual void Unused27() = 0;
	virtual cIGZWin_007BE4E0 *Unknown28() = 0;
	virtual bool Unknown29(cIGZWin_007BE4E0 *win) = 0;
	virtual bool Unknown30(cIGZWin_007BE4E0 *win) = 0;
	virtual void Unused31() = 0;
	virtual cIGZCursorManager_007BE4E0 *GetCursorManager() = 0;   // slot 32
	virtual void Unused33() = 0;
	virtual void Unused34() = 0;
	virtual void Unused35() = 0;
	virtual cIGZWin_007BE4E0 *Unknown36() = 0;
	virtual bool GZSetFocus(cIGZWin_007BE4E0 *win) = 0;   // slot 37
	virtual cIGZKeyboard_007BE4E0 *GetKeyboard() = 0;   // slot 38
};

cIGZWinMgr_007BE4E0 *RZGetWinMgr();   // 0x00913C46

class cIGZWinKeyAccelerator_007BE4E0 : public cIGZUnknown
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
	virtual bool ProcessAccelerator(cGZMessage_007BE4E0 const &msg) = 0;   // slot 14
};

// (the graphics system and draw buffers make colours: slots 34 and 30)
class cIGZBuffer_007BE4E0;

class cIGZGraphicSystem_007BE4E0 : public cIGZUnknown
{
public:
	virtual void CreateBuffer(cIGZWinSurface_007BE4E0 **surface) = 0;   // slot 3
	virtual void Unused04() = 0; virtual void Unused05() = 0;
	virtual void Unused06() = 0; virtual void Unused07() = 0;
	virtual cIGZBuffer_007BE4E0 *ActiveDrawBuffer() = 0;   // slot 8
	virtual void Unused09() = 0; virtual void Unused10() = 0; virtual void Unused11() = 0;
	virtual void Unused12() = 0; virtual void Unused13() = 0; virtual void Unused14() = 0;
	virtual void Unused15() = 0; virtual void Unused16() = 0; virtual void Unused17() = 0;
	virtual void Unused18() = 0; virtual void Unused19() = 0; virtual void Unused20() = 0;
	virtual void Unused21() = 0; virtual void Unused22() = 0; virtual void Unused23() = 0;
	virtual void Unused24() = 0; virtual void Unused25() = 0; virtual void Unused26() = 0;
	virtual void Unused27() = 0; virtual void Unused28() = 0; virtual void Unused29() = 0;
	virtual void Unused30() = 0; virtual void Unused31() = 0; virtual void Unused32() = 0;
	virtual void Unused33() = 0;
	virtual uint32_t MakeColor(uint8_t red, uint8_t green, uint8_t blue) = 0;   // slot 34
	virtual void Unused35() = 0;
	virtual void ConvertNativeValueToRGB(uint32_t color, uint8_t &red, uint8_t &green, uint8_t &blue) = 0;   // slot 36
};

cIGZGraphicSystem_007BE4E0 *RZGetGraphicSystem();   // 0x00913C1A

// (cRZSysServPtr, under a name of_007BE4E0 its own as elsewhere: these calls go to the
// game-code copies of_007BE4E0 its constructors and of_007BE4E0 its destructor, 0x004495C0)
template <class T_007BE4E0, uint32_t iid, uint32_t srvid>
class cRZSysServPtrGame_007BE4E0
{
public:
	cRZSysServPtrGame_007BE4E0();
	~cRZSysServPtrGame_007BE4E0();
	operator T_007BE4E0*() const { return srv; }
protected:
	T_007BE4E0 *srv;
};

class cIGZWinSurfaceFactory_007BE4E0 : public cIGZUnknown
{
public:
	virtual void Unused03() = 0; virtual void Unused04() = 0;
	virtual bool CreateSurface(cIGZWinSurface_007BE4E0 **surface, int32_t width, int32_t height, uint32_t flags) = 0;   // slot 5
};

typedef cRZSysServPtrGame_007BE4E0<cIGZGraphicSystem_007BE4E0, 0x0073283C, 0xC416025C> cGraphicSystemPtr;      // 0x00449560
typedef cRZSysServPtrGame_007BE4E0<cIGZWinSurfaceFactory_007BE4E0, 0x4B2EA3B3, 0xEB2EA3CB> cSurfaceFactoryPtr;   // 0x00449720

// (a drawing context: the slots used here)
class cIGZWinDraw_007BE4E0 : public cIGZUnknown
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
	virtual void FillRect(const cRZRect_007BE4E0 *rect) = 0;   // slot 35
	virtual void Unused36() = 0; virtual void Unused37() = 0;
	virtual void Blit(cIGZUnknown *bitmap, const cRZRect_007BE4E0 *src, const cRZRect_007BE4E0 *dst) = 0;   // slot 38
};

// (a buffer's drawing access: slot 4)
class cIGZBufferPixels_007BE4E0 : public cIGZUnknown
{
public:
	virtual void Unused03() = 0;
	virtual cIGZWinDraw_007BE4E0 *GetPixels() = 0;   // slot 4
};

// (an unidentified framework service: slot 32 looks up an effect by ID)
class cIGZDrawService_007BE4E0 : public cIGZUnknown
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

cIGZDrawService_007BE4E0 *RZGetDrawService();   // 0x00913C72

class cIGZBuffer_007BE4E0 : public cIGZUnknown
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

class __declspec(novtable) cIGZWin_007BE4E0 : public cIGZUnknown
{
public:
	virtual bool QueryInterface(uint32_t iid, void **outPtr) = 0;
	virtual uint32_t AddRef() = 0;
	virtual uint32_t Release() = 0;
	virtual bool DoMessage(cGZMessage_007BE4E0 &msg) = 0;
	virtual bool Init() = 0;
	virtual bool Shutdown() = 0;
	virtual cIGZWinMgr_007BE4E0 *GetWindowManager() = 0;
	virtual bool SetWindowManager(cIGZWinMgr_007BE4E0 *winMgr) = 0;
	virtual void Slot008() = 0;
	virtual bool SetKeyboard(cIGZKeyboard_007BE4E0 *keyboard) = 0;
	virtual cIGZWin_007BE4E0 *GetMainWindow() = 0;
	virtual cIGZWin_007BE4E0 *GetParentWin() = 0;
	virtual bool SetParentWin(cIGZWin_007BE4E0 *win) = 0;
	virtual int32_t GetChildCount() = 0;
	virtual bool ChildAdd(cIGZWin_007BE4E0 *win) = 0;
	virtual bool ChildRemove(cIGZWin_007BE4E0 *win) = 0;
	virtual bool ChildDelete(cIGZWin_007BE4E0 *win) = 0;
	virtual bool ChildDeleteAbsolute(cIGZWin_007BE4E0 *win) = 0;
	virtual bool ChildDeleteAll() = 0;
	virtual bool ChildExistsByID(uint32_t id) = 0;
	virtual bool ChildExists(cIGZWin_007BE4E0 *win) = 0;
	virtual bool IsWinInParentChain(cIGZWin_007BE4E0 *win) = 0;
	virtual bool IsWinInChildChain(cIGZWin_007BE4E0 *win) = 0;
	virtual bool PullToFront() = 0;
	virtual bool SendToBack() = 0;
	virtual bool ChildToFrontByID(uint32_t id) = 0;
	virtual bool ChildToFront(cIGZWin_007BE4E0 *win) = 0;
	virtual bool ChildToBack(cIGZWin_007BE4E0 *win) = 0;
	virtual bool ChildStepFront(cIGZWin_007BE4E0 *win) = 0;
	virtual bool ChildStepBack(cIGZWin_007BE4E0 *win) = 0;
	virtual bool MoveRelativeTo(cIGZWin_007BE4E0 *win, bool above) = 0;
	virtual bool ChildMoveRelative(cIGZWin_007BE4E0 *win, cIGZWin_007BE4E0 *relativeTo, bool above) = 0;
	virtual bool EnumChildren(uint32_t iid, EnumChildrenCallback callback, void *context) = 0;
	virtual bool SortChildren(SortChildrenCallback compare, void *context, bool all) = 0;
	virtual cIGZWin_007BE4E0 *GetChildWindowFromID(uint32_t id) = 0;
	virtual cIGZWin_007BE4E0 *GetChildWindowFromIDRecursive(uint32_t id) = 0;
	virtual bool GetChildAs(uint32_t id, uint32_t iid, void **outPtr) = 0;
	virtual bool GetChildAsRecursive(uint32_t id, uint32_t iid, void **outPtr) = 0;
	virtual cIGZWin_007BE4E0 *GetWindowFromPoint(int32_t x, int32_t z) = 0;
	virtual cIGZWin_007BE4E0 *GetChildWindowFromPoint(int32_t x, int32_t z) = 0;
	virtual cIGZWin_007BE4E0 *GetChildWindowFromCursorPoint(int32_t x, int32_t z) = 0;
	virtual int32_t GetW() const = 0;
	virtual int32_t GetH() const = 0;
	virtual int32_t GetL() const = 0;
	virtual int32_t GetT() const = 0;
	virtual int32_t GetR() const = 0;
	virtual int32_t GetB() const = 0;
	virtual void GetArea(cRZRect_007BE4E0 &rect) const = 0;
	virtual const cRZRect_007BE4E0 *GetAreaPtr() const = 0;
	virtual void GetAreaAbsolute(cRZRect_007BE4E0 &rect) const = 0;
	virtual const cRZRect_007BE4E0 *GetAreaAbsolutePtr() const = 0;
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
	virtual bool WindowToWindowCoordinates(cIGZWin_007BE4E0 *other, int32_t &x, int32_t &y) const = 0;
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
	virtual cIGZString_007BE4E0 *GetCaption() const = 0;
	virtual cIGZString_007BE4E0 &SetCaption(cIGZString_007BE4E0 const &text) = 0;
	virtual cIGZWinKeyAccelerator_007BE4E0 *GetKeyboardAccelerator() = 0;
	virtual void SetKeyboardAccelerator(cIGZWinKeyAccelerator_007BE4E0 *accelerator) = 0;
	virtual bool AccelerateKeyboardMsg(cGZMessage_007BE4E0 const &msg) = 0;
	virtual uint32_t GetKeyEquivalent() = 0;
	virtual void SetKeyEquivalent(uint32_t value) = 0;
	virtual bool CheckKeyEquivalent(uint32_t key, uint32_t modifiers) = 0;
	virtual uint32_t MakeKeyEquivalent(uint32_t key, uint32_t modifiers) = 0;
	virtual cIGZWin_007BE4E0 *IsChildKeyEquivalent(uint32_t key, uint32_t modifiers) = 0;
	virtual void Slot083() = 0;
	virtual void UpdateCursor() = 0;
	virtual void SetCursor(cIGZCursor_007BE4E0 *cursor, bool update) = 0;
	virtual void SetNotificationTarget(cIGZWin_007BE4E0 *target) = 0;
	virtual cIGZWin_007BE4E0 *GetNotificationTarget() = 0;
	virtual bool GZPaint() = 0;
	virtual bool Plot() = 0;
	virtual void Slot090() = 0;
	virtual void InvalidateSelf() = 0;
	virtual void InvalidateSelfAndParents() = 0;
	virtual cIGZWinDraw_007BE4E0 *GetDrawContext() = 0;
	virtual cIGZBuffer_007BE4E0 *GetBufferToDrawTo() = 0;
	virtual void Slot095() = 0;
	virtual void Slot095Recursive() = 0;
	virtual void Slot097() = 0;
	virtual void Slot097Recursive() = 0;
	virtual void Slot099() = 0;
	virtual bool Slot100(bool value) = 0;
	virtual cIGZBuffer_007BE4E0 *GetPrivateBuffer() = 0;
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
	virtual bool GetParam(uint32_t key, cIGZVariant_007BE4E0 **variant) = 0;
	virtual bool SetParam(uint32_t key, cIGZVariant_007BE4E0 *variant) = 0;
	virtual bool EnumParams(EnumParamsCallback callback, void *context) = 0;
	virtual bool AddMessageFilter(cIGZWinMessageFilter_007BE4E0 *filter) = 0;
	virtual bool RemoveMessageFilter(cIGZWinMessageFilter_007BE4E0 *filter) = 0;
	virtual void SetSizeFromPoint(cRZPoint_007BE4E0 const &size) = 0;
	virtual void CenterWindowInRect(const cRZRect_007BE4E0 &rect) = 0;
	virtual void CenterWindowInRectPtr(const cRZRect_007BE4E0 *rect) = 0;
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
	virtual bool GZOnSetFocus(cIGZWin_007BE4E0 *lostFocus) = 0;
	virtual bool GZOnKillFocus(cIGZWin_007BE4E0 *gainedFocus) = 0;
	virtual bool GZOnMouseDownL(int32_t x, int32_t z, uint32_t flags) = 0;
	virtual bool GZOnMouseDownR(int32_t x, int32_t z, uint32_t flags) = 0;
	virtual bool GZOnMouseUpL(int32_t x, int32_t z, uint32_t flags) = 0;
	virtual bool GZOnMouseUpR(int32_t x, int32_t z, uint32_t flags) = 0;
	virtual bool GZOnMouseMove(int32_t x, int32_t z, uint32_t flags) = 0;
	virtual bool GZOnMouseWheel(int32_t x, int32_t z, uint32_t flags, int32_t delta) = 0;
	virtual bool GZOnCaptureChanged(cIGZWin_007BE4E0 *oldCapture, cIGZWin_007BE4E0 *newCapture) = 0;
	virtual bool GZOnMouseEnter(cIGZWin_007BE4E0 *previous) = 0;
	virtual bool GZOnMouseExit(uint32_t data) = 0;
	virtual bool GZOnCommand(uint32_t command, uint32_t data) = 0;
	virtual bool SendMsgData(cIGZWin_007BE4E0 *win, uint32_t type, uint32_t data1, uint32_t data2, uint32_t data3) = 0;
	virtual bool SendMsg(cIGZWin_007BE4E0 *win, cGZMessage_007BE4E0 const &msg) = 0;
	virtual bool PostMsgData(cIGZWin_007BE4E0 *win, uint32_t type, uint32_t data1, uint32_t data2, uint32_t data3) = 0;
	virtual bool PostMsg(cIGZWin_007BE4E0 *win, cGZMessage_007BE4E0 const &msg) = 0;
	virtual ~cIGZWin_007BE4E0() {}   // (slot 148)
	virtual bool IsTransparentAt(int32_t x, int32_t y) = 0;
	virtual bool SetSurfaceSize(int32_t width, int32_t height) = 0;
};

class cGZWin_007BE4E0 : public cIGZWin_007BE4E0
{
public:
	cGZWin_007BE4E0();

	typedef std::list<cIGZWin_007BE4E0 *>::iterator ChildIterator;
	typedef std::list<cIGZWin_007BE4E0 *>::const_iterator ChildConstIterator;
	typedef std::map<uint32_t, cIGZVariant_007BE4E0 *> ParamMap;
	typedef std::list<cRZAutoRefCount<cIGZWinMessageFilter_007BE4E0> > FilterList;

	virtual bool QueryInterface(uint32_t iid, void **outPtr);
	virtual uint32_t AddRef();
	virtual uint32_t Release();
	virtual bool DoMessage(cGZMessage_007BE4E0 &msg);
	virtual bool Init();
	virtual bool Shutdown();
	virtual cIGZWinMgr_007BE4E0 *GetWindowManager();
	virtual bool SetWindowManager(cIGZWinMgr_007BE4E0 *winMgr);
	virtual void Slot008();
	virtual bool SetKeyboard(cIGZKeyboard_007BE4E0 *keyboard);
	virtual cIGZWin_007BE4E0 *GetMainWindow();
	virtual cIGZWin_007BE4E0 *GetParentWin();
	virtual bool SetParentWin(cIGZWin_007BE4E0 *win);
	virtual int32_t GetChildCount();
	virtual bool ChildAdd(cIGZWin_007BE4E0 *win);
	virtual bool ChildRemove(cIGZWin_007BE4E0 *win);
	virtual bool ChildDelete(cIGZWin_007BE4E0 *win);
	virtual bool ChildDeleteAbsolute(cIGZWin_007BE4E0 *win);
	virtual bool ChildDeleteAll();
	virtual bool ChildExistsByID(uint32_t id);
	virtual bool ChildExists(cIGZWin_007BE4E0 *win);
	virtual bool IsWinInParentChain(cIGZWin_007BE4E0 *win);
	virtual bool IsWinInChildChain(cIGZWin_007BE4E0 *win);
	virtual bool PullToFront();
	virtual bool SendToBack();
	virtual bool ChildToFrontByID(uint32_t id);
	virtual bool ChildToFront(cIGZWin_007BE4E0 *win);
	virtual bool ChildToBack(cIGZWin_007BE4E0 *win);
	virtual bool ChildStepFront(cIGZWin_007BE4E0 *win);
	virtual bool ChildStepBack(cIGZWin_007BE4E0 *win);
	virtual bool MoveRelativeTo(cIGZWin_007BE4E0 *win, bool above);
	virtual bool ChildMoveRelative(cIGZWin_007BE4E0 *win, cIGZWin_007BE4E0 *relativeTo, bool above);
	virtual bool EnumChildren(uint32_t iid, EnumChildrenCallback callback, void *context);
	virtual bool SortChildren(SortChildrenCallback compare, void *context, bool all);
	virtual cIGZWin_007BE4E0 *GetChildWindowFromID(uint32_t id);
	virtual cIGZWin_007BE4E0 *GetChildWindowFromIDRecursive(uint32_t id);
	virtual bool GetChildAs(uint32_t id, uint32_t iid, void **outPtr);
	virtual bool GetChildAsRecursive(uint32_t id, uint32_t iid, void **outPtr);
	virtual cIGZWin_007BE4E0 *GetWindowFromPoint(int32_t x, int32_t z);
	virtual cIGZWin_007BE4E0 *GetChildWindowFromPoint(int32_t x, int32_t z);
	virtual cIGZWin_007BE4E0 *GetChildWindowFromCursorPoint(int32_t x, int32_t z);
	virtual int32_t GetW() const;
	virtual int32_t GetH() const;
	virtual int32_t GetL() const;
	virtual int32_t GetT() const;
	virtual int32_t GetR() const;
	virtual int32_t GetB() const;
	virtual void GetArea(cRZRect_007BE4E0 &rect) const;
	virtual const cRZRect_007BE4E0 *GetAreaPtr() const;
	virtual void GetAreaAbsolute(cRZRect_007BE4E0 &rect) const;
	virtual const cRZRect_007BE4E0 *GetAreaAbsolutePtr() const;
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
	virtual bool WindowToWindowCoordinates(cIGZWin_007BE4E0 *other, int32_t &x, int32_t &y) const;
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
	virtual cIGZString_007BE4E0 *GetCaption() const;
	virtual cIGZString_007BE4E0 &SetCaption(cIGZString_007BE4E0 const &text);
	virtual cIGZWinKeyAccelerator_007BE4E0 *GetKeyboardAccelerator();
	virtual void SetKeyboardAccelerator(cIGZWinKeyAccelerator_007BE4E0 *accelerator);
	virtual bool AccelerateKeyboardMsg(cGZMessage_007BE4E0 const &msg);
	virtual uint32_t GetKeyEquivalent();
	virtual void SetKeyEquivalent(uint32_t value);
	virtual bool CheckKeyEquivalent(uint32_t key, uint32_t modifiers);
	virtual uint32_t MakeKeyEquivalent(uint32_t key, uint32_t modifiers);
	virtual cIGZWin_007BE4E0 *IsChildKeyEquivalent(uint32_t key, uint32_t modifiers);
	virtual void Slot083();
	virtual void UpdateCursor();
	virtual void SetCursor(cIGZCursor_007BE4E0 *cursor, bool update);
	virtual void SetNotificationTarget(cIGZWin_007BE4E0 *target);
	virtual cIGZWin_007BE4E0 *GetNotificationTarget();
	virtual bool GZPaint();
	virtual bool Plot();
	virtual void Slot090();
	virtual void InvalidateSelf();
	virtual void InvalidateSelfAndParents();
	virtual cIGZWinDraw_007BE4E0 *GetDrawContext();
	virtual cIGZBuffer_007BE4E0 *GetBufferToDrawTo();
	virtual void Slot095();
	virtual void Slot095Recursive();
	virtual void Slot097();
	virtual void Slot097Recursive();
	virtual void Slot099();
	virtual bool Slot100(bool value);
	virtual cIGZBuffer_007BE4E0 *GetPrivateBuffer();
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
	virtual bool GetParam(uint32_t key, cIGZVariant_007BE4E0 **variant);
	virtual bool SetParam(uint32_t key, cIGZVariant_007BE4E0 *variant);
	virtual bool EnumParams(EnumParamsCallback callback, void *context);
	virtual bool AddMessageFilter(cIGZWinMessageFilter_007BE4E0 *filter);
	virtual bool RemoveMessageFilter(cIGZWinMessageFilter_007BE4E0 *filter);
	virtual void SetSizeFromPoint(cRZPoint_007BE4E0 const &size);
	virtual void CenterWindowInRect(const cRZRect_007BE4E0 &rect);
	virtual void CenterWindowInRectPtr(const cRZRect_007BE4E0 *rect);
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
	virtual bool GZOnSetFocus(cIGZWin_007BE4E0 *lostFocus);
	virtual bool GZOnKillFocus(cIGZWin_007BE4E0 *gainedFocus);
	virtual bool GZOnMouseDownL(int32_t x, int32_t z, uint32_t flags);
	virtual bool GZOnMouseDownR(int32_t x, int32_t z, uint32_t flags);
	virtual bool GZOnMouseUpL(int32_t x, int32_t z, uint32_t flags);
	virtual bool GZOnMouseUpR(int32_t x, int32_t z, uint32_t flags);
	virtual bool GZOnMouseMove(int32_t x, int32_t z, uint32_t flags);
	virtual bool GZOnMouseWheel(int32_t x, int32_t z, uint32_t flags, int32_t delta);
	virtual bool GZOnCaptureChanged(cIGZWin_007BE4E0 *oldCapture, cIGZWin_007BE4E0 *newCapture);
	virtual bool GZOnMouseEnter(cIGZWin_007BE4E0 *previous);
	virtual bool GZOnMouseExit(uint32_t data);
	virtual bool GZOnCommand(uint32_t command, uint32_t data);
	virtual bool SendMsgData(cIGZWin_007BE4E0 *win, uint32_t type, uint32_t data1, uint32_t data2, uint32_t data3);
	virtual bool SendMsg(cIGZWin_007BE4E0 *win, cGZMessage_007BE4E0 const &msg);
	virtual bool PostMsgData(cIGZWin_007BE4E0 *win, uint32_t type, uint32_t data1, uint32_t data2, uint32_t data3);
	virtual bool PostMsg(cIGZWin_007BE4E0 *win, cGZMessage_007BE4E0 const &msg);
	virtual ~cGZWin_007BE4E0();
	virtual bool IsTransparentAt(int32_t x, int32_t y);
	virtual bool SetSurfaceSize(int32_t width, int32_t height);
	bool UpdateDrawArea();
	void Fade(uint32_t target, int32_t period);
	bool SetSurfaceEffect(bool enable);
	bool UpdateChildVisibility(bool visible);
	cGZWinChildList_007BE4E0 *DetachChildList();
	bool AddChild(cIGZWin_007BE4E0 *win);
	bool RemoveChild(cIGZWin_007BE4E0 *win);
	cGZWinChildList_007BE4E0 *LockChildren();
	static bool CompareIDs(cIGZWin_007BE4E0 *a, cIGZWin_007BE4E0 *b, void *context);
	bool IsInitialized();
	uint32_t SetInitialized(bool value);
	void SetMemberA0(uint32_t a, uint32_t b);
	bool WinMgrCall37();
	cIGZWin_007BE4E0 *WinMgrCall36();
	bool WinMgrCall29();
	bool WinMgrCall28();
	bool WinMgrCall30();
	bool IsWindowValid(cIGZWin_007BE4E0 *win);
	cIGZCursorManager_007BE4E0 *GetCursorManager();
	void UnlockChildren(cGZWinChildList_007BE4E0 *list);
	void InvalidateParentChain();
	bool FocusWindow(cIGZWin_007BE4E0 *win);
	bool SetFillColorCall(uint32_t color);   // 0x0099BF5E (the direct call)
	uint32_t GetFillColorNativeCall();   // 0x0099BF7A (direct)
	void SetFillColorRGBCall(uint8_t red, uint8_t green, uint8_t blue);   // 0x0099BFAC (direct)
	void GetFillColorRGBCall(uint8_t &red, uint8_t &green, uint8_t &blue);   // 0x0099BFC9 (direct)
	void SetFillColorNativeCall(uint32_t color);   // 0x0099BF1F (direct)

protected:
	cIGZWinMgr_007BE4E0 *winMgr;                       // +0x04
	cIGZKeyboard_007BE4E0 *keyboard;                   // +0x08
	uint32_t refCount;                        // +0x0C
	uint32_t id;                              // +0x10
	cRZRect_007BE4E0 areaAbsolute;                     // +0x14
	cRZRect_007BE4E0 rect24;                           // +0x24
	cRZRect_007BE4E0 rect34;                           // +0x34
	cGZWinChildList_007BE4E0 *childList;               // +0x44
	cIGZWin_007BE4E0 *parent;                          // +0x48
	cIGZWin_007BE4E0 *notificationTarget;              // +0x4C
	cRZString_007BE4E0 caption;                        // +0x50
	cIGZWinSurface_007BE4E0 *surface;                  // +0x64
	cIGZBuffer_007BE4E0 *member68;                     // +0x68
	cIGZWinDraw_007BE4E0 *member6C;                    // +0x6C (the buffer's drawing context)
	bool dirty;                               // +0x70
	bool suppressPresent;                     // +0x71
	uint8_t unknown72[2];
	cIGZCursor_007BE4E0 *cursor;                       // +0x74
	cIGZWinKeyAccelerator_007BE4E0 *keyAccelerator;    // +0x78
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
	cRZRect_007BE4E0 area;                             // +0xA8
	cRZRect_007BE4E0 rectB8;                           // +0xB8
	uint32_t flags;                           // +0xC8
	uint32_t instanceID;                      // +0xCC
	cRZColor32_007BE4E0 shadeColor;                    // +0xD0
	uint32_t fillColor;                       // +0xD4
};


template <class T_007BE4E0>
struct cRefHand152_007BE4E0
{
	cRefHand152_007BE4E0() : p(0) {}
	~cRefHand152_007BE4E0() { if (p) p->Release(); }
	T_007BE4E0 *p;
};

struct cSync152_007BE4E0
{
	cSync152_007BE4E0();    // 0x00932C23
	~cSync152_007BE4E0();   // 0x00932AFE
	uint8_t pad[0x28];
};

class __declspec(novtable) cIGZWinK_007BE4E0 : public cIGZUnknown
{
public:
	virtual void Slot003() = 0;
};

class cWinG7BE4E0_007BE4E0 : public cGZWin_007BE4E0, public cIGZWinK_007BE4E0
{
public:
	cWinG7BE4E0_007BE4E0();
	virtual ~cWinG7BE4E0_007BE4E0();
// vtable 00AB9EB8: 151 slots
	virtual bool QueryInterface(uint32_t iid, void **outPtr);  // [0] 007BE180
	virtual uint32_t AddRef();  // [1] 007BE160 cWin687C20Primary::P001
	virtual uint32_t Release();  // [2] 007BE170 cWin687C20Primary::P002
	virtual bool Init();  // [4] 007BE5D0
	virtual bool Shutdown();  // [5] 007BE2D0
	virtual bool GZPaint();  // [88] 007BE3A0
	virtual bool GZOnKeyDown(uint32_t key, uint32_t modifiers);  // [130] 007BE1E0
	virtual bool GZOnMouseDownL(int32_t x, int32_t z, uint32_t flags);  // [134] 007BE6A0
// vtable 00AB9EA4: 4 slots
	virtual void Slot003();  // [3] 007BE370
protected:
	cRefHand152_007BE4E0<cIGZUnknown> hDC;
	cRefHand152_007BE4E0<cIGZUnknown> hE0;
	cRefHand152_007BE4E0<cIGZUnknown> hE4;
	cSync152_007BE4E0 sync;       // +0xE8
	bool b110;
	uint32_t f114;
};

#pragma code_seg(".text$007BE4E0")
cWinG7BE4E0_007BE4E0::cWinG7BE4E0_007BE4E0()
	: b110(false), f114(0)
{
	SetFlag(0x10000, false);
}


#pragma code_seg()

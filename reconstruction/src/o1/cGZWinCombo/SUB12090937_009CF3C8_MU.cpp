// flags: o1
// cGZWin (name inferred): the framework's window base class behind the game's
// windows (its constructor is 0x0099D938, its own vtable 0x00ADC8D8), over a
// cIGZWin interface of 151 slots. Slot names follow gzcom-dll's cIGZWin where
// the code confirms them, else what the code does; the rest are numbered.
// Overloaded interface methods get distinct names here (MSVC would group
// overloads, which the numbered layout must not do).
#include <stddef.h>
#include <time.h>
#include <stdlib.h>
#include <list>
#include <map>
#include <string>
#include <algorithm>
#include "cIGZString.h"
#include "gzcom.h"
#include "cRZAutoRefCount.h"
#include "cRZUnknown.h"

class cRZString : public cIGZString, public std::string
{
public:
	cRZString();
	// (with its default arguments, also the copy constructor)
	cRZString(const cRZString &src, uint32_t position = 0, uint32_t count = (uint32_t)-1);
	cRZString(const char *src);   // 0x00408480
	cRZString(const char *src, uint32_t length);
	cRZString(const cIGZString &src);
	cRZString(char c, uint32_t count) : std::string(count, c), refCount(0) {}
	cRZString(const std::string &src);
	cRZString &operator=(const cRZString &src) { std::string::operator=(src); return *this; }
	virtual ~cRZString() {}

	void MakeLower();
	void Trim_009CF3C8();   // 0x0090E8A6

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


struct cGZMessage
{
	uint32_t type;
	uint32_t data1;
	uint32_t data2;
	uint32_t data3;
};

// (a packed colour, opaque white unless set)
struct cRZColor32
{
	cRZColor32() : value(0xFFFFFFFF) {}
	operator uint32_t() const { return value; }
	cRZColor32 &operator=(uint32_t v) { value = v; return *this; }
	uint32_t value;
};

struct cRZPoint
{
	int32_t x, y;
};

struct cRZRect
{
	cRZRect() {}
	cRZRect(int32_t l, int32_t t, int32_t r, int32_t b) : left(l), top(t), right(r), bottom(b) {}
	void MoveTo(const cRZPoint &point);   // 0x0082AE40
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
	cRZRect *Unknown798090(cRZRect *out, const cRZRect *origin) const;   // 0x00798090

	int32_t left, top, right, bottom;
};

class cIGZKeyboard;
class cIGZWin;
// (the value slots used here; each type has GetVal(), GetVal(&) and SetVal)
class cIGZVariant : public cIGZUnknown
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

class cRZVariant : public cIGZVariant
{
public:
	cRZVariant();   // 0x009166D4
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
class cIGZWinSurfaceFade : public cIGZUnknown
{
public:
	virtual void SetFade(uint32_t red, uint32_t green, uint32_t blue, uint32_t alpha) = 0;   // slot 3
};

typedef bool (*EnumChildrenCallback)(cIGZWin *parent, uint32_t id, void *object, void *context);
typedef bool (*SortChildrenCallback)(cIGZWin *a, cIGZWin *b, void *context);
typedef bool (*EnumParamsCallback)(cIGZWin *win, uint32_t key, cIGZVariant *value, void *context);

// the children, with a count of walks in progress: a list replaced while it
// is being walked is freed by the last UnlockChildren()
struct cGZWinChildList
{
	cGZWinChildList();
	cGZWinChildList(const cGZWinChildList &other);

	std::list<cIGZWin *> children;
	int32_t lockCount;
};


class cIGZWinMessageFilter : public cIGZUnknown
{
public:
	virtual bool DoMessage(cIGZWin *win, cGZMessage &msg) = 0;   // slot 3
};

struct cGZPixelFormat
{
	cGZPixelFormat(int32_t type);   // 0x0044A490
	cGZPixelFormat(const cGZPixelFormat &other);
	int32_t type;
	uint32_t bitsPerPixel;
};

// (a drawing target at +0x64)
class cIGZWinSurface : public cIGZUnknown
{
public:
	virtual bool Create(int32_t width, int32_t height, cGZPixelFormat format) = 0;   // slot 3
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

class cIGZCursor : public cIGZUnknown
{
public:
	virtual void Unused03() = 0;
	virtual void Unused04() = 0;
	virtual void SetCursor(bool show) = 0;   // slot 5
};

class cIGZCursorManager : public cIGZUnknown
{
public:
	virtual void Unused03() = 0;
	virtual void Unused04() = 0;
	virtual void Unused05() = 0;
	virtual void Unused06() = 0;
	virtual void Unused07() = 0;
	virtual void Unused08() = 0;
	virtual cIGZCursor *GetCursor(uint32_t id) = 0;   // slot 9
};

// (only the slots used here)
class cIGZWinMgr : public cIGZUnknown
{
public:
	virtual cIGZWin *GetMainWindow() = 0;   // slot 3
	virtual void Unused04() = 0;
	virtual void Unused05() = 0;
	virtual void Unused06() = 0;
	virtual void Unused07() = 0;
	virtual void ExecutePlotStrategy() = 0;   // slot 8
	virtual void Unused09() = 0;
	virtual void Unused10() = 0;
	virtual void Unused11() = 0;
	virtual void Unused12() = 0;
	virtual void Unused13() = 0;
	virtual void Unused14() = 0;
	virtual void PostMessage(cIGZWin *win, cGZMessage const &msg) = 0;   // slot 15
	virtual void Unused16() = 0;
	virtual void Unused17() = 0;
	virtual void Unused18() = 0;
	virtual void Unused19() = 0;
	virtual void AddWindowToValidList(cIGZWin *win) = 0;     // slot 20
	virtual void RemoveWindowFromValidList(cIGZWin *win) = 0;   // slot 21
	virtual void Unknown22(cIGZWin *win) = 0;
	virtual bool DestroyWindow(cIGZWin *win) = 0;   // slot 23
	virtual bool IsWindowValid(cIGZWin *win) = 0;   // slot 24
	virtual cIGZWin *GetWindowFromPoint(int32_t x, int32_t z) = 0;   // slot 25
	virtual void Unused26() = 0;
	virtual void Unused27() = 0;
	virtual cIGZWin *Unknown28() = 0;
	virtual bool Unknown29(cIGZWin *win) = 0;
	virtual bool Unknown30(cIGZWin *win) = 0;
	virtual void Unused31() = 0;
	virtual cIGZCursorManager *GetCursorManager() = 0;   // slot 32
	virtual void Unused33() = 0;
	virtual void Unused34() = 0;
	virtual void Unused35() = 0;
	virtual cIGZWin *Unknown36() = 0;
	virtual bool GZSetFocus(cIGZWin *win) = 0;   // slot 37
	virtual cIGZKeyboard *GetKeyboard() = 0;   // slot 38
	virtual void Unused39() = 0;
	virtual void Unused40() = 0;
	virtual int32_t Unknown41(cIGZWin *win) = 0;
};

cIGZWinMgr *RZGetWinMgr();   // 0x00913C46

class cIGZWinKeyAccelerator : public cIGZUnknown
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
	virtual bool ProcessAccelerator(cGZMessage const &msg) = 0;   // slot 14
};

// (the graphics system and draw buffers make colours: slots 34 and 30)
class cIGZBuffer;

class cIGZGraphicSystem : public cIGZUnknown
{
public:
	virtual void CreateBuffer(cIGZWinSurface **surface) = 0;   // slot 3
	virtual void Unused04() = 0; virtual void Unused05() = 0;
	virtual void Unused06() = 0; virtual void Unused07() = 0;
	virtual cIGZBuffer *ActiveDrawBuffer() = 0;   // slot 8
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

cIGZGraphicSystem *RZGetGraphicSystem();   // 0x00913C1A

// (cRZSysServPtr, under a name of its own as elsewhere: these calls go to the
// game-code copies of its constructors and of its destructor, 0x004495C0)
template <class T, uint32_t iid, uint32_t srvid>
class cRZSysServPtrGame
{
public:
	cRZSysServPtrGame();
	~cRZSysServPtrGame();
	operator T*() const { return srv; }
protected:
	T *srv;
};

class cIGZWinSurfaceFactory : public cIGZUnknown
{
public:
	virtual void Unused03() = 0; virtual void Unused04() = 0;
	virtual bool CreateSurface(cIGZWinSurface **surface, int32_t width, int32_t height, uint32_t flags) = 0;   // slot 5
};

typedef cRZSysServPtrGame<cIGZGraphicSystem, 0x0073283C, 0xC416025C> cGraphicSystemPtr;      // 0x00449560
typedef cRZSysServPtrGame<cIGZWinSurfaceFactory, 0x4B2EA3B3, 0xEB2EA3CB> cSurfaceFactoryPtr;   // 0x00449720

// (a drawing context: the slots used here)
class cIGZWinDraw : public cIGZUnknown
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
	virtual void SetAlpha(float a) = 0; virtual void Unused26() = 0; virtual void Unused27() = 0;
	virtual void Unused28() = 0; virtual void Unused29() = 0; virtual void Unused30() = 0;
	virtual void Unused31() = 0; virtual void Unused32() = 0; virtual void Unused33() = 0;
	virtual void DrawLine(int32_t x1, int32_t y1, int32_t x2, int32_t y2) = 0;   // slot 34
	virtual void FillRect(const cRZRect *rect) = 0;   // slot 35
	virtual void Unused36() = 0; virtual void Unused37() = 0;
	virtual void Blit(cIGZUnknown *bitmap, const cRZRect *src, const cRZRect *dst) = 0;   // slot 38
};

// (a buffer's drawing access: slot 4)
class cIGZBufferPixels : public cIGZUnknown
{
public:
	virtual void Unused03() = 0;
	virtual cIGZWinDraw *GetPixels() = 0;   // slot 4
};

// (an unidentified framework service: slot 32 looks up an effect by ID)
class cIGZDrawService : public cIGZUnknown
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

cIGZDrawService *RZGetDrawService();   // 0x00913C72

class cIGZBuffer : public cIGZUnknown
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

class __declspec(novtable) cIGZWin : public cIGZUnknown
{
public:
	virtual bool QueryInterface(uint32_t iid, void **outPtr) = 0;
	virtual uint32_t AddRef() = 0;
	virtual uint32_t Release() = 0;
	virtual bool DoMessage(cGZMessage &msg) = 0;
	virtual bool Init() = 0;
	virtual bool Shutdown() = 0;
	virtual cIGZWinMgr *Slot006_009CF3C8() = 0;
	virtual bool SetWindowManager(cIGZWinMgr *winMgr) = 0;
	virtual void Slot008() = 0;
	virtual bool SetKeyboard(cIGZKeyboard *keyboard) = 0;
	virtual cIGZWin *GetMainWindow() = 0;
	virtual cIGZWin *GetParentWin() = 0;
	virtual bool SetParentWin(cIGZWin *win) = 0;
	virtual int32_t GetChildCount() = 0;
	virtual bool ChildAdd(cIGZWin *win) = 0;
	virtual bool ChildRemove(cIGZWin *win) = 0;
	virtual bool ChildDelete(cIGZWin *win) = 0;
	virtual bool ChildDeleteAbsolute(cIGZWin *win) = 0;
	virtual bool ChildDeleteAll() = 0;
	virtual bool ChildExistsByID(uint32_t id) = 0;
	virtual bool ChildExists(cIGZWin *win) = 0;
	virtual bool IsWinInParentChain(cIGZWin *win) = 0;
	virtual bool IsWinInChildChain(cIGZWin *win) = 0;
	virtual bool PullToFront() = 0;
	virtual bool SendToBack() = 0;
	virtual bool ChildToFrontByID(uint32_t id) = 0;
	virtual bool ChildToFront(cIGZWin *win) = 0;
	virtual bool ChildToBack(cIGZWin *win) = 0;
	virtual bool ChildStepFront(cIGZWin *win) = 0;
	virtual bool ChildStepBack(cIGZWin *win) = 0;
	virtual bool MoveRelativeTo(cIGZWin *win, bool above) = 0;
	virtual bool ChildMoveRelative(cIGZWin *win, cIGZWin *relativeTo, bool above) = 0;
	virtual bool EnumChildren(uint32_t iid, EnumChildrenCallback callback, void *context) = 0;
	virtual bool SortChildren(SortChildrenCallback compare, void *context, bool all) = 0;
	virtual cIGZWin *GetChildWindowFromID(uint32_t id) = 0;
	virtual cIGZWin *GetChildWindowFromIDRecursive(uint32_t id) = 0;
	virtual bool GetChildAs(uint32_t id, uint32_t iid, void **outPtr) = 0;
	virtual bool GetChildAsRecursive(uint32_t id, uint32_t iid, void **outPtr) = 0;
	virtual cIGZWin *GetWindowFromPoint(int32_t x, int32_t z) = 0;
	virtual cIGZWin *GetChildWindowFromPoint(int32_t x, int32_t z) = 0;
	virtual cIGZWin *GetChildWindowFromCursorPoint(int32_t x, int32_t z) = 0;
	virtual int32_t GetW() const = 0;
	virtual int32_t GetH() const = 0;
	virtual int32_t GetL() const = 0;
	virtual int32_t GetT() const = 0;
	virtual int32_t GetR() const = 0;
	virtual int32_t GetB() const = 0;
	virtual void GetArea(cRZRect &rect) const = 0;
	virtual const cRZRect *GetAreaPtr() const = 0;
	virtual void GetAreaAbsolute(cRZRect &rect) const = 0;
	virtual const cRZRect *GetAreaAbsolutePtr() const = 0;
	virtual void SetW(int32_t width) = 0;
	virtual void SetH(int32_t height) = 0;
	virtual void SetSize(int32_t width, int32_t height) = 0;
	virtual void Slot054_009CF3C8() = 0;
	virtual void SetArea(int32_t left, int32_t top, int32_t right, int32_t bottom) = 0;
	virtual void GZWinMoveTo(int32_t x, int32_t y) = 0;
	virtual void GZWinOffset(int32_t dx, int32_t dy) = 0;
	virtual void Slot058() = 0;
	virtual void ScreenToWindowCoordinates(int32_t &x, int32_t &y) const = 0;
	virtual void WindowToScreenCoordinates(int32_t &x, int32_t &y) const = 0;
	virtual bool WindowToWindowCoordinates(cIGZWin *other, int32_t &x, int32_t &y) const = 0;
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
	virtual cIGZString *GetCaption() const = 0;
	virtual cIGZString &SetCaption(cIGZString const &text) = 0;
	virtual cIGZWinKeyAccelerator *GetKeyboardAccelerator() = 0;
	virtual void SetKeyboardAccelerator(cIGZWinKeyAccelerator *accelerator) = 0;
	virtual bool AccelerateKeyboardMsg(cGZMessage const &msg) = 0;
	virtual uint32_t GetKeyEquivalent() = 0;
	virtual void SetKeyEquivalent(uint32_t value) = 0;
	virtual bool CheckKeyEquivalent(uint32_t key, uint32_t modifiers) = 0;
	virtual uint32_t MakeKeyEquivalent(uint32_t key, uint32_t modifiers) = 0;
	virtual cIGZWin *IsChildKeyEquivalent(uint32_t key, uint32_t modifiers) = 0;
	virtual void Slot083() = 0;
	virtual void UpdateCursor() = 0;
	virtual void SetCursor(cIGZCursor *cursor, bool update) = 0;
	virtual void SetNotificationTarget(cIGZWin *target) = 0;
	virtual cIGZWin *GetNotificationTarget() = 0;
	virtual bool GZPaint() = 0;
	virtual bool Plot() = 0;
	virtual void Slot090() = 0;
	virtual void InvalidateSelf() = 0;
	virtual void InvalidateSelfAndParents() = 0;
	virtual cIGZWinDraw *GetDrawContext() = 0;
	virtual cIGZBuffer *GetBufferToDrawTo() = 0;
	virtual void Slot095() = 0;
	virtual void Slot095Recursive() = 0;
	virtual void Slot097() = 0;
	virtual void Slot097Recursive() = 0;
	virtual void Slot099() = 0;
	virtual bool Slot100(bool value) = 0;
	virtual cIGZBuffer *GetPrivateBuffer() = 0;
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
	virtual bool GetParam(uint32_t key, cIGZVariant **variant) = 0;
	virtual bool SetParam(uint32_t key, cIGZVariant *variant) = 0;
	virtual bool EnumParams(EnumParamsCallback callback, void *context) = 0;
	virtual bool AddMessageFilter(cIGZWinMessageFilter *filter) = 0;
	virtual bool RemoveMessageFilter(cIGZWinMessageFilter *filter) = 0;
	virtual void SetSizeFromPoint(cRZPoint const &size) = 0;
	virtual void CenterWindowInRect(const cRZRect &rect) = 0;
	virtual void CenterWindowInRectPtr(const cRZRect *rect) = 0;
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
	virtual bool GZOnSetFocus(cIGZWin *lostFocus) = 0;
	virtual bool GZOnKillFocus(cIGZWin *gainedFocus) = 0;
	virtual bool GZOnMouseDownL(int32_t x, int32_t z, uint32_t flags) = 0;
	virtual bool GZOnMouseDownR(int32_t x, int32_t z, uint32_t flags) = 0;
	virtual bool GZOnMouseUpL(int32_t x, int32_t z, uint32_t flags) = 0;
	virtual bool GZOnMouseUpR(int32_t x, int32_t z, uint32_t flags) = 0;
	virtual bool GZOnMouseMove(int32_t x, int32_t z, uint32_t flags) = 0;
	virtual bool GZOnMouseWheel(int32_t x, int32_t z, uint32_t flags, int32_t delta) = 0;
	virtual bool GZOnCaptureChanged(cIGZWin *oldCapture, cIGZWin *newCapture) = 0;
	virtual bool GZOnMouseEnter(cIGZWin *previous) = 0;
	virtual bool GZOnMouseExit(uint32_t data) = 0;
	virtual bool GZOnCommand(uint32_t command, uint32_t data) = 0;
	virtual bool SendMsgData(cIGZWin *win, uint32_t type, uint32_t data1, uint32_t data2, uint32_t data3) = 0;
	virtual bool SendMsg(cIGZWin *win, cGZMessage const &msg) = 0;
	virtual bool PostMsgData(cIGZWin *win, uint32_t type, uint32_t data1, uint32_t data2, uint32_t data3) = 0;
	virtual bool PostMsg(cIGZWin *win, cGZMessage const &msg) = 0;
	virtual ~cIGZWin() {}   // (slot 148)
	virtual bool IsTransparentAt(int32_t x, int32_t y) = 0;
	virtual bool SetSurfaceSize(int32_t width, int32_t height) = 0;
};

class cGZWin : public cIGZWin
{
public:
	cGZWin();

	typedef std::list<cIGZWin *>::iterator ChildIterator;
	typedef std::list<cIGZWin *>::const_iterator ChildConstIterator;
	typedef std::map<uint32_t, cIGZVariant *> ParamMap;
	typedef std::list<cRZAutoRefCount<cIGZWinMessageFilter> > FilterList;

	virtual bool QueryInterface(uint32_t iid, void **outPtr);
	virtual uint32_t AddRef();
	virtual uint32_t Release();
	virtual bool DoMessage(cGZMessage &msg);
	virtual bool Init();
	virtual bool Shutdown();
	virtual cIGZWinMgr *Slot006_009CF3C8();
	virtual bool SetWindowManager(cIGZWinMgr *winMgr);
	virtual void Slot008();
	virtual bool SetKeyboard(cIGZKeyboard *keyboard);
	virtual cIGZWin *GetMainWindow();
	virtual cIGZWin *GetParentWin();
	virtual bool SetParentWin(cIGZWin *win);
	virtual int32_t GetChildCount();
	virtual bool ChildAdd(cIGZWin *win);
	virtual bool ChildRemove(cIGZWin *win);
	virtual bool ChildDelete(cIGZWin *win);
	virtual bool ChildDeleteAbsolute(cIGZWin *win);
	virtual bool ChildDeleteAll();
	virtual bool ChildExistsByID(uint32_t id);
	virtual bool ChildExists(cIGZWin *win);
	virtual bool IsWinInParentChain(cIGZWin *win);
	virtual bool IsWinInChildChain(cIGZWin *win);
	virtual bool PullToFront();
	virtual bool SendToBack();
	virtual bool ChildToFrontByID(uint32_t id);
	virtual bool ChildToFront(cIGZWin *win);
	virtual bool ChildToBack(cIGZWin *win);
	virtual bool ChildStepFront(cIGZWin *win);
	virtual bool ChildStepBack(cIGZWin *win);
	virtual bool MoveRelativeTo(cIGZWin *win, bool above);
	virtual bool ChildMoveRelative(cIGZWin *win, cIGZWin *relativeTo, bool above);
	virtual bool EnumChildren(uint32_t iid, EnumChildrenCallback callback, void *context);
	virtual bool SortChildren(SortChildrenCallback compare, void *context, bool all);
	virtual cIGZWin *GetChildWindowFromID(uint32_t id);
	virtual cIGZWin *GetChildWindowFromIDRecursive(uint32_t id);
	virtual bool GetChildAs(uint32_t id, uint32_t iid, void **outPtr);
	virtual bool GetChildAsRecursive(uint32_t id, uint32_t iid, void **outPtr);
	virtual cIGZWin *GetWindowFromPoint(int32_t x, int32_t z);
	virtual cIGZWin *GetChildWindowFromPoint(int32_t x, int32_t z);
	virtual cIGZWin *GetChildWindowFromCursorPoint(int32_t x, int32_t z);
	virtual int32_t GetW() const;
	virtual int32_t GetH() const;
	virtual int32_t GetL() const;
	virtual int32_t GetT() const;
	virtual int32_t GetR() const;
	virtual int32_t GetB() const;
	virtual void GetArea(cRZRect &rect) const;
	virtual const cRZRect *GetAreaPtr() const;
	virtual void GetAreaAbsolute(cRZRect &rect) const;
	virtual const cRZRect *GetAreaAbsolutePtr() const;
	virtual void SetW(int32_t width);
	virtual void SetH(int32_t height);
	virtual void SetSize(int32_t width, int32_t height);
	virtual void Slot054_009CF3C8();
	virtual void SetArea(int32_t left, int32_t top, int32_t right, int32_t bottom);
	virtual void GZWinMoveTo(int32_t x, int32_t y);
	virtual void GZWinOffset(int32_t dx, int32_t dy);
	virtual void Slot058();
	virtual void ScreenToWindowCoordinates(int32_t &x, int32_t &y) const;
	virtual void WindowToScreenCoordinates(int32_t &x, int32_t &y) const;
	virtual bool WindowToWindowCoordinates(cIGZWin *other, int32_t &x, int32_t &y) const;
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
	virtual cIGZString *GetCaption() const;
	virtual cIGZString &SetCaption(cIGZString const &text);
	virtual cIGZWinKeyAccelerator *GetKeyboardAccelerator();
	virtual void SetKeyboardAccelerator(cIGZWinKeyAccelerator *accelerator);
	virtual bool AccelerateKeyboardMsg(cGZMessage const &msg);
	virtual uint32_t GetKeyEquivalent();
	virtual void SetKeyEquivalent(uint32_t value);
	virtual bool CheckKeyEquivalent(uint32_t key, uint32_t modifiers);
	virtual uint32_t MakeKeyEquivalent(uint32_t key, uint32_t modifiers);
	virtual cIGZWin *IsChildKeyEquivalent(uint32_t key, uint32_t modifiers);
	virtual void Slot083();
	virtual void UpdateCursor();
	virtual void SetCursor(cIGZCursor *cursor, bool update);
	virtual void SetNotificationTarget(cIGZWin *target);
	virtual cIGZWin *GetNotificationTarget();
	virtual bool GZPaint();
	virtual bool Plot();
	virtual void Slot090();
	virtual void InvalidateSelf();
	virtual void InvalidateSelfAndParents();
	virtual cIGZWinDraw *GetDrawContext();
	virtual cIGZBuffer *GetBufferToDrawTo();
	virtual void Slot095();
	virtual void Slot095Recursive();
	virtual void Slot097();
	virtual void Slot097Recursive();
	virtual void Slot099();
	virtual bool Slot100(bool value);
	virtual cIGZBuffer *GetPrivateBuffer();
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
	virtual bool GetParam(uint32_t key, cIGZVariant **variant);
	virtual bool SetParam(uint32_t key, cIGZVariant *variant);
	virtual bool EnumParams(EnumParamsCallback callback, void *context);
	virtual bool AddMessageFilter(cIGZWinMessageFilter *filter);
	virtual bool RemoveMessageFilter(cIGZWinMessageFilter *filter);
	virtual void SetSizeFromPoint(cRZPoint const &size);
	virtual void CenterWindowInRect(const cRZRect &rect);
	virtual void CenterWindowInRectPtr(const cRZRect *rect);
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
	virtual bool GZOnSetFocus(cIGZWin *lostFocus);
	virtual bool GZOnKillFocus(cIGZWin *gainedFocus);
	virtual bool GZOnMouseDownL(int32_t x, int32_t z, uint32_t flags);
	virtual bool GZOnMouseDownR(int32_t x, int32_t z, uint32_t flags);
	virtual bool GZOnMouseUpL(int32_t x, int32_t z, uint32_t flags);
	virtual bool GZOnMouseUpR(int32_t x, int32_t z, uint32_t flags);
	virtual bool GZOnMouseMove(int32_t x, int32_t z, uint32_t flags);
	virtual bool GZOnMouseWheel(int32_t x, int32_t z, uint32_t flags, int32_t delta);
	virtual bool GZOnCaptureChanged(cIGZWin *oldCapture, cIGZWin *newCapture);
	virtual bool GZOnMouseEnter(cIGZWin *previous);
	virtual bool GZOnMouseExit(uint32_t data);
	virtual bool GZOnCommand(uint32_t command, uint32_t data);
	virtual bool SendMsgData(cIGZWin *win, uint32_t type, uint32_t data1, uint32_t data2, uint32_t data3);
	virtual bool SendMsg(cIGZWin *win, cGZMessage const &msg);
	virtual bool PostMsgData(cIGZWin *win, uint32_t type, uint32_t data1, uint32_t data2, uint32_t data3);
	virtual bool PostMsg(cIGZWin *win, cGZMessage const &msg);
	virtual ~cGZWin();
	virtual bool IsTransparentAt(int32_t x, int32_t y);
	virtual bool SetSurfaceSize(int32_t width, int32_t height);
	bool UpdateDrawArea();
	void Fade(uint32_t target, int32_t period);
	bool SetSurfaceEffect(bool enable);
	bool UpdateChildVisibility(bool visible);
	cGZWinChildList *DetachChildList();
	bool AddChild(cIGZWin *win);
	bool RemoveChild(cIGZWin *win);
	cGZWinChildList *LockChildren();
	static bool CompareIDs(cIGZWin *a, cIGZWin *b, void *context);
	bool IsInitialized();
	uint32_t SetInitialized(bool value);
	void SetMemberA0(uint32_t a, uint32_t b);
	bool WinMgrCall37();
	cIGZWin *WinMgrCall36();
	bool WinMgrCall29();
	bool WinMgrCall28();
	bool WinMgrCall30();
	bool IsWindowValid(cIGZWin *win);
	cIGZCursorManager *GetCursorManager();
	void UnlockChildren(cGZWinChildList *list);
	void InvalidateParentChain();
	bool FocusWindow(cIGZWin *win);
	bool CaptureMouse();   // 0x0099BDFE
	bool IsMouseCaptured();   // 0x0099BE0A
	bool ReleaseMouse();   // 0x0099BE1E
	void SetFocusSelf_009CF3C8();   // 0x0099BDE4

protected:
	cIGZWinMgr *winMgr;                       // +0x04
	cIGZKeyboard *keyboard;                   // +0x08
	uint32_t refCount;                        // +0x0C
	uint32_t id;                              // +0x10
	cRZRect areaAbsolute;                     // +0x14
	cRZRect rect24;                           // +0x24
	cRZRect rect34;                           // +0x34
	cGZWinChildList *childList;               // +0x44
	cIGZWin *parent;                          // +0x48
	cIGZWin *notificationTarget;              // +0x4C
	cRZString caption;                        // +0x50
	cIGZWinSurface *surface;                  // +0x64
	cIGZBuffer *member68;                     // +0x68
	cIGZWinDraw *member6C;                    // +0x6C (the buffer's drawing context)
	bool dirty;                               // +0x70
	bool suppressPresent;                     // +0x71
	uint8_t unknown72[2];
	cIGZCursor *cursor;                       // +0x74
	cIGZWinKeyAccelerator *keyAccelerator;    // +0x78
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
	cRZRect area;                             // +0xA8
	cRZRect rectB8;                           // +0xB8
	uint32_t flags;                           // +0xC8
	uint32_t instanceID;                      // +0xCC
	cRZColor32 shadeColor;                    // +0xD0
	uint32_t fillColor;                       // +0xD4
};


#pragma warning(disable: 4716)
// ---- cGZWinCombo_009CF3C8 (Mac name; interface id 0x412CE496 at +0xD8): a combo box.
// Vtables 0xAE2970 (window, own virtuals from slot 151) and 0xAE2BE8
// (cIGZWinCombo_009CF3C8, 42 slots). A text edit child (id 0x53430D98) shows the
// selection; the arrow button is drawn by the combo itself.

class cIGZStrX_009CF3C8 : public cIGZUnknown
{
public:
	virtual void u03_009CF3C8() = 0; virtual void u04_009CF3C8() = 0; virtual void u05_009CF3C8() = 0; virtual void u06_009CF3C8() = 0;
	virtual void u07_009CF3C8() = 0; virtual void u08_009CF3C8() = 0; virtual void u09_009CF3C8() = 0;
	virtual bool IsEqual(const void *other, bool caseSensitive) = 0;   // slot 10
	virtual void u11_009CF3C8() = 0; virtual void u12_009CF3C8() = 0; virtual void u13_009CF3C8() = 0;
	virtual void CopyFrom_009CF3C8(void *other) = 0;   // slot 14
};

class cIGZImgX_009CF3C8 : public cIGZUnknown
{
public:
	virtual void u03_009CF3C8() = 0; virtual void u04_009CF3C8() = 0; virtual void u05_009CF3C8() = 0; virtual void u06_009CF3C8() = 0;
	virtual void u07_009CF3C8() = 0; virtual void u08_009CF3C8() = 0;
	virtual int32_t GetWidth() = 0;   // 9
	virtual int32_t GetHeight() = 0;   // 10
};

class cIGZDrawSvcC_009CF3C8 : public cIGZUnknown
{
public:
	virtual void u03_009CF3C8() = 0; virtual void u04_009CF3C8() = 0;
	virtual cIGZUnknown *GetFont(uint32_t id) = 0;   // slot 5
	virtual void u06_009CF3C8() = 0;
	virtual cIGZUnknown *GetImage_009CF3C8(uint32_t id) = 0;   // slot 7
	virtual void u08_009CF3C8() = 0; virtual void u09_009CF3C8() = 0; virtual void u10_009CF3C8() = 0; virtual void u11_009CF3C8() = 0;
	virtual void u12_009CF3C8() = 0; virtual void u13_009CF3C8() = 0; virtual void u14_009CF3C8() = 0; virtual void u15_009CF3C8() = 0;
	virtual void u16_009CF3C8() = 0; virtual void u17_009CF3C8() = 0; virtual void u18_009CF3C8() = 0; virtual void u19_009CF3C8() = 0;
	virtual void u20_009CF3C8() = 0; virtual void u21_009CF3C8() = 0; virtual void u22_009CF3C8() = 0; virtual void u23_009CF3C8() = 0;
	virtual void u24_009CF3C8() = 0; virtual void u25_009CF3C8() = 0; virtual void u26_009CF3C8() = 0; virtual void u27_009CF3C8() = 0;
	virtual void u28_009CF3C8() = 0; virtual void u29_009CF3C8() = 0; virtual void u30_009CF3C8() = 0; virtual void u31_009CF3C8() = 0;
	virtual uint32_t GetColorValue(uint32_t id) = 0;   // slot 32
};
cIGZDrawSvcC_009CF3C8 *RZGetDrawSvcC_009CF3C8();   // 0x00913C72

struct cStrAlloc_009CF3C8 { cStrAlloc_009CF3C8() {} };
struct cStrNode_009CF3C8;
struct cStrIter_009CF3C8
{
	cStrIter_009CF3C8() {}
	cStrIter_009CF3C8(cStrNode_009CF3C8 *n) : node(n) {}
	cStrIter_009CF3C8(const cStrIter_009CF3C8 &o) : node(o.node) {}
	cStrNode_009CF3C8 *node;
};
struct cStrList_009CF3C8
{
	cStrList_009CF3C8(const cStrAlloc_009CF3C8 &alloc = cStrAlloc_009CF3C8());   // 0x0043AEF0 (a list of cRZString)
	~cStrList_009CF3C8();   // 0x0043AF20
	void pop_front();   // 0x004974C0
	cStrIter_009CF3C8 erase(cStrIter_009CF3C8 it);   // 0x00456AB0
	void erase_range_009CF3C8(cStrIter_009CF3C8 first, cStrIter_009CF3C8 &last);   // 0x007B6F80
	void push_front(const cRZString &s);   // 0x0091B32D
	cStrIter_009CF3C8 insert(cStrIter_009CF3C8 pos, const cRZString &s);   // 0x00457250
	void push_back(const cRZString &s);   // 0x004580E0
	void *node;
};
struct cStrNode_009CF3C8 { cStrNode_009CF3C8 *next; cStrNode_009CF3C8 *prev; };

void __cdecl ComboDrawArrow_009CF3C8(cIGZWinDraw *draw, const cRZRect *rect, uint32_t color, uint32_t a, uint32_t b);   // 0x008D9900
class cBaseTEX_009CF3C8
{
public:
	virtual void Unused0_009CF3C8();
	uint8_t pad[0xd4];
};
class cIGZTEditX_009CF3C8
{
public:
	virtual bool QueryInterface(uint32_t iid, void **outPtr);
	virtual uint32_t AddRef();
	virtual uint32_t Release();
	virtual void u03_009CF3C8();
	virtual void u04_009CF3C8();
	virtual cIGZWin *AsIGZWin();
	virtual void u06_009CF3C8();
	virtual void u07_009CF3C8();
	virtual void u08_009CF3C8();
	virtual void SetFont(cIGZUnknown *font);
	virtual void u10_009CF3C8();
	virtual void u11_009CF3C8();
	virtual bool SetFontColor_009CF3C8(int32_t index, uint32_t color);
	virtual void u13_009CF3C8();
	virtual void u14_009CF3C8();
	virtual void u15_009CF3C8();
	virtual void u16_009CF3C8();
	virtual void u17_009CF3C8();
	virtual void u18_009CF3C8();
	virtual void u19_009CF3C8();
	virtual void u20_009CF3C8();
	virtual void u21_009CF3C8();
	virtual void u22_009CF3C8();
	virtual void u23_009CF3C8();
	virtual void u24_009CF3C8();
	virtual void u25_009CF3C8();
	virtual void u26_009CF3C8();
	virtual void u27_009CF3C8();
	virtual void u28_009CF3C8();
	virtual void u29_009CF3C8();
	virtual void u30_009CF3C8();
	virtual void u31_009CF3C8();
	virtual void u32_009CF3C8();
	virtual void u33_009CF3C8();
	virtual void u34_009CF3C8();
	virtual void u35_009CF3C8();
	virtual void u36_009CF3C8();
	virtual void SetOutline_009CF3C8(bool on, uint32_t color);
	virtual void u38_009CF3C8();
	virtual void u39_009CF3C8();
	virtual void SetGutterA_009CF3C8(int32_t value);
	virtual void u41_009CF3C8();
	virtual void SetGutterB_009CF3C8(int32_t value);
	virtual void u43_009CF3C8();
	virtual void u44_009CF3C8();
	virtual void u45_009CF3C8();
	virtual void u46_009CF3C8();
	virtual void u47_009CF3C8();
	virtual void u48_009CF3C8();
	virtual void SetTextRange_009CF3C8(const char *text, uint32_t len, bool flag);
	virtual void u50_009CF3C8();
	virtual void u51_009CF3C8();
	virtual void u52_009CF3C8();
	virtual void u53_009CF3C8();
	virtual void u54_009CF3C8();
	virtual void u55_009CF3C8();
	virtual void u56_009CF3C8();
	virtual void u57_009CF3C8();
	virtual void u58_009CF3C8();
	virtual void u59_009CF3C8();
	virtual void u60_009CF3C8();
	virtual void u61_009CF3C8();
	virtual void u62_009CF3C8();
	virtual void u63_009CF3C8();
	virtual void u64_009CF3C8();
	virtual void u65_009CF3C8();
	virtual void u66_009CF3C8();
	virtual void u67_009CF3C8();
	virtual void u68_009CF3C8();
	virtual void u69_009CF3C8();
	virtual void u70_009CF3C8();
	virtual void u71_009CF3C8();
	virtual void u72_009CF3C8();
	virtual void u73_009CF3C8();
	virtual void u74_009CF3C8();
	virtual void u75_009CF3C8();
	virtual void SetTextFlag_009CF3C8(uint32_t flag);
	virtual void u77_009CF3C8();
	virtual void ClearTextFlag_009CF3C8(uint32_t flag);
	virtual void u79_009CF3C8();
};
class cTEObjX_009CF3C8 : public cBaseTEX_009CF3C8, public cIGZTEditX_009CF3C8
{
public:
	cTEObjX_009CF3C8(uint32_t id);   // 0x009C01AF
	uint8_t pad2[0x290 - 0xdc];
};
class cIGZCOMX_009CF3C8
{
public:
	virtual bool u0_009CF3C8(); virtual bool u1_009CF3C8(); virtual bool u2_009CF3C8();
	virtual bool GetClassObject(uint32_t clsid, uint32_t iid, void **outPtr);
};
cIGZCOMX_009CF3C8 *GZCOMX_009CF3C8();   // 0x0090DDF1

class cIGZFontW_009CF3C8
{
public:
	virtual bool QueryInterface(uint32_t iid, void **outPtr);
	virtual uint32_t AddRef();
	virtual uint32_t Release();
	virtual void u03_009CF3C8(); virtual void u04_009CF3C8(); virtual void u05_009CF3C8(); virtual void u06_009CF3C8(); virtual void u07_009CF3C8();
	virtual void u08_009CF3C8(); virtual void u09_009CF3C8(); virtual void u10_009CF3C8(); virtual void u11_009CF3C8(); virtual void u12_009CF3C8();
	virtual void u13_009CF3C8(); virtual void u14_009CF3C8(); virtual void u15_009CF3C8(); virtual void u16_009CF3C8(); virtual void u17_009CF3C8();
	virtual void u18_009CF3C8(); virtual void u19_009CF3C8(); virtual void u20_009CF3C8(); virtual void u21_009CF3C8(); virtual void u22_009CF3C8();
	virtual void u23_009CF3C8(); virtual void u24_009CF3C8(); virtual void u25_009CF3C8(); virtual void u26_009CF3C8(); virtual void u27_009CF3C8();
	virtual void u28_009CF3C8(); virtual void u29_009CF3C8(); virtual void u30_009CF3C8(); virtual void u31_009CF3C8(); virtual void u32_009CF3C8();
	virtual void u33_009CF3C8(); virtual void u34_009CF3C8(); virtual void u35_009CF3C8(); virtual void u36_009CF3C8(); virtual void u37_009CF3C8();
	virtual void u38_009CF3C8(); virtual void u39_009CF3C8(); virtual void u40_009CF3C8(); virtual void u41_009CF3C8(); virtual void u42_009CF3C8();
	virtual void u43_009CF3C8(); virtual void u44_009CF3C8(); virtual void u45_009CF3C8(); virtual void u46_009CF3C8(); virtual void u47_009CF3C8();
	virtual int32_t Width(const char *text, uint32_t length);   // 48
};
class cBaseLBX_009CF3C8
{
public:
	virtual bool QueryInterface(uint32_t iid, void **outPtr);
	virtual uint32_t AddRef();
	virtual uint32_t Release();
	virtual bool DoMessage(cGZMessage &msg);
	virtual bool Init();
	virtual bool Shutdown();
	uint8_t pad[0xd4];
};
class cIGZLBY_009CF3C8
{
public:
	virtual bool QueryInterface(uint32_t iid, void **outPtr);
	virtual uint32_t AddRef();
	virtual uint32_t Release();
	virtual cIGZWin *AsIGZWin();   // 3
	virtual void u04_009CF3C8(); virtual void u05_009CF3C8(); virtual void u06_009CF3C8();
	virtual void AddItem(const cRZString *text, int32_t index, int32_t flag);   // 7
	virtual void u08_009CF3C8(); virtual void u09_009CF3C8();
	virtual void SelectItem(int32_t index, bool notify);   // 10
	virtual void u11_009CF3C8(); virtual void u12_009CF3C8(); virtual void u13_009CF3C8(); virtual void u14_009CF3C8(); virtual void u15_009CF3C8();
	virtual void u16_009CF3C8(); virtual void u17_009CF3C8(); virtual void u18_009CF3C8(); virtual void u19_009CF3C8(); virtual void u20_009CF3C8();
	virtual void u21_009CF3C8(); virtual void u22_009CF3C8(); virtual void u23_009CF3C8(); virtual void u24_009CF3C8(); virtual void u25_009CF3C8();
	virtual void u26_009CF3C8(); virtual void u27_009CF3C8(); virtual void u28_009CF3C8(); virtual void u29_009CF3C8(); virtual void u30_009CF3C8();
	virtual void u31_009CF3C8(); virtual void u32_009CF3C8(); virtual void u33_009CF3C8(); virtual void u34_009CF3C8(); virtual void u35_009CF3C8();
	virtual void u36_009CF3C8(); virtual void u37_009CF3C8();
	virtual void SetFont(cIGZFontW_009CF3C8 *font);   // 38
	virtual void SetColorIdx(int32_t index, uint32_t color);   // 39
	virtual void u40_009CF3C8(); virtual void u41_009CF3C8();
	virtual void SetColorC(uint32_t color);   // 42
	virtual void u43_009CF3C8(); virtual void u44_009CF3C8(); virtual void u45_009CF3C8();
	virtual void SetAlpha(float value);   // 46
	virtual void u47_009CF3C8(); virtual void u48_009CF3C8(); virtual void u49_009CF3C8(); virtual void u50_009CF3C8();
	virtual void SetFlag35(bool v);   // 51
	virtual void u52_009CF3C8(); virtual void u53_009CF3C8(); virtual void u54_009CF3C8();
	virtual void SetColors2(uint32_t a, uint32_t b);   // 55
	virtual void u56_009CF3C8();
	virtual void SetBytes54(uint8_t a, uint8_t b);   // 57
	virtual void u58_009CF3C8();
	virtual void SetBytes56(uint8_t a, uint8_t b);   // 59
};
class cLBObjX_009CF3C8 : public cBaseLBX_009CF3C8, public cIGZLBY_009CF3C8
{
public:
	cLBObjX_009CF3C8(bool flag);   // 0x009CA883
	uint8_t pad2[0x168 - 0xdc];
};
class cIGZWinCombo_009CF3C8 : public cIGZUnknown
{
public:
	virtual cIGZWin *AsIGZWin() = 0;
	virtual cIGZUnknown *GetLineInput_009CF3C8() = 0;
	virtual cIGZTEditX_009CF3C8 *GetTextEditAuto_009CF3C8() = 0;
	virtual void SetFlagBits_009CF3C8(uint32_t flags) = 0;
	virtual void SetFlags_009CF3C8(uint32_t flags) = 0;
	virtual void ClearFlag_009CF3C8(uint32_t flags) = 0;
	virtual uint32_t IsFlagSet_009CF3C8(uint32_t flag) = 0;
	virtual uint32_t GetFlags_009CF3C8() = 0;
	virtual void SetFont(cIGZUnknown *font) = 0;
	virtual bool SetFontColor_009CF3C8(int32_t index, uint32_t color) = 0;
	virtual bool GetFontColor_009CF3C8(int32_t index, uint32_t *color) = 0;
	virtual uint32_t GetFontColorRaw_009CF3C8(int32_t index) = 0;
	virtual bool ClearFontColor_009CF3C8(int32_t index) = 0;
	virtual bool SetHighlightColor_009CF3C8(uint32_t color) = 0;
	virtual bool GetHighlightColor_009CF3C8(uint32_t *color) = 0;
	virtual bool SetHighlightFillAlpha_009CF3C8(float alpha) = 0;
	virtual bool GetHighlightFillAlpha_009CF3C8(float *alpha) = 0;
	virtual bool GetEditable_009CF3C8() = 0;
	virtual bool SetEditable_009CF3C8(bool editable) = 0;
	virtual bool SetDropDownOutlineColor_009CF3C8(uint32_t color) = 0;
	virtual bool GetDropDownOutlineColor_009CF3C8(uint32_t *color) = 0;
	virtual bool RemoveString_009CF3C8(int32_t index) = 0;
	virtual bool FindString_009CF3C8(cIGZString *text, int32_t *index) = 0;
	virtual void RemoveAllStrings_009CF3C8() = 0;
	virtual bool InsertString_009CF3C8(cIGZString *text, int32_t index) = 0;
	virtual bool SetSelection_009CF3C8(int32_t index, bool notify) = 0;
	virtual bool GetSelectionText_009CF3C8(int32_t *index, cIGZString *text) = 0;
	virtual int32_t GetSelection_009CF3C8() = 0;
	virtual bool GetStringFromIndex_009CF3C8(int32_t index, cIGZString *text) = 0;
	virtual bool GetIndexFromString_009CF3C8(int32_t *index, cIGZString *text) = 0;
	virtual bool SetComboDownArrow_009CF3C8(cIGZUnknown *image, const cRZRect *rect) = 0;
	virtual bool GetComboDownArrow_009CF3C8(cIGZUnknown **image, cRZRect *rect) = 0;
	virtual bool SetFieldA_009CF3C8(int32_t value) = 0;
	virtual bool GetFieldA_009CF3C8(int32_t *value) = 0;
	virtual bool SetBtnGutter_009CF3C8(int8_t value) = 0;
	virtual bool GetBtnGutter_009CF3C8(int8_t *value) = 0;
	virtual bool SetTextGutters_009CF3C8(int8_t x, int8_t y) = 0;
	virtual bool GetTextGutters_009CF3C8(int8_t *x, int8_t *y) = 0;
	virtual bool GetMinMaxInfo(int32_t *info) = 0;
};

class cGZWinCombo_009CF3C8 : public cGZWin, public cIGZWinCombo_009CF3C8
{
public:
	cGZWinCombo_009CF3C8(bool editable);   // 0x009CF772
	virtual bool QueryInterface(uint32_t iid, void **outPtr);
	virtual uint32_t AddRef();   // 0x008FB729
	virtual uint32_t Release();   // 0x008FB72E
	virtual bool DoMessage(cGZMessage &msg);
	virtual bool Init();
	virtual bool Shutdown();
	virtual void SetArea(int32_t left, int32_t top, int32_t right, int32_t bottom);
	virtual uint32_t SetFlag(uint32_t flag, bool value);
	virtual bool GZPaint();
	virtual void SetFillColorNative(uint32_t color);
	virtual bool GZOnKeyDown(uint32_t key, uint32_t modifiers);
	virtual bool GZOnKeyUp(uint32_t key, uint32_t modifiers);   // 0x009BC237
	virtual bool GZOnMouseDownL(int32_t x, int32_t z, uint32_t flags);
	virtual ~cGZWinCombo_009CF3C8();
	virtual cIGZTEditX_009CF3C8 *GetTextEdit_009CF3C8();
	virtual bool create_text_edit_009CF3C8();
	virtual bool get_string_address_from_index_009CF3C8(int32_t index, void **node);
	virtual bool layout(int32_t width, int32_t height);
	virtual bool do_drop_down();   // 0x009CF3C8
	virtual bool send_combo_changed_msg_009CF3C8();
	virtual cIGZWin *AsIGZWin();   // 0x0095BA6F
	virtual cIGZUnknown *GetLineInput_009CF3C8();   // 0x0092EC14
	virtual cIGZTEditX_009CF3C8 *GetTextEditAuto_009CF3C8();
	virtual void SetFlagBits_009CF3C8(uint32_t flags);
	virtual void SetFlags_009CF3C8(uint32_t flags);
	virtual void ClearFlag_009CF3C8(uint32_t flags);
	virtual uint32_t IsFlagSet_009CF3C8(uint32_t flag);   // 0x00999055
	virtual uint32_t GetFlags_009CF3C8();   // 0x009D7E63
	virtual void SetFont(cIGZUnknown *font);
	virtual bool SetFontColor_009CF3C8(int32_t index, uint32_t color);
	virtual bool GetFontColor_009CF3C8(int32_t index, uint32_t *color);
	virtual uint32_t GetFontColorRaw_009CF3C8(int32_t index);
	virtual bool ClearFontColor_009CF3C8(int32_t index);
	virtual bool SetHighlightColor_009CF3C8(uint32_t color);
	virtual bool GetHighlightColor_009CF3C8(uint32_t *color);
	virtual bool SetHighlightFillAlpha_009CF3C8(float alpha);
	virtual bool GetHighlightFillAlpha_009CF3C8(float *alpha);
	virtual bool GetEditable_009CF3C8();
	virtual bool SetEditable_009CF3C8(bool editable);
	virtual bool SetDropDownOutlineColor_009CF3C8(uint32_t color);
	virtual bool GetDropDownOutlineColor_009CF3C8(uint32_t *color);
	virtual bool RemoveString_009CF3C8(int32_t index);
	virtual bool FindString_009CF3C8(cIGZString *text, int32_t *index);
	virtual void RemoveAllStrings_009CF3C8();
	virtual bool InsertString_009CF3C8(cIGZString *text, int32_t index);
	virtual bool SetSelection_009CF3C8(int32_t index, bool notify);
	virtual bool GetSelectionText_009CF3C8(int32_t *index, cIGZString *text);
	virtual int32_t GetSelection_009CF3C8();
	virtual bool GetStringFromIndex_009CF3C8(int32_t index, cIGZString *text);
	virtual bool GetIndexFromString_009CF3C8(int32_t *index, cIGZString *text);
	virtual bool SetComboDownArrow_009CF3C8(cIGZUnknown *image, const cRZRect *rect);
	virtual bool GetComboDownArrow_009CF3C8(cIGZUnknown **image, cRZRect *rect);
	virtual bool SetFieldA_009CF3C8(int32_t value);
	virtual bool GetFieldA_009CF3C8(int32_t *value);
	virtual bool SetBtnGutter_009CF3C8(int8_t value);
	virtual bool GetBtnGutter_009CF3C8(int8_t *value);
	virtual bool SetTextGutters_009CF3C8(int8_t x, int8_t y);
	virtual bool GetTextGutters_009CF3C8(int8_t *x, int8_t *y);
	virtual bool GetMinMaxInfo(int32_t *info);

protected:
	uint32_t flags;                // +0xDC
	cStrList_009CF3C8 stringList;           // +0xE0 (the std::list of strings)
	int32_t selection;             // +0xE4
	bool locked;                   // +0xE8
	uint8_t pad1[3];
	int32_t stringCount;           // +0xEC
	cIGZUnknown *font;             // +0xF0
	uint32_t fontColors[3];        // +0xF4
	uint32_t highlightColor;       // +0x100
	float highlightAlpha;          // +0x104
	uint32_t outlineColor;         // +0x108
	bool editable;                 // +0x10C
	uint8_t pad2[3];
	cIGZUnknown *arrowImage;       // +0x110
	int32_t imgLeft;               // +0x114
	int32_t imgTop;                // +0x118
	int32_t frameW;                // +0x11C
	int32_t frameH;                // +0x120
	int32_t arrowX;                // +0x124
	int32_t arrowY;                // +0x128
	int32_t frameX;                // +0x12C
	int32_t arrowColor;            // +0x130
	int8_t btnWidth;               // +0x134
	int8_t textGutterX;            // +0x135
	int8_t textGutterY;            // +0x136
	bool dirty;                    // +0x137
	uint32_t unknown138;           // +0x138
};

#pragma code_seg(".text$009CF3C8")
bool cGZWinCombo_009CF3C8::do_drop_down()
{
    cLBObjX_009CF3C8 *lb = 0;
    cLBObjX_009CF3C8 **keep = &lb;
    (void)keep;
    if (!locked)
    {
        lb = new cLBObjX_009CF3C8(true);
    }
    if (!(lb))
    {
        return false;
    }
    ((cBaseLBX_009CF3C8 *)lb)->AddRef();
    frameX = imgLeft + frameW * 2;
    locked = true;
    InvalidateSelfAndParents();
    int32_t width = areaAbsolute.right - areaAbsolute.left;
    if (flags & 1)
    {
        if (dirty)
        {
            unknown138 = 0;
            for (cStrNode_009CF3C8 *p = ((cStrNode_009CF3C8 *)stringList.node)->next; p != (cStrNode_009CF3C8 *)stringList.node; p = p->next)
            {
                const cRZString *s = (const cRZString *)((char *)p + 8);
                int32_t w = ((cIGZFontW_009CF3C8 *)font)->Width(s->data(), s->size());
                if ((int32_t)unknown138 < w)
                {
                    unknown138 = w;
                }
            }
            dirty = false;
        }
        if (width < (int32_t)unknown138 + 8)
        {
            width = unknown138 + 8;
        }
        int32_t limit;
        if (GetMainWindow())
        {
            limit = GetMainWindow()->GetW() - 0x10;
        }
        else
        {
            limit = 0x400;
        }
        if (width > limit)
        {
            width = limit;
        }
    }
    cIGZLBY_009CF3C8 *li = lb;
    li->AsIGZWin()->SetID(0x53430D99);
    cIGZWin *lw = li->AsIGZWin();
    int32_t top = areaAbsolute.bottom;
    int32_t left = areaAbsolute.left;
    lw->SetArea(left, top, width + left, GetH() + top);
    li->AsIGZWin()->SetFillColorNative(GetFillColorNative());
    li->SetFont((cIGZFontW_009CF3C8 *)font);
    if (fontColors[0] != 0xDEADBEEF)
    {
        li->SetColorIdx(0, fontColors[0]);
    }
    if (fontColors[1] != 0xDEADBEEF)
    {
        li->SetColorIdx(1, fontColors[1]);
    }
    if (fontColors[2] != 0xDEADBEEF)
    {
        li->SetColorIdx(2, fontColors[2]);
    }
    li->SetFlag35(true);
    li->SetColors2(outlineColor, outlineColor);
    li->SetColorC(highlightColor);
    li->SetAlpha(highlightAlpha);
    li->SetBytes54(0, 0);
    li->SetBytes56(textGutterX, textGutterY);
    li->AsIGZWin()->SetFlag(0x10000, false);
    for (cStrNode_009CF3C8 *p = ((cStrNode_009CF3C8 *)stringList.node)->next; p != (cStrNode_009CF3C8 *)stringList.node; p = p->next)
    {
        li->AddItem((const cRZString *)((char *)p + 8), -2, 0);
    }
    li->AsIGZWin()->SetFlag(0x10000, true);
    li->SelectItem(selection, false);
    cIGZWinMgr *mgr = Slot006_009CF3C8();
    int32_t a_17 = mgr->Unknown41(li->AsIGZWin());
    SetSelection_009CF3C8(a_17, true);
    ((cBaseLBX_009CF3C8 *)lb)->Shutdown();
    ((cBaseLBX_009CF3C8 *)lb)->Release();
    frameX = frameW + imgLeft;
    locked = false;
    InvalidateSelfAndParents();
    return true;
}
#pragma code_seg()
// submitted: noratheexplora; model claude-opus-5-5

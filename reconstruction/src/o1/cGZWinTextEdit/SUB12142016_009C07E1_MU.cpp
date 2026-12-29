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
#include <vector>
#include <new>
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
	cRZString(char c, uint32_t count);   // 0x004D7ED0
	cRZString(const std::string &src);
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
	virtual cIGZWinMgr *Slot006_009C07E1() = 0;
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
	virtual void Slot054_009C07E1() = 0;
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
	virtual cIGZWinMgr *Slot006_009C07E1();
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
	virtual void Slot054_009C07E1();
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
	void SetFocusSelf_009C07E1();   // 0x0099BDE4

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



class cIGZScheduler_009C07E1;
typedef void (__cdecl *TimerFunc)(void *arg);
class cRZCallbackTimer_009C07E1
{
public:
	cRZCallbackTimer_009C07E1();   // 0x00932C23
	virtual ~cRZCallbackTimer_009C07E1();
	virtual bool SetPeriod_009C07E1(uint32_t period);
	virtual bool GetPeriod_009C07E1(uint32_t *out);
	virtual bool SetInterval_009C07E1(uint32_t interval);
	virtual bool GetInterval_009C07E1(uint32_t *out);
	virtual bool StartPeriodic(uint32_t interval, cIGZUnknown *userObj);
	virtual bool StartOneShot_009C07E1(uint32_t delay, cIGZUnknown *userObj);
	virtual bool Stop_009C07E1();
	virtual bool IsRunning_009C07E1();
	virtual bool SetCallback_009C07E1(TimerFunc func, void *arg);
	virtual bool SetCallback2_009C07E1(TimerFunc func, void *arg);
	virtual bool SetEnabled_009C07E1(bool enable);
	virtual bool Unused12();
private:
	bool enabled;
	TimerFunc func;
	void *arg;
	uint32_t period;
	uint32_t interval;
	bool running;
	bool oneShot;
	uint32_t handle;
	cIGZScheduler_009C07E1 *scheduler;
	cIGZUnknown *userObj;
};

struct cSpinTimer
{
	uint8_t data[0x18];
	cSpinTimer(int32_t n);   // 0x0088FEDF
	~cSpinTimer();           // 0x00A6D837
};

struct cTEColor_009C07E1
{
	cTEColor_009C07E1() : value(0xFF000000) {}   // 0x008FE5AC
	uint32_t value;
};

struct cTEPtrVec_009C07E1
{
	cTEPtrVec_009C07E1() : start(0), finish(0), endOfStorage_009C07E1(0) {}
	uint32_t *start, *finish, *endOfStorage_009C07E1;
};

// (std::string's layout in this build: three pointers; calls bound by address)
struct cTEStr_009C07E1
{
	void erase(uint32_t pos, uint32_t n);   // 0x004425C0
	cTEStr_009C07E1 &insert(uint32_t pos, const cTEStr_009C07E1 *s);   // 0x0044D330
	cTEStr_009C07E1 &assign(const char *first, const char *last);   // 0x0044D3A0
	cTEStr_009C07E1 &append(const char *p, uint32_t n);   // 0x004D8650
	void push_back(char c);   // 0x00417A70
	bool empty() const { return start == finish; }
	uint32_t size() const { return finish - start; }
	char *start, *finish, *endOfStorage_009C07E1;
};
struct cTEVBase_009C07E1 { virtual void v0_009C07E1(); };
void __cdecl RZSTLFree_009C07E1(void *p);   // 0x0090CF63
// (a temporary string whose destructor is inline and leaves its vptr alone)
struct cTETmpStr_009C07E1
{
	void *vptr;
	cTETmpStr_009C07E1(char c, uint32_t count);   // 0x004D7ED0
	~cTETmpStr_009C07E1() { if (start) RZSTLFree_009C07E1(start); }
	char *start, *finish, *endOfStorage_009C07E1;
	uint32_t refCount;
};
class cMsgStr_009C07E1 : public cTEVBase_009C07E1, public cTEStr_009C07E1
{
public:
	cMsgStr_009C07E1();   // 0x00578390 (a cRZString)
	cMsgStr_009C07E1(const cMsgStr_009C07E1 &s, uint32_t pos, uint32_t n);   // 0x00408BE0
	~cMsgStr_009C07E1();   // 0x00414250
	cMsgStr_009C07E1 &operator=(const cTETmpStr_009C07E1 &src);   // 0x00424380
	uint32_t refCount;
};
class cIGZKbdX_009C07E1
{
public:
	virtual bool QueryInterface(uint32_t iid, void **outPtr);
	virtual uint32_t AddRef();
	virtual uint32_t Release();
	virtual bool IsKeyDown_009C07E1(uint32_t vk);   // 3
};
bool __cdecl RZIsLeadByte_009C07E1(uint8_t ch, int32_t mode);   // 0x009108B4
uint32_t __cdecl RZFollowByteCount_009C07E1(char ch, int32_t mode);   // 0x009108ED
struct cTESel_009C07E1 { uint32_t v[5]; };

// one undo/redo record (0x3C bytes)
struct cTEElem_009C07E1
{
	cTEElem_009C07E1();   // 0x009BE9CE
	cTEElem_009C07E1(const cTEElem_009C07E1 &other);   // 0x009BF530
	cTEElem_009C07E1 &operator=(const cTEElem_009C07E1 &other);   // 0x009BFF03
	cTEElem_009C07E1 *CopyCtorCall_009C07E1(const cTEElem_009C07E1 &other);   // 0x009BF530 (call alias)
	bool hasErase;       // +0
	int32_t erasePos;    // +4
	int32_t eraseLen;    // +8
	bool hasInsert;      // +0xC
	int32_t insertPos;   // +0x10
	cMsgStr_009C07E1 insertText;  // +0x14
	cTESel_009C07E1 sel;          // +0x28
	cTEElem_009C07E1 *Dtor_009C07E1(int flags);   // 0x009BE9AF
};

struct cTETag_009C07E1 {};
cTEElem_009C07E1 * __cdecl TECopyPtrs_009C07E1(cTEElem_009C07E1 *first, cTEElem_009C07E1 *last, cTEElem_009C07E1 *result, const cTETag_009C07E1 &tag, int *dist);   // 0x009C017D
cTEElem_009C07E1 * __cdecl TECopy_009C07E1(cTEElem_009C07E1 *first, cTEElem_009C07E1 *last, cTEElem_009C07E1 *result, const cTETag_009C07E1 &tag);   // 0x009C04AE
cTEElem_009C07E1 * __cdecl TEUCopy_009C07E1(cTEElem_009C07E1 *first, cTEElem_009C07E1 *last, cTEElem_009C07E1 *dest, const cTETag_009C07E1 &tag);   // 0x009BFA92
cTEElem_009C07E1 * __cdecl TEUFill_009C07E1(cTEElem_009C07E1 *dest, uint32_t n, const cTEElem_009C07E1 &value, const cTETag_009C07E1 &tag);   // 0x009BFABB
struct cTEAlloc_009C07E1 { cTEElem_009C07E1 *allocate(uint32_t n); };   // 0x009BDE3E
uint32_t __cdecl NextCharLenB_009C07E1(const char *p, uint32_t remaining, int32_t mode);   // 0x009106A9
struct cTEWork_009C07E1 : cTEVBase_009C07E1, cTEStr_009C07E1 { cTEWork_009C07E1();  ~cTEWork_009C07E1() { if (start) RZSTLFree_009C07E1(start); } uint32_t refCount; };   // ctor 0x00578390

struct cTEU32Vec_009C07E1
{
	void Resize(uint32_t n, const uint32_t &v);   // 0x006BDF10
	void Resize1_009C07E1(uint32_t n);   // 0x00423DB0
	void EraseRange_009C07E1(uint32_t *first, uint32_t *last);   // 0x0040E490
	uint32_t *start, *finish, *eos;
};
template<int N> struct Idx_009C07E1 {};
template<int N> struct Fill : Fill<N - 1> { virtual void f(Idx_009C07E1<N>) = 0; };
template<> struct Fill<0> {};
template<int N> struct FillU_009C07E1 : FillU_009C07E1<N - 1> { virtual void f(Idx_009C07E1<N>) = 0; };
template<> struct FillU_009C07E1<3> : cIGZUnknown {};
struct cTEFontW_009C07E1 : FillU_009C07E1<41> { virtual uint32_t WrapLine_009C07E1(const char *p, uint32_t n, uint32_t width, uint32_t a, uint32_t b) = 0; };
void * __cdecl RZSTLAlloc_009C07E1(uint32_t n);   // 0x0090CF54
void __cdecl TEDestroyRange_009C07E1(cTEElem_009C07E1 *first, cTEElem_009C07E1 *last);   // 0x009BF518
void __cdecl TEDestroy_009C07E1(cTEElem_009C07E1 *first, cTEElem_009C07E1 *last, const cTETag_009C07E1 &tag);   // 0x009BEA0D

struct cTEVec_009C07E1
{
	cTEVec_009C07E1() : start(0), finish(0), endOfStorage_009C07E1(0) {}
	void push_back(const cTEElem_009C07E1 &x);   // 0x009C0145
	cTEElem_009C07E1 *erase(cTEElem_009C07E1 *first, cTEElem_009C07E1 *last);   // 0x009C04CB
	void InsertOverflow_009C07E1(cTEElem_009C07E1 *pos, const cTEElem_009C07E1 &x, const cTETag_009C07E1 &tag, uint32_t n, bool atEnd);   // 0x009BFE4B
	void Free();   // 0x009BFA74
	uint32_t size() const { return finish - start; }
	bool empty() const { return start == finish; }
	cTEElem_009C07E1 &back() { return *(finish - 1); }
	cTEElem_009C07E1 *begin() { return start; }
	cTEElem_009C07E1 *end() { return finish; }
	cTEElem_009C07E1 *start, *finish, *endOfStorage_009C07E1;
};

class cIGZWinTextEditY_009C07E1
{
public:
	virtual bool QueryInterface(uint32_t iid, void **outPtr) = 0;
	virtual uint32_t AddRef() = 0;
	virtual uint32_t Release() = 0;
	virtual void if03_009C07E1() = 0;
	virtual void if04_009C07E1() = 0;
	virtual void if05_009C07E1() = 0;
	virtual void if06_009C07E1() = 0;
	virtual void if07_009C07E1() = 0;
	virtual void if08_009C07E1() = 0;
	virtual void if09_009C07E1(uint32_t font) = 0;
	virtual void if10_009C07E1() = 0;
	virtual void if11_009C07E1() = 0;
	virtual void if12_009C07E1() = 0;
	virtual void if13_009C07E1() = 0;
	virtual void if14_009C07E1() = 0;
	virtual void if15_009C07E1() = 0;
	virtual void if16_009C07E1() = 0;
	virtual void if17_009C07E1() = 0;
	virtual void if18_009C07E1() = 0;
	virtual void if19_009C07E1() = 0;
	virtual void if20_009C07E1() = 0;
	virtual void if21_009C07E1() = 0;
	virtual void if22_009C07E1() = 0;
	virtual void if23_009C07E1() = 0;
	virtual void if24_009C07E1() = 0;
	virtual void if25_009C07E1() = 0;
	virtual void if26_009C07E1() = 0;
	virtual void if27_009C07E1() = 0;
	virtual void if28_009C07E1() = 0;
	virtual void if29_009C07E1() = 0;
	virtual void if30_009C07E1() = 0;
	virtual void if31_009C07E1() = 0;
	virtual void if32_009C07E1() = 0;
	virtual void if33_009C07E1() = 0;
	virtual void if34_009C07E1() = 0;
	virtual void if35_009C07E1() = 0;
	virtual void if36_009C07E1() = 0;
	virtual void if37_009C07E1() = 0;
	virtual void if38_009C07E1() = 0;
	virtual void if39_009C07E1() = 0;
	virtual void if40_009C07E1(int32_t v) = 0;
	virtual void if41_009C07E1() = 0;
	virtual void if42_009C07E1() = 0;
	virtual void if43_009C07E1() = 0;
	virtual void if44_009C07E1() = 0;
	virtual void if45_009C07E1() = 0;
	virtual void if46_009C07E1() = 0;
	virtual void if47_009C07E1() = 0;
	virtual void if48_009C07E1() = 0;
	virtual void if49_009C07E1() = 0;
	virtual void if50_009C07E1() = 0;
	virtual void if51_009C07E1() = 0;
	virtual void if52_009C07E1() = 0;
	virtual void if53_009C07E1() = 0;
	virtual void if54_009C07E1() = 0;
	virtual void if55_009C07E1() = 0;
	virtual void if56_009C07E1() = 0;
	virtual void if57_009C07E1() = 0;
	virtual void if58_009C07E1() = 0;
	virtual void if59_009C07E1() = 0;
	virtual void if60_009C07E1() = 0;
	virtual void if61_009C07E1() = 0;
	virtual void if62_009C07E1() = 0;
	virtual void if63_009C07E1() = 0;
	virtual void if64_009C07E1() = 0;
	virtual void if65_009C07E1() = 0;
	virtual void if66_009C07E1() = 0;
	virtual void if67_009C07E1() = 0;
	virtual void if68_009C07E1() = 0;
	virtual void if69_009C07E1() = 0;
	virtual void if70_009C07E1() = 0;
	virtual void if71_009C07E1() = 0;
	virtual void if72_009C07E1() = 0;
	virtual void if73_009C07E1() = 0;
	virtual void if74_009C07E1() = 0;
	virtual void if75_009C07E1() = 0;
	virtual void if76_009C07E1() = 0;
	virtual void if77_009C07E1() = 0;
	virtual void if78_009C07E1() = 0;
	virtual void if79_009C07E1() = 0;
	virtual void if80_009C07E1() = 0;
	virtual void if81_009C07E1() = 0;
	virtual void if82_009C07E1() = 0;
	virtual bool Undo_009C07E1() = 0;
	virtual bool Redo_009C07E1() = 0;
	virtual void if85_009C07E1() = 0;
	virtual void if86_009C07E1() = 0;
	virtual void if87_009C07E1() = 0;
	virtual void if88_009C07E1() = 0;
	virtual void if89_009C07E1() = 0;
};

class cGZWinTextEdit_009C07E1 : public cGZWin, public cIGZWinTextEditY_009C07E1
{
public:
	cGZWinTextEdit_009C07E1(uint32_t id);   // 0x009C01AF
	virtual bool QueryInterface(uint32_t iid, void **outPtr);
	virtual uint32_t AddRef();
	virtual uint32_t Release();
	virtual bool DoMessage(cGZMessage &msg);
	virtual bool Init();
	virtual bool Shutdown();
	virtual void SetArea(int32_t left, int32_t top, int32_t right, int32_t bottom);
	virtual uint32_t SetFlag(uint32_t flag, bool value);
	virtual void ShowWindow();
	virtual cIGZString *GetCaption() const;
	virtual cIGZString &SetCaption(cIGZString const &text);
	virtual bool GZPaint();
	virtual bool SetFillColor(uint32_t color);
	virtual void SetFillColorNative(uint32_t color);
	virtual bool GZOnCharacter(uint8_t character);
	virtual bool GZOnKeyDown(uint32_t key, uint32_t modifiers);
	virtual bool GZOnKeyUp(uint32_t key, uint32_t modifiers);
	virtual bool GZOnSetFocus(cIGZWin *lostFocus);
	virtual bool GZOnKillFocus(cIGZWin *gainedFocus);
	virtual bool GZOnMouseDownL(int32_t x, int32_t z, uint32_t flags);
	virtual bool GZOnMouseDownR(int32_t x, int32_t z, uint32_t flags);
	virtual bool GZOnMouseUpL(int32_t x, int32_t z, uint32_t flags);
	virtual bool GZOnMouseMove(int32_t x, int32_t z, uint32_t flags);
	virtual bool GZOnMouseWheel(int32_t x, int32_t z, uint32_t flags, int32_t delta);
	virtual ~cGZWinTextEdit_009C07E1();
	virtual void if03_009C07E1();
	virtual void if04_009C07E1();
	virtual void if05_009C07E1();
	virtual void if06_009C07E1();
	virtual void if07_009C07E1();
	virtual void if08_009C07E1();
	virtual void if09_009C07E1(uint32_t font);
	virtual void if10_009C07E1();
	virtual void if11_009C07E1();
	virtual void if12_009C07E1();
	virtual void if13_009C07E1();
	virtual void if14_009C07E1();
	virtual void if15_009C07E1();
	virtual void if16_009C07E1();
	virtual void if17_009C07E1();
	virtual void if18_009C07E1();
	virtual void if19_009C07E1();
	virtual void if20_009C07E1();
	virtual void if21_009C07E1();
	virtual void if22_009C07E1();
	virtual void if23_009C07E1();
	virtual void if24_009C07E1();
	virtual void if25_009C07E1();
	virtual void if26_009C07E1();
	virtual void if27_009C07E1();
	virtual void if28_009C07E1();
	virtual void if29_009C07E1();
	virtual void if30_009C07E1();
	virtual void if31_009C07E1();
	virtual void if32_009C07E1();
	virtual void if33_009C07E1();
	virtual void if34_009C07E1();
	virtual void if35_009C07E1();
	virtual void if36_009C07E1();
	virtual void if37_009C07E1();
	virtual void if38_009C07E1();
	virtual void if39_009C07E1();
	virtual void if40_009C07E1(int32_t v);
	virtual void if41_009C07E1();
	virtual void if42_009C07E1();
	virtual void if43_009C07E1();
	virtual void if44_009C07E1();
	virtual void if45_009C07E1();
	virtual void if46_009C07E1();
	virtual void if47_009C07E1();
	virtual void if48_009C07E1();
	virtual void if49_009C07E1();
	virtual void if50_009C07E1();
	virtual void if51_009C07E1();
	virtual void if52_009C07E1();
	virtual void if53_009C07E1();
	virtual void if54_009C07E1();
	virtual void if55_009C07E1();
	virtual void if56_009C07E1();
	virtual void if57_009C07E1();
	virtual void if58_009C07E1();
	virtual void if59_009C07E1();
	virtual void if60_009C07E1();
	virtual void if61_009C07E1();
	virtual void if62_009C07E1();
	virtual void if63_009C07E1();
	virtual void if64_009C07E1();
	virtual void if65_009C07E1();
	virtual void if66_009C07E1();
	virtual void if67_009C07E1();
	virtual void if68_009C07E1();
	virtual void if69_009C07E1();
	virtual void if70_009C07E1();
	virtual void if71_009C07E1();
	virtual void if72_009C07E1();
	virtual void if73_009C07E1();
	virtual void if74_009C07E1();
	virtual void if75_009C07E1();
	virtual void if76_009C07E1();
	virtual void if77_009C07E1();
	virtual void if78_009C07E1();
	virtual void if79_009C07E1();
	virtual void if80_009C07E1();
	virtual void if81_009C07E1();
	virtual void if82_009C07E1();
	virtual bool Undo_009C07E1();
	virtual bool Redo_009C07E1();
	virtual void if85_009C07E1();
	virtual void if86_009C07E1();
	virtual void if87_009C07E1();
	virtual void if88_009C07E1();
	virtual void if89_009C07E1();
	bool AddUndoInsertion_009C07E1(const cTESel_009C07E1 *sel, uint32_t pos, uint32_t unused, uint32_t len, const char *text, uint32_t textLen);   // 0x009C068D
	bool AddUndoDeletion_009C07E1(const cTESel_009C07E1 *sel, uint32_t pos, const char *text, uint32_t len);   // 0x009C075F
	bool InsertText(const cMsgStr_009C07E1 *text);   // 0x009C07E1
	void Fn9BF98B_009C07E1();   // 0x009BF98B
	void Fn9BE302_009C07E1();   // 0x009BE302
	uint32_t AvailW_009C07E1();   // 0x009BCBC5
	void Fn9BCE3D_009C07E1();   // 0x009BCE3D
	void UpdateScrollbars_009C07E1(bool full);   // 0x009BDCD1
	void RefreshView_009C07E1();   // 0x009BE945
	void Fn9BE7AF_009C07E1();   // 0x009BE7AF
	void RebuildLines_009C07E1(uint32_t startLine);   // 0x009BF3E0
	void Fn9BD003_009C07E1();   // 0x009BD003
	void EnsureLine0_009C07E1();   // 0x009BE9ED
	void SetLineStart_009C07E1(uint32_t off, uint32_t idx);   // 0x009BF2E5
	uint32_t StripNewlines_009C07E1(char *buf, uint32_t *len);   // 0x009BF335
	virtual bool InitializeMemberVariables_009C07E1(uint32_t id);   // 151
	virtual bool ScrollLeft_009C07E1();   // 152
	virtual bool ScrollRight_009C07E1();   // 153
	virtual void IncrementInsertionPositionByComposedCharacter_009C07E1(int32_t delta);   // 154
	virtual bool KidCheck_009C07E1(uint32_t idx);   // 155
protected:
	cMsgStr_009C07E1 text;                   // +0xDC
	cRZString textB;                // +0xF0
	uint8_t pad104[4];              // +0x104
	std::vector<uint32_t> lines;                // +0x108
	cTESel_009C07E1 sel;                     // +0x114
	uint32_t editFlags;             // +0x128
	int32_t mode;                   // +0x12C
	cMsgStr_009C07E1 textC;                  // +0x130
	cRZString textD;                // +0x144
	int32_t gutterX, gutterY;       // +0x158
	int32_t width160;               // +0x160
	uint8_t pad164[0x170 - 0x164]; int32_t pad170; uint8_t pad174[0x184 - 0x174];
	uint32_t maxUndo;               // +0x184
	std::vector<cTEElem_009C07E1> undoList;                // +0x188
	std::vector<cTEElem_009C07E1> redoList;                // +0x194
	cRZAutoRefCount<cTEFontW_009C07E1> font;  // +0x1A0
	uint8_t pad1a4[4];
	cTEColor_009C07E1 colors[9];             // +0x1A8
	uint8_t pad1cc[0x208 - 0x1cc];
	cSpinTimer spinTimer;           // +0x208
	uint8_t pad220[0x22c - 0x220];
	cRZCallbackTimer_009C07E1 timerA;        // +0x22C
	cRZCallbackTimer_009C07E1 timerB;        // +0x254
};




class cTEIfCall_009C07E1
{
public:
	virtual void s0_009C07E1();
	virtual void s1();
	virtual void s2();
	virtual void s3_009C07E1();
	virtual void s4_009C07E1();
	virtual void s5_009C07E1();
	virtual void s6_009C07E1();
	virtual void s7_009C07E1();
	virtual void s8_009C07E1();
	virtual void s9_009C07E1();
	virtual void s10_009C07E1();
	virtual void s11_009C07E1();
	virtual void s12_009C07E1();
	virtual void s13_009C07E1();
	virtual void s14_009C07E1();
	virtual void s15_009C07E1();
	virtual void s16_009C07E1();
	virtual void s17_009C07E1();
	virtual void s18_009C07E1();
	virtual void s19_009C07E1();
	virtual void s20_009C07E1();
	virtual void s21_009C07E1();
	virtual void s22_009C07E1();
	virtual void s23_009C07E1();
	virtual void s24_009C07E1();
	virtual void s25_009C07E1();
	virtual void s26_009C07E1();
	virtual void s27_009C07E1();
	virtual void s28_009C07E1();
	virtual void s29_009C07E1();
	virtual void s30_009C07E1();
	virtual void s31_009C07E1();
	virtual void s32_009C07E1();
	virtual void s33_009C07E1();
	virtual void s34_009C07E1();
	virtual void s35_009C07E1();
	virtual void s36_009C07E1();
	virtual void s37_009C07E1();
	virtual void s38_009C07E1();
	virtual void s39_009C07E1();
	virtual void s40_009C07E1();
	virtual void s41_009C07E1();
	virtual void s42_009C07E1();
	virtual void s43_009C07E1();
	virtual void s44_009C07E1();
	virtual void s45_009C07E1();
	virtual void s46_009C07E1();
	virtual void s47_009C07E1();
	virtual void s48_009C07E1();
	virtual void s49_009C07E1();
	virtual void s50_009C07E1();
	virtual char *s51(const char *p, uint32_t len, uint32_t pos);
	virtual void s52(uint32_t pos, uint32_t len, cMsgStr_009C07E1 *out);
	virtual void s53_009C07E1();
	virtual void s54_009C07E1();
	virtual void s55(uint32_t pos, uint32_t len, cMsgStr_009C07E1 *out);
	virtual void s56_009C07E1();
	virtual void s57_009C07E1();
	virtual void s58_009C07E1();
	virtual void s59_009C07E1();
	virtual void s60_009C07E1();
	virtual void s61_009C07E1();
	virtual void s62_009C07E1();
	virtual void s63_009C07E1();
	virtual void s64_009C07E1();
	virtual void s65_009C07E1();
	virtual void s66(uint32_t pos);
};

#pragma code_seg(".text$009C07E1")
bool cGZWinTextEdit_009C07E1::InsertText(const cMsgStr_009C07E1 *t)
{
	if ((editFlags & 0x200) && *t->start == 10)
	{
		sel.v[3] = sel.v[4] = sel.v[2];
		InvalidateSelfAndParents();
	}
	else
	{
		cRZString tmp;
		cTESel_009C07E1 saved = sel;
		uint32_t start = sel.v[2];
		if (sel.v[3] != sel.v[4])
		{
			uint32_t lo = std::min(sel.v[3], sel.v[4]);
			uint32_t len = std::max(sel.v[3], sel.v[4]) - lo;
			cTEIfCall_009C07E1 *ifc = (cTEIfCall_009C07E1 *)(cIGZWinTextEditY_009C07E1 *)this;
			ifc->s55(lo, len, (cMsgStr_009C07E1 *)&tmp);
			ifc->s66(lo);
			start = lo;
			sel.v[3] = sel.v[4] = sel.v[2];
		}
		if ((editFlags & 0x4000) && tmp.empty() && sel.v[2] < text.size())
			((cTEIfCall_009C07E1 *)(cIGZWinTextEditY_009C07E1 *)this)->s52(sel.v[2], 0, (cMsgStr_009C07E1 *)&tmp);
		cTEIfCall_009C07E1 *ifc = (cTEIfCall_009C07E1 *)(cIGZWinTextEditY_009C07E1 *)this;
		const cMsgStr_009C07E1 &str = *t;
		const char *src = str.start;
		char *r = ifc->s51(src, str.size(), sel.v[2]);
		if (r)
			AddUndoInsertion_009C07E1(&saved, start, (uint32_t)(text.start + sel.v[2]), (uint32_t)r, tmp.data(), tmp.size());
		else
			KidCheck_009C07E1(1);
		pad170 = -1;
		sel.v[3] = sel.v[4] = sel.v[2];
		Fn9BE302_009C07E1();
		if (editFlags & 0x800)
			SendMsgData(notificationTarget, 0x9b1552d8, (uint32_t)ifc, 0, 0);
	}
	return true;
}

#pragma code_seg()
// submitted: noratheexplora

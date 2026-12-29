// flags: o1
// cGZWin (name inferred): the framework's window base class behind the game's
// windows (its constructor is 0x0099D938, its own vtable 0x00ADC8D8), over a
// cIGZWin interface of 151 slots. Slot names follow gzcom-dll's cIGZWin where
// the code confirms them, else what the code does; the rest are numbered.
// Overloaded interface methods get distinct names here (MSVC would group
// overloads, which the numbered layout must not do).
#include <stddef.h>
#include <time.h>
#include <list>
#include <map>
#include <algorithm>
#include "gzcom.h"
#include <vector>
#include "cRZAutoRefCount.h"

#include <string>
#include "cIGZString.h"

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
	void RTrim();   // 0x0090E887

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
	virtual void Unused25() = 0; virtual void Unused26() = 0; virtual void Unused27() = 0;
	virtual void Unused28() = 0; virtual void Unused29() = 0; virtual void Unused30() = 0;
	virtual void Unused31() = 0; virtual void Unused32() = 0; virtual void Unused33() = 0;
	virtual void DrawLine(int32_t x1, int32_t y1, int32_t x2, int32_t y2) = 0;   // slot 34
	virtual void FillRect(const cRZRect *rect) = 0;   // slot 35
	virtual void Unused36() = 0; virtual void Unused37() = 0;
	virtual void Blit(cIGZUnknown *bitmap, const cRZRect *src, const cRZRect *dst) = 0;   // slot 38
	virtual void Draw39(cIGZUnknown *bitmap, const cRZRect *src) = 0;   // slot 39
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
	virtual const cRZRect *GetSub12(cRZRect *r, int32_t a, int32_t b) = 0; virtual void Unused13() = 0; virtual void Unused14() = 0;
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
	virtual void Slot006() = 0;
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
	virtual void Slot054() = 0;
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
	virtual void Slot006();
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
	virtual void Slot054();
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
	bool SetFillColorCall(uint32_t color);   // 0x0099BF5E (the direct call)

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

#include <string>
#include <algorithm>
#pragma warning(disable: 4716)

// ---- cGZWinFileBrowser (name from the Mac build symbols; interface ID
// 0x3AA52E64 = cIGZWinFileBrowser): a file-chooser window. Like cGZWinBtn the
// interface is the FIRST base (cIGZWinFileBrowser at +0, cGZWin at +4, own
// members from +0xDC). cGZWin overrides are compiled with `this` at +4; the
// interface side is named after the Mac symbols where the code agrees with
// them (inferred), else numbered by vtable slot.

class cIGZFont : public cIGZUnknown
{
public:
	virtual void Unused03() = 0;
};

// (a cRZString seen from outside: vptr, then the std::string's start/finish)
struct cRZStringView
{
	void *vptr;
	const char *start;
	const char *finish;
};

// (the interface's selection record, filled by slot 90)
struct cGZFileBrowserSelection
{
	uint32_t a;
	uint32_t b;
	cIGZString *c;
	cIGZString *d;
	cIGZString *e;
};

// (a vector of 12-byte entries, seen by its start and finish)
struct cFilterSetVector
{
	uint32_t start, finish, end;
	int32_t Count() const { return ((int32_t)(finish - start)) / 12; }
};

// (one column of the file list: 12 bytes)
struct cFileListColumn
{
	uint8_t visible;
	int32_t order;
	int32_t width;
};

// (the text settings of one field: 0x24 bytes; constructor 0x009A5BF2)
struct cFileBrowserField
{
	cIGZFont *font;
	uint32_t colors[6];
	uint8_t flag;
	uint8_t alignment;
	uint8_t pad[6];
};

class __declspec(novtable) cIGZWinFileBrowser : public cIGZUnknown
{
public:
	virtual cIGZWin *AsIGZWin() = 0;                                     // 3
	virtual void EndDialog(uint32_t code) = 0;                           // 4
	virtual void SetFlagBits(uint32_t flag) = 0;                         // 5
	virtual void SetFlagsAll(uint32_t flags) = 0;                        // 6
	virtual void ClearFlagBits(uint32_t flag) = 0;                       // 7
	virtual bool IsFlagBitSet(uint32_t flag) = 0;                        // 8
	virtual uint32_t GetFlagBits() = 0;                                  // 9
	virtual cIGZWin *GetChildControl(uint32_t id) = 0;                   // 10
	virtual void EnableChildControl(uint32_t id, bool enable) = 0;       // 11
	virtual void SetIconBuffer(uint32_t index, cIGZBuffer *buffer) = 0;      // 12
	virtual void SetButtonBuffer(uint32_t index, cIGZBuffer *buffer) = 0;    // 13
	virtual bool GetDirectoryTextA(cIGZString *out) = 0;                 // 14 (same code as 16)
	virtual bool Slot15(cIGZString *path) = 0;                           // 15 (ChangeDirectory?)
	virtual bool GetDirectoryTextB(cIGZString *out) = 0;                 // 16
	virtual bool SetCurrentDirectoryLocation(cIGZString *path) = 0;      // 17
	virtual bool Slot18(cGZFileBrowserSelection *out) = 0;                                 // 18
	virtual bool Slot19(uint32_t a) = 0;                                 // 19
	virtual bool Slot20(uint32_t index, cIGZString *name, cIGZUnknown **object, uint32_t *value, uint32_t filterIndex) = 0;   // 20
	virtual bool Slot21(cIGZString *name, cIGZUnknown *object, uint32_t value, uint32_t filterIndex) = 0;   // 21
	virtual bool Slot22(cIGZString *name, uint32_t filterIndex) = 0;                     // 22
	virtual bool Slot23(cIGZString *name, uint32_t filterIndex) = 0;                     // 23
	virtual bool Slot24(uint32_t value, uint32_t filterIndex) = 0;                     // 24
	virtual bool Refresh() = 0;                                          // 25
	virtual bool SetCurrentFilterSet(uint32_t index) = 0;                // 26
	virtual bool GetDefaultSelection(uint32_t *id, cIGZString *a, cIGZString *b) = 0;   // 27
	virtual bool SetDefaultSelection(uint32_t id, cIGZString *a, cIGZString *b) = 0;    // 28
	virtual bool SetNewDirectoryName(cIGZString *name) = 0;              // 29
	virtual void Slot30() = 0;                                           // 30
	virtual bool Slot31(cIGZString *path) = 0;                                 // 31
	virtual void Slot32() = 0;                                           // 32
	virtual bool Slot33(cIGZString *path) = 0;                                 // 33
	virtual bool GetFileSort(uint32_t *column, uint32_t *direction) = 0;      // 34
	virtual bool SetFileSort(uint32_t column, uint32_t direction) = 0;        // 35
	virtual bool GetDirectorySort(uint32_t *direction) = 0;              // 36
	virtual bool SetDirectorySort(uint32_t direction) = 0;               // 37
	virtual bool GetFileListLayout3(uint32_t *a, uint32_t *b, uint32_t *c) = 0;   // 38
	virtual bool GetFileListLayout2(uint32_t *order, uint32_t *count) = 0;        // 39
	virtual bool SetFileListLayout3(uint32_t a, uint32_t b, uint32_t c) = 0;      // 40
	virtual bool SetFileListLayout2(uint32_t *order, uint32_t count) = 0;         // 41
	virtual cIGZFont *GetNameFieldFont() = 0;                            // 42
	virtual uint32_t GetNameFieldColors(int32_t index) = 0;              // 43
	virtual int32_t GetNameFieldAlignment() = 0;                         // 44
	virtual bool SetNameFieldFont(cIGZFont *font) = 0;                   // 45
	virtual bool SetNameFieldColors(int32_t index, uint32_t color) = 0;  // 46
	virtual bool SetNameFieldAlignment(int8_t alignment) = 0;            // 47
	virtual cIGZFont *GetTypeFieldFont() = 0;                            // 48
	virtual uint32_t GetTypeFieldColors(int32_t index) = 0;              // 49
	virtual int32_t GetTypeFieldAlignment() = 0;                         // 50
	virtual bool SetTypeFieldFont(cIGZFont *font) = 0;                   // 51
	virtual bool SetTypeFieldColors(int32_t index, uint32_t color) = 0;  // 52
	virtual bool SetTypeFieldAlignment(int8_t alignment) = 0;            // 53
	virtual cIGZFont *GetDriveFieldFont() = 0;                           // 54
	virtual uint32_t GetDriveFieldColors(int32_t index) = 0;             // 55
	virtual int32_t GetDriveFieldAlignment() = 0;                        // 56
	virtual bool SetDriveFieldFont(cIGZFont *font) = 0;                  // 57
	virtual bool SetDriveFieldColors(int32_t index, uint32_t color) = 0; // 58
	virtual bool SetDriveFieldAlignment(int8_t alignment) = 0;           // 59
	virtual uint32_t GetIconColumnWidth() = 0;                           // 60
	virtual bool SetIconColumnWidth(uint32_t width) = 0;                 // 61
	virtual uint32_t GetTypeColumnWidth() = 0;                           // 62
	virtual bool SetTypeColumnWidth(uint32_t width) = 0;                 // 63
	virtual uint32_t GetRowHeight() = 0;                                 // 64
	virtual bool SetRowHeight(uint32_t height) = 0;                      // 65
	virtual bool GetLineGrid(bool *enabled, uint32_t *color) = 0;        // 66
	virtual bool SetLineGrid(bool enabled, uint32_t color) = 0;          // 67
	virtual bool GetColumnGrid(bool *enabled, uint32_t *color) = 0;      // 68
	virtual bool SetColumnGrid(bool enabled, uint32_t color) = 0;        // 69
	virtual bool GetHighlightColor(uint32_t *a, uint32_t *b) = 0;        // 70
	virtual bool SetHighlightColor(uint32_t a, uint32_t b) = 0;          // 71
	virtual bool GetGutters(uint32_t *a, uint32_t *b, uint32_t *c) = 0;  // 72
	virtual bool SetGutters(uint32_t a, uint32_t b, uint32_t c) = 0;     // 73
	virtual cIGZFont *GetDefaultFont() = 0;                              // 74
	virtual bool SetDefaultFont(cIGZFont *font) = 0;                     // 75
	virtual bool GetParentDirectoryText(cIGZString *out) = 0;            // 76
	virtual bool SetParentDirectoryText(cIGZString *text) = 0;           // 77
	virtual bool GetOutlineUse() = 0;                                    // 78
	virtual bool SetOutlineUse(bool use) = 0;                            // 79
	virtual uint32_t GetDriveListSize() = 0;                             // 80
	virtual bool SetDriveListSize(uint32_t size) = 0;                    // 81
	virtual uint32_t GetBackgroundColor() = 0;                           // 82
	virtual bool SetBackgroundColor(uint32_t color) = 0;                 // 83
	virtual cIGZBuffer *GetBackgroundImage() = 0;                        // 84
	virtual bool SetBackgroundImage(cIGZBuffer *image) = 0;              // 85
	virtual bool GetBackgroundTransparent() = 0;                         // 86
	virtual void SetBackgroundTransparent(bool transparent) = 0;         // 87
	virtual bool Slot88() = 0;                                           // 88 (thunk to GZPaint)
	virtual void FinalRelease() = 0;                                     // 89
	virtual bool GetSelectionInternal(cGZFileBrowserSelection *out) = 0; // 90
	virtual bool Slot91() = 0;                                           // 91
	virtual void Slot92() = 0;                                           // 92
	virtual bool Slot93() = 0;                                           // 93
	virtual void Slot94() = 0;                                           // 94
	virtual bool Slot95() = 0;                                           // 95
	virtual void Slot96() = 0;                                           // 96
	virtual void Slot97() = 0;                                           // 97
	virtual void Slot98() = 0;                                           // 98
	virtual bool Slot99() = 0;                                           // 99
	virtual bool Slot100(uint32_t a) = 0;                                // 100
	virtual bool Slot101(uint32_t a) = 0;                                // 101
	virtual bool Slot102(uint32_t a) = 0;                                // 102
	virtual bool Slot103(uint32_t a) = 0;                                // 103
	virtual bool Slot104() = 0;                                          // 104
	virtual bool Slot105() = 0;                                          // 105
	virtual bool LayoutControls() = 0;                                   // 106
};


struct cAllocTemp { cAllocTemp() {} };
void __cdecl RZSTLFree(void *p);   // 0x0090CF63
struct cPtrVec
{
	uint32_t *start, *finish, *end;
	cPtrVec() : start(0), finish(0), end(0) {}
	~cPtrVec() { if (start) RZSTLFree(start); }
};
struct cControls
{
	__forceinline cControls() { p[0] = 0; p[1] = 0; p[2] = 0; p[3] = 0; p[4] = 0; p[5] = 0; p[6] = 0; p[7] = 0; p[8] = 0; p[9] = 0; p[10] = 0; p[11] = 0; p[12] = 0; }
	cIGZUnknown *&operator[](int i) { return p[i]; }
	cIGZUnknown *p[13];
};
struct cGutters3
{
	__forceinline cGutters3() { v[0] = 0; v[1] = 0; v[2] = 0; }
	uint32_t &operator[](int i) { return v[i]; }
	uint32_t v[3];
};
struct cFilterSetVec2 { cFilterSetVec2() : start(0), finish(0), end(0) {} uint32_t start, finish, end; ~cFilterSetVec2(); };   // 0x009965EE
struct cStr20 { uint8_t d[0x14]; };
struct cVec148 { cVec148() : a(0), b(0), c(0) {} cStr20 *a, *b, *c; ~cVec148(); void Resize(uint32_t n);   /* 0x005C87A0 */ int32_t Count() const { return b - a; } };
struct cDriveEntry;
struct cList158 { cList158(const cAllocTemp &a = cAllocTemp()); uint32_t a; ~cList158(); void PushBack(cDriveEntry *const &e);   /* 0x008F6E80 */ };   // ctor 0x0093F7EB
struct cBrowserStringM
{
	cBrowserStringM() { Construct(); }
	uint8_t data[0x14];
	void Construct();   // 0x00578390
};
struct cBrowserEntryB
{
	cBrowserEntryB();    // 0x009A1F3C
	~cBrowserEntryB();   // 0x009A1F5B
	uint32_t a, b;
	cBrowserStringM s1, s2, s3;
};
struct cFileBrowserFieldM
{
	cFileBrowserFieldM();   // 0x009A5BF2
	cIGZFont *font;
	uint32_t colors[6];
	uint8_t flag;
	uint8_t alignment;
	uint8_t pad[6];
};
struct cBrowserEntryC
{
	cBrowserEntryC();    // 0x009A1F0F
	uint32_t a;
	cIGZUnknown *b;
	cBrowserStringM s1;   // +0x8
	void *Destroy(uint32_t flag);   // 0x009A2E07 (the scalar deleting destructor)
};
typedef unsigned int u32;
struct cFSV2 : std::vector<std::vector<u32> >
{
	void Resize1(size_t n);   // 0x009A5A8A
};
struct cU32Vec { u32 *s, *f, *e; u32 *Erase(u32 *it); /* 0x008D3333 */ void PushBack(const u32 &x); /* 0x008FF785 (framework copy of vector<u32>::push_back) */ };
class cGZWinFileBrowser : public cIGZWinFileBrowser, public cGZWin
{
public:
	cGZWinFileBrowser();
	virtual bool QueryInterface(uint32_t iid, void **outPtr);
	virtual uint32_t AddRef();
	virtual uint32_t Release();
	virtual bool DoMessage(cGZMessage &msg);
	virtual bool Init();
	virtual bool Shutdown();
	virtual void SetArea(int32_t left, int32_t top, int32_t right, int32_t bottom);
	virtual uint32_t SetFlag(uint32_t flag, bool value);
	virtual bool GZPaint();
	virtual ~cGZWinFileBrowser();
	virtual cIGZWin *AsIGZWin();
	virtual void EndDialog(uint32_t code);
	virtual void SetFlagBits(uint32_t flag);
	virtual void SetFlagsAll(uint32_t flags);
	virtual void ClearFlagBits(uint32_t flag);
	virtual bool IsFlagBitSet(uint32_t flag);
	virtual uint32_t GetFlagBits();
	virtual cIGZWin *GetChildControl(uint32_t id);
	virtual void EnableChildControl(uint32_t id, bool enable);
	virtual void SetIconBuffer(uint32_t index, cIGZBuffer *buffer);
	virtual void SetButtonBuffer(uint32_t index, cIGZBuffer *buffer);
	virtual bool GetDirectoryTextA(cIGZString *out);
	virtual bool Slot15(cIGZString *path);
	virtual bool GetDirectoryTextB(cIGZString *out);
	virtual bool SetCurrentDirectoryLocation(cIGZString *path);
	virtual bool Slot18(cGZFileBrowserSelection *out);
	virtual bool Slot19(uint32_t a);
	virtual bool Slot20(uint32_t index, cIGZString *name, cIGZUnknown **object, uint32_t *value, uint32_t filterIndex);
	virtual bool Slot21(cIGZString *name, cIGZUnknown *object, uint32_t value, uint32_t filterIndex);
	virtual bool Slot22(cIGZString *name, uint32_t filterIndex);
	virtual bool Slot23(cIGZString *name, uint32_t filterIndex);
	virtual bool Slot24(uint32_t value, uint32_t filterIndex);
	virtual bool Refresh();
	virtual bool SetCurrentFilterSet(uint32_t index);
	virtual bool GetDefaultSelection(uint32_t *id, cIGZString *a, cIGZString *b);
	virtual bool SetDefaultSelection(uint32_t id, cIGZString *a, cIGZString *b);
	virtual bool SetNewDirectoryName(cIGZString *name);
	virtual void Slot30();
	virtual bool Slot31(cIGZString *path);
	virtual void Slot32();
	virtual bool Slot33(cIGZString *path);
	virtual bool GetFileSort(uint32_t *column, uint32_t *direction);
	virtual bool SetFileSort(uint32_t column, uint32_t direction);
	virtual bool GetDirectorySort(uint32_t *direction);
	virtual bool SetDirectorySort(uint32_t direction);
	virtual bool GetFileListLayout3(uint32_t *a, uint32_t *b, uint32_t *c);
	virtual bool GetFileListLayout2(uint32_t *order, uint32_t *count);
	virtual bool SetFileListLayout3(uint32_t a, uint32_t b, uint32_t c);
	virtual bool SetFileListLayout2(uint32_t *order, uint32_t count);
	virtual cIGZFont *GetNameFieldFont();
	virtual uint32_t GetNameFieldColors(int32_t index);
	virtual int32_t GetNameFieldAlignment();
	virtual bool SetNameFieldFont(cIGZFont *font);
	virtual bool SetNameFieldColors(int32_t index, uint32_t color);
	virtual bool SetNameFieldAlignment(int8_t alignment);
	virtual cIGZFont *GetTypeFieldFont();
	virtual uint32_t GetTypeFieldColors(int32_t index);
	virtual int32_t GetTypeFieldAlignment();
	virtual bool SetTypeFieldFont(cIGZFont *font);
	virtual bool SetTypeFieldColors(int32_t index, uint32_t color);
	virtual bool SetTypeFieldAlignment(int8_t alignment);
	virtual cIGZFont *GetDriveFieldFont();
	virtual uint32_t GetDriveFieldColors(int32_t index);
	virtual int32_t GetDriveFieldAlignment();
	virtual bool SetDriveFieldFont(cIGZFont *font);
	virtual bool SetDriveFieldColors(int32_t index, uint32_t color);
	virtual bool SetDriveFieldAlignment(int8_t alignment);
	virtual uint32_t GetIconColumnWidth();
	virtual bool SetIconColumnWidth(uint32_t width);
	virtual uint32_t GetTypeColumnWidth();
	virtual bool SetTypeColumnWidth(uint32_t width);
	virtual uint32_t GetRowHeight();
	virtual bool SetRowHeight(uint32_t height);
	virtual bool GetLineGrid(bool *enabled, uint32_t *color);
	virtual bool SetLineGrid(bool enabled, uint32_t color);
	virtual bool GetColumnGrid(bool *enabled, uint32_t *color);
	virtual bool SetColumnGrid(bool enabled, uint32_t color);
	virtual bool GetHighlightColor(uint32_t *a, uint32_t *b);
	virtual bool SetHighlightColor(uint32_t a, uint32_t b);
	virtual bool GetGutters(uint32_t *a, uint32_t *b, uint32_t *c);
	virtual bool SetGutters(uint32_t a, uint32_t b, uint32_t c);
	virtual cIGZFont *GetDefaultFont();
	virtual bool SetDefaultFont(cIGZFont *font);
	virtual bool GetParentDirectoryText(cIGZString *out);
	virtual bool SetParentDirectoryText(cIGZString *text);
	virtual bool GetOutlineUse();
	virtual bool SetOutlineUse(bool use);
	virtual uint32_t GetDriveListSize();
	virtual bool SetDriveListSize(uint32_t size);
	virtual uint32_t GetBackgroundColor();
	virtual bool SetBackgroundColor(uint32_t color);
	virtual cIGZBuffer *GetBackgroundImage();
	virtual bool SetBackgroundImage(cIGZBuffer *image);
	virtual bool GetBackgroundTransparent();
	virtual void SetBackgroundTransparent(bool transparent);
	virtual bool Slot88();
	virtual void FinalRelease();
	virtual bool GetSelectionInternal(cGZFileBrowserSelection *out);
	virtual bool Slot91();
	virtual void Slot92();
	virtual bool Slot93();
	virtual void Slot94();
	virtual bool Slot95();
	virtual void Slot96();
	virtual void Slot97();
	virtual void Slot98();
	virtual bool Slot99();
	virtual bool Slot100(uint32_t a);
	virtual bool Slot101(uint32_t a);
	virtual bool Slot102(uint32_t a);
	virtual bool Slot103(uint32_t a);
	virtual bool Slot104();
	virtual bool Slot105();
	virtual bool LayoutControls();
	bool ClearFilterSets();   // 0x009A35F9
	void SelectFirstDrive();   // 0x009A32AB
	bool GoToParentDirectory();   // 0x009A2BC4
	bool ActivateEntry(uint32_t index);   // 0x009A3447
	int32_t FindRowByText(cRZString *text);   // 0x009A2CCF
	bool LoadIconSlot(uint32_t index);   // 0x009A0EAD
	bool CreateDefaultImage(uint32_t index, cIGZUnknown **out);   // 0x009A1163
	bool MakeButtonImage(cIGZWinSurface **out);   // 0x009A0FEE
	void PaintIconPlaceholder(uint32_t index, cIGZWinSurface *surf, cRZRect *rect);   // 0x0099EF11

protected:
	cPtrVec entries;                       // +0xDC
	cControls controls;                    // +0xE8 .. +0x11C
	uint8_t controlEnabled[13];            // +0x11C
	uint8_t pad129[3];
	uint32_t fileSortColumn;               // +0x12C
	uint32_t fileSortDirection;            // +0x130
	uint32_t directorySort;                // +0x134
	void *compareFn;                       // +0x138
	cFilterSetVec2 filterSets;             // +0x13C (a vector of 12-byte entries)
	cVec148 vec148;                        // +0x148
	uint32_t currentFilterSet;             // +0x154
	cList158 list158;                      // +0x158 (std::list)
	uint8_t byte15C;                       // +0x15C
	uint8_t pad15D[3];
	uint32_t dialogFlags;                  // +0x160
	uint32_t gutter0, gutter1, gutter2;    // +0x164
	cBrowserStringM currentDirectory;      // +0x170
	cBrowserStringM string184;             // +0x184
	uint32_t selectionId;                  // +0x198
	uint32_t unknown19C;                   // +0x19C
	cBrowserStringM defaultSelection;      // +0x1A0
	cRZString parentDirectoryText;         // +0x1B4
	cRZString newDirectoryName;            // +0x1C8
	cFileListColumn columns[6];            // +0x1DC
	uint32_t rowHeight;                    // +0x224
	uint32_t columnCount;                  // +0x228
	uint32_t unknown22C;                   // +0x22C
	uint32_t driveListSize;                // +0x230
	uint32_t unknown234;                   // +0x234
	cFileBrowserFieldM field0, field1, field2, field3;   // +0x238 (name, type, ?, drive)
	cIGZFont *defaultFont;                 // +0x2C8
	cIGZBuffer *iconBuffers[7];            // +0x2CC
	uint32_t unknown2E8;                   // +0x2E8
	uint32_t unknown2EC;                   // +0x2EC
	cIGZBuffer *buttonBuffers[4];          // +0x2F0
	uint32_t lineGridColor;                // +0x300 (0x40000000: off)
	uint32_t columnGridColor;              // +0x304
	uint8_t outlineUse;                  // +0x308
	uint8_t bgOpaque;                 // +0x309
	uint8_t pad30A[2];
	uint32_t bgColor;                      // +0x30C
	cIGZBuffer *bgImage;                   // +0x310
	uint32_t unknown314;                   // +0x314
	uint32_t unknown318;                   // +0x318
	uint8_t layoutDirty;                   // +0x31C
	uint8_t pad31D[3];
	cBrowserEntryB selected;               // +0x320
};

// (the window manager's slot 9: posts a message by type; used by EndDialog)
class cIGZWinMgrPost : public cIGZUnknown
{
public:
	virtual void Unused03() = 0; virtual void Unused04() = 0; virtual void Unused05() = 0;
	virtual void Unused06() = 0; virtual void Unused07() = 0; virtual void Unused08() = 0;
	virtual void PostTyped(uint32_t type, cIGZWin *win, uint32_t data) = 0;   // slot 9
};

// (controls: AsIGZWin sits at slot 3 for most, at slot 5 for the list controls)
class cIGZCtlA : public cIGZUnknown
{
public:
	virtual cIGZWin *AsIGZWin() = 0;   // slot 3
};
class cIGZCtlB : public cIGZUnknown
{
public:
	virtual void Unused03() = 0; virtual void Unused04() = 0;
	virtual cIGZWin *AsIGZWin() = 0;   // slot 5
};
class cIGZCtlBtn : public cIGZUnknown
{
public:
	virtual void Unused03() = 0; virtual void Unused04() = 0; virtual void Unused05() = 0;
	virtual void Unused06() = 0; virtual void Unused07() = 0; virtual void Unused08() = 0;
	virtual void Unused09() = 0; virtual void Unused10() = 0; virtual void Unused11() = 0;
	virtual void Unused12() = 0; virtual void Unused13() = 0; virtual void Unused14() = 0;
	virtual void Unused15() = 0; virtual void Unused16() = 0;
	virtual bool SetBuffer(cIGZBuffer *image) = 0;   // slot 17
};
class cIGZStringN : public cIGZUnknown
{
public:
	virtual void FromCharN(const char *text, uint32_t length) = 0;   // slot 3
};



template <int N> struct Idx {};
template <int N> struct Fill : Fill<N - 1> { virtual void f(Idx<N>) = 0; };
template <> struct Fill<0> {};
struct cIGZProbe46 : Fill<0xb8 / 4> { virtual void m46() = 0; };
struct cIGZProbe30 : Fill<0x78 / 4> { virtual uint32_t m30() = 0; };
struct cIGZProbe5Win : Fill<0x14 / 4> { virtual cIGZUnknown *m5() = 0; };
struct cIGZProbeA8 : Fill<0xa8 / 4> { virtual void ma8(uint32_t *a, uint32_t *b) = 0; };
struct cIGZProbe27 : Fill<0x6c / 4> { virtual void m27(cIGZString *s, uint32_t i) = 0; };
class cIGZCOM : public cIGZUnknown
{
public:
	virtual bool GetClassObject(uint32_t clsid, uint32_t iid, void **outPtr) = 0;
};
cIGZCOM *GZCOM();   // 0x0090DDF1
struct cIGZNameLookup : Fill<0x14 / 4> { virtual cIGZFont *FindFont(uint32_t id) = 0; virtual void m6() = 0; virtual void *Find(uint32_t id) = 0; };   // slots 5 and 7
struct cIGZSurfBlit : Fill<0x74 / 4> { virtual void BlitFrom(void *src, cRZRect *srcRect, cRZRect *dstRect, uint32_t z) = 0; };   // slot 29
cIGZNameLookup *GetNameTable();   // 0x00913C72

struct cIGZSurfFill : Fill<0x48 / 4> { virtual void FillRect2(uint32_t color, cRZRect *rect) = 0; };   // slot 18
struct cIGZSurfLine : Fill<0x70 / 4> { virtual void Line2(int32_t x1, int32_t y1, int32_t x2, int32_t y2, uint32_t color, uint32_t z) = 0; };   // slot 28

// ---- Slot91 (0x009A1F77): builds the browser's child controls ----
template <class B, int N> struct IdxB {};
template <class B, int N> struct FillB : FillB<B, N - 1> { virtual void f(IdxB<B, N>); };
template <class B> struct FillB<B, 0> : B {};
struct cUnk0 : cIGZUnknown { virtual bool QueryInterface(uint32_t iid, void **p); virtual uint32_t AddRef(); virtual uint32_t Release(); };

// grid control (class daa6b9bf / interface daa6b9be)
struct cG1 : FillB<cUnk0, 2> { virtual cIGZWin *AsWin(); };   // slot 5
struct cG2 : FillB<cG1, 4> { virtual void m10(uint32_t a); };   // 0x28
struct cG3 : FillB<cG2, 1> { virtual void m12(uint32_t a); };   // 0x30
struct cG4 : FillB<cG3, 2> { virtual void SetFont(cIGZFont *f); };   // 0x3c
struct cG5 : FillB<cG4, 1> { virtual void m17(uint32_t color, uint32_t flag); };   // 0x44
struct cG6 : FillB<cG5, 6> { virtual void m24(uint32_t a, uint32_t b, uint32_t c, uint32_t d); };   // 0x60
struct cG7 : FillB<cG6, 2> { virtual void m27(unsigned char outline, uint32_t color); };   // 0x6c
struct cG8 : FillB<cG7, 2> { virtual void m30(uint32_t a, uint32_t b, uint32_t c); };   // 0x78
struct cG9 : FillB<cG8, 25> { virtual void m56(uint32_t color); };   // 0xe0
struct cG10 : FillB<cG9, 1> { virtual void m58(uint32_t a, uint32_t b); };   // 0xe8
struct cIGridP : FillB<cG10, 26> { virtual void m85(int32_t a, int32_t b, void *p); };   // 0x154

struct cF160Grid : cIGridP
{
	cF160Grid(uint32_t f);   // 0x009ABC95
	uint8_t pad[0x2e8 - 4];
};

// button control (class 22ecfc47 / interface 8810)
struct cB1 : FillB<cUnk0, 0> { virtual cIGZWin *AsWin(); };   // slot 3
struct cB2 : FillB<cB1, 1> { virtual void m5(uint32_t a, uint32_t b); };   // 0x14
struct cB3 : FillB<cB2, 6> { virtual void m12(uint32_t a, void *img, uint32_t b); };   // 0x30
struct cIBtnP : FillB<cB3, 4> { virtual void SetBuf(cIGZBuffer *buf); };   // 0x44
struct cF160Btn : cIBtnP
{
	cF160Btn();   // 0x009B1C27
	uint8_t pad[0x1b4 - 4];
};

struct cImgP : FillB<cUnk0, 9> { virtual uint32_t GetInfo(); };   // 0x30

struct cF160Base { virtual void Unused0(); uint8_t pad[0xd4]; };

// edit-like control (class 231a1c58 / interface 231a1c57), interface 0xD8 into the object
struct cE1 : FillB<cUnk0, 2> { virtual cIGZWin *AsWin(); };   // slot 5
struct cE2 : FillB<cE1, 3> { virtual void m9(cIGZFont *f); };   // 0x24
struct cE3 : FillB<cE2, 2> { virtual void m12(uint32_t a, uint32_t b); };   // 0x30
struct cIEditP : FillB<cE3, 63> { virtual void m76(uint32_t a); };   // 0x130
struct cF160Edit : cF160Base, cIEditP
{
	cF160Edit(uint32_t f);   // 0x009C01AF
	uint8_t pad2[0x290 - 0xd8 - 4];
};

// list-like control (class 59b / interface 412ce496), interface 0xD8 into the object
struct cL1 : FillB<cUnk0, 0> { virtual cIGZWin *AsWin(); };   // slot 3
struct cL2 : FillB<cL1, 7> { virtual void m11(cIGZFont *f); };   // 0x2c
struct cL3 : FillB<cL2, 0> { virtual void m12(uint32_t a, uint32_t b); };   // 0x30
struct cL4 : FillB<cL3, 3> { virtual void m16(uint32_t a); };   // 0x40
struct cL4b : FillB<cL4, 4> { virtual void m21(uint32_t a); };   // 0x54
struct cL5 : FillB<cL4b, 5> { virtual void m27(void *p, uint32_t i); };   // 0x6c
struct cIListP : FillB<cL5, 0> { virtual void m28(uint32_t a, uint32_t b); };   // 0x70
struct cF160List : cF160Base, cIListP
{
	cF160List(uint32_t f);   // 0x009CF772
	uint8_t pad2[0x13c - 0xd8 - 4];
};

// label-like control (class 592 / interface 212cdc1f), interface 0xD8 into the object
struct cT1 : FillB<cUnk0, 0> { virtual cIGZWin *AsWin(); };   // slot 3
struct cT2 : FillB<cT1, 3> { virtual void m7(uint32_t a, uint32_t b); };   // 0x1c
struct cITxtP : FillB<cT2, 2> { virtual void m10(uint32_t a); };   // 0x28
struct cF160Txt : cF160Base, cITxtP
{
	cF160Txt();   // 0x009C19C8
	uint8_t pad2[0x114 - 0xd8 - 4];
};

struct cIWinRect : Fill<0xd8 / 4> { virtual void SetAreaRect(const cRZRect *r); };
extern cRZRect gRectB17B2C, gRectB17B3C, gRectB17B4C, gRectB17B5C, gRectB17B6C, gRectB17B7C, gRectB17B8C, gRectB17B9C, gRectB17BAC, gRectB17BBC, gRectB17BCC, gRectB17BDC;
extern const char *gStrB17B18, *gStrB17B1C, *gStrB17B20, *gStrB17B24, *gStrB17B28;
#define CTLP(T, k) reinterpret_cast<T *>(controls[k])
#define WINP(T, k) reinterpret_cast<cIWinRect *>(reinterpret_cast<T *>(controls[k])->AsWin())

#pragma code_seg(".text$009A1F77")
bool cGZWinFileBrowser::Slot91()
{
	uint32_t black = static_cast<cIGZGraphicSystem *>(cGraphicSystemPtr())->ConvertRGBValueToNative(0, 0, 0);
	uint32_t white = static_cast<cIGZGraphicSystem *>(cGraphicSystemPtr())->ConvertRGBValueToNative(0xFF, 0xFF, 0xFF);
	if (controlEnabled[0])
	{
		if (!GZCOM()->GetClassObject(0xDAA6B9BF, 0xDAA6B9BE, (void **)&controls[0]))
		{
			cF160Grid *o = new cF160Grid(0x19BFF);
			controls[0] = o;
			o->AddRef();
		}
		CTLP(cG1, 0)->AsWin()->SetID(0xBAA55D50);
		WINP(cG1, 0)->SetAreaRect(&gRectB17B2C);
		CTLP(cIGridP, 0)->m30(2, 0, 1);
		if (defaultFont)
			CTLP(cIGridP, 0)->SetFont(defaultFont);
		CTLP(cIGridP, 0)->m58(0x40000000, 0x40000000);
		CTLP(cIGridP, 0)->m56(white);
		CTLP(cIGridP, 0)->m24(1, 1, 1, 1);
		CTLP(cIGridP, 0)->m27(outlineUse, black);
		CTLP(cIGridP, 0)->m17(black, 0);
		CTLP(cIGridP, 0)->m17(white, 1);
		CTLP(cIGridP, 0)->m12(0x800);
		CTLP(cIGridP, 0)->m12(2);
		CTLP(cIGridP, 0)->m12(4);
		CTLP(cIGridP, 0)->m10(0x20000);
		CTLP(cIGridP, 0)->AsWin()->SetH(rowHeight + 2);
		CTLP(cIGridP, 0)->m85(-1, -1, &field3);
		ChildAdd(CTLP(cIGridP, 0)->AsWin());
	}
	if (controlEnabled[2])
	{
		cIGZNameLookup *names = GetNameTable();
		if (!GZCOM()->GetClassObject(0x22ECFC47, 0x8810, (void **)&controls[2]))
		{
			cF160Btn *o = new cF160Btn;
			controls[2] = o;
			o->AddRef();
		}
		CTLP(cB1, 2)->AsWin()->SetID(0xBAA55D52);
		WINP(cB1, 2)->SetAreaRect(&gRectB17B3C);
		CTLP(cIBtnP, 2)->m5(0x20, 0);
		cImgP *img = names ? reinterpret_cast<cImgP *>(names->Find(0x68963ED8)) : 0;
		if (img)
			img->AddRef();
		else
			MakeButtonImage(reinterpret_cast<cIGZWinSurface **>(&img));
		cIBtnP **pb = (cIBtnP **)&controls[2]; (*pb)->m12(2, img, img->GetInfo());
		img->Release();
		ChildAdd(CTLP(cB1, 2)->AsWin());
	}
	if (controlEnabled[5])
	{
		if (!GZCOM()->GetClassObject(0xDAA6B9BF, 0xDAA6B9BE, (void **)&controls[5]))
		{
			cF160Grid *o = new cF160Grid(0x19BFF);
			controls[5] = o;
			o->AddRef();
		}
		CTLP(cG1, 5)->AsWin()->SetID(0xBAA55D55);
		WINP(cG1, 5)->SetAreaRect(&gRectB17B4C);
		CTLP(cIGridP, 5)->m30(columnCount, 1, 0);
		if (defaultFont)
			CTLP(cIGridP, 5)->SetFont(defaultFont);
		CTLP(cIGridP, 5)->m58(columnGridColor, lineGridColor);
		CTLP(cIGridP, 5)->m56(white);
		CTLP(cIGridP, 5)->m17(black, 0);
		CTLP(cIGridP, 5)->m17(white, 1);
		CTLP(cIGridP, 5)->m24(1, 1, 1, 1);
		CTLP(cIGridP, 5)->m27(outlineUse, black);
		CTLP(cIGridP, 5)->m12(2);
		CTLP(cIGridP, 5)->m10(0x20000);
		ChildAdd(CTLP(cIGridP, 5)->AsWin());
	}
	if (controlEnabled[3])
	{
		if (!GZCOM()->GetClassObject(0x22ECFC47, 0x8810, (void **)&controls[3]))
		{
			cF160Btn *o = new cF160Btn;
			controls[3] = o;
			o->AddRef();
		}
		CTLP(cB1, 3)->AsWin()->SetID(0xBAA55D53);
		WINP(cB1, 3)->SetAreaRect(&gRectB17B5C);
		CTLP(cIBtnP, 3)->m5(0x20, 0);
		if (buttonBuffers[2])
		{
			CTLP(cIBtnP, 3)->SetBuf(buttonBuffers[2]);
			CTLP(cIBtnP, 3)->m12(2, buttonBuffers[2], 0);
		}
		ChildAdd(CTLP(cB1, 3)->AsWin());
	}
	if (controlEnabled[4])
	{
		if (!GZCOM()->GetClassObject(0x22ECFC47, 0x8810, (void **)&controls[4]))
		{
			cF160Btn *o = new cF160Btn;
			controls[4] = o;
			o->AddRef();
		}
		CTLP(cB1, 4)->AsWin()->SetID(0xBAA55D54);
		WINP(cB1, 4)->SetAreaRect(&gRectB17B6C);
		CTLP(cIBtnP, 4)->m5(0x20, 0);
		if (buttonBuffers[3])
		{
			CTLP(cIBtnP, 4)->SetBuf(buttonBuffers[3]);
			CTLP(cIBtnP, 4)->m12(2, buttonBuffers[3], 0);
		}
		ChildAdd(CTLP(cB1, 4)->AsWin());
	}
	if (controlEnabled[6])
	{
		if (!GZCOM()->GetClassObject(0x231A1C58, 0x231A1C57, (void **)&controls[6]))
		{
			cIEditP *o = new cF160Edit(0x11FF);
			controls[6] = o;
			o->AddRef();
		}
		CTLP(cE1, 6)->AsWin()->SetID(0xBAA55D56);
		WINP(cE1, 6)->SetAreaRect(&gRectB17B7C);
		CTLP(cIEditP, 6)->m76(0x200);
		CTLP(cIEditP, 6)->m76(0x800);
		CTLP(cIEditP, 6)->m9(defaultFont);
		CTLP(cIEditP, 6)->m12(0, black);
		CTLP(cIEditP, 6)->m12(1, white);
		CTLP(cIEditP, 6)->m12(4, white);
		CTLP(cIEditP, 6)->m12(5, black);
		ChildAdd(CTLP(cE1, 6)->AsWin());
	}
	if (controlEnabled[7])
	{
		if (!GZCOM()->GetClassObject(0x59B, 0x412CE496, (void **)&controls[7]))
		{
			cIListP *o = new cF160List(1);
			controls[7] = o;
			o->AddRef();
		}
		CTLP(cL1, 7)->AsWin()->SetID(0xBAA55D57);
		WINP(cL1, 7)->SetAreaRect(&gRectB17B8C);
		CTLP(cIListP, 7)->m21(0);
		CTLP(cIListP, 7)->m11(defaultFont);
		CTLP(cL1, 7)->AsWin()->SetFillColorNative(white);
		ChildAdd(CTLP(cL1, 7)->AsWin());
		CTLP(cIListP, 7)->m12(0, black);
		CTLP(cIListP, 7)->m12(2, white);
		CTLP(cIListP, 7)->m16(black);
		if (vec148.a != vec148.b)
		{
			int32_t n = vec148.Count();
			for (int32_t i = 0; i < n; i++)
				CTLP(cIListP, 7)->m27(&vec148.a[i], i);
			CTLP(cIListP, 7)->m28(currentFilterSet, 0);
		}
	}
	if (controlEnabled[8])
	{
		if (!GZCOM()->GetClassObject(0x22ECFC47, 0x8810, (void **)&controls[8]))
		{
			cF160Btn *o = new cF160Btn;
			controls[8] = o;
			o->AddRef();
		}
		CTLP(cB1, 8)->AsWin()->SetID(0xBAA55D58);
		WINP(cB1, 8)->SetAreaRect(&gRectB17B9C);
		CTLP(cB1, 8)->AsWin()->SetCaption(cRZString(gStrB17B18));
		CTLP(cIBtnP, 8)->m12(2, 0, 0);
		CTLP(cIBtnP, 8)->m5(0x20, 0);
		if (buttonBuffers[0])
			CTLP(cIBtnP, 8)->SetBuf(buttonBuffers[0]);
		ChildAdd(CTLP(cB1, 8)->AsWin());
	}
	if (controlEnabled[9])
	{
		if (!GZCOM()->GetClassObject(0x22ECFC47, 0x8810, (void **)&controls[9]))
		{
			cF160Btn *o = new cF160Btn;
			controls[9] = o;
			o->AddRef();
		}
		CTLP(cB1, 9)->AsWin()->SetID(0xBAA55D59);
		WINP(cB1, 9)->SetAreaRect(&gRectB17BAC);
		CTLP(cB1, 9)->AsWin()->SetCaption(cRZString(gStrB17B1C));
		CTLP(cIBtnP, 9)->m12(2, 0, 0);
		CTLP(cIBtnP, 9)->m5(0x20, 0);
		if (buttonBuffers[1])
			CTLP(cIBtnP, 9)->SetBuf(buttonBuffers[1]);
		ChildAdd(CTLP(cB1, 9)->AsWin());
	}
	if (controlEnabled[10])
	{
		if (!GZCOM()->GetClassObject(0x592, 0x212CDC1F, (void **)&controls[10]))
		{
			cITxtP *o = new cF160Txt;
			controls[10] = o;
			o->AddRef();
		}
		CTLP(cT1, 10)->AsWin()->SetID(0xBAA55D5A);
		WINP(cT1, 10)->SetAreaRect(&gRectB17BBC);
		CTLP(cT1, 10)->AsWin()->SetCaption(cRZString(gStrB17B20));
		CTLP(cITxtP, 10)->m10(black);
		CTLP(cITxtP, 10)->m7(4, 0);
		ChildAdd(CTLP(cT1, 10)->AsWin());
	}
	if (controlEnabled[11])
	{
		if (!GZCOM()->GetClassObject(0x592, 0x212CDC1F, (void **)&controls[11]))
		{
			cITxtP *o = new cF160Txt;
			controls[11] = o;
			o->AddRef();
		}
		CTLP(cT1, 11)->AsWin()->SetID(0xBAA55D5B);
		WINP(cT1, 11)->SetAreaRect(&gRectB17BCC);
		CTLP(cT1, 11)->AsWin()->SetCaption(cRZString(gStrB17B24));
		CTLP(cITxtP, 11)->m10(black);
		CTLP(cITxtP, 11)->m7(4, 0);
		ChildAdd(CTLP(cT1, 11)->AsWin());
	}
	if (controlEnabled[12])
	{
		if (!GZCOM()->GetClassObject(0x592, 0x212CDC1F, (void **)&controls[12]))
		{
			cITxtP *o = new cF160Txt;
			controls[12] = o;
			o->AddRef();
		}
		CTLP(cT1, 12)->AsWin()->SetID(0xBAA55D5C);
		WINP(cT1, 12)->SetAreaRect(&gRectB17BDC);
		CTLP(cT1, 12)->AsWin()->SetCaption(cRZString(gStrB17B28));
		CTLP(cITxtP, 12)->m10(black);
		CTLP(cITxtP, 12)->m7(4, 0);
		ChildAdd(CTLP(cT1, 12)->AsWin());
	}
	return true;
}
#pragma code_seg()

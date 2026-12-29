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
#include <vector>
#include <string>
#include <map>
#include <algorithm>
#include <float.h>
#include <string.h>
#include "gzcom.h"
#include "cIGZString.h"
#include "cRZAutoRefCount.h"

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
	cRZString &operator=(const cRZString &src);   // 0x00424380
	virtual ~cRZString() {}

	void MakeLower();   // 0x0090EAC5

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
	bool IsEmpty_009BF162() const;   // 0x007C1870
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

class cIGZWin : public cIGZUnknown
{
public:
	virtual bool QueryInterface(uint32_t iid, void **outPtr) = 0;
	virtual uint32_t AddRef() = 0;
	virtual uint32_t Release() = 0;
	virtual bool DoMessage(cGZMessage &msg) = 0;
	virtual bool Init() = 0;
	virtual bool Shutdown() = 0;
	virtual void Slot006_009BF162() = 0;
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
	virtual void Slot054_009BF162() = 0;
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
	virtual void Slot006_009BF162();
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
	virtual void Slot054_009BF162();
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
	void SetFillColorNativeCall(uint32_t color);   // 0x0099BF1F
	cIGZWin *Fn99BDF3();   // 0x0099BDF3
	bool CaptureMouse();   // 0x0099BDFE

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
typedef void (__cdecl *TimerFunc)(void *arg);
class cIGZScheduler_009BF162;
class cRZCallbackTimer_009BF162
{
public:
	cRZCallbackTimer_009BF162();   // 0x00932C23
	virtual ~cRZCallbackTimer_009BF162();
	virtual bool SetPeriod_009BF162(uint32_t period);
	virtual bool GetPeriod_009BF162(uint32_t *out);
	virtual bool SetInterval_009BF162(uint32_t interval);
	virtual bool GetInterval_009BF162(uint32_t *out);
	virtual bool StartPeriodic(uint32_t interval, cIGZUnknown *userObj);
	virtual bool StartOneShot_009BF162(uint32_t delay, cIGZUnknown *userObj);
	virtual bool Stop_009BF162();
	virtual bool IsRunning_009BF162();
	virtual bool SetCallback_009BF162(TimerFunc func, void *arg);
	virtual bool SetCallback2_009BF162(TimerFunc func, void *arg);
	virtual bool SetEnabled_009BF162(bool enable);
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
	cIGZScheduler_009BF162 *scheduler;
	cIGZUnknown *userObj;
};


class cIGZFont_009BF162;
class cIGZBtnService_009BF162 : public cIGZUnknown
{
public:
	virtual void Unused03(); virtual void Unused04();
	virtual cIGZFont_009BF162 *GetFont(uint32_t id);   // slot 5
};
cIGZBtnService_009BF162 *RZGetBtnService_009BF162();   // 0x00913C72
class cIGZPieScroll_009BF162 : public cIGZUnknown
{
public:
	virtual cIGZWin *AsIGZWin();   // slot 3
};
class cIGZBtnWinMgr_009BF162 : public cIGZUnknown
{
public:
	virtual void Unused03(); virtual void Unused04(); virtual void Unused05();
	virtual void Unused06(); virtual void Unused07(); virtual void Unused08();
	virtual void Unused09(); virtual void Unused10(); virtual void Unused11();
	virtual void Unused12(); virtual void Unused13();
	virtual bool PostMsgData(cIGZWin *win, uint32_t type, uint32_t data1, uint32_t data2, uint32_t data3);   // slot 14
};
cIGZBtnWinMgr_009BF162 *RZGetBtnWinMgr_009BF162();   // 0x00913C46


// ---- cGZWinTextEdit_009BF162 (name from iid 0x231A1C57 = cIGZWinTextEdit): cGZWin first,
// the 90-slot interface at +0xD8. Data is reached by offset (AT32/AT8 from
// `this`: object start in cGZWin overrides, +0xD8 in interface methods).
#define AT32(o) (*(int32_t *)((char *)this + (o)))
#define AT8(o) (*(uint8_t *)((char *)this + (o)))

class cIGZWinTextEditX_009BF162 : public cIGZUnknown
{
public:
	virtual void S3() = 0;   // 3
	virtual void S4() = 0;   // 4
	virtual void S5_009BF162() = 0;   // 5
	virtual void S6_009BF162() = 0;   // 6
	virtual void S7_009BF162() = 0;   // 7
	virtual uint32_t Slot8_009BF162() = 0;   // 8
	virtual void SetFont_009BF162(cIGZFont_009BF162 *font) = 0;   // 9
	virtual bool SetFontID_009BF162(uint32_t id) = 0;   // 10
	virtual bool GetFontID_009BF162(uint32_t *id) = 0;   // 11
	virtual bool SetFontColorIdx_009BF162(int32_t idx, uint32_t c) = 0;   // 12
	virtual bool SetFontColorAll_009BF162(uint32_t c) = 0;   // 13
	virtual bool GetFontColorIdx_009BF162(int32_t idx, uint32_t *out) = 0;   // 14
	virtual bool SetColorX_009BF162(int32_t index, uint32_t value) = 0;   // 15
	virtual bool GetColorX_009BF162(int32_t index, uint32_t *value) = 0;   // 16
	virtual bool ClearFontColor_009BF162(int32_t idx) = 0;   // 17
	virtual void SetCaretColor_009BF162(uint32_t c) = 0;   // 18
	virtual void S19() = 0;   // 19
	virtual void S20() = 0;   // 20
	virtual void S21() = 0;   // 21
	virtual void S22() = 0;   // 22
	virtual void SetHighlightColor_009BF162(uint32_t c) = 0;   // 23
	virtual void GetOutline_009BF162(uint32_t *color, uint8_t *flag) = 0;   // 24
	virtual void SetBackground_009BF162(cIGZUnknown *image, uint8_t flag) = 0;   // 25
	virtual void ScrollLineUp_009BF162() = 0;   // 26
	virtual void ScrollLineDown_009BF162() = 0;   // 27
	virtual void S28() = 0;   // 28
	virtual void S29() = 0;   // 29
	virtual void S30_009BF162() = 0;   // 30
	virtual void S31_009BF162() = 0;   // 31
	virtual void S32() = 0;   // 32
	virtual void S33() = 0;   // 33
	virtual void S34() = 0;   // 34
	virtual void S35() = 0;   // 35
	virtual void S36() = 0;   // 36
	virtual void SetOutlineUse_009BF162(bool on, uint32_t color) = 0;   // 37
	virtual void S38() = 0;   // 38
	virtual void S39_009BF162() = 0;   // 39
	virtual void S40() = 0;   // 40
	virtual void S41_009BF162() = 0;   // 41
	virtual void SetGutter_009BF162(uint32_t value) = 0;   // 42
	virtual void S43_009BF162() = 0;   // 43
	virtual void S44_009BF162() = 0;   // 44
	virtual void S45_009BF162() = 0;   // 45
	virtual void S46_009BF162() = 0;   // 46
	virtual void S47() = 0;   // 47
	virtual void S48() = 0;   // 48
	virtual void S49() = 0;   // 49
	virtual void Slot50(uint32_t a, uint32_t b, uint32_t c, uint32_t d) = 0;   // 50
	virtual void Slot51_009BF162(uint32_t a, uint32_t b, uint32_t c) = 0;   // 51
	virtual void S52() = 0;   // 52
	virtual void Slot53_009BF162(uint32_t a, uint32_t b, uint32_t c, uint32_t d, uint32_t e) = 0;   // 53
	virtual void Slot54_009BF162(uint32_t a, uint32_t b, uint32_t c, uint32_t d) = 0;   // 54
	virtual void Slot55_009BF162(uint32_t a, uint32_t b, uint32_t c) = 0;   // 55
	virtual void S56_009BF162() = 0;   // 56
	virtual void S57_009BF162() = 0;   // 57
	virtual void S58_009BF162() = 0;   // 58
	virtual void Slot59_009BF162(int32_t &a, int32_t &b, int32_t x, int32_t z) = 0;   // 59
	virtual void S60_009BF162() = 0;   // 60
	virtual void S61_009BF162() = 0;   // 61
	virtual void Slot62(uint32_t a, uint32_t b, uint32_t &index) = 0;   // 62
	virtual void S63_009BF162() = 0;   // 63
	virtual bool SetFlagX_009BF162(bool v) = 0;   // 64
	virtual bool GetFlagX_009BF162() = 0;   // 65
	virtual void S66_009BF162() = 0;   // 66
	virtual bool GetValA_009BF162(uint32_t *out) = 0;   // 67
	virtual void Slot68_009BF162(int32_t a, int32_t b) = 0;   // 68
	virtual bool GetValB_009BF162(uint32_t *a, uint32_t *b) = 0;   // 69
	virtual void S70_009BF162() = 0;   // 70
	virtual void S71_009BF162() = 0;   // 71
	virtual bool SetBlinkPeriod_009BF162(uint32_t v) = 0;   // 72
	virtual bool GetBlinkPeriod_009BF162(uint32_t *out) = 0;   // 73
	virtual bool GetValC_009BF162(uint32_t *a, uint32_t *b) = 0;   // 74
	virtual void S75_009BF162() = 0;   // 75
	virtual void AddEditFlag_009BF162(uint32_t f) = 0;   // 76
	virtual void SetEditFlags_009BF162(uint32_t f) = 0;   // 77
	virtual void RemoveEditFlag_009BF162(uint32_t f) = 0;   // 78
	virtual bool HasEditFlag_009BF162(uint32_t f) = 0;   // 79
	virtual void S80_009BF162() = 0;   // 80
	virtual void S81_009BF162() = 0;   // 81
	virtual void S82_009BF162() = 0;   // 82
	virtual void S83_009BF162() = 0;   // 83
	virtual void S84_009BF162() = 0;   // 84
	virtual bool GetImageA_009BF162(void **image, cRZRect *area) = 0;   // 85
	virtual bool GetImageB_009BF162(void **image, cRZRect *area) = 0;   // 86
	virtual void S87_009BF162() = 0;   // 87
	virtual void S88_009BF162() = 0;   // 88
	virtual bool SetValD_009BF162(int32_t idx, uint32_t v) = 0;   // 89
};

class cGZWinTextEdit_009BF162 : public cGZWin, public cIGZWinTextEditX_009BF162
{
public:
	virtual bool QueryInterface(uint32_t iid, void **outPtr);
	virtual uint32_t AddRef();
	virtual uint32_t Release();
	virtual uint32_t SetFlag(uint32_t flag, bool value);
	virtual bool GZOnKeyUp(uint32_t key, uint32_t modifiers);
	virtual bool GZOnSetFocus(cIGZWin *lostFocus);
	virtual bool GZOnKillFocus(cIGZWin *gainedFocus);
	virtual bool GZOnMouseDownR(int32_t x, int32_t z, uint32_t flags);
	virtual bool GZOnMouseWheel(int32_t x, int32_t z, uint32_t flags, int32_t delta);
	virtual void SetFillColorNative(uint32_t color);
	virtual bool SetFillColor(uint32_t color);
	void BlinkToggle_009BF162();   // 0x009BC60E
	void BlinkOn_009BF162();   // 0x009BC635
	void StartScrollTimer_009BF162();   // 0x009BCC74
	void StopScrollTimer_009BF162();   // 0x009BCC93
	virtual bool GZOnMouseDownL(int32_t x, int32_t z, uint32_t flags);
	virtual void ShowWindow();
	virtual bool GZOnMouseUpL(int32_t x, int32_t z, uint32_t flags);
	void TrimTrailingNewline_009BF162();   // 0x009BD0AF
	virtual uint32_t Slot8_009BF162();   // 8
	virtual void SetFont_009BF162(cIGZFont_009BF162 *font);   // 9
	virtual bool SetFontID_009BF162(uint32_t id);   // 10
	virtual bool GetFontID_009BF162(uint32_t *id);   // 11
	virtual bool SetFontColorIdx_009BF162(int32_t idx, uint32_t c);   // 12
	virtual bool SetFontColorAll_009BF162(uint32_t c);   // 13
	virtual bool GetFontColorIdx_009BF162(int32_t idx, uint32_t *out);   // 14
	virtual bool SetColorX_009BF162(int32_t index, uint32_t value);   // 15
	virtual bool GetColorX_009BF162(int32_t index, uint32_t *value);   // 16
	virtual bool ClearFontColor_009BF162(int32_t idx);   // 17
	virtual void SetCaretColor_009BF162(uint32_t c);   // 18
	virtual void SetHighlightColor_009BF162(uint32_t c);   // 23
	virtual void GetOutline_009BF162(uint32_t *color, uint8_t *flag);   // 24
	virtual void SetBackground_009BF162(cIGZUnknown *image, uint8_t flag);   // 25
	virtual void ScrollLineUp_009BF162();   // 26
	virtual void ScrollLineDown_009BF162();   // 27
	virtual void SetOutlineUse_009BF162(bool on, uint32_t color);   // 37
	virtual void SetGutter_009BF162(uint32_t value);   // 42
	virtual void Slot50(uint32_t a, uint32_t b, uint32_t c, uint32_t d);   // 50
	virtual void Slot51_009BF162(uint32_t a, uint32_t b, uint32_t c);   // 51
	virtual void Slot53_009BF162(uint32_t a, uint32_t b, uint32_t c, uint32_t d, uint32_t e);   // 53
	virtual void Slot54_009BF162(uint32_t a, uint32_t b, uint32_t c, uint32_t d);   // 54
	virtual void Slot55_009BF162(uint32_t a, uint32_t b, uint32_t c);   // 55
	virtual void Slot59_009BF162(int32_t &a, int32_t &b, int32_t x, int32_t z);   // 59
	virtual void Slot62(uint32_t a, uint32_t b, uint32_t &index);   // 62
	virtual bool SetFlagX_009BF162(bool v);   // 64
	virtual bool GetFlagX_009BF162();   // 65
	virtual bool GetValA_009BF162(uint32_t *out);   // 67
	virtual void Slot68_009BF162(int32_t a, int32_t b);   // 68
	virtual bool GetValB_009BF162(uint32_t *a, uint32_t *b);   // 69
	virtual bool SetBlinkPeriod_009BF162(uint32_t v);   // 72
	virtual bool GetBlinkPeriod_009BF162(uint32_t *out);   // 73
	virtual bool GetValC_009BF162(uint32_t *a, uint32_t *b);   // 74
	virtual void AddEditFlag_009BF162(uint32_t f);   // 76
	virtual void SetEditFlags_009BF162(uint32_t f);   // 77
	virtual void RemoveEditFlag_009BF162(uint32_t f);   // 78
	virtual bool HasEditFlag_009BF162(uint32_t f);   // 79
	virtual bool GetImageA_009BF162(void **image, cRZRect *area);   // 85
	virtual bool GetImageB_009BF162(void **image, cRZRect *area);   // 86
	virtual bool SetValD_009BF162(int32_t idx, uint32_t v);   // 89
	bool SetBlinking_009BF162(bool on);   // 0x009BC65C

	virtual bool Shutdown();
	virtual bool DoMessage(cGZMessage &msg);
	bool Fn99BE0A_009BF162();   // 0x0099BE0A
	void AutoScroll_009BF162();   // 0x009BCCCE
	bool ReleaseScrollbars_009BF162(bool a, bool b);   // 0x009BCDBA
	static void PostBlinkMsg_009BF162(cIGZWin *win);   // 0x009BD16C
	void Fn9BF98B_009BF162();   // 0x009BF98B
protected:
	uint8_t padDC[0xe0 - 0xdc];
	char *text;                  // +0xE0
	uint8_t padE4[0x118 - 0xe4];
	uint32_t lineCount;          // +0x118
	uint32_t textLen;            // +0x11C
	uint8_t pad120[4];
	uint32_t m124;               // +0x124
	uint32_t editFlags;          // +0x128
	uint8_t pad12C[0x158 - 0x12c];
	int32_t textX, textY, textW, textH;   // +0x158
	uint8_t pad168[0x1c0 - 0x168];
	uint32_t caretColor, highlightColor, outlineColor;   // +0x1C0

};

template<int N> struct Idx_009BF162 {};
template<int N> struct Fill : Fill<N - 1> { virtual void f(Idx_009BF162<N>) = 0; };
template<> struct Fill<0> {};

// (the window manager's slot 34: where the cursor is, relative to a window)
struct cTEMgr_009BF162 : Fill<34>
{
	virtual void GetCursorIn_009BF162(cIGZWin *win, int32_t *x, int32_t *z) = 0;
};

// (cGZWinTextEdit_009BF162's own virtuals behind the cGZWin ones, slots 152 and 153)
struct cTEVT_009BF162 : Fill<152>
{
	virtual bool V260_009BF162() = 0;
	virtual bool V264_009BF162() = 0;
};

// (a scrollbar-like object: slot 6 reads its value)
class cTEScroll_009BF162 : public cIGZUnknown
{
public:
	virtual void S3(); virtual void S4(); virtual void S5_009BF162();
	virtual int32_t GetValue();   // slot 6
};

// (the text edit interface at +0xD8: slots 26 and 27 scroll a line and say
// whether they did)
struct cTEXI_009BF162 : Fill<26>
{
	virtual bool ScrollUp_009BF162() = 0;
	virtual bool ScrollDown_009BF162() = 0;
};

struct cTE5447B0_009BF162 { void Fn_009BF162(uint32_t v); };   // 0x005447B0
struct cTESvcPtr_009BF162 { cIGZBtnWinMgr_009BF162 *p; cTESvcPtr_009BF162(); ~cTESvcPtr_009BF162(); };   // 0x004177C0, 0x004177F0
#define REL_AT(o) { cIGZUnknown **pp_ = (cIGZUnknown **)((char *)this + (o)); if (*pp_) { (*pp_)->Release(); *pp_ = 0; } }
struct cTEV170_009BF162 : Fill<92> { virtual void V170_009BF162() = 0; };

// (an image: slot 12 gives its natural area)
struct cTEImg_009BF162 : Fill<12> { virtual const cRZRect *GetArea() = 0; };
// (a scrollbar-like window: slot 17 shows an image area)
struct cTEScrollW_009BF162 : Fill<17> { virtual void ShowImage_009BF162(const cRZRect *area, cIGZUnknown *img, int32_t z) = 0; };
struct cTEI_009BF162
{
	uint8_t pad00[0xfc];
	cTEScrollW_009BF162 *scrollA;   // +0xFC
	cTEScrollW_009BF162 *scrollB;   // +0x100
	cIGZUnknown *imgA;     // +0x104
	cIGZUnknown *imgB;     // +0x108
	cRZRect rectA;         // +0x10C
	cRZRect rectB;         // +0x11C
	bool SetImageA_009BF162(cIGZUnknown *img, const cRZRect *r);   // 0x009BD278
	bool SetImageB_009BF162(cIGZUnknown *img, const cRZRect *r);   // 0x009BD2F9
};

struct cTEFont_009BF162;
class cRZTimer_009BF162
{
public:
	bool Fn88FEFB_009BF162();   // 0x0088FEFB
	uint32_t GetElapsedTime_009BF162();   // 0x00890198
	void Reset();   // 0x0088FF0A
private:
	uint32_t data[6];
};
class cSpinTimer : public cRZTimer_009BF162
{
public:
	void Start();   // 0x0089058F
};
struct cTEBtnSvc_009BF162 : Fill<17> { virtual cIGZPieScroll_009BF162 *Create(uint32_t a, uint32_t b, uint32_t c, uint32_t d, uint32_t e) = 0; };
struct cTERemFlag_009BF162 : Fill<78> { virtual void RemoveEditFlag_009BF162(uint32_t f) = 0; };
struct cTEI68_009BF162 : Fill<68> { virtual void Slot68_009BF162(int32_t a, int32_t b) = 0; };
struct cTESend_009BF162 : Fill<144> { virtual bool SendMsgData(cIGZWin *win, uint32_t type, uint32_t d1, uint32_t d2, uint32_t d3) = 0; };
struct cTEStrP_009BF162
{
	char *start, *finish, *endOfStorage;
	void resize(uint32_t n, char c);   // 0x00442E90
	void erase(uint32_t pos, uint32_t n);   // 0x004425C0
};
void __cdecl RZSTLFree_009BF162(void *p);   // 0x0090CF63
// (a string temporary: the destructor is inline)
struct cMsgStrX_009BF162
{
	void *vptr;
	cTEStrP_009BF162 str;
	uint32_t refCount;
	cMsgStrX_009BF162(const char *p, uint32_t n);   // 0x0044ABE0
	~cMsgStrX_009BF162() { if (str.start) RZSTLFree_009BF162(str.start); }
};
// (the interface half of the object, this at +0xD8; slots called through it)
struct cTEI2_009BF162 : Fill<59>
{
	virtual void Slot59_009BF162(int32_t &a, int32_t &b, int32_t x, int32_t z) = 0;   // 59
	virtual void S60_009BF162() = 0;
	virtual void Slot61_009BF162(uint32_t &a, uint32_t &b, uint32_t pos) = 0;   // 61
	virtual void Slot62(uint32_t line, uint32_t col, uint32_t &index) = 0;   // 62
	virtual uint32_t Slot63(uint32_t n) = 0;   // 63
	virtual void S64_009BF162() = 0; virtual void S65_009BF162() = 0; virtual void S66_009BF162() = 0; virtual void S67_009BF162() = 0;
	virtual void S68_009BF162() = 0; virtual void S69_009BF162() = 0;
	virtual void Slot70_009BF162(int32_t v) = 0;   // 70
	cRZString text;            // +4
	cRZString passwordText;    // +0x18 (what is shown while the password flag is set)
	uint8_t passwordChar;      // +0x2C
	uint8_t pad2d[3];
	std::vector<uint32_t> lines;   // +0x30
	uint32_t selLine, selCol, selIndex;   // +0x3C
	uint32_t anchorA, anchorB;   // +0x48
	uint32_t editFlags;   // +0x50
	uint32_t mode;   // +0x54
	uint8_t pad58[0x80 - 0x58];
	int32_t m80;          // +0x80
	int32_t gutter;       // +0x84
	int32_t width88;      // +0x88
	uint32_t pad8c;
	int32_t visCount;     // +0x90
	int32_t visFirst;     // +0x94
	uint32_t pad98;
	int32_t colPos;       // +0x9C
	int32_t scrollX;      // +0xA0
	uint8_t pada4[0xc8 - 0xa4];
	cTEFont_009BF162 *font;        // +0xC8
	uint8_t padcc[0xe8 - 0xcc];
	uint32_t caretColor;  // +0xE8
	uint32_t pathE8;
	uint32_t outlineColor;   // +0xF0
	int32_t charW;        // +0xF4
	uint32_t maxLen;      // +0xF8
	cGZWin *outer_009BF162() { return (cGZWin *)((char *)this - 0xd8); }
	void GetIndexAt_009BF162(uint32_t *out, int32_t x, int32_t z);   // 0x009BD510
	void PointToIndex(int32_t &a, int32_t &b, int32_t x, int32_t z);   // 0x009BF162
	uint32_t LineLen_009BF162(uint32_t n);   // 0x009BD554
	void GetLineCol_009BF162(uint32_t *line, uint32_t *col, uint32_t pos);   // 0x009BD593
	bool OffsetIndex_009BF162(uint32_t line, uint32_t off, uint32_t *out);   // 0x009BD610
	bool SetSelEnd_009BF162(uint32_t n);   // 0x009BD66E
	bool SetCaretLC_009BF162(uint32_t line, uint32_t col);   // 0x009BD6B4
	void MoveWords_009BF162(int32_t n);   // 0x009BD89D
	bool SetSelection_009BF162(uint32_t a, uint32_t b);   // 0x009BD997
	bool ScrollUpI_009BF162();   // 0x009BDE57
	bool ScrollDownI_009BF162();   // 0x009BDE87
	bool ScrollHome_009BF162();   // 0x009BDFC7
	bool ScrollEnd_009BF162();   // 0x009BE009
	bool PageUp();   // 0x009BE063
	bool PageDown();   // 0x009BE0A9
	bool FitHeight_009BF162();   // 0x009BE111
	void GetText_009BF162(char *dst, uint32_t *n);   // 0x009BE2DB
	void ColumnAtX_009BF162(uint32_t line, uint32_t *out, int32_t x);   // 0x009BE179
	bool SetText_009BF162(const char *s, uint32_t n, bool notify);   // 0x009C04FE
	uint32_t FindText_009BF162(const char *s, uint32_t n, uint32_t pos, bool fwd);   // 0x009BE96A
	uint32_t InsertAt_009BF162(const char *p, uint32_t len, uint32_t pos);   // 0x009BF5B7
	uint32_t DeleteText_009BF162(uint32_t pos, uint32_t n, cIGZString *saveTo);   // 0x009BF8A8
	bool DeleteChar_009BF162(uint32_t pos, bool next, cIGZString *saveTo);   // 0x009BF776
	void PointAt_009BF162(uint32_t line, uint32_t col, int32_t *x, int32_t *y);   // 0x009BE239
};

// (character stepping for the text's encoding; remaining bytes, mode)
uint32_t __cdecl NextCharLenA_009BF162(const char *p, uint32_t remaining, int32_t mode);   // 0x00912588
uint32_t __cdecl PrevCharLenA_009BF162(const char *p, uint32_t pos, int32_t mode);   // 0x00912632
uint32_t __cdecl NextCharLenB_009BF162(const char *p, uint32_t remaining, int32_t mode);   // 0x009106A9
uint32_t __cdecl PrevCharLenB_009BF162(const char *p, uint32_t pos, int32_t mode);   // 0x0091073C

// (the whole object seen from outside: members used by the caret movers)
struct cTEFont_009BF162 : Fill<48> { virtual uint32_t TextWidth(const char *p, uint32_t len) = 0; };
struct cTESvcB_009BF162 : Fill<8>
{
	virtual bool Use(cIGZUnknown *o) = 0;   // 8
	virtual void S9_009BF162() = 0; virtual void S10_009BF162() = 0; virtual void S11_009BF162() = 0; virtual void S12() = 0;
	virtual bool Get(uint32_t kind, uint32_t iid, cIGZUnknown **out, uint32_t a, uint32_t b, uint32_t c, uint32_t d) = 0;   // 13
};
cTESvcB_009BF162 *RZGetTESvcB_009BF162();   // 0x00913C9E
struct cTEScr_009BF162 : Fill<5>
{
	virtual void SetPos(int32_t p) = 0;   // 5
	virtual void S6_009BF162() = 0;
	virtual void SetRange_009BF162(int32_t lo, int32_t hi) = 0;   // 7
	virtual void S8() = 0; virtual void S9_009BF162() = 0; virtual void S10_009BF162() = 0; virtual void S11_009BF162() = 0;
	virtual void S12() = 0; virtual void S13_009BF162() = 0; virtual void S14_009BF162() = 0;
	virtual void SetPage_009BF162(int32_t a, int32_t b) = 0;   // 15
};
struct cTEI35_009BF162 : Fill<35> { virtual int32_t LineCount_009BF162() = 0; };
struct cTEFontH_009BF162 : Fill<35> { virtual int32_t LineHeight_009BF162() = 0; };
struct cTEStrIface_009BF162 : cIGZUnknown { virtual void FromCharN_009BF162(const char *p, uint32_t n) = 0; };
uint32_t __cdecl RZPrevChar_009BF162(const char *p, uint32_t *len, int32_t mode);   // 0x0091163F
uint32_t __cdecl RZDecodeChar_009BF162(const char *p, uint32_t *len, int32_t mode);   // 0x009115F0
int32_t __cdecl RZCharOk_009BF162(uint16_t cur, uint16_t prev, int32_t flag);   // 0x00911A40
uint32_t __cdecl RZCharCount_009BF162(const char *p, uint32_t n, int32_t mode);   // 0x009107D8
uint32_t __cdecl RZByteLen_009BF162(const char *p, uint32_t count, int32_t mode);   // 0x00910855
struct cTEUV_009BF162
{
	void *start, *finish, *eos;
	void *erase(void *first, void *last);   // 0x009C04CB
};
struct cTEStrQ_009BF162 { char *start, *finish, *eos; cTEStrQ_009BF162 *assign(const char *first, const char *last); void erase(uint32_t pos, uint32_t n); };   // 0x0044D3A0, 0x004425C0
struct cTEBoth_009BF162 { uint8_t pad[0xd8]; uint8_t iface[1]; };
struct cTEKid_009BF162 : Fill<155> { virtual bool KidCheck_009BF162(uint32_t idx) = 0; };
struct cTEV67_009BF162 : Fill<67> { virtual bool V67_009BF162(bool v) = 0; };
extern int32_t gTELayoutDepth_009BF162;   // 0x00BAC098
struct cTEOuter_009BF162
{
	uint8_t pad00[0xe0];
	std::vector<char> text;   // +0xE0
	uint8_t pad_ec[0x108 - 0xec];
	std::vector<uint32_t> lines;   // +0x108
	uint32_t selLine, selCol;   // +0x114
	int32_t selIndex;           // +0x11C
	uint32_t sel120, sel124;    // +0x120
	uint32_t editFlags;         // +0x128
	int32_t mode;               // +0x12C
	uint8_t pad130[0x160 - 0x130];
	int32_t width160;           // +0x160
	int32_t height164;          // +0x164
	int32_t visCount;           // +0x168
	int32_t visFirst;           // +0x16C
	uint8_t pad170[4];
	int32_t colPos;             // +0x174
	int32_t scrollX;            // +0x178
	uint8_t pad17c[0x1a0 - 0x17c];
	cTEFont_009BF162 *font;              // +0x1A0
	uint8_t pad1a4[0x1cc - 0x1a4];
	int32_t charW;              // +0x1CC
	uint8_t pad1d0[4];
	cIGZUnknown *scrollV;       // +0x1D4
	cIGZUnknown *scrollH;       // +0x1D8
	cIGZUnknown *imgV;          // +0x1DC
	cIGZUnknown *imgH;          // +0x1E0
	cRZRect rectV;              // +0x1E4
	cRZRect rectH;              // +0x1F4
	uint8_t pad204[0x27c - 0x204];
	cIGZUnknown *kids[1];       // +0x27C
	void MoveCaretOuter_009BF162(int32_t delta);   // 0x009BD71A
	bool KidCheck_009BF162(uint32_t idx);   // 0x009BD9F2
	void ClampSel_009BF162();   // 0x009BDA65
	uint32_t GetScrollX();   // 0x009BDDC2
	void Fn9BCE3D_009BF162();   // 0x009BCE3D
	void UpdateScrollbars_009BF162(bool full);   // 0x009BDCD1
	bool ColLeft_009BF162();   // 0x009BDEC9
	bool ColRight_009BF162();   // 0x009BDF39
	uint32_t MaxLineWidth_009BF162(bool all);   // 0x009BDB00
	void MeasureLine_009BF162(uint32_t line, uint32_t maxW, uint32_t *pEnd, uint32_t *pFinal, uint32_t *pRem);   // 0x009BDB83
	void EnsureCaretVisible_009BF162();   // 0x009BE302
	void EnsureLine0_009BF162();   // 0x009BE9ED
	bool CreateScrollbars_009BF162(bool v, bool h);   // 0x009BE477
	bool SelectWord_009BF162();   // 0x009BE6CE
	bool ReleaseScrollbars_009BF162(bool a, bool b);   // 0x009BCDBA
	bool IsInit99BC31_009BF162();   // 0x0099BC31
	void RefreshView_009BF162();   // 0x009BE945
	void Fn9BF98B_009BF162();   // 0x009BF98B
	bool LayoutScrollbars_009BF162();   // 0x009BE7AF
	void RebuildLines_009BF162(uint32_t startLine);   // 0x009BF3E0
	int32_t Fn9BCC0E_009BF162();   // 0x009BCC0E
	int32_t Fn9BCBC5_009BF162();   // 0x009BCBC5
	uint32_t StripNewlines_009BF162(char *buf, uint32_t *len);   // 0x009BF335
	uint32_t FilterStr_009BF162(cMsgStrX_009BF162 *s);   // 0x009BF578
	uint32_t Fn9BE614_009BF162(cMsgStrX_009BF162 *tmp, cMsgStrX_009BF162 *dst, uint32_t pos);   // 0x009BE614
};

// (the same interface seen with the text as a vector: the caret mover)
struct cTEI3_009BF162 : Fill<61>
{
	virtual void Slot61_009BF162(uint32_t &a, uint32_t &b, uint32_t pos) = 0;   // 61
	uint32_t m4;
	std::vector<char> text;   // +8
	uint8_t pad14[0x3c - 0x14];
	uint32_t selLine, selCol, selIndex;   // +0x3C
	uint8_t pad48[0x54 - 0x48];
	uint32_t mode;   // +0x54
	void MoveCaretI_009BF162(int32_t delta);   // 0x009BD7FA
};


// ---- more of the text edit (the helper types the new functions call through) ----
struct cTEMgrSvc82_009BF162 {};


#pragma code_seg(".text$009BF162")
void cTEI2_009BF162::PointToIndex(int32_t &line, int32_t &col, int32_t x, int32_t y)
{
	const cRZString *shown = &text;
	uint32_t shownMode = mode;
	if (editFlags & 0x2000)
	{
		uint32_t count = RZCharCount_009BF162(text.data(), text.size(), mode);
		if (passwordText.size() != count)
			passwordText.resize(count, passwordChar);
		shown = &passwordText;
		shownMode = 0;
	}
	if (y < 0)
	{
		x = 0;
		y = 0;
	}
	if (x < 0)
		x = 0;
	x -= m80;
	if (y < 0)
		y = 0;
	x += reinterpret_cast<cTEOuter_009BF162 *>(outer_009BF162())->GetScrollX();
	line = visFirst;
	line += y / (uint32_t)charW;
	if ((uint32_t)line >= lines.size())
		line = lines.size() - 1;
	if (shown->empty())
	{
		col = 0;
		line = 0;
		return;
	}
	const char *start = shown->data() + lines[line];
	uint32_t length = Slot63(line);
	int32_t previousWidth = 0;
	for (col = 0; (uint32_t)col < length;)
	{
		int32_t step = NextCharLenB_009BF162(start + col, shown->size() - lines[line] - col, shownMode);
		col += step;
		int32_t width = font->TextWidth(start, col);
		if (x < width)
		{
			if (x - previousWidth - 1 < width - x)
				col -= step;
			if (editFlags & 0x2000)
				col = RZByteLen_009BF162(text.data(), col, mode);
			return;
		}
		previousWidth = width;
	}
	col = length;
}
#pragma code_seg()
// submitted: noratheexplora; model Claude Opus 5.6

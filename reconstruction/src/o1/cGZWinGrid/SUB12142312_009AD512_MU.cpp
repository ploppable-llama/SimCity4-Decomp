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
#include "cRZAutoRefCount.h"

class cIGZString : public cIGZUnknown
{
public:
	virtual void FromChar(const char *otherStr) = 0;
	virtual void FromChar(const char *otherStr, uint32_t length) = 0;
	virtual const char *ToChar() const = 0;
	virtual const char *Data() const = 0;
	virtual uint32_t Strlen() const = 0;
	virtual void Unused08() = 0;
	virtual void Unused09() = 0;
	virtual void Unused10() = 0;
	virtual void Unused11() = 0;
	virtual void Unused12() = 0;
	virtual cIGZString &operator=(const cIGZString &other) = 0;
	virtual void Copy(const cIGZString &src) = 0;
};

class cRZString : public cIGZString
{
public:
	cRZString();
	virtual ~cRZString();
	virtual bool QueryInterface(uint32_t iid, void **outPtr);
	virtual uint32_t AddRef();
	virtual uint32_t Release();
	virtual void FromChar(const char *otherStr, uint32_t length);
	virtual void FromChar(const char *otherStr);
	virtual const char *ToChar() const;
	virtual const char *Data() const;
	virtual uint32_t Strlen() const;
	virtual void Unused08();
	virtual void Unused09();
	virtual void Unused10();
	virtual void Unused11();
	virtual void Unused12();
	virtual cIGZString &operator=(const cIGZString &other);
	virtual void Copy(const cIGZString &src);
private:
	uint8_t data[0x14 - 4];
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
	char Unknown7C1870() const;   // 0x007C1870
	void Inset(int32_t dx, int32_t dy) { left += dx; right -= dx; top += dy; bottom -= dy; }
	void Unknown776F50(int32_t a, int32_t b);   // 0x00776F50
	cRZRect *Unknown798090(cRZRect *out, const cRZRect *origin) const;   // 0x00798090
	bool Intersect_009AD512(const cRZRect *a, const cRZRect *b);   // 0x0048ED90
	char ContainsInclusive(int32_t x, int32_t y) const;   // 0x0043FDE0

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
	virtual void Slot18() = 0; virtual bool Slot19(int32_t value, uint32_t index, int32_t first, int32_t count) = 0; virtual bool Slot20(int32_t value, uint32_t index, int32_t first, int32_t count) = 0;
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
	virtual void Slot18(); virtual bool Slot19(int32_t value, uint32_t index, int32_t first, int32_t count); virtual bool Slot20(int32_t value, uint32_t index, int32_t first, int32_t count);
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

class __declspec(novtable) cIGZWin : public cIGZUnknown
{
public:
	virtual bool QueryInterface(uint32_t iid, void **outPtr) = 0;
	virtual uint32_t AddRef() = 0;
	virtual uint32_t Release() = 0;
	virtual bool DoMessage(cGZMessage &msg) = 0;
	virtual bool Init() = 0;
	virtual bool Shutdown() = 0;
	virtual void Slot006_009AD512() = 0;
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
	virtual void Slot054_009AD512() = 0;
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
	virtual void Slot006_009AD512();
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
	virtual void Slot054_009AD512();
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

// ---- cGZWinGrid_009AD512 (name from the Mac build symbols; interface ID 0xDAA6B9BE =
// cIGZWinGrid_009AD512): a scrollable table of cells. Like cGZWinBtn the interface is the
// FIRST base (cIGZWinGrid_009AD512 at +0, cGZWin at +4, own members from +0xDC). cGZWin
// overrides are compiled with `this` at +4. Interface slots are numbered; the
// ones the code makes clear carry the Mac symbol names (inferred).

class cIGZFont_009AD512 : public cIGZUnknown
{
public:
	virtual void Unused03() = 0;
};

class cIGZCtlA_009AD512 : public cIGZUnknown
{
public:
	virtual cIGZWin *AsIGZWin() = 0;   // slot 3
};

// (the nine-word cell format a grid keeps as its default: the font first)
struct cCellFormat_009AD512
{
	cIGZUnknown *font;
	uint32_t rest[8];
};

class __declspec(novtable) cIGZWinGrid_009AD512 : public cIGZUnknown
{
public:
	virtual bool Initialize() = 0;   // 3
	virtual void Slot04() = 0;   // 4
	virtual cIGZWin * AsIGZWin() = 0;   // 5
	virtual bool Slot06() = 0;   // 6
	virtual void SetGridArea_009AD512(int32_t left, int32_t top, int32_t right, int32_t bottom) = 0;   // 7
	virtual bool GetGridArea_009AD512(cRZRect *out) = 0;   // 8
	virtual bool GetCellArea_009AD512(cRZRect *out) = 0;   // 9
	virtual void SetFlagBits_009AD512(uint32_t flag) = 0;   // 10
	virtual void SetFlags_009AD512(uint32_t flags) = 0;   // 11
	virtual void ClearFlag_009AD512(uint32_t flag) = 0;   // 12
	virtual bool IsFlagSet_009AD512(uint32_t flag) = 0;   // 13
	virtual uint32_t GetFlags_009AD512() = 0;   // 14
	virtual void SetDefaultFont_009AD512(cIGZFont_009AD512 *font) = 0;   // 15
	virtual cIGZFont_009AD512 * GetDefaultFont_009AD512() = 0;   // 16
	virtual bool SetDefaultFontColor_009AD512(uint32_t color, uint32_t index) = 0;   // 17
	virtual bool GetDefaultFontColor_009AD512(uint32_t *color, uint32_t index) = 0;   // 18
	virtual bool Slot19(int32_t value, uint32_t index, int32_t first, int32_t count) = 0;   // 19
	virtual bool Slot20(int32_t value, uint32_t index, int32_t first, int32_t count) = 0;   // 20
	virtual bool SetDefaultTextWrapping_009AD512(bool wrap) = 0;   // 21
	virtual bool GetDefaultTextWrapping_009AD512() = 0;   // 22
	virtual bool GetGutters_009AD512(int32_t *a, int32_t *b, int32_t *c, int32_t *d) = 0;   // 23
	virtual bool SetGutters_009AD512(int32_t a, int32_t b, int32_t c, int32_t d) = 0;   // 24
	virtual bool GetCellGutters_009AD512(int32_t *a, int32_t *b, int32_t *c, int32_t *d) = 0;   // 25
	virtual bool SetCellGutters_009AD512(int32_t a, int32_t b, int32_t c, int32_t d) = 0;   // 26
	virtual void SetOutlineUse_009AD512(bool use, uint32_t color) = 0;   // 27
	virtual void Slot28() = 0;   // 28
	virtual int32_t PauseRecalculations_009AD512(bool pause) = 0;   // 29
	virtual bool Slot30_009AD512(int32_t columns, int32_t selectionRule, bool flag) = 0;   // 30
	virtual bool ScrollCellsVertically_009AD512(int32_t amount) = 0;   // 31
	virtual bool ScrollCellsHorizontally_009AD512(int32_t amount) = 0;   // 32
	virtual bool ScrollPagesVertically_009AD512(int32_t pages) = 0;   // 33
	virtual bool ScrollPagesHorizontally_009AD512(int32_t pages) = 0;   // 34
	virtual bool ScrollToColumn_009AD512(int32_t x) = 0;   // 35
	virtual bool ScrollToRow_009AD512(int32_t y) = 0;   // 36
	virtual bool ScrollToCell_009AD512(int32_t column, int32_t row) = 0;   // 37
	virtual bool GetSelectionRules_009AD512(int32_t *a, int32_t *b) = 0;   // 38
	virtual bool SetSelectionRules_009AD512(int32_t a, int32_t b) = 0;   // 39
	virtual uint32_t GetSelectionCount_009AD512() = 0;   // 40
	virtual bool Slot41_009AD512(int32_t *cells, int32_t *count) = 0;   // 41
	virtual bool Slot42_009AD512(int32_t *column, int32_t *row) = 0;   // 42
	virtual bool Slot43_009AD512(int32_t a, int32_t b) = 0;   // 43
	virtual bool Slot44_009AD512(int32_t a, int32_t b, int32_t c) = 0;   // 44
	virtual bool Slot45_009AD512(int32_t a, int32_t b) = 0;   // 45
	virtual bool Slot46() = 0;   // 46
	virtual bool EnableFixedRanges_009AD512(bool columns, bool rows) = 0;   // 47
	virtual bool SetCellLimits_009AD512(int32_t columns, int32_t rows) = 0;   // 48
	virtual bool GetCellLimits_009AD512(int32_t *columns, int32_t *rows) = 0;   // 49
	virtual bool Slot50(cRZRect *out) = 0;   // 50
	virtual bool GetCellVisibleRange_009AD512(cRZRect *range) = 0;   // 51
	virtual bool IsColumnWithinBounds_009AD512(int32_t column) = 0;   // 52
	virtual bool IsRowWithinBounds_009AD512(int32_t row) = 0;   // 53
	virtual bool IsCellWithinBounds_009AD512(int32_t column, int32_t row) = 0;   // 54
	virtual bool GetMostRecentlyAddedCell_009AD512(int32_t *column, int32_t *row) = 0;   // 55
	virtual bool SetBackgroundColor_009AD512(uint32_t color) = 0;   // 56
	virtual bool SetBackgroundBitmap_009AD512(cIGZUnknown *bitmap) = 0;   // 57
	virtual bool SetGridColors_009AD512(uint32_t a, uint32_t b) = 0;   // 58
	virtual void Slot59_009AD512() = 0;   // 59
	virtual bool SetDefaultTextAlignment_009AD512(int32_t alignment) = 0;   // 60
	virtual bool Slot61_009AD512(int32_t first, int32_t count, bool value) = 0;   // 61
	virtual bool Slot62(int32_t first, int32_t count, bool value) = 0;   // 62
	virtual void Slot63() = 0;   // 63
	virtual void SetDefaultColumnWidth_009AD512(int32_t width) = 0;   // 64
	virtual bool Slot65_009AD512(int32_t first, int32_t count, int32_t value) = 0;   // 65
	virtual void SetDefaultRowHeight_009AD512(int32_t height) = 0;   // 66
	virtual bool Slot67_009AD512(int32_t first, int32_t count, int32_t value) = 0;   // 67
	virtual void Slot68_009AD512() = 0;   // 68
	virtual void Slot69_009AD512() = 0;   // 69
	virtual int32_t GetColumnWidth_009AD512(int32_t first, int32_t count) = 0;   // 70
	virtual int32_t GetRowHeight_009AD512(int32_t first, int32_t count) = 0;   // 71
	virtual bool Slot72_009AD512(int32_t index, cRZRect *out) = 0;   // 72
	virtual bool Slot73_009AD512(int32_t index, cRZRect *out) = 0;   // 73
	virtual bool EnableHeaders_009AD512(bool columns, bool rows) = 0;   // 74
	virtual bool GetHeaderSizes_009AD512(int32_t *a, int32_t *b) = 0;   // 75
	virtual bool SetHeaderSizes_009AD512(int32_t a, int32_t b) = 0;   // 76
	virtual bool SetHeadingFormat_009AD512(const cCellFormat_009AD512 *format) = 0;   // 77
	virtual bool GetColumnHeading_009AD512(int32_t index, cIGZString *out) = 0;   // 78
	virtual bool SetColumnHeading_009AD512(int32_t index, cIGZString *text) = 0;   // 79
	virtual bool GetRowHeading_009AD512(int32_t index, cIGZString *out) = 0;   // 80
	virtual bool SetRowHeading_009AD512(int32_t index, cIGZString *text) = 0;   // 81
	virtual bool ClearAllRowHeadings_009AD512() = 0;   // 82
	virtual bool ClearAllColumnHeadings_009AD512() = 0;   // 83
	virtual bool Slot84_009AD512(int32_t a, int32_t b, struct cGridFormatBase_009AD512 *out) = 0;   // 84
	virtual void Slot85_009AD512() = 0;   // 85
	virtual void Slot86_009AD512() = 0;   // 86
	virtual bool Slot87_009AD512(int32_t a, int32_t b) = 0;   // 87
	virtual bool Slot88_009AD512(int32_t a, int32_t b) = 0;   // 88
	virtual bool Slot89_009AD512(int32_t a, int32_t b, int32_t c) = 0;   // 89
	virtual void Slot90_009AD512() = 0;   // 90
	virtual void Slot91_009AD512() = 0;   // 91
	virtual void Slot92_009AD512() = 0;   // 92
	virtual void Slot93_009AD512() = 0;   // 93
	virtual void Slot94_009AD512() = 0;   // 94
	virtual bool Slot95_009AD512(int32_t a, int32_t b, uint32_t *out) = 0;   // 95
	virtual bool Slot96_009AD512(int32_t a, int32_t b) = 0;   // 96
	virtual bool Slot97_009AD512(int32_t x, int32_t y, int32_t w, int32_t h) = 0;   // 97
	virtual bool Slot98_009AD512() = 0;   // 98
	virtual void Slot99_009AD512() = 0;   // 99
	virtual void Slot100() = 0;   // 100
	virtual void Slot101_009AD512() = 0;   // 101
	virtual void Slot102_009AD512() = 0;   // 102
	virtual void Slot103_009AD512() = 0;   // 103
	virtual bool IsCellVisible_009AD512(int32_t column, int32_t row) = 0;   // 104
	virtual bool MakeCellVisible_009AD512(int32_t column, int32_t row) = 0;   // 105
	virtual bool Slot106_009AD512(int32_t a, int32_t b, cRZRect *out) = 0;   // 106
	virtual bool GetFirstVisibleCell_009AD512(int32_t *column, int32_t *row) = 0;   // 107
	virtual bool SetFirstVisibleCell_009AD512(int32_t column, int32_t row) = 0;   // 108
	virtual bool GetVisibleColumnAndRowCount_009AD512(float *columns, float *rows) = 0;   // 109
	virtual void Slot110_009AD512() = 0;   // 110
	virtual bool Slot111_009AD512(int32_t a, int32_t b, cIGZString *out) = 0;   // 111
	virtual void Slot112_009AD512() = 0;   // 112
	virtual bool Slot113_009AD512(int32_t a, int32_t b, uint32_t *out) = 0;   // 113
	virtual void Slot114_009AD512() = 0;   // 114
	virtual bool Slot115_009AD512(int32_t a, int32_t b, uint32_t *out) = 0;   // 115
	virtual void Slot116_009AD512() = 0;   // 116
	virtual bool Slot117_009AD512(cIGZUnknown *obj, int32_t key, int32_t *outA, int32_t *outB) = 0;   // 117
	virtual void Slot118_009AD512() = 0;   // 118
	virtual bool Slot119_009AD512(int32_t a, int32_t b, cIGZUnknown *object) = 0;   // 119
	virtual cIGZUnknown * GetCellExtraData_009AD512(int32_t column, int32_t row) = 0;   // 120
	virtual bool Slot121_009AD512(int32_t key, int32_t value) = 0;   // 121
	virtual int32_t Slot122_009AD512(int32_t key) = 0;   // 122
	virtual bool Slot123_009AD512(int32_t key, int32_t value) = 0;   // 123
	virtual int32_t Slot124_009AD512(int32_t key) = 0;   // 124
	virtual bool SetExtraData_009AD512(void *data) = 0;   // 125
	virtual void * GetExtraData_009AD512() = 0;   // 126
	virtual bool GetCellExtraDataObject_009AD512(int32_t column, int32_t row, uint32_t iid, void **out) = 0;   // 127
	virtual bool Slot128_009AD512(int32_t a, int32_t b, cIGZUnknown *object) = 0;   // 128
	virtual bool GetExtraDataObject_009AD512(uint32_t iid, void **out) = 0;   // 129
	virtual bool SetExtraDataObject_009AD512(cIGZUnknown *object) = 0;   // 130
	virtual void Slot131_009AD512() = 0;   // 131
	virtual void Slot132_009AD512() = 0;   // 132
	virtual void Slot133_009AD512() = 0;   // 133
	virtual bool SetOwnerDrawNotification_009AD512(cIGZUnknown *buffer) = 0;   // 134
	virtual bool GetBufferToDrawTo_009AD512(cIGZBuffer **buffer, cRZRect *rect) = 0;   // 135
	virtual bool SetScrollBarImageVertical_009AD512(cIGZUnknown *image, const cRZRect *area) = 0;   // 136
	virtual bool SetScrollBarImageHorizontal_009AD512(cIGZUnknown *image, const cRZRect *area) = 0;   // 137
	virtual bool SetSoundID_009AD512(int32_t index, uint32_t soundID) = 0;   // 138
	virtual bool MakeDropDown_009AD512() = 0;   // 139
	virtual bool GetMatrixData_009AD512(void **matrix) = 0;   // 140
	virtual bool Slot141_009AD512(int32_t index) = 0;   // 141
};

class cGZWinGrid_009AD512 : public cIGZWinGrid_009AD512, public cGZWin
{
public:
	virtual bool QueryInterface(uint32_t iid, void **outPtr);
	virtual uint32_t AddRef();
	virtual uint32_t Release();
	virtual bool DoMessage(cGZMessage &msg);
	virtual uint32_t SetFlag(uint32_t flag, bool value);
	virtual bool GZPaint();
	virtual void SetFillColorNative(uint32_t color);
	virtual bool GZOnMouseWheel(int32_t x, int32_t z, uint32_t flags, int32_t delta);
	virtual bool GZOnKeyUp(uint32_t key, uint32_t modifiers);
	virtual bool GZOnSetFocus(cIGZWin *lostFocus);
	virtual bool GZOnKillFocus(cIGZWin *gainedFocus);
	virtual ~cGZWinGrid_009AD512();
	virtual bool Initialize();   // 3
	virtual void Slot04();   // 4
	virtual cIGZWin * AsIGZWin();   // 5
	virtual bool Slot06();   // 6
	virtual void SetGridArea_009AD512(int32_t left, int32_t top, int32_t right, int32_t bottom);   // 7
	virtual bool GetGridArea_009AD512(cRZRect *out);   // 8
	virtual bool GetCellArea_009AD512(cRZRect *out);   // 9
	virtual void SetFlagBits_009AD512(uint32_t flag);   // 10
	virtual void SetFlags_009AD512(uint32_t flags);   // 11
	virtual void ClearFlag_009AD512(uint32_t flag);   // 12
	virtual bool IsFlagSet_009AD512(uint32_t flag);   // 13
	virtual uint32_t GetFlags_009AD512();   // 14
	virtual void SetDefaultFont_009AD512(cIGZFont_009AD512 *font);   // 15
	virtual cIGZFont_009AD512 * GetDefaultFont_009AD512();   // 16
	virtual bool SetDefaultFontColor_009AD512(uint32_t color, uint32_t index);   // 17
	virtual bool GetDefaultFontColor_009AD512(uint32_t *color, uint32_t index);   // 18
	virtual bool Slot19(int32_t value, uint32_t index, int32_t first, int32_t count);   // 19
	virtual bool Slot20(int32_t value, uint32_t index, int32_t first, int32_t count);   // 20
	virtual bool SetDefaultTextWrapping_009AD512(bool wrap);   // 21
	virtual bool GetDefaultTextWrapping_009AD512();   // 22
	virtual bool GetGutters_009AD512(int32_t *a, int32_t *b, int32_t *c, int32_t *d);   // 23
	virtual bool SetGutters_009AD512(int32_t a, int32_t b, int32_t c, int32_t d);   // 24
	virtual bool GetCellGutters_009AD512(int32_t *a, int32_t *b, int32_t *c, int32_t *d);   // 25
	virtual bool SetCellGutters_009AD512(int32_t a, int32_t b, int32_t c, int32_t d);   // 26
	virtual void SetOutlineUse_009AD512(bool use, uint32_t color);   // 27
	virtual void Slot28();   // 28
	virtual int32_t PauseRecalculations_009AD512(bool pause);   // 29
	virtual bool Slot30_009AD512(int32_t columns, int32_t selectionRule, bool flag);   // 30
	virtual bool ScrollCellsVertically_009AD512(int32_t amount);   // 31
	virtual bool ScrollCellsHorizontally_009AD512(int32_t amount);   // 32
	virtual bool ScrollPagesVertically_009AD512(int32_t pages);   // 33
	virtual bool ScrollPagesHorizontally_009AD512(int32_t pages);   // 34
	virtual bool ScrollToColumn_009AD512(int32_t x);   // 35
	virtual bool ScrollToRow_009AD512(int32_t y);   // 36
	virtual bool ScrollToCell_009AD512(int32_t column, int32_t row);   // 37
	virtual bool GetSelectionRules_009AD512(int32_t *a, int32_t *b);   // 38
	virtual bool SetSelectionRules_009AD512(int32_t a, int32_t b);   // 39
	virtual uint32_t GetSelectionCount_009AD512();   // 40
	virtual bool Slot41_009AD512(int32_t *cells, int32_t *count);   // 41
	virtual bool Slot42_009AD512(int32_t *column, int32_t *row);   // 42
	virtual bool Slot43_009AD512(int32_t a, int32_t b);   // 43
	virtual bool Slot44_009AD512(int32_t a, int32_t b, int32_t c);   // 44
	virtual bool Slot45_009AD512(int32_t a, int32_t b);   // 45
	virtual bool Slot46();   // 46
	virtual bool EnableFixedRanges_009AD512(bool columns, bool rows);   // 47
	virtual bool SetCellLimits_009AD512(int32_t columns, int32_t rows);   // 48
	virtual bool GetCellLimits_009AD512(int32_t *columns, int32_t *rows);   // 49
	virtual bool Slot50(cRZRect *out);   // 50
	virtual bool GetCellVisibleRange_009AD512(cRZRect *range);   // 51
	virtual bool IsColumnWithinBounds_009AD512(int32_t column);   // 52
	virtual bool IsRowWithinBounds_009AD512(int32_t row);   // 53
	virtual bool IsCellWithinBounds_009AD512(int32_t column, int32_t row);   // 54
	virtual bool GetMostRecentlyAddedCell_009AD512(int32_t *column, int32_t *row);   // 55
	virtual bool SetBackgroundColor_009AD512(uint32_t color);   // 56
	virtual bool SetBackgroundBitmap_009AD512(cIGZUnknown *bitmap);   // 57
	virtual bool SetGridColors_009AD512(uint32_t a, uint32_t b);   // 58
	virtual void Slot59_009AD512();   // 59
	virtual bool SetDefaultTextAlignment_009AD512(int32_t alignment);   // 60
	virtual bool Slot61_009AD512(int32_t first, int32_t count, bool value);   // 61
	virtual bool Slot62(int32_t first, int32_t count, bool value);   // 62
	virtual void Slot63();   // 63
	virtual void SetDefaultColumnWidth_009AD512(int32_t width);   // 64
	virtual bool Slot65_009AD512(int32_t first, int32_t count, int32_t value);   // 65
	virtual void SetDefaultRowHeight_009AD512(int32_t height);   // 66
	virtual bool Slot67_009AD512(int32_t first, int32_t count, int32_t value);   // 67
	virtual void Slot68_009AD512();   // 68
	virtual void Slot69_009AD512();   // 69
	virtual int32_t GetColumnWidth_009AD512(int32_t first, int32_t count);   // 70
	virtual int32_t GetRowHeight_009AD512(int32_t first, int32_t count);   // 71
	virtual bool Slot72_009AD512(int32_t index, cRZRect *out);   // 72
	virtual bool Slot73_009AD512(int32_t index, cRZRect *out);   // 73
	virtual bool EnableHeaders_009AD512(bool columns, bool rows);   // 74
	virtual bool GetHeaderSizes_009AD512(int32_t *a, int32_t *b);   // 75
	virtual bool SetHeaderSizes_009AD512(int32_t a, int32_t b);   // 76
	virtual bool SetHeadingFormat_009AD512(const cCellFormat_009AD512 *format);   // 77
	virtual bool GetColumnHeading_009AD512(int32_t index, cIGZString *out);   // 78
	virtual bool SetColumnHeading_009AD512(int32_t index, cIGZString *text);   // 79
	virtual bool GetRowHeading_009AD512(int32_t index, cIGZString *out);   // 80
	virtual bool SetRowHeading_009AD512(int32_t index, cIGZString *text);   // 81
	virtual bool ClearAllRowHeadings_009AD512();   // 82
	virtual bool ClearAllColumnHeadings_009AD512();   // 83
	virtual bool Slot84_009AD512(int32_t a, int32_t b, struct cGridFormatBase_009AD512 *out);   // 84
	virtual void Slot85_009AD512();   // 85
	virtual void Slot86_009AD512();   // 86
	virtual bool Slot87_009AD512(int32_t a, int32_t b);   // 87
	virtual bool Slot88_009AD512(int32_t a, int32_t b);   // 88
	virtual bool Slot89_009AD512(int32_t a, int32_t b, int32_t c);   // 89
	virtual void Slot90_009AD512();   // 90
	virtual void Slot91_009AD512();   // 91
	virtual void Slot92_009AD512();   // 92
	virtual void Slot93_009AD512();   // 93
	virtual void Slot94_009AD512();   // 94
	virtual bool Slot95_009AD512(int32_t a, int32_t b, uint32_t *out);   // 95
	virtual bool Slot96_009AD512(int32_t a, int32_t b);   // 96
	virtual bool Slot97_009AD512(int32_t x, int32_t y, int32_t w, int32_t h);   // 97
	virtual bool Slot98_009AD512();   // 98
	virtual void Slot99_009AD512();   // 99
	virtual void Slot100();   // 100
	virtual void Slot101_009AD512();   // 101
	virtual void Slot102_009AD512();   // 102
	virtual void Slot103_009AD512();   // 103
	virtual bool IsCellVisible_009AD512(int32_t column, int32_t row);   // 104
	virtual bool MakeCellVisible_009AD512(int32_t column, int32_t row);   // 105
	virtual bool Slot106_009AD512(int32_t a, int32_t b, cRZRect *out);   // 106
	virtual bool GetFirstVisibleCell_009AD512(int32_t *column, int32_t *row);   // 107
	virtual bool SetFirstVisibleCell_009AD512(int32_t column, int32_t row);   // 108
	virtual bool GetVisibleColumnAndRowCount_009AD512(float *columns, float *rows);   // 109
	virtual void Slot110_009AD512();   // 110
	virtual bool Slot111_009AD512(int32_t a, int32_t b, cIGZString *out);   // 111
	virtual void Slot112_009AD512();   // 112
	virtual bool Slot113_009AD512(int32_t a, int32_t b, uint32_t *out);   // 113
	virtual void Slot114_009AD512();   // 114
	virtual bool Slot115_009AD512(int32_t a, int32_t b, uint32_t *out);   // 115
	virtual void Slot116_009AD512();   // 116
	virtual bool Slot117_009AD512(cIGZUnknown *obj, int32_t key, int32_t *outA, int32_t *outB);   // 117
	virtual void Slot118_009AD512();   // 118
	virtual bool Slot119_009AD512(int32_t a, int32_t b, cIGZUnknown *object);   // 119
	virtual cIGZUnknown * GetCellExtraData_009AD512(int32_t column, int32_t row);   // 120
	virtual bool Slot121_009AD512(int32_t key, int32_t value);   // 121
	virtual int32_t Slot122_009AD512(int32_t key);   // 122
	virtual bool Slot123_009AD512(int32_t key, int32_t value);   // 123
	virtual int32_t Slot124_009AD512(int32_t key);   // 124
	virtual bool SetExtraData_009AD512(void *data);   // 125
	virtual void * GetExtraData_009AD512();   // 126
	virtual bool GetCellExtraDataObject_009AD512(int32_t column, int32_t row, uint32_t iid, void **out);   // 127
	virtual bool Slot128_009AD512(int32_t a, int32_t b, cIGZUnknown *object);   // 128
	virtual bool GetExtraDataObject_009AD512(uint32_t iid, void **out);   // 129
	virtual bool SetExtraDataObject_009AD512(cIGZUnknown *object);   // 130
	virtual void Slot131_009AD512();   // 131
	virtual void Slot132_009AD512();   // 132
	virtual void Slot133_009AD512();   // 133
	virtual bool SetOwnerDrawNotification_009AD512(cIGZUnknown *buffer);   // 134
	virtual bool GetBufferToDrawTo_009AD512(cIGZBuffer **buffer, cRZRect *rect);   // 135
	virtual bool SetScrollBarImageVertical_009AD512(cIGZUnknown *image, const cRZRect *area);   // 136
	virtual bool SetScrollBarImageHorizontal_009AD512(cIGZUnknown *image, const cRZRect *area);   // 137
	virtual bool SetSoundID_009AD512(int32_t index, uint32_t soundID);   // 138
	virtual bool MakeDropDown_009AD512();   // 139
	virtual bool GetMatrixData_009AD512(void **matrix);   // 140
	virtual bool Slot141_009AD512(int32_t index);   // 141
	void Method9A5CEE_009AD512();   // 0x009A5CEE
	bool Method9A7178_009AD512(bool vertical, bool horizontal);   // 0x009A7178
	void Method9AAB01_009AD512(int32_t a, int32_t b, void *p, int32_t flag);   // 0x009AAB01
	void Method9AEE63_009AD512();   // 0x009AEE63
	int32_t Method9AD684_009AD512(int32_t index);   // 0x009AD684
	int32_t Method9AE387_009AD512(int32_t index);   // 0x009AE387
	void Finalize_009AD512();   // 0x009A5CD7
	void Method9A60BB_009AD512(struct cGridCellPaint_009AD512 *p);   // 0x009A60BB
	bool CopyCellData(int32_t fromColumn, int32_t fromRow, int32_t toColumn, int32_t toRow, bool copy);   // 0x009AD512
	bool Method9AB46A_009AD512(int32_t a, int32_t b, void *srcp, int32_t c, int32_t d, void *destp);   // 0x009AB46A
	void Method9A8F7A_009AD512(void *entry);   // 0x009A8F7A
	void PlaceWindowInCell_009AD512(int32_t column, int32_t row, cIGZWin *win, bool sizeW, bool sizeH);   // 0x009A6C45
	bool Method9A6FD7_009AD512(bool vertical, bool horizontal);   // 0x009A6FD7
	void Method9ACD43_009AD512(int32_t first, int32_t count, int32_t value);   // 0x009ACD43
	void Method9ACC5A_009AD512(int32_t first, int32_t count, int32_t value);   // 0x009ACC5A
	int32_t Method9AD6FA_009AD512(int32_t a, int32_t b, struct cGridCellEntry_009AD512 *e);   // 0x009AD6FA
	void RequestRedraw_009AD512();   // 0x009A5FAA
	void ScrollPageVertically_009AD512(bool backward);   // 0x009A5F23
	void ScrollPageHorizontally_009AD512(bool backward);   // 0x009A5F48

protected:
	uint32_t flags;   // +0xDC
	int32_t unknownE0;   // +0xE0
	uint8_t layoutDirty;   // +0xE4
	uint8_t padE5[3];
	int32_t pauseCount;   // +0xE8
	uint8_t redrawPending;   // +0xEC
	uint8_t padED[3];
	int32_t gutters[4];   // +0xF0
	int32_t cellGutters[4];   // +0x100
	int32_t headerSizes[2];   // +0x110
	int32_t gridWidth;   // +0x118
	int32_t gridHeight;   // +0x11C
	int32_t cellWidth;   // +0x120
	int32_t cellHeight;   // +0x124
	int32_t scrollX;   // +0x128
	int32_t scrollY;   // +0x12C
	float visibleColumns;   // +0x130
	float visibleRows;   // +0x134
	int32_t columnLimit;   // +0x138
	int32_t rowLimit;   // +0x13C
	int32_t defaultColumnWidth;   // +0x140
	int32_t defaultRowHeight;   // +0x144
	uint32_t outlineColor;   // +0x148
	uint32_t gridColorA;   // +0x14C
	uint32_t gridColorB;   // +0x150
	uint8_t pad154[8];
	int32_t recentColumn;   // +0x15C
	int32_t recentRow;   // +0x160
	cIGZUnknown * bitmap164;   // +0x164
	cIGZUnknown * buffer168;   // +0x168
	uint8_t pad16C[28];
	int32_t extraKind;   // +0x188
	int32_t selectionRuleA;   // +0x18C
	int32_t selectionRuleB;   // +0x190
	uint8_t pad194[4];
	int32_t defaultTextAlignment;   // +0x198
	uint8_t pad19C[72];
	uint32_t matrixData;   // +0x1E4
	uint8_t pad1E8[32];
	cIGZFont_009AD512 * defaultFont;   // +0x208
	uint32_t fontColors[6];   // +0x20C
	uint8_t pad224[68];
	cIGZUnknown * extraObject;   // +0x268
	cIGZUnknown * scrollBarV;   // +0x26C
	cIGZUnknown * scrollBarH;   // +0x270
	cIGZUnknown * scrollImageV;   // +0x274
	cIGZUnknown * scrollImageH;   // +0x278
	cRZRect scrollAreaV;   // +0x27C
	cRZRect scrollAreaH;   // +0x28C
	uint32_t soundIDs[3];   // +0x29C
	uint8_t pad2A8[24];
	cCellFormat_009AD512 cellFormat;   // +0x2C0
};
#pragma code_seg()

// (helpers the slots below only call: the maps inside the grid, at offsets of
// its object; each is a plain member function of the original)
struct cGridCellMap_009AD512
{
	bool Lookup(int32_t a, int32_t b, void *out);   // 0x009A9BD7
	int32_t Method9A9B9E_009AD512(int32_t index);   // 0x009A9B9E
	int32_t Method9A92DB_009AD512(int32_t lo, int32_t hi, int32_t a, int32_t b, void *buffer);   // 0x009A92DB
	int32_t Method9A9B7D_009AD512(int32_t index);   // 0x009A9B7D
	bool Insert(int32_t a, int32_t b, void *format, int32_t flag);   // 0x009AC02F
	bool InsertEntry_009AD512(int32_t a, int32_t b, struct cGridCellEntry_009AD512 **entry, int32_t flag);   // 0x009AC157
	bool Method9AB6B4_009AD512(int32_t a, int32_t b, void *out);   // 0x009AB6B4
	int32_t Method9A91D4_009AD512(int32_t *p);   // 0x009A91D4
	int32_t Method9A917D_009AD512(int32_t *p);   // 0x009A917D
	int32_t Method9A9225_009AD512(int32_t *p);   // 0x009A9225
	int32_t Method9A91A6_009AD512(int32_t *p);   // 0x009A91A6
};
struct cGridHeadingMap_009AD512
{
	cIGZString *Lookup(int32_t *key);   // 0x00671F80
	void Clear();                             // 0x0066F8A0
};
struct cGridIndexMap_009AD512
{
	int32_t &Lookup(int32_t *key);   // 0x0096A7B0
};
struct cGridCellEntry_009AD512
{
	int32_t type;
	int32_t pad4[2];
	uint32_t value;
	uint32_t pad10;
	cIGZUnknown *extra;
};
struct cGridListNode_009AD512
{
	cGridListNode_009AD512 *next;
};

#define GRID_AT_009AD512(type, offset) (reinterpret_cast<type *>(reinterpret_cast<char *>(this) + (offset)))


// (the format of one grid row/column/cell: 0x28 bytes, constructor 0x009A5BF2
// for the 0x24-byte base, 0x009A5C36 for this one)
struct cGridFormatBase_009AD512
{
	__declspec(noinline) cGridFormatBase_009AD512();   // 0x009A5BF2
	int32_t field0;
	int32_t colors[6];
	uint8_t f1C; bool f1D; uint8_t f1E, f1F;
	int32_t f20;
};
struct cGridFormat_009AD512 : public cGridFormatBase_009AD512
{
	cGridFormat_009AD512();   // 0x009A5C36
	cGridFormat_009AD512(const cGridFormat_009AD512 &src);   // 0x009A5C4A
	int16_t w24, w26;
};


// (the surface a cell is measured against: slots 6 and 7 give the two extents)
class cIGZCellTarget_009AD512 : public cIGZUnknown
{
public:
	virtual void Unused03() = 0; virtual void Unused04() = 0; virtual void Unused05() = 0;
	virtual int32_t GetExtentA_009AD512() = 0;   // slot 6
	virtual int32_t GetExtentB_009AD512() = 0;   // slot 7
};
// (a font that measures a text height from the target's extents: slot 37)
class cIGZMeasureFont_009AD512 : public cIGZUnknown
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
	virtual void Unused30() = 0; virtual void Unused31() = 0; virtual void Unused32() = 0;
	virtual void Unused33() = 0; virtual void Unused34() = 0; virtual void Unused35() = 0;
	virtual void Unused36() = 0;
	virtual int32_t Measure(int32_t a, int32_t b) = 0;   // slot 37
	virtual void U38_009AD512() = 0;
	virtual void U39_009AD512() = 0;
	virtual void U40_009AD512() = 0;
	virtual void U41_009AD512() = 0;
	virtual void U42_009AD512() = 0;
	virtual int32_t MeasureText(const char *start, int32_t length, int32_t width) = 0;   // slot 43
};
struct cGridCellFormat_009AD512
{
	cIGZMeasureFont_009AD512 *font;   // +0x00
	int32_t c4, c8, cC, c10, c14, c18;
	uint8_t f1C, alignV, alignH, f1F;
};
struct cGridCellRec_009AD512
{
	uint8_t pad[0x20];
	cGridCellFormat_009AD512 *format;   // +0x20
	uint8_t pad24[4];
	bool flagA;   // +0x28
	bool flagB;   // +0x29
};
void __stdcall GridCellMetrics_009AD512(cIGZCellTarget_009AD512 *target, cGridCellRec_009AD512 *cell, cRZRect *rect, int32_t *vertical, int32_t *colorA, int32_t *colorB);

#pragma code_seg()

class cIGZCellCanvas_009AD512 : public cIGZUnknown
{
public:
	virtual void Unused03() = 0; virtual void Unused04() = 0; virtual void Unused05() = 0;
	virtual bool Begin_009AD512(uint32_t state) = 0;   // slot 6
	virtual void End(uint32_t state) = 0;   // slot 7
	virtual void Unused08() = 0; virtual void Unused09() = 0; virtual void Unused10() = 0;
	virtual void Unused11() = 0; virtual void Unused12() = 0; virtual void Unused13() = 0;
	virtual void Unused14() = 0; virtual void Unused15() = 0; virtual void Unused16() = 0;
	virtual void Unused17() = 0; virtual void Unused18() = 0; virtual void Unused19() = 0;
	virtual void FillRectColor_009AD512(int32_t color, const cRZRect *rect, int32_t flag) = 0;   // slot 20
};
struct cGridCellPaint_009AD512
{
	uint8_t pad0[0xC];
	cRZRect *rect;   // +0x0C
	cRZRect *clip;   // +0x10
	uint8_t pad14[4];
	cIGZCellCanvas_009AD512 *canvas;   // +0x18
	uint8_t pad1C[4];
	cGridCellFormat_009AD512 *format;   // +0x20
	uint8_t pad24[4];
	bool flagA;   // +0x28
};

#pragma code_seg()

#pragma code_seg()

class cIGZScrollImage_009AD512 : public cIGZUnknown
{
public:
	virtual void Unused03() = 0; virtual void Unused04() = 0; virtual void Unused05() = 0;
	virtual void Unused06() = 0; virtual void Unused07() = 0; virtual void Unused08() = 0;
	virtual void Unused09() = 0; virtual void Unused10() = 0; virtual void Unused11() = 0;
	virtual void *GetRect_009AD512() = 0;   // slot 12
};
class cIGZScrollBarB_009AD512 : public cIGZUnknown
{
public:
	virtual void Unused03() = 0; virtual void Unused04() = 0; virtual void Unused05() = 0;
	virtual void Unused06() = 0; virtual void Unused07() = 0; virtual void Unused08() = 0;
	virtual void Unused09() = 0; virtual void Unused10() = 0; virtual void Unused11() = 0;
	virtual void Unused12() = 0; virtual void Unused13() = 0; virtual void Unused14() = 0;
	virtual void Unused15() = 0; virtual void Unused16() = 0;
	virtual void SetImage_009AD512(void *area, cIGZUnknown *image, int32_t flag) = 0;   // slot 17
};
// (the framework service at 0x00913C72 seen through its control factory, slot 17)
class cIGZCtlFactory_009AD512 : public cIGZUnknown
{
public:
	virtual void Unused03() = 0; virtual void Unused04() = 0; virtual void Unused05() = 0;
	virtual void Unused06() = 0; virtual void Unused07() = 0; virtual void Unused08() = 0;
	virtual void Unused09() = 0; virtual void Unused10() = 0; virtual void Unused11() = 0;
	virtual void Unused12() = 0; virtual void Unused13() = 0; virtual void Unused14() = 0;
	virtual void Unused15() = 0; virtual void Unused16() = 0;
	virtual cIGZUnknown *CreateControl_009AD512(uint32_t clsid, int32_t a, int32_t b, int32_t c, int32_t d) = 0;   // slot 17
};
cIGZCtlFactory_009AD512 *RZGetCtlFactory_009AD512();   // 0x00913C72

#pragma code_seg()

// (the pool the grid's cell entries come from: seven words each)
struct cGridEntryPool_009AD512
{
	void *Allocate();   // 0x005A6290
};
extern cGridEntryPool_009AD512 gGridEntryPool_009AD512;   // 0x00B17C0C
struct cGridNewEntry_009AD512
{
	cGridNewEntry_009AD512() { w0 = 0; w1 = 0; w2 = 0; w3 = 0; w4 = 0; extra = 0; w6 = 0; }
	static void *operator new(size_t) { return gGridEntryPool_009AD512.Allocate(); }
	int32_t w0, w1, w2, w3, w4;
	cIGZUnknown *extra;
	int32_t w6;
};

#pragma code_seg()

// (a cell's text: a record with the characters from +4 to +8)
struct cGridTextRange_009AD512
{
	int32_t pad0;
	const char *start;
	const char *finish;
	uint32_t Length() const { return finish - start; }
};
struct cGridTextRange2_009AD512
{
	int32_t pad0;
	const char *start;
};
// (an object that can copy its text out: slot 45)
class cIGZTextSource_009AD512 : public cIGZUnknown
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
	virtual void Unused30() = 0; virtual void Unused31() = 0; virtual void Unused32() = 0;
	virtual void Unused33() = 0; virtual void Unused34() = 0; virtual void Unused35() = 0;
	virtual void Unused36() = 0; virtual void Unused37() = 0; virtual void Unused38() = 0;
	virtual void Unused39() = 0; virtual void Unused40() = 0; virtual void Unused41() = 0;
	virtual void Unused42() = 0; virtual void Unused43() = 0; virtual void Unused44() = 0;
	virtual void GetText_009AD512(cIGZString *out) = 0;   // slot 45
};

#pragma code_seg()



#pragma code_seg()

#pragma code_seg()

struct cGridCellRef_009AD512
{
	int32_t a, b, c;
};

#pragma code_seg()

// (cell contents measured by slot 10 and slot 42)
class cIGZCellSizeA_009AD512 : public cIGZUnknown
{
public:
	virtual void S03() = 0;
	virtual void S04() = 0;
	virtual void S05_009AD512() = 0;
	virtual void S06_009AD512() = 0;
	virtual void S07_009AD512() = 0;
	virtual void S08() = 0;
	virtual void S09_009AD512() = 0;
	virtual int32_t GetSize_009AD512() = 0;   // slot 10
};
class cIGZCellSizeB_009AD512 : public cIGZUnknown
{
public:
	virtual void S03() = 0;
	virtual void S04() = 0;
	virtual void S05_009AD512() = 0;
	virtual void S06_009AD512() = 0;
	virtual void S07_009AD512() = 0;
	virtual void S08() = 0;
	virtual void S09_009AD512() = 0;
	virtual void S10_009AD512() = 0;
	virtual void S11_009AD512() = 0;
	virtual void S12() = 0;
	virtual void S13_009AD512() = 0;
	virtual void S14_009AD512() = 0;
	virtual void S15_009AD512() = 0;
	virtual void S16() = 0;
	virtual void S17_009AD512() = 0;
	virtual void S18() = 0;
	virtual void S19() = 0;
	virtual void S20() = 0;
	virtual void S21() = 0;
	virtual void S22() = 0;
	virtual void S23() = 0;
	virtual void S24() = 0;
	virtual void S25() = 0;
	virtual void S26() = 0;
	virtual void S27() = 0;
	virtual void S28() = 0;
	virtual void S29() = 0;
	virtual void S30_009AD512() = 0;
	virtual void S31_009AD512() = 0;
	virtual void S32() = 0;
	virtual void S33() = 0;
	virtual void S34() = 0;
	virtual void S35() = 0;
	virtual void S36() = 0;
	virtual void S37_009AD512() = 0;
	virtual void S38() = 0;
	virtual void S39_009AD512() = 0;
	virtual void S40() = 0;
	virtual void S41_009AD512() = 0;
	virtual int32_t GetSize_009AD512() = 0;   // slot 42
};

#pragma code_seg()

// (a node of the tree at +0x22C: key, two values, an object with a numeric ID in slot 63)
class cIGZKeyed_009AD512 : public cIGZUnknown
{
public:
	virtual void K03_009AD512() = 0;
	virtual void K04_009AD512() = 0;
	virtual void K05_009AD512() = 0;
	virtual void K06_009AD512() = 0;
	virtual void K07_009AD512() = 0;
	virtual void K08_009AD512() = 0;
	virtual void K09_009AD512() = 0;
	virtual void K10_009AD512() = 0;
	virtual void K11_009AD512() = 0;
	virtual void K12_009AD512() = 0;
	virtual void K13_009AD512() = 0;
	virtual void K14_009AD512() = 0;
	virtual void K15_009AD512() = 0;
	virtual void K16_009AD512() = 0;
	virtual void K17_009AD512() = 0;
	virtual void K18_009AD512() = 0;
	virtual void K19_009AD512() = 0;
	virtual void K20_009AD512() = 0;
	virtual void K21_009AD512() = 0;
	virtual void K22_009AD512() = 0;
	virtual void K23_009AD512() = 0;
	virtual void K24_009AD512() = 0;
	virtual void K25_009AD512() = 0;
	virtual void K26_009AD512() = 0;
	virtual void K27_009AD512() = 0;
	virtual void K28_009AD512() = 0;
	virtual void K29_009AD512() = 0;
	virtual void K30_009AD512() = 0;
	virtual void K31_009AD512() = 0;
	virtual void K32_009AD512() = 0;
	virtual void K33_009AD512() = 0;
	virtual void K34_009AD512() = 0;
	virtual void K35_009AD512() = 0;
	virtual void K36_009AD512() = 0;
	virtual void K37_009AD512() = 0;
	virtual void K38_009AD512() = 0;
	virtual void K39_009AD512() = 0;
	virtual void K40_009AD512() = 0;
	virtual void K41_009AD512() = 0;
	virtual void K42_009AD512() = 0;
	virtual void K43_009AD512() = 0;
	virtual void K44_009AD512() = 0;
	virtual void K45_009AD512() = 0;
	virtual void K46_009AD512() = 0;
	virtual void K47_009AD512() = 0;
	virtual void K48_009AD512() = 0;
	virtual void K49_009AD512() = 0;
	virtual void K50_009AD512() = 0;
	virtual void K51_009AD512() = 0;
	virtual void K52_009AD512() = 0;
	virtual void K53_009AD512() = 0;
	virtual void K54_009AD512() = 0;
	virtual void K55_009AD512() = 0;
	virtual void K56_009AD512() = 0;
	virtual void K57_009AD512() = 0;
	virtual void K58_009AD512() = 0;
	virtual void K59_009AD512() = 0;
	virtual void K60_009AD512() = 0;
	virtual void K61_009AD512() = 0;
	virtual void K62_009AD512() = 0;
	virtual int32_t GetKey_009AD512() = 0;   // slot 63
};
struct cGridKeyNode_009AD512
{
	int32_t color;   // +0x00
	cGridKeyNode_009AD512 *parent;
	cGridKeyNode_009AD512 *left;
	cGridKeyNode_009AD512 *right;
	int32_t key;   // +0x10
	int32_t valueA;   // +0x14
	int32_t valueB;   // +0x18
	cIGZKeyed_009AD512 *object;   // +0x1C
	static cGridKeyNode_009AD512 *Increment_009AD512(cGridKeyNode_009AD512 *node);   // 0x0040D4C0
};

#pragma code_seg()

// (a cell entry as the grid keeps it: seven words from the entry pool)
struct cGridCell_009AD512
{
	cGridCell_009AD512() { type = 0; column = 0; row = 0; value = 0; w4 = 0; extra = 0; w6 = 0; }
	static void *operator new(size_t) { return gGridEntryPool_009AD512.Allocate(); }
	static void operator delete(void *p);   // 0x009A5C9F
	int32_t type;
	int32_t column;
	int32_t row;
	uint32_t value;
	int32_t w4;
	cIGZUnknown *extra;
	int32_t w6;
};
// (the cell matrix at +0x1E4)
struct cGridCellMatrix_009AD512
{
	bool GetCellPtr(int32_t column, int32_t row, cGridCell_009AD512 ***cell);   // 0x009A9BD7
	bool RemoveCell(int32_t column, int32_t row, cGridCell_009AD512 **cell);   // 0x009AB6B4
	bool InsertCell(int32_t column, int32_t row, cGridCell_009AD512 **cell, cGridCell_009AD512 **old);   // 0x009AC157
};

#pragma code_seg(".text$009AD512")
bool cGZWinGrid_009AD512::CopyCellData(int32_t fromColumn, int32_t fromRow, int32_t toColumn, int32_t toRow, bool copy)
{
	if (IsCellWithinBounds_009AD512(fromColumn, fromRow))
	{
	if (fromColumn == toColumn && fromRow == toRow)
		return true;
	cGridCell_009AD512 *source = NULL;
	if (IsCellWithinBounds_009AD512(toColumn, toRow))
	{
		cGridCell_009AD512 **cell;
		if (copy)
		{
			if (!GRID_AT_009AD512(cGridCellMatrix_009AD512, 0x1E4)->GetCellPtr(fromColumn, fromRow, &cell))
				goto clear;
			source = *cell;
		}
		else
			GRID_AT_009AD512(cGridCellMatrix_009AD512, 0x1E4)->RemoveCell(fromColumn, fromRow, &source);
		if (source)
		{
			cGridCell_009AD512 *dest;
			if (GRID_AT_009AD512(cGridCellMatrix_009AD512, 0x1E4)->GetCellPtr(toColumn, toRow, &cell))
				dest = *cell;
			else
			{
				dest = new cGridCell_009AD512;
				cell = reinterpret_cast<cGridCell_009AD512 **>(dest);
				GRID_AT_009AD512(cGridCellMatrix_009AD512, 0x1E4)->InsertCell(toColumn, toRow, reinterpret_cast<cGridCell_009AD512 **>(&cell), NULL);
			}
			if (copy)
				Method9AB46A_009AD512(fromColumn, fromRow, source, toColumn, toRow, dest);
			else
			{
				Method9AAB01_009AD512(toColumn, toRow, dest, 0);
				*dest = *source;
				int32_t *pos = &dest->column;
				pos[0] = toColumn;
				pos[1] = toRow;
				if (dest->type == 1)
					Method9A8F7A_009AD512(dest);
				delete source;
			}
			return true;
		}
	clear:
		Slot96_009AD512(toColumn, toRow);
	}
	else if (!copy)
		Slot96_009AD512(fromColumn, fromRow);
	return true;
	}
	return false;
}
#pragma code_seg()
// submitted: noratheexplora

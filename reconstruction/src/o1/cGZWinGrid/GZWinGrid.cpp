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
	virtual void FromChar(const char *otherStr, uint32_t length) = 0;
	virtual void FromChar(const char *otherStr) = 0;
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
	cGZMessage() {}
	cGZMessage(uint32_t t, uint32_t d1, uint32_t d2, uint32_t d3) : type(t), data1(d1), data2(d2), data3(d3) {}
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
	bool IsMouseCaptured();   // 0x0099BE0A
	bool CaptureMouse();      // 0x0099BDFE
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

// ---- cGZWinGrid (name from the Mac build symbols; interface ID 0xDAA6B9BE =
// cIGZWinGrid): a scrollable table of cells. Like cGZWinBtn the interface is the
// FIRST base (cIGZWinGrid at +0, cGZWin at +4, own members from +0xDC). cGZWin
// overrides are compiled with `this` at +4. Interface slots are numbered; the
// ones the code makes clear carry the Mac symbol names (inferred).

class cIGZFont : public cIGZUnknown
{
public:
	virtual void Unused03() = 0;
};

class cIGZCtlA : public cIGZUnknown
{
public:
	virtual cIGZWin *AsIGZWin() = 0;   // slot 3
};

// (the nine-word cell format a grid keeps as its default: the font first)
struct cCellFormat
{
	cIGZUnknown *font;
	uint32_t rest[8];
};

class __declspec(novtable) cIGZWinGrid : public cIGZUnknown
{
public:
	virtual bool Initialize() = 0;   // 3
	virtual void Slot04() = 0;   // 4
	virtual cIGZWin * AsIGZWin() = 0;   // 5
	virtual bool Slot06() = 0;   // 6
	virtual void SetGridArea(int32_t left, int32_t top, int32_t right, int32_t bottom) = 0;   // 7
	virtual bool GetGridArea(cRZRect *out) = 0;   // 8
	virtual bool GetCellArea(cRZRect *out) = 0;   // 9
	virtual void SetFlagBits(uint32_t flag) = 0;   // 10
	virtual void SetFlags(uint32_t flags) = 0;   // 11
	virtual void ClearFlag(uint32_t flag) = 0;   // 12
	virtual bool IsFlagSet(uint32_t flag) = 0;   // 13
	virtual uint32_t GetFlags() = 0;   // 14
	virtual void SetDefaultFont(cIGZFont *font) = 0;   // 15
	virtual cIGZFont * GetDefaultFont() = 0;   // 16
	virtual bool SetDefaultFontColor(uint32_t color, uint32_t index) = 0;   // 17
	virtual bool GetDefaultFontColor(uint32_t *color, uint32_t index) = 0;   // 18
	virtual void Slot19() = 0;   // 19
	virtual void Slot20() = 0;   // 20
	virtual bool SetDefaultTextWrapping(bool wrap) = 0;   // 21
	virtual bool GetDefaultTextWrapping() = 0;   // 22
	virtual bool GetGutters(int32_t *a, int32_t *b, int32_t *c, int32_t *d) = 0;   // 23
	virtual bool SetGutters(int32_t a, int32_t b, int32_t c, int32_t d) = 0;   // 24
	virtual bool GetCellGutters(int32_t *a, int32_t *b, int32_t *c, int32_t *d) = 0;   // 25
	virtual bool SetCellGutters(int32_t a, int32_t b, int32_t c, int32_t d) = 0;   // 26
	virtual void SetOutlineUse(bool use, uint32_t color) = 0;   // 27
	virtual void Slot28() = 0;   // 28
	virtual int32_t PauseRecalculations(bool pause) = 0;   // 29
	virtual void Slot30() = 0;   // 30
	virtual bool ScrollCellsVertically(int32_t amount) = 0;   // 31
	virtual bool ScrollCellsHorizontally(int32_t amount) = 0;   // 32
	virtual bool ScrollPagesVertically(int32_t pages) = 0;   // 33
	virtual bool ScrollPagesHorizontally(int32_t pages) = 0;   // 34
	virtual bool ScrollToColumn(int32_t x) = 0;   // 35
	virtual bool ScrollToRow(int32_t y) = 0;   // 36
	virtual bool ScrollToCell(int32_t column, int32_t row) = 0;   // 37
	virtual bool GetSelectionRules(int32_t *a, int32_t *b) = 0;   // 38
	virtual bool SetSelectionRules(int32_t a, int32_t b) = 0;   // 39
	virtual uint32_t GetSelectionCount() = 0;   // 40
	virtual void Slot41() = 0;   // 41
	virtual void Slot42() = 0;   // 42
	virtual void Slot43() = 0;   // 43
	virtual void Slot44() = 0;   // 44
	virtual void Slot45() = 0;   // 45
	virtual void Slot46() = 0;   // 46
	virtual bool EnableFixedRanges(bool columns, bool rows) = 0;   // 47
	virtual bool SetCellLimits(int32_t columns, int32_t rows) = 0;   // 48
	virtual bool GetCellLimits(int32_t *columns, int32_t *rows) = 0;   // 49
	virtual void Slot50() = 0;   // 50
	virtual bool GetCellVisibleRange(cRZRect *range) = 0;   // 51
	virtual bool IsColumnWithinBounds(int32_t column) = 0;   // 52
	virtual bool IsRowWithinBounds(int32_t row) = 0;   // 53
	virtual bool IsCellWithinBounds(int32_t column, int32_t row) = 0;   // 54
	virtual bool GetMostRecentlyAddedCell(int32_t *column, int32_t *row) = 0;   // 55
	virtual bool SetBackgroundColor(uint32_t color) = 0;   // 56
	virtual bool SetBackgroundBitmap(cIGZUnknown *bitmap) = 0;   // 57
	virtual bool SetGridColors(uint32_t a, uint32_t b) = 0;   // 58
	virtual void Slot59() = 0;   // 59
	virtual bool SetDefaultTextAlignment(int32_t alignment) = 0;   // 60
	virtual void Slot61() = 0;   // 61
	virtual void Slot62() = 0;   // 62
	virtual void Slot63() = 0;   // 63
	virtual void SetDefaultColumnWidth(int32_t width) = 0;   // 64
	virtual void Slot65() = 0;   // 65
	virtual void SetDefaultRowHeight(int32_t height) = 0;   // 66
	virtual void Slot67() = 0;   // 67
	virtual void Slot68() = 0;   // 68
	virtual void Slot69() = 0;   // 69
	virtual int32_t GetColumnWidth(int32_t first, int32_t count) = 0;   // 70
	virtual int32_t GetRowHeight(int32_t first, int32_t count) = 0;   // 71
	virtual void Slot72() = 0;   // 72
	virtual void Slot73() = 0;   // 73
	virtual bool EnableHeaders(bool columns, bool rows) = 0;   // 74
	virtual bool GetHeaderSizes(int32_t *a, int32_t *b) = 0;   // 75
	virtual bool SetHeaderSizes(int32_t a, int32_t b) = 0;   // 76
	virtual bool SetHeadingFormat(const cCellFormat *format) = 0;   // 77
	virtual bool GetColumnHeading(int32_t index, cIGZString *out) = 0;   // 78
	virtual bool SetColumnHeading(int32_t index, cIGZString *text) = 0;   // 79
	virtual bool GetRowHeading(int32_t index, cIGZString *out) = 0;   // 80
	virtual bool SetRowHeading(int32_t index, cIGZString *text) = 0;   // 81
	virtual bool ClearAllRowHeadings() = 0;   // 82
	virtual bool ClearAllColumnHeadings() = 0;   // 83
	virtual void Slot84() = 0;   // 84
	virtual void Slot85() = 0;   // 85
	virtual void Slot86() = 0;   // 86
	virtual bool Slot87(int32_t a, int32_t b) = 0;   // 87
	virtual bool Slot88(int32_t a, int32_t b) = 0;   // 88
	virtual bool Slot89(int32_t a, int32_t b, int32_t c) = 0;   // 89
	virtual void Slot90() = 0;   // 90
	virtual void Slot91() = 0;   // 91
	virtual void Slot92() = 0;   // 92
	virtual void Slot93() = 0;   // 93
	virtual void Slot94() = 0;   // 94
	virtual void Slot95() = 0;   // 95
	virtual void Slot96() = 0;   // 96
	virtual void Slot97() = 0;   // 97
	virtual bool Slot98() = 0;   // 98
	virtual void Slot99() = 0;   // 99
	virtual void Slot100() = 0;   // 100
	virtual void Slot101() = 0;   // 101
	virtual void Slot102() = 0;   // 102
	virtual void Slot103() = 0;   // 103
	virtual bool IsCellVisible(int32_t column, int32_t row) = 0;   // 104
	virtual bool MakeCellVisible(int32_t column, int32_t row) = 0;   // 105
	virtual void Slot106() = 0;   // 106
	virtual bool GetFirstVisibleCell(int32_t *column, int32_t *row) = 0;   // 107
	virtual bool SetFirstVisibleCell(int32_t column, int32_t row) = 0;   // 108
	virtual bool GetVisibleColumnAndRowCount(float *columns, float *rows) = 0;   // 109
	virtual void Slot110() = 0;   // 110
	virtual void Slot111() = 0;   // 111
	virtual void Slot112() = 0;   // 112
	virtual bool Slot113(int32_t a, int32_t b, uint32_t *out) = 0;   // 113
	virtual void Slot114() = 0;   // 114
	virtual bool Slot115(int32_t a, int32_t b, uint32_t *out) = 0;   // 115
	virtual void Slot116() = 0;   // 116
	virtual void Slot117() = 0;   // 117
	virtual void Slot118() = 0;   // 118
	virtual void Slot119() = 0;   // 119
	virtual cIGZUnknown * GetCellExtraData(int32_t column, int32_t row) = 0;   // 120
	virtual void Slot121() = 0;   // 121
	virtual int32_t Slot122(int32_t key) = 0;   // 122
	virtual void Slot123() = 0;   // 123
	virtual int32_t Slot124(int32_t key) = 0;   // 124
	virtual bool SetExtraData(void *data) = 0;   // 125
	virtual void * GetExtraData() = 0;   // 126
	virtual bool GetCellExtraDataObject(int32_t column, int32_t row, uint32_t iid, void **out) = 0;   // 127
	virtual void Slot128() = 0;   // 128
	virtual bool GetExtraDataObject(uint32_t iid, void **out) = 0;   // 129
	virtual bool SetExtraDataObject(cIGZUnknown *object) = 0;   // 130
	virtual void Slot131() = 0;   // 131
	virtual void Slot132() = 0;   // 132
	virtual void Slot133() = 0;   // 133
	virtual bool SetOwnerDrawNotification(cIGZUnknown *buffer) = 0;   // 134
	virtual bool GetBufferToDrawTo(cIGZBuffer **buffer, cRZRect *rect) = 0;   // 135
	virtual bool SetScrollBarImageVertical(cIGZUnknown *image, const cRZRect *area) = 0;   // 136
	virtual bool SetScrollBarImageHorizontal(cIGZUnknown *image, const cRZRect *area) = 0;   // 137
	virtual bool SetSoundID(int32_t index, uint32_t soundID) = 0;   // 138
	virtual bool MakeDropDown() = 0;   // 139
	virtual bool GetMatrixData(void **matrix) = 0;   // 140
	virtual void Slot141() = 0;   // 141
};

class cGZWinGrid : public cIGZWinGrid, public cGZWin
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
	virtual ~cGZWinGrid();
	virtual bool Initialize();   // 3
	virtual void Slot04();   // 4
	virtual cIGZWin * AsIGZWin();   // 5
	virtual bool Slot06();   // 6
	virtual void SetGridArea(int32_t left, int32_t top, int32_t right, int32_t bottom);   // 7
	virtual bool GetGridArea(cRZRect *out);   // 8
	virtual bool GetCellArea(cRZRect *out);   // 9
	virtual void SetFlagBits(uint32_t flag);   // 10
	virtual void SetFlags(uint32_t flags);   // 11
	virtual void ClearFlag(uint32_t flag);   // 12
	virtual bool IsFlagSet(uint32_t flag);   // 13
	virtual uint32_t GetFlags();   // 14
	virtual void SetDefaultFont(cIGZFont *font);   // 15
	virtual cIGZFont * GetDefaultFont();   // 16
	virtual bool SetDefaultFontColor(uint32_t color, uint32_t index);   // 17
	virtual bool GetDefaultFontColor(uint32_t *color, uint32_t index);   // 18
	virtual void Slot19();   // 19
	virtual void Slot20();   // 20
	virtual bool SetDefaultTextWrapping(bool wrap);   // 21
	virtual bool GetDefaultTextWrapping();   // 22
	virtual bool GetGutters(int32_t *a, int32_t *b, int32_t *c, int32_t *d);   // 23
	virtual bool SetGutters(int32_t a, int32_t b, int32_t c, int32_t d);   // 24
	virtual bool GetCellGutters(int32_t *a, int32_t *b, int32_t *c, int32_t *d);   // 25
	virtual bool SetCellGutters(int32_t a, int32_t b, int32_t c, int32_t d);   // 26
	virtual void SetOutlineUse(bool use, uint32_t color);   // 27
	virtual void Slot28();   // 28
	virtual int32_t PauseRecalculations(bool pause);   // 29
	virtual void Slot30();   // 30
	virtual bool ScrollCellsVertically(int32_t amount);   // 31
	virtual bool ScrollCellsHorizontally(int32_t amount);   // 32
	virtual bool ScrollPagesVertically(int32_t pages);   // 33
	virtual bool ScrollPagesHorizontally(int32_t pages);   // 34
	virtual bool ScrollToColumn(int32_t x);   // 35
	virtual bool ScrollToRow(int32_t y);   // 36
	virtual bool ScrollToCell(int32_t column, int32_t row);   // 37
	virtual bool GetSelectionRules(int32_t *a, int32_t *b);   // 38
	virtual bool SetSelectionRules(int32_t a, int32_t b);   // 39
	virtual uint32_t GetSelectionCount();   // 40
	virtual void Slot41();   // 41
	virtual void Slot42();   // 42
	virtual void Slot43();   // 43
	virtual void Slot44();   // 44
	virtual void Slot45();   // 45
	virtual void Slot46();   // 46
	virtual bool EnableFixedRanges(bool columns, bool rows);   // 47
	virtual bool SetCellLimits(int32_t columns, int32_t rows);   // 48
	virtual bool GetCellLimits(int32_t *columns, int32_t *rows);   // 49
	virtual void Slot50();   // 50
	virtual bool GetCellVisibleRange(cRZRect *range);   // 51
	virtual bool IsColumnWithinBounds(int32_t column);   // 52
	virtual bool IsRowWithinBounds(int32_t row);   // 53
	virtual bool IsCellWithinBounds(int32_t column, int32_t row);   // 54
	virtual bool GetMostRecentlyAddedCell(int32_t *column, int32_t *row);   // 55
	virtual bool SetBackgroundColor(uint32_t color);   // 56
	virtual bool SetBackgroundBitmap(cIGZUnknown *bitmap);   // 57
	virtual bool SetGridColors(uint32_t a, uint32_t b);   // 58
	virtual void Slot59();   // 59
	virtual bool SetDefaultTextAlignment(int32_t alignment);   // 60
	virtual void Slot61();   // 61
	virtual void Slot62();   // 62
	virtual void Slot63();   // 63
	virtual void SetDefaultColumnWidth(int32_t width);   // 64
	virtual void Slot65();   // 65
	virtual void SetDefaultRowHeight(int32_t height);   // 66
	virtual void Slot67();   // 67
	virtual void Slot68();   // 68
	virtual void Slot69();   // 69
	virtual int32_t GetColumnWidth(int32_t first, int32_t count);   // 70
	virtual int32_t GetRowHeight(int32_t first, int32_t count);   // 71
	virtual void Slot72();   // 72
	virtual void Slot73();   // 73
	virtual bool EnableHeaders(bool columns, bool rows);   // 74
	virtual bool GetHeaderSizes(int32_t *a, int32_t *b);   // 75
	virtual bool SetHeaderSizes(int32_t a, int32_t b);   // 76
	virtual bool SetHeadingFormat(const cCellFormat *format);   // 77
	virtual bool GetColumnHeading(int32_t index, cIGZString *out);   // 78
	virtual bool SetColumnHeading(int32_t index, cIGZString *text);   // 79
	virtual bool GetRowHeading(int32_t index, cIGZString *out);   // 80
	virtual bool SetRowHeading(int32_t index, cIGZString *text);   // 81
	virtual bool ClearAllRowHeadings();   // 82
	virtual bool ClearAllColumnHeadings();   // 83
	virtual void Slot84();   // 84
	virtual void Slot85();   // 85
	virtual void Slot86();   // 86
	virtual bool Slot87(int32_t a, int32_t b);   // 87
	virtual bool Slot88(int32_t a, int32_t b);   // 88
	virtual bool Slot89(int32_t a, int32_t b, int32_t c);   // 89
	virtual void Slot90();   // 90
	virtual void Slot91();   // 91
	virtual void Slot92();   // 92
	virtual void Slot93();   // 93
	virtual void Slot94();   // 94
	virtual void Slot95();   // 95
	virtual void Slot96();   // 96
	virtual void Slot97();   // 97
	virtual bool Slot98();   // 98
	virtual void Slot99();   // 99
	virtual void Slot100();   // 100
	virtual void Slot101();   // 101
	virtual void Slot102();   // 102
	virtual void Slot103();   // 103
	virtual bool IsCellVisible(int32_t column, int32_t row);   // 104
	virtual bool MakeCellVisible(int32_t column, int32_t row);   // 105
	virtual void Slot106();   // 106
	virtual bool GetFirstVisibleCell(int32_t *column, int32_t *row);   // 107
	virtual bool SetFirstVisibleCell(int32_t column, int32_t row);   // 108
	virtual bool GetVisibleColumnAndRowCount(float *columns, float *rows);   // 109
	virtual void Slot110();   // 110
	virtual void Slot111();   // 111
	virtual void Slot112();   // 112
	virtual bool Slot113(int32_t a, int32_t b, uint32_t *out);   // 113
	virtual void Slot114();   // 114
	virtual bool Slot115(int32_t a, int32_t b, uint32_t *out);   // 115
	virtual void Slot116();   // 116
	virtual void Slot117();   // 117
	virtual void Slot118();   // 118
	virtual void Slot119();   // 119
	virtual cIGZUnknown * GetCellExtraData(int32_t column, int32_t row);   // 120
	virtual void Slot121();   // 121
	virtual int32_t Slot122(int32_t key);   // 122
	virtual void Slot123();   // 123
	virtual int32_t Slot124(int32_t key);   // 124
	virtual bool SetExtraData(void *data);   // 125
	virtual void * GetExtraData();   // 126
	virtual bool GetCellExtraDataObject(int32_t column, int32_t row, uint32_t iid, void **out);   // 127
	virtual void Slot128();   // 128
	virtual bool GetExtraDataObject(uint32_t iid, void **out);   // 129
	virtual bool SetExtraDataObject(cIGZUnknown *object);   // 130
	virtual void Slot131();   // 131
	virtual void Slot132();   // 132
	virtual void Slot133();   // 133
	virtual bool SetOwnerDrawNotification(cIGZUnknown *buffer);   // 134
	virtual bool GetBufferToDrawTo(cIGZBuffer **buffer, cRZRect *rect);   // 135
	virtual bool SetScrollBarImageVertical(cIGZUnknown *image, const cRZRect *area);   // 136
	virtual bool SetScrollBarImageHorizontal(cIGZUnknown *image, const cRZRect *area);   // 137
	virtual bool SetSoundID(int32_t index, uint32_t soundID);   // 138
	virtual bool MakeDropDown();   // 139
	virtual bool GetMatrixData(void **matrix);   // 140
	virtual void Slot141();   // 141
	void Method9A5CEE();   // 0x009A5CEE
	void Method9AEE63();   // 0x009AEE63
	int32_t Method9AD684(int32_t index);   // 0x009AD684
	int32_t Method9AE387(int32_t index);   // 0x009AE387
	void Finalize();   // 0x009A5CD7
	void RequestRedraw();   // 0x009A5FAA
	void ScrollPageVertically(bool backward);   // 0x009A5F23
	void ScrollPageHorizontally(bool backward);   // 0x009A5F48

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
	cIGZFont * defaultFont;   // +0x208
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
	cCellFormat cellFormat;   // +0x2C0
};

#pragma code_seg(".text$009A5F23")
void cGZWinGrid::ScrollPageVertically(bool backward)
{
	ScrollCellsVertically((int32_t)(backward ? -visibleRows : visibleRows));
}

#pragma code_seg(".text$009A5F48")
void cGZWinGrid::ScrollPageHorizontally(bool backward)
{
	ScrollCellsHorizontally((int32_t)(backward ? -visibleColumns : visibleColumns));
}

#pragma code_seg(".text$009A5F7D")
bool cGZWinGrid::GZOnMouseWheel(int32_t x, int32_t z, uint32_t flags, int32_t delta)
{
	ScrollCellsVertically(delta / -100);
	return true;
}

#pragma code_seg(".text$009A5F70")
bool cGZWinGrid::MakeDropDown()
{
	SetFlagBits(0x40000);
	return true;
}

#pragma code_seg(".text$009A5F99")
bool cGZWinGrid::GetMatrixData(void **matrix)
{
	*matrix = &matrixData;
	return true;
}

#pragma code_seg(".text$009A5FAA")
void cGZWinGrid::RequestRedraw()
{
	if (!redrawPending)
	{
		redrawPending = true;
		InvalidateSelfAndParents();
	}
}

#pragma code_seg(".text$009A5CB5")
bool cGZWinGrid::QueryInterface(uint32_t iid, void **outPtr)
{
	if (iid != 0xDAA6B9BE)
		return cGZWin::QueryInterface(iid, outPtr);
	*outPtr = static_cast<cIGZWinGrid *>(this);
	AddRef();
	return true;
}

#pragma code_seg(".text$009A6224")
uint32_t cGZWinGrid::SetFlag(uint32_t flag, bool value)
{
	if (flag == 2)
	{
		if (scrollBarV)
			static_cast<cIGZCtlA *>(scrollBarV)->AsIGZWin()->SetFlag(2, value);
		if (scrollBarH)
			static_cast<cIGZCtlA *>(scrollBarH)->AsIGZWin()->SetFlag(2, value);
	}
	return cGZWin::SetFlag(flag, value);
}

#pragma code_seg(".text$009A6284")
void cGZWinGrid::SetFlagBits(uint32_t flag)
{
	if (!(flag & flags))
		SetFlags(flag | flags);
}

#pragma code_seg(".text$009A629F")
void cGZWinGrid::ClearFlag(uint32_t flag)
{
	if (flag & flags)
		SetFlags(flags & ~flag);
}

#pragma code_seg(".text$009A62CF")
void cGZWinGrid::SetFillColorNative(uint32_t color)
{
	cGZWin::SetFillColorNative(color);
	if (flags & 0x100)
		RequestRedraw();
}

#pragma code_seg(".text$009A62F0")
void cGZWinGrid::SetDefaultFont(cIGZFont *font)
{
	if (font != defaultFont)
	{
		if (font)
			font->AddRef();
		if (defaultFont)
			defaultFont->Release();
		defaultFont = font;
		layoutDirty = true;
		RequestRedraw();
	}
}

#pragma code_seg(".text$009A6333")
cIGZFont *cGZWinGrid::GetDefaultFont()
{
	return defaultFont;
}

#pragma code_seg(".text$009A633A")
bool cGZWinGrid::SetDefaultFontColor(uint32_t color, uint32_t index)
{
	if (index < 6)
	{
		fontColors[index] = color;
		return true;
	}
	return false;
}

#pragma code_seg(".text$009A6357")
bool cGZWinGrid::GetDefaultFontColor(uint32_t *color, uint32_t index)
{
	if (index < 6)
	{
		*color = fontColors[index];
		return true;
	}
	return false;
}

#pragma code_seg(".text$009A6376")
bool cGZWinGrid::SetDefaultTextWrapping(bool wrap)
{
	if (wrap != IsFlagSet(0x800))
	{
		if (wrap)
			SetFlagBits(0x800);
		else
			ClearFlag(0x800);
		layoutDirty = true;
		RequestRedraw();
	}
	return true;
}

#pragma code_seg(".text$009A63B4")
bool cGZWinGrid::GetDefaultTextWrapping()
{
	return IsFlagSet(0x800);
}

#pragma code_seg(".text$009A63BF")
bool cGZWinGrid::GetGutters(int32_t *a, int32_t *b, int32_t *c, int32_t *d)
{
	*a = gutters[0];
	*b = gutters[1];
	*c = gutters[2];
	*d = gutters[3];
	return true;
}

#pragma code_seg(".text$009A63F4")
bool cGZWinGrid::SetGutters(int32_t a, int32_t b, int32_t c, int32_t d)
{
	gutters[0] = a;
	gutters[1] = b;
	gutters[2] = c;
	gutters[3] = d;
	layoutDirty = true;
	RequestRedraw();
	return true;
}

#pragma code_seg(".text$009A642D")
bool cGZWinGrid::GetCellGutters(int32_t *a, int32_t *b, int32_t *c, int32_t *d)
{
	*a = cellGutters[0];
	*b = cellGutters[1];
	*c = cellGutters[2];
	*d = cellGutters[3];
	return true;
}

#pragma code_seg(".text$009A6462")
bool cGZWinGrid::SetCellGutters(int32_t a, int32_t b, int32_t c, int32_t d)
{
	cellGutters[0] = a;
	cellGutters[1] = b;
	cellGutters[2] = c;
	cellGutters[3] = d;
	return true;
}

#pragma code_seg(".text$009A648F")
void cGZWinGrid::SetOutlineUse(bool use, uint32_t color)
{
	if (use)
		*(reinterpret_cast<uint8_t *>(&flags) + 1) |= 2;
	else
		*(reinterpret_cast<uint8_t *>(&flags) + 1) &= 0xFD;
	outlineColor = color;
}

#pragma code_seg(".text$009A64B3")
int32_t cGZWinGrid::PauseRecalculations(bool pause)
{
	if (pause)
		++pauseCount;
	else
		--pauseCount;
	return pauseCount;
}

#pragma code_seg(".text$009A64CB")
bool cGZWinGrid::ScrollPagesVertically(int32_t pages)
{
	return ScrollCellsVertically(pages << 2);
}

#pragma code_seg(".text$009A64DB")
bool cGZWinGrid::ScrollPagesHorizontally(int32_t pages)
{
	return ScrollCellsHorizontally(pages << 2);
}

#pragma code_seg(".text$009A65D8")
bool cGZWinGrid::ScrollToCell(int32_t column, int32_t row)
{
	ScrollToColumn(column);
	ScrollToRow(row);
	return true;
}

#pragma code_seg(".text$009A65FB")
bool cGZWinGrid::GetSelectionRules(int32_t *a, int32_t *b)
{
	*a = selectionRuleA;
	*b = selectionRuleB;
	return true;
}

#pragma code_seg(".text$009A6618")
bool cGZWinGrid::SetSelectionRules(int32_t a, int32_t b)
{
	selectionRuleA = a;
	selectionRuleB = b;
	Slot46();
	return true;
}

#pragma code_seg(".text$009A6639")
bool cGZWinGrid::EnableFixedRanges(bool columns, bool rows)
{
	if (columns)
		SetFlagBits(0x2000);
	else
	{
		ClearFlag(0x2000);
		columnLimit = -1;
	}
	if (rows)
		SetFlagBits(0x4000);
	else
	{
		ClearFlag(0x4000);
		rowLimit = -1;
	}
	return true;
}

#pragma code_seg(".text$009A667E")
bool cGZWinGrid::SetCellLimits(int32_t columns, int32_t rows)
{
	columnLimit = columns;
	rowLimit = rows;
	return true;
}

#pragma code_seg(".text$009A6697")
bool cGZWinGrid::GetCellLimits(int32_t *columns, int32_t *rows)
{
	*columns = columnLimit;
	*rows = rowLimit;
	return true;
}

#pragma code_seg(".text$009A66B4")
bool cGZWinGrid::GetCellVisibleRange(cRZRect *range)
{
	range->left = scrollX;
	range->top = scrollY;
	range->right = (int32_t)visibleColumns + scrollX;
	range->bottom = (int32_t)visibleRows + scrollY;
	return true;
}

#pragma code_seg(".text$009A66FC")
bool cGZWinGrid::IsColumnWithinBounds(int32_t column)
{
	int32_t limit = columnLimit;
	return limit == 0 || limit == -1 || (column >= 0 && column < limit);
}

#pragma code_seg(".text$009A6722")
bool cGZWinGrid::IsRowWithinBounds(int32_t row)
{
	int32_t limit = rowLimit;
	return limit == 0 || limit == -1 || (row >= 0 && row < limit);
}

#pragma code_seg(".text$009A6748")
bool cGZWinGrid::IsCellWithinBounds(int32_t column, int32_t row)
{
	return IsColumnWithinBounds(column) && IsRowWithinBounds(row);
}

#pragma code_seg(".text$009A6778")
bool cGZWinGrid::GetMostRecentlyAddedCell(int32_t *column, int32_t *row)
{
	*column = recentColumn;
	*row = recentRow;
	return *column != -1;
}

#pragma code_seg(".text$009A679D")
bool cGZWinGrid::SetBackgroundColor(uint32_t color)
{
	SetFillColorNative(color);
	return true;
}

#pragma code_seg(".text$009A67B1")
bool cGZWinGrid::SetBackgroundBitmap(cIGZUnknown *bitmap)
{
	if (bitmap)
		bitmap->AddRef();
	if (bitmap164)
		bitmap164->Release();
	bitmap164 = bitmap;
	return true;
}

#pragma code_seg(".text$009A67DE")
bool cGZWinGrid::SetGridColors(uint32_t a, uint32_t b)
{
	gridColorA = ConvertNativeToPackedRGB(a);
	gridColorB = ConvertNativeToPackedRGB(b);
	return true;
}

#pragma code_seg(".text$009A6814")
bool cGZWinGrid::SetDefaultTextAlignment(int32_t alignment)
{
	defaultTextAlignment = alignment;
	return true;
}

#pragma code_seg(".text$009A6823")
void cGZWinGrid::SetDefaultColumnWidth(int32_t width)
{
	defaultColumnWidth = width;
}

#pragma code_seg(".text$009A6830")
void cGZWinGrid::SetDefaultRowHeight(int32_t height)
{
	defaultRowHeight = height;
}

#pragma code_seg(".text$009A6986")
bool cGZWinGrid::EnableHeaders(bool columns, bool rows)
{
	if (columns)
		SetFlagBits(8);
	else
		ClearFlag(8);
	if (rows)
		SetFlagBits(0x10);
	else
		ClearFlag(0x10);
	return false;
}

#pragma code_seg(".text$009A69B7")
bool cGZWinGrid::GetHeaderSizes(int32_t *a, int32_t *b)
{
	*a = headerSizes[0];
	*b = headerSizes[1];
	return true;
}

#pragma code_seg(".text$009A69D4")
bool cGZWinGrid::SetHeaderSizes(int32_t a, int32_t b)
{
	headerSizes[0] = a;
	headerSizes[1] = b;
	layoutDirty = true;
	RequestRedraw();
	return true;
}

#pragma code_seg(".text$009A69F9")
bool cGZWinGrid::SetHeadingFormat(const cCellFormat *format)
{
	if (format->font)
		format->font->AddRef();
	if (cellFormat.font)
		cellFormat.font->Release();
	cellFormat = *format;
	layoutDirty = true;
	RequestRedraw();
	return true;
}

#pragma code_seg(".text$009A6B50")
bool cGZWinGrid::IsCellVisible(int32_t column, int32_t row)
{
	int32_t x, y;
	return column >= (x = scrollX) && column < x + visibleColumns && row >= (y = scrollY) && row < y + visibleRows;
}

#pragma code_seg(".text$009A6BA5")
bool cGZWinGrid::GetFirstVisibleCell(int32_t *column, int32_t *row)
{
	*column = scrollX;
	*row = scrollY;
	return true;
}

#pragma code_seg(".text$009A6BC2")
bool cGZWinGrid::SetFirstVisibleCell(int32_t column, int32_t row)
{
	if (scrollX != column || scrollY != row)
	{
		scrollX = column;
		scrollY = row;
		layoutDirty = true;
		RequestRedraw();
	}
	return true;
}

#pragma code_seg(".text$009A6BF7")
bool cGZWinGrid::GetVisibleColumnAndRowCount(float *columns, float *rows)
{
	*columns = visibleColumns;
	*rows = visibleRows;
	return true;
}

#pragma code_seg(".text$009A6D2D")
bool cGZWinGrid::SetExtraData(void *data)
{
	extraKind = 1;
	extraObject = static_cast<cIGZUnknown *>(data);
	return true;
}

#pragma code_seg(".text$009A6D43")
void *cGZWinGrid::GetExtraData()
{
	return extraObject;
}

#pragma code_seg(".text$009A6D4A")
bool cGZWinGrid::GetCellExtraDataObject(int32_t column, int32_t row, uint32_t iid, void **out)
{
	extraKind = 1;
	cIGZUnknown *object = GetCellExtraData(column, row);
	extraKind = 2;
	if (object)
		return object->QueryInterface(iid, out);
	return false;
}

#pragma code_seg(".text$009A6E0F")
bool cGZWinGrid::GetExtraDataObject(uint32_t iid, void **out)
{
	cIGZUnknown *object = extraObject;
	if (object)
		return object->QueryInterface(iid, out);
	return false;
}

#pragma code_seg(".text$009A6E22")
bool cGZWinGrid::SetExtraDataObject(cIGZUnknown *object)
{
	extraKind = 2;
	if (object)
		object->AddRef();
	if (extraObject)
		extraObject->Release();
	extraObject = object;
	return true;
}

#pragma code_seg(".text$009A6E90")
bool cGZWinGrid::SetOwnerDrawNotification(cIGZUnknown *buffer)
{
	if (buffer)
		buffer->AddRef();
	if (buffer168)
		buffer168->Release();
	buffer168 = buffer;
	return true;
}

#pragma code_seg(".text$009A6EBD")
bool cGZWinGrid::GetBufferToDrawTo(cIGZBuffer **buffer, cRZRect *rect)
{
	*buffer = static_cast<cIGZBuffer *>(member68);
	*rect = rect24;
	return true;
}

#pragma code_seg(".text$009A6EDA")
bool cGZWinGrid::SetSoundID(int32_t index, uint32_t soundID)
{
	if (index < 3)
	{
		soundIDs[index] = soundID;
		return true;
	}
	return false;
}

#pragma code_seg(".text$009A77ED")
bool cGZWinGrid::GZOnKeyUp(uint32_t key, uint32_t modifiers)
{
	if (key == 0x1B)
	{
		cGZMessage msg;
		msg.type = 6;
		msg.data1 = key;
		msg.data2 = modifiers;
		msg.data3 = 0;
		return SendMsg(notificationTarget, msg);
	}
	return true;
}

#pragma code_seg(".text$009A7650")
uint32_t cGZWinGrid::Release()
{
	if (refCount > 1)
		return --refCount;
	Finalize();
	return 0;
}

#pragma code_seg()

// (helpers the slots below only call: the maps inside the grid, at offsets of
// its object; each is a plain member function of the original)
struct cGridCellMap
{
	bool Lookup(int32_t a, int32_t b, void *out);   // 0x009A9BD7
	bool Insert(int32_t a, int32_t b, void *format, int32_t flag);   // 0x009AC02F
	bool Method9AB6B4(int32_t a, int32_t b, void *out);   // 0x009AB6B4
	int32_t Method9A91D4(int32_t *p);   // 0x009A91D4
	int32_t Method9A917D(int32_t *p);   // 0x009A917D
	int32_t Method9A9225(int32_t *p);   // 0x009A9225
	int32_t Method9A91A6(int32_t *p);   // 0x009A91A6
};
struct cGridHeadingMap
{
	cIGZString *Lookup(int32_t *key);   // 0x00671F80
	void Clear();                             // 0x0066F8A0
};
struct cGridIndexMap
{
	int32_t &Lookup(int32_t *key);   // 0x0096A7B0
};
struct cGridCellEntry
{
	int32_t type;
	int32_t pad4[2];
	uint32_t value;
	uint32_t pad10;
	cIGZUnknown *extra;
};
struct cGridListNode
{
	cGridListNode *next;
};

#define GRID_AT(type, offset) (reinterpret_cast<type *>(reinterpret_cast<char *>(this) + (offset)))

#pragma code_seg(".text$009A96FD")
uint32_t cGZWinGrid::GetSelectionCount()
{
	cGridListNode *head = *GRID_AT(cGridListNode *, 0x194);
	cGridListNode *node = head->next;
	uint32_t count = 0;
	while (node != head)
	{
		node = node->next;
		++count;
	}
	return count;
}

#pragma code_seg(".text$009AFCCB")
bool cGZWinGrid::Slot06()
{
	Method9AEE63();
	layoutDirty = true;
	return true;
}

#pragma code_seg(".text$009AE35C")
int32_t cGZWinGrid::GetColumnWidth(int32_t first, int32_t count)
{
	int32_t total = 0;
	for (; count > 0; --count, ++first)
		total += Method9AD684(first);
	return total;
}

#pragma code_seg(".text$009AF0F6")
int32_t cGZWinGrid::GetRowHeight(int32_t first, int32_t count)
{
	int32_t total = 0;
	for (; count > 0; --count, ++first)
		total += Method9AE387(first);
	return total;
}

#pragma code_seg(".text$009AD986")
bool cGZWinGrid::GetColumnHeading(int32_t index, cIGZString *out)
{
	int32_t copy = index;
	*out = *GRID_AT(cGridHeadingMap, 0x2A8)->Lookup(&copy);
	return true;
}

#pragma code_seg(".text$009AD9B3")
bool cGZWinGrid::SetColumnHeading(int32_t index, cIGZString *text)
{
	int32_t copy = index;
	*GRID_AT(cGridHeadingMap, 0x2A8)->Lookup(&copy) = *text;
	return true;
}

#pragma code_seg(".text$009AD931")
bool cGZWinGrid::GetRowHeading(int32_t index, cIGZString *out)
{
	int32_t copy = index;
	*out = *GRID_AT(cGridHeadingMap, 0x2B4)->Lookup(&copy);
	return true;
}

#pragma code_seg(".text$009AD95E")
bool cGZWinGrid::SetRowHeading(int32_t index, cIGZString *text)
{
	int32_t copy = index;
	*GRID_AT(cGridHeadingMap, 0x2B4)->Lookup(&copy) = *text;
	return true;
}

#pragma code_seg(".text$009AB87B")
bool cGZWinGrid::ClearAllRowHeadings()
{
	GRID_AT(cGridHeadingMap, 0x2B4)->Clear();
	return true;
}

#pragma code_seg(".text$009AB889")
bool cGZWinGrid::ClearAllColumnHeadings()
{
	GRID_AT(cGridHeadingMap, 0x2A8)->Clear();
	return true;
}

#pragma code_seg(".text$009AA7E3")
bool cGZWinGrid::Slot87(int32_t a, int32_t b)
{
	return GRID_AT(cGridCellMap, 0x19C)->Lookup(a, 0, (void *)b);
}

#pragma code_seg(".text$009AA7FB")
bool cGZWinGrid::Slot88(int32_t a, int32_t b)
{
	return GRID_AT(cGridCellMap, 0x1C0)->Lookup(0, a, (void *)b);
}

#pragma code_seg(".text$009A6C14")
bool cGZWinGrid::Slot89(int32_t a, int32_t b, int32_t c)
{
	if (Slot87(a, c))
		return true;
	return Slot88(b, c);
}

#pragma code_seg(".text$009AB1DC")
int32_t cGZWinGrid::Slot122(int32_t key)
{
	int32_t copy = key;
	return GRID_AT(cGridIndexMap, 0x25C)->Lookup(&copy);
}

#pragma code_seg(".text$009AB23E")
int32_t cGZWinGrid::Slot124(int32_t key)
{
	int32_t copy = key;
	return GRID_AT(cGridIndexMap, 0x250)->Lookup(&copy);
}

#pragma code_seg(".text$009AA8AA")
bool cGZWinGrid::Slot113(int32_t a, int32_t b, uint32_t *out)
{
	if (GRID_AT(cGridCellMap, 0x1E4)->Lookup(a, b, &b))
	{
		cGridCellEntry *entry = **reinterpret_cast<cGridCellEntry ***>(&b);
		if (entry->type == 4)
		{
			*out = entry->value;
			return true;
		}
	}
	return false;
}

#pragma code_seg(".text$009AA8E2")
bool cGZWinGrid::Slot115(int32_t a, int32_t b, uint32_t *out)
{
	if (GRID_AT(cGridCellMap, 0x1E4)->Lookup(a, b, &b))
	{
		cGridCellEntry *entry = **reinterpret_cast<cGridCellEntry ***>(&b);
		if (entry->type == 1)
		{
			*out = entry->value;
			return true;
		}
	}
	return false;
}

#pragma code_seg()

class cIGZService913D7A : public cIGZUnknown
{
public:
	virtual void Unused03() = 0; virtual void Unused04() = 0; virtual void Unused05() = 0;
	virtual void Unused06() = 0;
	virtual int32_t GetValue() = 0;   // slot 7
};
cIGZService913D7A *GetService913D7A();   // 0x00913D7A

#pragma code_seg(".text$009AF121")
bool cGZWinGrid::Initialize()
{
	if (!IsInitialized())
	{
		cGZWin::Init();
		cIGZService913D7A *service = GetService913D7A();
		unknownE0 = service ? service->GetValue() : 1;
		Method9A5CEE();
		Method9AEE63();
	}
	return true;
}

#pragma code_seg(".text$009A619F")
void cGZWinGrid::SetGridArea(int32_t left, int32_t top, int32_t right, int32_t bottom)
{
	cGZWin::SetArea(left, top, right, bottom);
	if (IsInitialized())
	{
		cRZRect grid, cell;
		GetGridArea(&grid);
		GetCellArea(&cell);
		gridWidth = grid.right - grid.left;
		gridHeight = grid.bottom - grid.top;
		layoutDirty = true;
		cellWidth = cell.right - cell.left;
		cellHeight = cell.bottom - cell.top;
		RequestRedraw();
	}
}

#pragma code_seg(".text$009A76DA")
bool cGZWinGrid::GetGridArea(cRZRect *out)
{
	int32_t height = GetH();
	int32_t width = GetW();
	out->Set(0, 0, width, height);
	out->left = gutters[0];
	out->top = gutters[1];
	out->right = width - gutters[2];
	out->bottom = height - gutters[3];
	return true;
}

#pragma code_seg(".text$009A7734")
bool cGZWinGrid::GetCellArea(cRZRect *out)
{
	int32_t height = GetH();
	int32_t width = GetW();
	out->Set(0, 0, width, height);
	out->left = gutters[0];
	out->top = gutters[1];
	out->right = width - gutters[2];
	out->bottom = height - gutters[3];
	if (flags & 8)
		out->top += headerSizes[0];
	if (flags & 0x10)
		out->left += headerSizes[1];
	if (scrollBarV)
		out->right -= static_cast<cIGZCtlA *>(scrollBarV)->AsIGZWin()->GetW();
	if (scrollBarH)
		out->bottom -= static_cast<cIGZCtlA *>(scrollBarH)->AsIGZWin()->GetH();
	return true;
}

#pragma code_seg(".text$009AFC65")
bool cGZWinGrid::MakeCellVisible(int32_t column, int32_t row)
{
	if (layoutDirty)
		Method9AEE63();
	if (!IsCellVisible(column, row))
	{
		ScrollCellsVertically(row - scrollY);
		if (!IsCellVisible(column, row))
			ScrollCellsHorizontally(column - scrollX);
	}
	return true;
}

#pragma code_seg()

class cIGZCtlScroll : public cIGZUnknown
{
public:
	virtual void Unused03() = 0; virtual void Unused04() = 0; virtual void Unused05() = 0;
	virtual int32_t GetValue() = 0;   // slot 6
};

#pragma code_seg(".text$009A7665")
bool cGZWinGrid::DoMessage(cGZMessage &msg)
{
	if (msg.type == 3 && msg.data1 == 0x887113A3)
	{
		if (msg.data2 == 0x1A7C4511)
		{
			if (scrollBarV)
			{
				int32_t value = static_cast<cIGZCtlScroll *>(scrollBarV)->GetValue();
				if (value != scrollY)
				{
					scrollY = value;
					layoutDirty = true;
					RequestRedraw();
				}
			}
		}
		else if (msg.data2 == 0x1A7C4510)
		{
			if (scrollBarH)
			{
				int32_t value = static_cast<cIGZCtlScroll *>(scrollBarH)->GetValue();
				if (value != scrollX)
				{
					scrollX = value;
					layoutDirty = true;
					RequestRedraw();
				}
			}
		}
	}
	return cGZWin::DoMessage(msg);
}

#pragma code_seg()

// (a rectangle the grid code puts in order; the original is a plain function)
struct cRZRectOrder
{
	int32_t left, top, right, bottom;
	void Normalize();   // 0x009A5FC4
};


#pragma code_seg(".text$009A7E0C")
bool cGZWinGrid::GZOnSetFocus(cIGZWin *lostFocus)
{
	if (flags & 1)
		RequestRedraw();
	return cGZWin::GZOnSetFocus(lostFocus);
}

#pragma code_seg(".text$009A7E2F")
bool cGZWinGrid::GZOnKillFocus(cIGZWin *gainedFocus)
{
	if (flags & 1)
		RequestRedraw();
	return cGZWin::GZOnKillFocus(gainedFocus);
}

#pragma code_seg()

class cIGZWinGrid_009A5FC4 : public cIGZUnknown
{
public:
	virtual bool Init() = 0;   // 3
	virtual void Slot04() = 0;   // 4
	virtual cIGZWin * AsIGZWin() = 0;   // 5
	virtual bool Slot06() = 0;   // 6
	virtual void SetArea(int32_t left, int32_t top, int32_t right, int32_t bottom) = 0;   // 7
	virtual bool GetGridArea(cRZRect *out) = 0;   // 8
	virtual bool GetCellArea(cRZRect *out) = 0;   // 9
	virtual void SetFlagBits(uint32_t flag) = 0;   // 10
	virtual void SetFlags(uint32_t flags) = 0;   // 11
	virtual void ClearFlag(uint32_t flag) = 0;   // 12
	virtual bool IsFlagSet(uint32_t flag) = 0;   // 13
	virtual uint32_t GetFlags() = 0;   // 14
	virtual void SetDefaultFont(cIGZFont *font) = 0;   // 15
	virtual cIGZFont * GetDefaultFont() = 0;   // 16
	virtual bool SetDefaultFontColor(uint32_t color, uint32_t index) = 0;   // 17
	virtual bool GetDefaultFontColor(uint32_t *color, uint32_t index) = 0;   // 18
	virtual bool Slot19(int32_t value, uint32_t index, int32_t first, int32_t count) = 0;   // 19
	virtual bool Slot20(int32_t value, uint32_t index, int32_t first, int32_t count) = 0;   // 20
	virtual bool SetDefaultTextWrapping(bool wrap) = 0;   // 21
	virtual bool GetDefaultTextWrapping() = 0;   // 22
	virtual bool GetGutters(int32_t *a, int32_t *b, int32_t *c, int32_t *d) = 0;   // 23
	virtual bool SetGutters(int32_t a, int32_t b, int32_t c, int32_t d) = 0;   // 24
	virtual bool GetCellGutters(int32_t *a, int32_t *b, int32_t *c, int32_t *d) = 0;   // 25
	virtual bool SetCellGutters(int32_t a, int32_t b, int32_t c, int32_t d) = 0;   // 26
	virtual void SetOutlineUse(bool use, uint32_t color) = 0;   // 27
	virtual void Slot28() = 0;   // 28
	virtual int32_t PauseRecalculations(bool pause) = 0;   // 29
	virtual bool Slot30(int32_t columns, int32_t selectionRule, bool flag) = 0;   // 30
	virtual bool ScrollCellsVertically(int32_t amount) = 0;   // 31
	virtual bool ScrollCellsHorizontally(int32_t amount) = 0;   // 32
	virtual bool ScrollPagesVertically(int32_t pages) = 0;   // 33
	virtual bool ScrollPagesHorizontally(int32_t pages) = 0;   // 34
	virtual bool ScrollToColumn(int32_t x) = 0;   // 35
	virtual bool ScrollToRow(int32_t y) = 0;   // 36
	virtual bool ScrollToCell(int32_t column, int32_t row) = 0;   // 37
	virtual bool GetSelectionRules(int32_t *a, int32_t *b) = 0;   // 38
	virtual bool SetSelectionRules(int32_t a, int32_t b) = 0;   // 39
	virtual uint32_t GetSelectionCount() = 0;   // 40
	virtual bool Slot41(int32_t *cells, int32_t *count) = 0;   // 41
	virtual bool Slot42(int32_t *column, int32_t *row) = 0;   // 42
	virtual bool Slot43(int32_t a, int32_t b) = 0;   // 43
	virtual bool Slot44(int32_t column, int32_t row, bool selected) = 0;   // 44
	virtual bool Slot45(int32_t a, int32_t b) = 0;   // 45
	virtual bool Slot46() = 0;   // 46
	virtual bool EnableFixedRanges(bool columns, bool rows) = 0;   // 47
	virtual bool SetCellLimits(int32_t columns, int32_t rows) = 0;   // 48
	virtual bool GetCellLimits(int32_t *columns, int32_t *rows) = 0;   // 49
	virtual bool Slot50(cRZRect *out) = 0;   // 50
	virtual bool GetCellVisibleRange(cRZRect *range) = 0;   // 51
	virtual bool IsColumnWithinBounds(int32_t column) = 0;   // 52
	virtual bool IsRowWithinBounds(int32_t row) = 0;   // 53
	virtual bool IsCellWithinBounds(int32_t column, int32_t row) = 0;   // 54
	virtual bool GetMostRecentlyAddedCell(int32_t *column, int32_t *row) = 0;   // 55
	virtual bool SetBackgroundColor(uint32_t color) = 0;   // 56
	virtual bool SetBackgroundBitmap(cIGZUnknown *bitmap) = 0;   // 57
	virtual bool SetGridColors(uint32_t a, uint32_t b) = 0;   // 58
	virtual void Slot59() = 0;   // 59
	virtual bool SetDefaultTextAlignment(int32_t alignment) = 0;   // 60
	virtual bool Slot61(int32_t first, int32_t count, bool value) = 0;   // 61
	virtual bool Slot62(int32_t first, int32_t count, bool value) = 0;   // 62
	virtual void Slot63() = 0;   // 63
	virtual void SetDefaultColumnWidth(int32_t width) = 0;   // 64
	virtual bool Slot65(int32_t first, int32_t count, int32_t value) = 0;   // 65
	virtual void SetDefaultRowHeight(int32_t height) = 0;   // 66
	virtual bool Slot67(int32_t first, int32_t count, int32_t value) = 0;   // 67
	virtual void Slot68() = 0;   // 68
	virtual void Slot69() = 0;   // 69
	virtual int32_t GetColumnWidth(int32_t first, int32_t count) = 0;   // 70
	virtual int32_t GetRowHeight(int32_t first, int32_t count) = 0;   // 71
	virtual bool Slot72(int32_t index, cRZRect *out) = 0;   // 72
	virtual bool Slot73(int32_t index, cRZRect *out) = 0;   // 73
	virtual bool EnableHeaders(bool columns, bool rows) = 0;   // 74
	virtual bool GetHeaderSizes(int32_t *a, int32_t *b) = 0;   // 75
	virtual bool SetHeaderSizes(int32_t a, int32_t b) = 0;   // 76
	virtual bool SetHeadingFormat(const cCellFormat *format) = 0;   // 77
	virtual bool GetColumnHeading(int32_t index, cIGZString *out) = 0;   // 78
	virtual bool SetColumnHeading(int32_t index, cIGZString *text) = 0;   // 79
	virtual bool GetRowHeading(int32_t index, cIGZString *out) = 0;   // 80
	virtual bool SetRowHeading(int32_t index, cIGZString *text) = 0;   // 81
	virtual bool ClearAllRowHeadings() = 0;   // 82
	virtual bool ClearAllColumnHeadings() = 0;   // 83
	virtual void Slot84() = 0;   // 84
	virtual void Slot85() = 0;   // 85
	virtual void Slot86() = 0;   // 86
	virtual bool Slot87(int32_t a, int32_t b) = 0;   // 87
	virtual bool Slot88(int32_t a, int32_t b) = 0;   // 88
	virtual bool Slot89(int32_t a, int32_t b, int32_t c) = 0;   // 89
	virtual void Slot90() = 0;   // 90
	virtual void Slot91() = 0;   // 91
	virtual void Slot92() = 0;   // 92
	virtual void Slot93() = 0;   // 93
	virtual void Slot94() = 0;   // 94
	virtual bool Slot95(int32_t a, int32_t b, uint32_t *out) = 0;   // 95
	virtual bool Slot96(int32_t a, int32_t b) = 0;   // 96
	virtual bool Slot97(int32_t x, int32_t y, int32_t w, int32_t h) = 0;   // 97
	virtual bool Slot98() = 0;   // 98
	virtual void Slot99() = 0;   // 99
	virtual void Slot100() = 0;   // 100
	virtual void Slot101() = 0;   // 101
	virtual void Slot102() = 0;   // 102
	virtual void Slot103() = 0;   // 103
	virtual bool IsCellVisible(int32_t column, int32_t row) = 0;   // 104
	virtual bool MakeCellVisible(int32_t column, int32_t row) = 0;   // 105
	virtual bool Slot106(int32_t a, int32_t b, cRZRect *out) = 0;   // 106
	virtual bool GetFirstVisibleCell(int32_t *column, int32_t *row) = 0;   // 107
	virtual bool SetFirstVisibleCell(int32_t column, int32_t row) = 0;   // 108
	virtual bool GetVisibleColumnAndRowCount(float *columns, float *rows) = 0;   // 109
	virtual bool Slot110(int32_t x, int32_t z, int32_t *kind, int32_t *cell) = 0;   // 110
	virtual void Slot111() = 0;   // 111
	virtual void Slot112() = 0;   // 112
	virtual bool Slot113(int32_t a, int32_t b, uint32_t *out) = 0;   // 113
	virtual void Slot114() = 0;   // 114
	virtual bool Slot115(int32_t a, int32_t b, uint32_t *out) = 0;   // 115
	virtual void Slot116() = 0;   // 116
	virtual void Slot117() = 0;   // 117
	virtual void Slot118() = 0;   // 118
	virtual bool Slot119(int32_t a, int32_t b, cIGZUnknown *object) = 0;   // 119
	virtual cIGZUnknown * GetCellExtraData(int32_t column, int32_t row) = 0;   // 120
	virtual bool Slot121(int32_t key, int32_t value) = 0;   // 121
	virtual int32_t Slot122(int32_t key) = 0;   // 122
	virtual bool Slot123(int32_t key, int32_t value) = 0;   // 123
	virtual int32_t Slot124(int32_t key) = 0;   // 124
	virtual bool SetExtraData(void *data) = 0;   // 125
	virtual void * GetExtraData() = 0;   // 126
	virtual bool GetCellExtraDataObject(int32_t column, int32_t row, uint32_t iid, void **out) = 0;   // 127
	virtual bool Slot128(int32_t a, int32_t b, cIGZUnknown *object) = 0;   // 128
	virtual bool GetExtraDataObject(uint32_t iid, void **out) = 0;   // 129
	virtual bool SetExtraDataObject(cIGZUnknown *object) = 0;   // 130
	virtual void Slot131() = 0;   // 131
	virtual void Slot132() = 0;   // 132
	virtual void Slot133() = 0;   // 133
	virtual bool SetOwnerDrawNotification(cIGZUnknown *buffer) = 0;   // 134
	virtual bool GetBufferToDrawTo(cIGZBuffer **buffer, cRZRect *rect) = 0;   // 135
	virtual bool SetScrollBarImageVertical(cIGZUnknown *image, const cRZRect *area) = 0;   // 136
	virtual bool SetScrollBarImageHorizontal(cIGZUnknown *image, const cRZRect *area) = 0;   // 137
	virtual bool SetSoundID(int32_t index, uint32_t soundID) = 0;   // 138
	virtual bool MakeDropDown() = 0;   // 139
	virtual bool GetMatrixData(void **matrix) = 0;   // 140
	virtual bool Slot141(int32_t index) = 0;   // 141
};
// (the time since the last click)
struct cGridClickTimer_009A5FC4
{
	bool IsRunning();        // 0x0088FEFB
	uint32_t GetElapsed();   // 0x00890198
	void Reset();            // 0x0088FF0A
	void Start();            // 0x0089058F
	uint32_t storage[6];
};
// (the selected cells: a list of points)
struct cGridSelectionNode_009A5FC4
{
	cGridSelectionNode_009A5FC4 *next;
	cGridSelectionNode_009A5FC4 *prev;
	cRZPoint cell;
};
struct cGridSelection_009A5FC4
{
	cGridSelectionNode_009A5FC4 *head;
	bool empty() const { return head->next == head; }
	const cRZPoint &back() const { return head->prev->cell; }
	void clear();                         // 0x009A841F
	void push_back(const cRZPoint &cell);   // 0x0089408D
};
// (what a point of the grid hits: 1 nothing, 2 a column heading, 3 a row heading, 5 a cell)
struct cGridHit_009A5FC4
{
	int32_t type;
	cRZPoint cell;
};
// (a rectangle of cells; Normalize() puts its corners in order)
struct cRZRectOrder_009A5FC4
{
	cRZRectOrder_009A5FC4(const cRZPoint &a, const cRZPoint &b) : left(a.x), top(a.y), right(b.x), bottom(b.y) {}
	int32_t left, top, right, bottom;
	void Normalize();
};
class cGZWinGrid_009A5FC4 : public cIGZWinGrid_009A5FC4, public cGZWin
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
	virtual ~cGZWinGrid_009A5FC4();
	virtual bool Init();   // 3
	virtual void Slot04();   // 4
	virtual cIGZWin * AsIGZWin();   // 5
	virtual bool Slot06();   // 6
	virtual void SetArea(int32_t left, int32_t top, int32_t right, int32_t bottom);   // 7
	virtual bool GetGridArea(cRZRect *out);   // 8
	virtual bool GetCellArea(cRZRect *out);   // 9
	virtual void SetFlagBits(uint32_t flag);   // 10
	virtual void SetFlags(uint32_t flags);   // 11
	virtual void ClearFlag(uint32_t flag);   // 12
	virtual bool IsFlagSet(uint32_t flag);   // 13
	virtual uint32_t GetFlags();   // 14
	virtual void SetDefaultFont(cIGZFont *font);   // 15
	virtual cIGZFont * GetDefaultFont();   // 16
	virtual bool SetDefaultFontColor(uint32_t color, uint32_t index);   // 17
	virtual bool GetDefaultFontColor(uint32_t *color, uint32_t index);   // 18
	virtual bool Slot19(int32_t value, uint32_t index, int32_t first, int32_t count);   // 19
	virtual bool Slot20(int32_t value, uint32_t index, int32_t first, int32_t count);   // 20
	virtual bool SetDefaultTextWrapping(bool wrap);   // 21
	virtual bool GetDefaultTextWrapping();   // 22
	virtual bool GetGutters(int32_t *a, int32_t *b, int32_t *c, int32_t *d);   // 23
	virtual bool SetGutters(int32_t a, int32_t b, int32_t c, int32_t d);   // 24
	virtual bool GetCellGutters(int32_t *a, int32_t *b, int32_t *c, int32_t *d);   // 25
	virtual bool SetCellGutters(int32_t a, int32_t b, int32_t c, int32_t d);   // 26
	virtual void SetOutlineUse(bool use, uint32_t color);   // 27
	virtual void Slot28();   // 28
	virtual int32_t PauseRecalculations(bool pause);   // 29
	virtual bool Slot30(int32_t columns, int32_t selectionRule, bool flag);   // 30
	virtual bool ScrollCellsVertically(int32_t amount);   // 31
	virtual bool ScrollCellsHorizontally(int32_t amount);   // 32
	virtual bool ScrollPagesVertically(int32_t pages);   // 33
	virtual bool ScrollPagesHorizontally(int32_t pages);   // 34
	virtual bool ScrollToColumn(int32_t x);   // 35
	virtual bool ScrollToRow(int32_t y);   // 36
	virtual bool ScrollToCell(int32_t column, int32_t row);   // 37
	virtual bool GetSelectionRules(int32_t *a, int32_t *b);   // 38
	virtual bool SetSelectionRules(int32_t a, int32_t b);   // 39
	virtual uint32_t GetSelectionCount();   // 40
	virtual bool Slot41(int32_t *cells, int32_t *count);   // 41
	virtual bool Slot42(int32_t *column, int32_t *row);   // 42
	virtual bool Slot43(int32_t a, int32_t b);   // 43
	virtual bool Slot44(int32_t column, int32_t row, bool selected);   // 44
	virtual bool Slot45(int32_t a, int32_t b);   // 45
	virtual bool Slot46();   // 46
	virtual bool EnableFixedRanges(bool columns, bool rows);   // 47
	virtual bool SetCellLimits(int32_t columns, int32_t rows);   // 48
	virtual bool GetCellLimits(int32_t *columns, int32_t *rows);   // 49
	virtual bool Slot50(cRZRect *out);   // 50
	virtual bool GetCellVisibleRange(cRZRect *range);   // 51
	virtual bool IsColumnWithinBounds(int32_t column);   // 52
	virtual bool IsRowWithinBounds(int32_t row);   // 53
	virtual bool IsCellWithinBounds(int32_t column, int32_t row);   // 54
	virtual bool GetMostRecentlyAddedCell(int32_t *column, int32_t *row);   // 55
	virtual bool SetBackgroundColor(uint32_t color);   // 56
	virtual bool SetBackgroundBitmap(cIGZUnknown *bitmap);   // 57
	virtual bool SetGridColors(uint32_t a, uint32_t b);   // 58
	virtual void Slot59();   // 59
	virtual bool SetDefaultTextAlignment(int32_t alignment);   // 60
	virtual bool Slot61(int32_t first, int32_t count, bool value);   // 61
	virtual bool Slot62(int32_t first, int32_t count, bool value);   // 62
	virtual void Slot63();   // 63
	virtual void SetDefaultColumnWidth(int32_t width);   // 64
	virtual bool Slot65(int32_t first, int32_t count, int32_t value);   // 65
	virtual void SetDefaultRowHeight(int32_t height);   // 66
	virtual bool Slot67(int32_t first, int32_t count, int32_t value);   // 67
	virtual void Slot68();   // 68
	virtual void Slot69();   // 69
	virtual int32_t GetColumnWidth(int32_t first, int32_t count);   // 70
	virtual int32_t GetRowHeight(int32_t first, int32_t count);   // 71
	virtual bool Slot72(int32_t index, cRZRect *out);   // 72
	virtual bool Slot73(int32_t index, cRZRect *out);   // 73
	virtual bool EnableHeaders(bool columns, bool rows);   // 74
	virtual bool GetHeaderSizes(int32_t *a, int32_t *b);   // 75
	virtual bool SetHeaderSizes(int32_t a, int32_t b);   // 76
	virtual bool SetHeadingFormat(const cCellFormat *format);   // 77
	virtual bool GetColumnHeading(int32_t index, cIGZString *out);   // 78
	virtual bool SetColumnHeading(int32_t index, cIGZString *text);   // 79
	virtual bool GetRowHeading(int32_t index, cIGZString *out);   // 80
	virtual bool SetRowHeading(int32_t index, cIGZString *text);   // 81
	virtual bool ClearAllRowHeadings();   // 82
	virtual bool ClearAllColumnHeadings();   // 83
	virtual void Slot84();   // 84
	virtual void Slot85();   // 85
	virtual void Slot86();   // 86
	virtual bool Slot87(int32_t a, int32_t b);   // 87
	virtual bool Slot88(int32_t a, int32_t b);   // 88
	virtual bool Slot89(int32_t a, int32_t b, int32_t c);   // 89
	virtual void Slot90();   // 90
	virtual void Slot91();   // 91
	virtual void Slot92();   // 92
	virtual void Slot93();   // 93
	virtual void Slot94();   // 94
	virtual bool Slot95(int32_t a, int32_t b, uint32_t *out);   // 95
	virtual bool Slot96(int32_t a, int32_t b);   // 96
	virtual bool Slot97(int32_t x, int32_t y, int32_t w, int32_t h);   // 97
	virtual bool Slot98();   // 98
	virtual void Slot99();   // 99
	virtual void Slot100();   // 100
	virtual void Slot101();   // 101
	virtual void Slot102();   // 102
	virtual void Slot103();   // 103
	virtual bool IsCellVisible(int32_t column, int32_t row);   // 104
	virtual bool MakeCellVisible(int32_t column, int32_t row);   // 105
	virtual bool Slot106(int32_t a, int32_t b, cRZRect *out);   // 106
	virtual bool GetFirstVisibleCell(int32_t *column, int32_t *row);   // 107
	virtual bool SetFirstVisibleCell(int32_t column, int32_t row);   // 108
	virtual bool GetVisibleColumnAndRowCount(float *columns, float *rows);   // 109
	virtual bool Slot110(int32_t x, int32_t z, int32_t *kind, int32_t *cell);   // 110
	virtual void Slot111();   // 111
	virtual void Slot112();   // 112
	virtual bool Slot113(int32_t a, int32_t b, uint32_t *out);   // 113
	virtual void Slot114();   // 114
	virtual bool Slot115(int32_t a, int32_t b, uint32_t *out);   // 115
	virtual void Slot116();   // 116
	virtual void Slot117();   // 117
	virtual void Slot118();   // 118
	virtual bool Slot119(int32_t a, int32_t b, cIGZUnknown *object);   // 119
	virtual cIGZUnknown * GetCellExtraData(int32_t column, int32_t row);   // 120
	virtual bool Slot121(int32_t key, int32_t value);   // 121
	virtual int32_t Slot122(int32_t key);   // 122
	virtual bool Slot123(int32_t key, int32_t value);   // 123
	virtual int32_t Slot124(int32_t key);   // 124
	virtual bool SetExtraData(void *data);   // 125
	virtual void * GetExtraData();   // 126
	virtual bool GetCellExtraDataObject(int32_t column, int32_t row, uint32_t iid, void **out);   // 127
	virtual bool Slot128(int32_t a, int32_t b, cIGZUnknown *object);   // 128
	virtual bool GetExtraDataObject(uint32_t iid, void **out);   // 129
	virtual bool SetExtraDataObject(cIGZUnknown *object);   // 130
	virtual void Slot131();   // 131
	virtual void Slot132();   // 132
	virtual void Slot133();   // 133
	virtual bool SetOwnerDrawNotification(cIGZUnknown *buffer);   // 134
	virtual bool GetBufferToDrawTo(cIGZBuffer **buffer, cRZRect *rect);   // 135
	virtual bool SetScrollBarImageVertical(cIGZUnknown *image, const cRZRect *area);   // 136
	virtual bool SetScrollBarImageHorizontal(cIGZUnknown *image, const cRZRect *area);   // 137
	virtual bool SetSoundID(int32_t index, uint32_t soundID);   // 138
	virtual bool MakeDropDown();   // 139
	virtual bool GetMatrixData(void **matrix);   // 140
	virtual bool Slot141(int32_t index);   // 141
	virtual bool GZOnMouseDownL(int32_t x, int32_t z, uint32_t flags);   // 0x009A9F6A
	void Method9A5CEE();   // 0x009A5CEE
	bool Method9A71FD();
	bool Method9A7405();
	bool Method9A7178(bool vertical, bool horizontal);   // 0x009A7178
	void Method9AAB01(int32_t a, int32_t b, void *p, int32_t flag);   // 0x009AAB01
	void Method9AEE63();   // 0x009AEE63
	int32_t Method9AD684(int32_t index);   // 0x009AD684
	int32_t Method9AE387(int32_t index);   // 0x009AE387
	void Finalize();   // 0x009A5CD7
	void RequestRedraw();   // 0x009A5FAA
	void ScrollPageVertically(bool backward);   // 0x009A5F23
	void ScrollPageHorizontally(bool backward);   // 0x009A5F48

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
	uint8_t pad16C[4];
	cGridClickTimer_009A5FC4 clickTimer;   // +0x170
	int32_t extraKind;   // +0x188
	int32_t selectionRuleA;   // +0x18C
	int32_t selectionRuleB;   // +0x190
	cGridSelection_009A5FC4 selection;   // +0x194
	int32_t defaultTextAlignment;   // +0x198
	uint8_t pad19C[72];
	uint32_t matrixData;   // +0x1E4
	uint8_t pad1E8[32];
	cIGZFont * defaultFont;   // +0x208
	uint32_t fontColors[6];   // +0x20C
	uint8_t pad224[0x14];
	cGridHit_009A5FC4 lastHit;   // +0x238
	uint8_t pad244[0x268 - 0x244];
	cIGZUnknown * extraObject;   // +0x268
	cIGZUnknown * scrollBarV;   // +0x26C
	cIGZUnknown * scrollBarH;   // +0x270
	cIGZUnknown * scrollImageV;   // +0x274
	cIGZUnknown * scrollImageH;   // +0x278
	cRZRect scrollAreaV;   // +0x27C
	cRZRect scrollAreaH;   // +0x28C
	uint32_t soundIDs[3];   // +0x29C
	uint8_t pad2A8[24];
	cCellFormat cellFormat;   // +0x2C0
};
#pragma code_seg()
// (the format of one grid row/column/cell: 0x28 bytes, constructor 0x009A5BF2
// for the 0x24-byte base, 0x009A5C36 for this one)
struct cGridFormatBase_009A5FC4
{
	__declspec(noinline) cGridFormatBase_009A5FC4();   // 0x009A5BF2
	int32_t field0;
	int32_t colors[6];
	uint8_t f1C; bool f1D; uint8_t f1E, f1F;
	int32_t f20;
};
struct cGridFormat_009A5FC4 : public cGridFormatBase_009A5FC4
{
	cGridFormat_009A5FC4();   // 0x009A5C36
	cGridFormat_009A5FC4(const cGridFormat_009A5FC4 &src);   // 0x009A5C4A
	int16_t w24, w26;
};
class cIGZScrollImage_009A5FC4 : public cIGZUnknown
{
public:
	virtual void Unused03() = 0; virtual void Unused04() = 0; virtual void Unused05() = 0;
	virtual void Unused06() = 0; virtual void Unused07() = 0; virtual void Unused08() = 0;
	virtual void Unused09() = 0; virtual void Unused10() = 0; virtual void Unused11() = 0;
	virtual void *GetRect() = 0;   // slot 12
};
class cIGZScrollBarB_009A5FC4 : public cIGZUnknown
{
public:
	virtual void Unused03() = 0; virtual void Unused04() = 0; virtual void Unused05() = 0;
	virtual void Unused06() = 0; virtual void Unused07() = 0; virtual void Unused08() = 0;
	virtual void Unused09() = 0; virtual void Unused10() = 0; virtual void Unused11() = 0;
	virtual void Unused12() = 0; virtual void Unused13() = 0; virtual void Unused14() = 0;
	virtual void Unused15() = 0; virtual void Unused16() = 0;
	virtual void SetImage(void *area, cIGZUnknown *image, int32_t flag) = 0;   // slot 17
};
// (the selection: a list of (column, row) pairs at +0x194)
struct cGridSelNode_009A5FC4
{
	cGridSelNode_009A5FC4 *next;
	cGridSelNode_009A5FC4 *prev;
	int32_t column;
	int32_t row;
};
struct cGridSelList_009A5FC4
{
	cGridSelNode_009A5FC4 *head;
	bool empty() const { return head->next == head; }
	cGridSelNode_009A5FC4 &front() { return *head->next; }
	void Unknown9A841F();   // 0x009A841F
	void Unknown89408D(int32_t *cell);   // 0x0089408D
};
class cIGZGridSound_009A5FC4 : public cIGZUnknown
{
public:
	virtual void Unused03() = 0; virtual void Unused04() = 0; virtual void Unused05() = 0;
	virtual void Unused06() = 0; virtual void Unused07() = 0;
	virtual bool Play(cIGZUnknown *sound) = 0;   // slot 8
	virtual void Unused09() = 0; virtual void Unused10() = 0; virtual void Unused11() = 0;
	virtual void Unused12() = 0;
	virtual bool Create(int32_t a, uint32_t iid, cIGZUnknown **outPtr, uint32_t id, uint32_t b, uint32_t c, uint32_t d) = 0;   // slot 13
};
cIGZGridSound_009A5FC4 *RZGetBtnSound_009A5FC4();   // 0x00913C9E
struct cColorSlot_009A5FC4
{
	int32_t v;
	cColorSlot_009A5FC4 &operator=(int32_t x) { v = x; return *this; }
};
// (the font service: slot 5 looks a font up by ID)
class cIGZFontSvc_009A5FC4 : public cIGZUnknown
{
public:
	virtual void Unused03() = 0; virtual void Unused04() = 0;
	virtual cIGZFont *GetFont(uint32_t id) = 0;   // slot 5
};
cIGZFontSvc_009A5FC4 *RZGetFontSvc_009A5FC4();   // 0x00913C72
class cIGZScrollBarC_009A5FC4 : public cIGZUnknown
{
public:
	virtual void Unused03() = 0; virtual void Unused04() = 0;
	virtual void SetPosition(int32_t position) = 0;   // slot 5
	virtual void Unused06() = 0;
	virtual void SetRange(int32_t minimum, int32_t maximum) = 0;   // slot 7
	virtual void Unused08() = 0; virtual void Unused09() = 0; virtual void Unused10() = 0;
	virtual void Unused11() = 0; virtual void Unused12() = 0; virtual void Unused13() = 0;
	virtual void Unused14() = 0;
	virtual void SetThumb(int32_t position, int32_t size) = 0;   // slot 15
};
#pragma code_seg()
#pragma code_seg(".text$009A5FC4")
void cRZRectOrder_009A5FC4::Normalize()
{
	if (left > right)
	{
		int32_t temp = left;
		left = right;
		right = temp;
	}
	if (top > bottom)
	{
		int32_t temp = top;
		top = bottom;
		bottom = temp;
	}
}
#pragma code_seg(".text$009A9F6A")
bool cGZWinGrid_009A5FC4::GZOnMouseDownL(int32_t x, int32_t z, uint32_t modifiers)
{
	bool shift = (modifiers & 1) != 0;
	bool control = (modifiers & 2) != 0;
	bool alt = (modifiers & 4) != 0;
	if (!GetFlag(2))
		return true;
	if (IsMouseCaptured() && IsFlagSet(0x40000))
	{
		if (!IsPointInWindowWindowCoordinates(x, z))
		{
			cGZMessage message(0x9A1552D7, reinterpret_cast<uint32_t>(static_cast<cIGZWinGrid_009A5FC4 *>(this)), 0, 0);
			SendMsg(notificationTarget, message);
			return true;
		}
		if (scrollBarV)
		{
			int32_t barX = x;
			int32_t barZ = z;
			cIGZWin *bar = static_cast<cIGZCtlA *>(scrollBarV)->AsIGZWin();
			WindowToWindowCoordinates(bar, barX, barZ);
			if (barX >= 0 && barZ >= 0 && barX < bar->GetW() && barZ < bar->GetH())
			{
				winMgr->Unknown29(bar);
				cGZMessage message(7, barX, barZ, modifiers);
				bool handled = bar->DoMessage(message);
				CaptureMouse();
				return handled;
			}
		}
		if (scrollBarH)
		{
			int32_t barX = x;
			int32_t barZ = z;
			cIGZWin *bar = static_cast<cIGZCtlA *>(scrollBarH)->AsIGZWin();
			WindowToWindowCoordinates(bar, barX, barZ);
			if (barX >= 0 && barZ >= 0 && barX < bar->GetW() && barZ < bar->GetH())
			{
				winMgr->Unknown29(bar);
				cGZMessage message(7, barX, barZ, modifiers);
				bool handled = bar->DoMessage(message);
				CaptureMouse();
				return handled;
			}
		}
		return true;
	}

	bool doubleClick = false;
	if (clickTimer.IsRunning())
	{
		if (clickTimer.GetElapsed() < 500)
		{
			doubleClick = true;
			clickTimer.Reset();
		}
		else
			clickTimer.Start();
	}
	else
		clickTimer.Start();

	int32_t hitType;
	cRZPoint cell;
	Slot110(x, z, &hitType, &cell.x);
	if (hitType != 1)
	{
		if (hitType == 2)
		{
			selection.clear();
			cRZRect visible(0, 0, 0, 0);
			Slot50(&visible);
			uint32_t last = visible.right;
			for (uint32_t column = visible.left; column <= last; column++)
				Slot44(column, cell.y, true);
		}
		else if (hitType == 3)
		{
			selection.clear();
			cRZRect visible(0, 0, 0, 0);
			Slot50(&visible);
			uint32_t last = visible.bottom;
			for (uint32_t row = visible.top; row <= last; row++)
				Slot44(cell.x, row, true);
		}
		else if (hitType == 5)
		{
			if (shift && !alt && !control)
			{
				if (selection.empty())
					selection.push_back(cell);
				else
				{
					cRZRectOrder_009A5FC4 range(cell, selection.back());
					range.Normalize();
					for (int32_t column = range.left; column <= range.right; column++)
						for (int32_t row = range.top; row <= range.bottom; row++)
							Slot44(column, row, true);
				}
			}
			else if (control)
			{
				if (!shift && !alt)
				{
					bool selected = Slot45(cell.x, cell.y);
					Slot44(cell.x, cell.y, !selected);
				}
			}
			else if (!shift && !alt)
			{
				Slot46();
				Slot44(cell.x, cell.y, true);
			}
		}
	}

	bool changed;
	if (lastHit.type == hitType && lastHit.cell.x == cell.x && lastHit.cell.y == cell.y)
		changed = false;
	else
	{
		doubleClick = false;
		changed = true;
	}
	lastHit.type = hitType;
	lastHit.cell = cell;
	if (doubleClick)
	{
		cGZMessage message(0x9A1552D4, reinterpret_cast<uint32_t>(static_cast<cIGZWinGrid_009A5FC4 *>(this)), reinterpret_cast<uint32_t>(&lastHit), 0);
		SendMsg(notificationTarget, message);
	}
	else
	{
		SendMsgData(notificationTarget, 0x9A1552D3, reinterpret_cast<uint32_t>(static_cast<cIGZWinGrid_009A5FC4 *>(this)), reinterpret_cast<uint32_t>(&lastHit), 0);
		if (changed)
		{
			cGZMessage message(0x9A1552D2, reinterpret_cast<uint32_t>(static_cast<cIGZWinGrid_009A5FC4 *>(this)), reinterpret_cast<uint32_t>(&cell), 0);
			SendMsg(notificationTarget, message);
			RequestRedraw();
		}
	}
	return true;
}
#pragma code_seg()
// submitted: noratheexplora; model Claude Opus 5.6
// merge-into: src/o1/cGZWinGrid_009A5FC4/GZWinGrid.cpp
// merge-vas: 009A9F6A

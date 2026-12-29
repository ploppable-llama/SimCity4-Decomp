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

// ---- cGZWinSpinner (name from the Mac build symbols and the interface ID
// 0x612CE0C3 = cIGZWinSpinner): a number field with up/down buttons. Second
// base cIGZWinSpinner at +0xD8. Interface methods are numbered by vtable slot.

template <class T>
class cRZAutoRefCountA : public cRZAutoRefCount<T>
{
public:
	cRZAutoRefCountA &Assign(T *obj);   // 0x005447B0 (shared by all instances)
};

// ---- cGZWinLineInput (name from the registry: "GZWinLineInput" = class
// 0x21335C5A, interface id 0x21335C59 at +0xD8; names inferred). A single-line
// text input window.
class cIGZLineFont : public cIGZUnknown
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
	virtual int32_t CharHeight(void *buffer, uint32_t length) = 0;   // slot 37
	virtual void Unused38() = 0; virtual void Unused39() = 0; virtual void Unused40() = 0;
	virtual void Unused41() = 0;
	virtual int32_t Measure(const char *text, uint32_t length, int32_t a, int32_t b) = 0;   // slot 42
	virtual void Unused43() = 0; virtual void Unused44() = 0; virtual void Unused45() = 0;
	virtual void Unused46() = 0; virtual void Unused47() = 0;
	virtual int32_t Width(const char *text, uint32_t length) = 0;   // slot 48
	virtual void Unused49() = 0; virtual void Unused50() = 0;
	virtual void DrawText(void *buffer, int32_t x, int32_t y, const char *text, uint32_t length, uint32_t color, uint32_t flags, uint32_t a, uint32_t b) = 0;   // slot 51
};

class cIGZLineInputService : public cIGZUnknown
{
public:
	virtual void U03(); virtual void U04();
	virtual cIGZLineFont *GetFont(uint32_t id);   // slot 5
	virtual void U06(); 	virtual void U07(); 
	virtual void U08(); 	virtual void U09(); 	virtual void U10(); 	virtual void U11(); 
	virtual void U12(); 	virtual void U13(); 	virtual void U14(); 	virtual void U15(); 
	virtual void U16(); 	virtual void U17(); 	virtual void U18(); 	virtual void U19(); 
	virtual void U20(); 	virtual void U21(); 	virtual void U22(); 	virtual void U23(); 
	virtual void U24(); 	virtual void U25(); 	virtual void U26(); 	virtual void U27(); 
	virtual void U28(); 	virtual void U29(); 	virtual void U30(); 	virtual void U31(); 

	virtual uint32_t GetColorValue(uint32_t id);   // slot 32
};
cIGZLineInputService *RZGetLineInputService();   // 0x00913C72
int32_t RZGetEncoding();   // 0x00940DA8

class cIGZLineText : public cIGZUnknown
{
public:
	virtual void Unused03() = 0; virtual void Unused04() = 0; virtual void Unused05() = 0;
	virtual void Unused06() = 0; virtual void Unused07() = 0; virtual void Unused08() = 0;
	virtual void Unused09() = 0; virtual void Unused10() = 0; virtual void Unused11() = 0;
	virtual void Unused12() = 0; virtual void Unused13() = 0;
	virtual void CopyFrom(cIGZUnknown *text) = 0;   // slot 14
};

class cIGZWinLineInput : public cIGZUnknown
{
public:
	virtual cIGZWin *AsIGZWin() = 0;
	virtual bool SetFont(cIGZLineFont *font) = 0;                  // 4
	virtual bool SetFontColor(int32_t index, uint32_t color) = 0;  // 5
	virtual bool SetFontColorAll(uint32_t color) = 0;
	virtual bool GetFontColor(int32_t index, uint32_t *color) = 0;
	virtual bool ClearFontColor(int32_t index) = 0;
	virtual bool SetFlag138(bool value) = 0;                       // 9
	virtual bool GetFlag138() = 0;
	virtual bool SetBackgroundType(int32_t type) = 0;              // 11
	virtual bool GetBackgroundType(int32_t *type) = 0;
	virtual bool SetColorAll(uint32_t color) = 0;                  // 13
	virtual bool SetColor(int32_t index, uint32_t color) = 0;
	virtual bool GetColor(int32_t index, uint32_t *color) = 0;
	virtual bool SetBackgroundFlag(bool value) = 0;                // 16
	virtual bool SetCaretColor(uint32_t color) = 0;
	virtual bool GetCaretColor(uint32_t *color) = 0;
	virtual bool SetAlpha(float alpha) = 0;                        // 19
	virtual bool GetAlpha(float *alpha) = 0;
	virtual int32_t GetText(cIGZString *out) = 0;                  // 21
	virtual bool SetTextChars(const char *text) = 0;
	virtual bool SetTextString(cIGZString *text) = 0;              // 23
	virtual bool SetTextString2(cIGZString *text) = 0;             // 24
	virtual bool SetCursorLoc(uint32_t pos) = 0;                    // 25
	virtual bool GetCursorLoc(uint32_t *pos) = 0;                   // 26
	virtual bool GetFlag139() = 0;                                 // 27
	virtual bool SetEditable(bool value) = 0;
	virtual bool SetCharacterLimit(int32_t limit) = 0;                      // 29
	virtual bool GetCharacterLimit(int32_t *limit) = 0;
	virtual bool SetSelection(uint32_t start, uint32_t length) = 0;   // 31
	virtual bool GetSelection(uint32_t *start, uint32_t *length) = 0;
	virtual bool SetGutters(uint8_t a, uint8_t b, uint8_t c, uint8_t d) = 0;   // 33
	virtual bool GetGutters(uint8_t *a, uint8_t *b, uint8_t *c, uint8_t *d) = 0;
	virtual bool GetMinMaxInfo(cRZRect *out) = 0;                      // 35
	virtual bool SetImage(int32_t index, void *image) = 0;         // 36
	virtual bool Slot37(int32_t index) = 0;                        // 37
};


class cIGZLineSvc : public cIGZUnknown
{
public:
	virtual void U03(); virtual void U04(); virtual void U05(); virtual void U06(); virtual void U07();
	virtual bool Play(cIGZUnknown *obj);   // slot 8
	virtual void U09(); virtual void U10(); virtual void U11(); virtual void U12();
	virtual bool Find(uint32_t type, uint32_t iid, cIGZUnknown **out, void *obj, uint32_t a, uint32_t b, uint32_t c);   // slot 13
};
cIGZLineSvc *RZGetLineSvc();   // 0x00913C9E

// (the string at +0xF4: an STLport string)
struct cLIStr
{
	void erase(uint32_t pos, uint32_t n);        // 0x004425C0
	void resize(uint32_t n, char c);             // 0x00442E90
};

struct cTmpStr
{
	cTmpStr(const char *s);   // 0x00408480
	void *vp;
	std::string str;
	uint32_t refCount;
	~cTmpStr() { vp = (void *)0xA80810; }
};

class cLIText : public std::string
{
public:
	cLIText();            // 0x00578390
	virtual ~cLIText();   // 0x00414250
private:
	uint32_t refCount;
};

int __cdecl Fn009106A9(const char *text, uint32_t length, int encoding);   // 0x009106A9

void RZDrawRectangleOutline(cIGZWinDraw *draw, const cRZRect *rect, uint32_t color, int32_t width);   // 0x008D9360
void RZDrawBevel(cIGZWinDraw *draw, const cRZRect *rect, uint32_t colorA, uint32_t colorB);   // 0x008D9470

struct cTmpStr2
{
	cTmpStr2(const char *s, uint32_t n);   // 0x0044ABE0
	void *vp;
	std::string str;
	uint32_t refCount;
};

int __cdecl Fn0091073C(const char *text, uint32_t length, int encoding);   // 0x0091073C

struct cLineTextView { void *vp; char *begin; char *end; };

class cGZWinLineInput : public cGZWin, public cIGZWinLineInput
{
public:
	cGZWinLineInput(bool flag);   // 0x009C68AC
	virtual bool QueryInterface(uint32_t iid, void **outPtr);
	virtual uint32_t AddRef();
	virtual uint32_t Release();
	virtual bool Init();
	virtual bool Shutdown();
	virtual void SetArea(int32_t left, int32_t top, int32_t right, int32_t bottom);
	virtual uint32_t SetFlag(uint32_t flag, bool value);
	virtual bool GZPaint();
	virtual bool GZOnCharacter(uint8_t character);
	virtual bool GZOnKeyDown(uint32_t key, uint32_t modifiers);
	virtual bool GZOnSetFocus(cIGZWin *lostFocus);
	virtual bool GZOnKillFocus(cIGZWin *gainedFocus);
	virtual bool GZOnMouseDownL(int32_t x, int32_t z, uint32_t flags);
	virtual bool GZOnMouseUpL(int32_t x, int32_t z, uint32_t flags);
	virtual bool GZOnMouseMove(int32_t x, int32_t z, uint32_t flags);
	virtual ~cGZWinLineInput();
	virtual cIGZWin *AsIGZWin();
	virtual bool SetFont(cIGZLineFont *font);
	virtual bool SetFontColor(int32_t index, uint32_t color);
	virtual bool SetFontColorAll(uint32_t color);
	virtual bool GetFontColor(int32_t index, uint32_t *color);
	virtual bool ClearFontColor(int32_t index);
	virtual bool SetFlag138(bool value);
	virtual bool GetFlag138();
	virtual bool SetBackgroundType(int32_t type);
	virtual bool GetBackgroundType(int32_t *type);
	virtual bool SetColorAll(uint32_t color);
	virtual bool SetColor(int32_t index, uint32_t color);
	virtual bool GetColor(int32_t index, uint32_t *color);
	virtual bool SetBackgroundFlag(bool value);
	virtual bool SetCaretColor(uint32_t color);
	virtual bool GetCaretColor(uint32_t *color);
	virtual bool SetAlpha(float alpha);
	virtual bool GetAlpha(float *alpha);
	virtual int32_t GetText(cIGZString *out);
	virtual bool SetTextChars(const char *text);
	virtual bool SetTextString(cIGZString *text);
	virtual bool SetTextString2(cIGZString *text);
	virtual bool SetCursorLoc(uint32_t pos);
	virtual bool GetCursorLoc(uint32_t *pos);
	virtual bool GetFlag139();
	virtual bool SetEditable(bool value);
	virtual bool SetCharacterLimit(int32_t limit);
	virtual bool GetCharacterLimit(int32_t *limit);
	virtual bool SetSelection(uint32_t start, uint32_t length);
	virtual bool GetSelection(uint32_t *start, uint32_t *length);
	virtual bool SetGutters(uint8_t a, uint8_t b, uint8_t c, uint8_t d);
	virtual bool GetGutters(uint8_t *a, uint8_t *b, uint8_t *c, uint8_t *d);
	virtual bool GetMinMaxInfo(cRZRect *out);
	virtual bool SetImage(int32_t index, void *image);
	virtual bool Slot37(int32_t index);
	bool CaptureMouse();      // 0x0099BDFE
	bool IsMouseCaptured();   // 0x0099BE0A
	bool ReleaseMouse();      // 0x0099BE1E
	cIGZWin *Fn99BDF3();      // 0x0099BDF3
	bool IsEditable() const { return flag139; }
	void SetFillColorNativeCall(uint32_t color);   // 0x0099BF1F

	uint32_t LenWithoutSelection()
	{
		uint32_t n = text.size();
		if (selStart != selEnd)
			n -= abs(selEnd - selStart);
		return n;
	}
	void DrawBackground();                     // 0x009C5FEB
	bool UpdateScroll();                       // 0x009C61D1
	int32_t PosFromX(int32_t x);               // 0x009C610B
	bool EraseRange(uint32_t pos, uint32_t n); // 0x009C647A
	void DrawSegment(int32_t x, int32_t y, uint32_t pos, uint32_t n, uint32_t flags);   // 0x009C69E0
	bool InsertChar(int32_t ch, uint32_t pos); // 0x009C6F14
	void NotifyChanged();      // 0x009C5F4E
	void NotifyChanged2();     // 0x009C5F72

protected:
	int32_t encoding;                          // +0xDC
	uint32_t caret;                            // +0xE0
	int32_t selStart;                          // +0xE4
	int32_t selEnd;                            // +0xE8
	uint32_t scroll;                           // +0xEC
	cLIText text;                              // +0xF0
	uint8_t flag104;                           // +0x104
	uint8_t pad105[3];
	cIGZLineFont *font;                        // +0x108
	int32_t fontHeight;                        // +0x10C
	uint32_t fontColors[3];                    // +0x110
	int32_t backgroundType;                    // +0x11C
	uint32_t colors[4];                        // +0x120
	uint32_t caretColor;                       // +0x130
	float alpha;                               // +0x134
	bool flag138;                              // +0x138
	bool flag139;                              // +0x139
	uint8_t pad13A[2];
	int32_t limit;                             // +0x13C
	int8_t gutters[4];                        // +0x140
	void *images[3];                           // +0x144
};

#pragma code_seg(".text$009C59B6")
bool cGZWinLineInput::QueryInterface(uint32_t iid, void **outPtr)
{
	switch (iid)
	{
	case 0x21335C59:
		*outPtr = static_cast<cIGZWinLineInput *>(this);
		AddRef();
		return true;
	}
	return cGZWin::QueryInterface(iid, outPtr);
}

#pragma code_seg(".text$009C59E3")
bool cGZWinLineInput::Init()
{
	if (IsInitialized())
		return true;
	scroll = 0;
	cIGZLineInputService *svc = RZGetLineInputService();
	if (svc)
	{
		if (!font)
			SetFont(svc->GetFont(0x68963C4C));
		if (fontColors[1] == 0xDEADBEEF)
			SetFontColor(1, svc->GetColorValue(0x08963FB9));
		if (fontColors[2] == 0xDEADBEEF)
			SetFontColor(2, svc->GetColorValue(0x28963FBC));
		if (GetFillColorNative() == 0xDEADBEEF)
			SetFillColorNative(svc->GetColorValue(0xA8963FB2));
		if (caretColor == 0xDEADBEEF)
			SetCaretColor(svc->GetColorValue(0x88963FB4));
	}
	if (flag139)
		SetCursor(GetCursorManager()->GetCursor(3), false);
	encoding = RZGetEncoding();
	SetSize(GetW(), GetH());
	return cGZWin::Init();
}

#pragma code_seg(".text$009C5B35")
bool cGZWinLineInput::Shutdown()
{
	HideWindow();
	SetFont(0);
	return cGZWin::Shutdown();
}

#pragma code_seg(".text$009C5BBA")
bool cGZWinLineInput::SetFont(cIGZLineFont *newFont)
{
	if (newFont)
		newFont->AddRef();
	if (font)
		font->Release();
	font = newFont;
	if (newFont)
		fontHeight = newFont->CharHeight(0, 0);
	else
		fontHeight = 1;
	return true;
}

#pragma code_seg(".text$009C5C01")
bool cGZWinLineInput::SetFontColorAll(uint32_t color)
{
	SetFontColor(0, color);
	return true;
}

#pragma code_seg(".text$009C5C11")
bool cGZWinLineInput::SetFontColor(int32_t index, uint32_t color)
{
	if (index < 3)
	{
		bool changed = fontColors[index] != color;
		fontColors[index] = color;
		if (changed)
			InvalidateSelfAndParents();
		return true;
	}
	return false;
}

#pragma code_seg(".text$009C5C48")
bool cGZWinLineInput::GetFontColor(int32_t index, uint32_t *color)
{
	if (index < 3 && fontColors[index] != 0xDEADBEEF)
	{
		*color = fontColors[index];
		return true;
	}
	return false;
}

#pragma code_seg(".text$009C5C6B")
bool cGZWinLineInput::ClearFontColor(int32_t index)
{
	return SetFontColor(index, 0xDEADBEEF);
}

#pragma code_seg(".text$009C5C7C")
bool cGZWinLineInput::SetFlag138(bool value)
{
	flag138 = value;
	InvalidateSelfAndParents();
	return true;
}

#pragma code_seg(".text$009C5C96")
bool cGZWinLineInput::GetFlag138()
{
	return flag138;
}

#pragma code_seg(".text$009C5C9A")
bool cGZWinLineInput::SetBackgroundFlag(bool value)
{
	if (value)
		return SetBackgroundType(1);
	return SetBackgroundType(0);
}

#pragma code_seg(".text$009C5CAF")
bool cGZWinLineInput::SetColorAll(uint32_t color)
{
	return SetColor(0, color);
}

#pragma code_seg(".text$009C5CBD")
bool cGZWinLineInput::SetBackgroundType(int32_t type)
{
	backgroundType = type;
	return true;
}

#pragma code_seg(".text$009C5CC9")
bool cGZWinLineInput::SetColor(int32_t index, uint32_t color)
{
	uint32_t packed = ConvertNativeToPackedRGB(color);
	if (index < 4)
	{
		bool changed = colors[index] != packed;
		colors[index] = packed;
		if (changed)
			InvalidateSelfAndParents();
		return true;
	}
	return false;
}

#pragma code_seg(".text$009C5D0E")
bool cGZWinLineInput::GetColor(int32_t index, uint32_t *color)
{
	if (index < 4)
	{
		*color = ConvertPackedRGBToNative(colors[index]);
		return true;
	}
	return false;
}

#pragma code_seg(".text$009C5D3C")
bool cGZWinLineInput::SetCaretColor(uint32_t color)
{
	caretColor = ConvertNativeToPackedRGB(color);
	InvalidateSelfAndParents();
	return true;
}

#pragma code_seg(".text$009C5D68")
bool cGZWinLineInput::GetCaretColor(uint32_t *color)
{
	*color = ConvertPackedRGBToNative(caretColor);
	return true;
}

#pragma code_seg(".text$009C5D86")
bool cGZWinLineInput::SetAlpha(float value)
{
	alpha = value;
	if (alpha < 0.0f)
		alpha = 0.0f;
	if (alpha > 1.0f)
		alpha = 1.0f;
	InvalidateSelfAndParents();
	return true;
}

#pragma code_seg(".text$009C5DC7")
bool cGZWinLineInput::GetAlpha(float *out)
{
	*out = alpha;
	return true;
}

#pragma code_seg(".text$009C5DD5")
bool cGZWinLineInput::GZOnSetFocus(cIGZWin *lostFocus)
{
	if (flag139)
	{
		InvalidateSelfAndParents();
		return true;
	}
	return false;
}

#pragma code_seg(".text$009C5DEF")
bool cGZWinLineInput::GZOnKillFocus(cIGZWin *gainedFocus)
{
	InvalidateSelfAndParents();
	return true;
}

#pragma code_seg(".text$009C5DFC")
bool cGZWinLineInput::SetTextString2(cIGZString *str)
{
	return SetTextString(str);
}

#pragma code_seg(".text$009C5E01")
bool cGZWinLineInput::GetFlag139()
{
	return flag139;
}

#pragma code_seg(".text$009C5E05")
bool cGZWinLineInput::SetEditable(bool value)
{
	flag139 = value;
	if (value)
		SetCursor(GetCursorManager()->GetCursor(3), false);
	else
		SetCursor(0, true);
	return true;
}

#pragma code_seg(".text$009C5E50")
bool cGZWinLineInput::SetCharacterLimit(int32_t newLimit)
{
	limit = newLimit;
	return true;
}

#pragma code_seg(".text$009C5E5C")
bool cGZWinLineInput::GetCharacterLimit(int32_t *out)
{
	*out = limit;
	return true;
}

#pragma code_seg(".text$009C5E6A")
bool cGZWinLineInput::GetSelection(uint32_t *start, uint32_t *length)
{
	*start = selStart;
	*length = selEnd - selStart;
	return true;
}

#pragma code_seg(".text$009C5E84")
bool cGZWinLineInput::SetGutters(uint8_t a, uint8_t b, uint8_t c, uint8_t d)
{
	gutters[0] = a;
	gutters[1] = b;
	gutters[2] = c;
	gutters[3] = d;
	InvalidateSelfAndParents();
	return true;
}

#pragma code_seg(".text$009C5EB3")
bool cGZWinLineInput::GetGutters(uint8_t *a, uint8_t *b, uint8_t *c, uint8_t *d)
{
	*a = gutters[0];
	*b = gutters[1];
	*c = gutters[2];
	*d = gutters[3];
	return true;
}

#pragma code_seg(".text$009C5F34")
bool cGZWinLineInput::SetImage(int32_t index, void *image)
{
	if (index < 3)
	{
		images[index] = image;
		return true;
	}
	return false;
}

#pragma code_seg(".text$009C62C9")
bool cGZWinLineInput::SetCursorLoc(uint32_t pos)
{
	if (pos > text.size())
		pos = text.size();
	caret = pos;
	selStart = pos;
	selEnd = pos;
	return true;
}

#pragma code_seg(".text$009C5EDC")
bool cGZWinLineInput::GetMinMaxInfo(cRZRect *out)
{
	int bg;
	if (backgroundType > 0)
	{
		if (backgroundType > 2)
		{
			if (backgroundType == 3)
				bg = 2;
			else
				bg = 0;
		}
		else
			bg = 1;
	}
	else
		bg = 0;
	int d = bg * 2;
	out->left = gutters[0] + (gutters[2] + d);
	out->top = gutters[3] + gutters[1] + fontHeight + d;
	out->right = 0x7FFFFFFF;
	out->bottom = 0x7FFFFFFF;
	return true;
}

#pragma code_seg(".text$009C5F4E")
void cGZWinLineInput::NotifyChanged()
{
	SendMsgData(notificationTarget, 3, 0xA8711130, GetID(), 0);
}

#pragma code_seg(".text$009C5F72")
void cGZWinLineInput::NotifyChanged2()
{
	SendMsgData(notificationTarget, 3, 0xA871112F, GetID(), 0);
}

#pragma code_seg(".text$009C5F96")
void cGZWinLineInput::SetArea(int32_t left, int32_t top, int32_t right, int32_t bottom)
{
	int32_t w = right - left;
	int32_t h = bottom - top;
	cRZRect insets;
	GetMinMaxInfo(&insets);
	if (w < insets.left)
		w = insets.left;
	if (h < insets.top)
		h = insets.top;
	cGZWin::SetArea(left, top, left + w, top + h);
}

#pragma code_seg(".text$009C6096")
bool cGZWinLineInput::Slot37(int32_t index)
{
	void **slot = &images[index];
	cIGZLineSvc *svc;
	cIGZUnknown *obj;
	if (*slot)
	{
		svc = RZGetLineSvc();
		if (svc)
		{
			obj = 0;
			if (svc->Find(5, 0x5B523BA4, &obj, *slot, 0, 0, 0))
			{
				if (obj)
				{
					bool r = svc->Play(obj);
					if (obj)
						obj->Release();
					return r;
				}
			}
			else if (obj)
				obj->Release();
		}
	}
	return false;
}

#pragma code_seg(".text$009C62EB")
int32_t cGZWinLineInput::GetText(cIGZString *out)
{
	((cIGZLineText *)out)->CopyFrom((cIGZUnknown *)&text);
	return text.size();
}

#pragma code_seg(".text$009C6305")
bool cGZWinLineInput::SetSelection(uint32_t start, uint32_t length)
{
	if (start >= text.size())
	{
		if (text.size() != 0)
			start = text.size() - 1;
		else
			start = 0;
	}
	if (start + length > text.size())
		length = text.size() - start;
	selStart = start;
	selEnd = start + length;
	caret = start + length;
	cGZWinLineInput::UpdateScroll();
	InvalidateSelfAndParents();
	return true;
}

#pragma code_seg(".text$009C6A7E")
bool cGZWinLineInput::SetTextChars(const char *s)
{
	cTmpStr tmp(s);
	bool r = SetTextString((cIGZString *)&tmp);
	return r;
}

#pragma code_seg(".text$009C6ABE")
cIGZUnknown *CreateClass21335C5A()
{
	return static_cast<cIGZWinLineInput *>(new cGZWinLineInput(true));
}

#pragma code_seg(".text$009C701E")
bool cGZWinLineInput::SetTextString(cIGZString *str)
{
	if (str)
	{
		((cIGZLineText *)&text)->CopyFrom((cIGZUnknown *)str);
		if (text.size() > (uint32_t)limit)
			text.resize(limit, 0);
	}
	else
		text.erase(0, (uint32_t)-1);
	if (!flag104)
	{
		flag104 = 1;
		NotifyChanged2();
		flag104 = 0;
	}
	caret = 0;
	selStart = 0;
	selEnd = 0;
	scroll = 0;
	flag104 = 0;
	InvalidateSelfAndParents();
	return true;
}

#pragma code_seg(".text$009C636A")
bool cGZWinLineInput::GZOnMouseDownL(int32_t x, int32_t z, uint32_t flags)
{
	if (!flag139)
	{
		cIGZUnknown *target;
		bool result = true;
		if (parent->QueryInterface(0x412CE496, (void **)&target))
		{
			result = SendMsgData(notificationTarget, 7, x, z, flags);
			target->Release();
		}
		return result;
	}
	if (CaptureMouse())
	{
		int32_t pos;
		if (flags & 1)
		{
			pos = PosFromX(x);
			caret = pos;
		}
		else
		{
			SetCursorLoc(PosFromX(x));
			pos = caret;
			selStart = pos;
		}
		selEnd = pos;
		UpdateScroll();
		InvalidateSelfAndParents();
	}
	return true;
}

#pragma code_seg(".text$009C641D")
bool cGZWinLineInput::GZOnMouseUpL(int32_t x, int32_t z, uint32_t flags)
{
	if (IsMouseCaptured())
	{
		ReleaseMouse();
		selEnd = PosFromX(x);
	}
	return true;
}

#pragma code_seg(".text$009C6447")
bool cGZWinLineInput::GZOnMouseMove(int32_t x, int32_t z, uint32_t flags)
{
	if (IsMouseCaptured())
	{
		int32_t pos = PosFromX(x);
		if (selEnd != pos)
		{
			selEnd = pos;
			InvalidateSelfAndParents();
		}
	}
	return true;
}

#pragma code_seg(".text$009C647A")
bool cGZWinLineInput::EraseRange(uint32_t pos, uint32_t n)
{
	if (pos > 0 && pos <= text.size() && n > 0)
	{
		text.erase(pos - 1, n);
		NotifyChanged2();
		return true;
	}
	return false;
}

#pragma code_seg(".text$009C6F14")
bool cGZWinLineInput::InsertChar(int32_t ch, uint32_t pos)
{
	if (text.size() < (uint32_t)limit)
	{
		text.insert(pos, 1, (char)ch);
		NotifyChanged2();
		return true;
	}
	Slot37(1);
	return false;
}

#pragma code_seg(".text$009C5FEB")
void cGZWinLineInput::DrawBackground()
{
	if (backgroundType == 2)
		RZDrawBevel(member6C, &rect24, colors[0], colors[1]);
	else if (backgroundType == 3)
	{
		cRZRect r = rect24;
		RZDrawBevel(member6C, &r, colors[0], colors[1]);
		r.left++;
		r.right--;
		r.top++;
		r.bottom--;
		RZDrawBevel(member6C, &r, colors[2], colors[3]);
	}
	else if (backgroundType == 1)
		RZDrawRectangleOutline(member6C, &rect24, ConvertNativeToPackedRGB(colors[0]), 1);
}

#pragma code_seg(".text$009C68AC")
cGZWinLineInput::cGZWinLineInput(bool flag)
	: encoding(0), caret(0), selStart(0), selEnd(0), scroll(0)
{
	alpha = 1.0f;
	limit = -1;
	fontHeight = 1;
	backgroundType = 1;
	flag138 = true;
	flag104 = 0;
	font = 0;
	caretColor = 0xDEADBEEF;
	flag139 = flag;
	gutters[0] = 2;
	gutters[1] = 0;
	gutters[2] = 2;
	gutters[3] = 0;
	cGZWinLineInput::SetArea(0, 0, 0x80, 0x40);
	SetFillColorNativeCall(RZGetLineInputService()->GetColorValue(0xA8963FB2));
	fontColors[2] = 0xFFFFFFFF;
	fontColors[0] = 0;
	fontColors[1] = 0;
	for (int i = 0; i < 4; i++)
		colors[i] = 0;
}

#pragma code_seg(".text$009C69B5")
cGZWinLineInput::~cGZWinLineInput()
{
	cGZWinLineInput::Shutdown();
}

#pragma code_seg()
uint32_t RZCharLength(const char *s, uint32_t n, int enc);
uint32_t RZPreviousCharLength(const char *s, uint32_t n, int enc);

#pragma code_seg(".text$009C64B7")
bool cGZWinLineInput::GZOnKeyDown(uint32_t key, uint32_t modifiers)
{
	uint8_t shift = (uint8_t)modifiers & 1;
	char changed = false;
	switch (key)
	{
	case 9:
	case 0x1B:
		return SendMsgData(notificationTarget, 5, key, modifiers, 0);
	case 0xD:
		if (flag139)
			NotifyChanged();
		if (selStart != selEnd)
		{
			selStart = caret;
				selEnd = caret;
			goto scrollAndInvalidate;
		}
		break;
	case 8:
		if (selStart == selEnd)
		{
			if (caret != 0 && flag139)
			{
				uint32_t n = RZPreviousCharLength(text.data(), caret, encoding);
				EraseRange(caret - n, n);
				caret -= n;
				selStart = caret;
				selEnd = caret;
				changed = true;
				if (scroll == caret)
					scroll = std::max((int32_t)scroll - 10, 0);
			}
			if (selStart != selEnd)
			{
				selStart = caret;
				selEnd = caret;
				changed = true;
			}
		}
		else
			goto deleteSelection;
		goto checkChanged;
	case 0x2E:
		if (selStart == selEnd)
		{
			if (flag139 && text.size() != 0)
			{
				EraseRange(caret + 1, RZCharLength(text.data() + caret, text.size() - caret, encoding));
				changed = true;
			}
			if (selStart != selEnd)
			{
				selStart = caret;
				selEnd = caret;
				changed = true;
			}
		}
		else
		{
		deleteSelection:
			int32_t lo = std::min(selStart, selEnd);
			int32_t hi = std::max(selStart, selEnd);
			if (IsEditable())
				EraseRange(lo + 1, hi - lo);
			SetCursorLoc(lo);
			changed = true;
		}
	checkChanged:
		if (!changed)
			break;
		goto scrollCheck;
	case 0x23:
		if (caret != text.size())
		{
			caret = text.size();
			selStart = caret;
			selEnd = caret;
			goto scrollAndInvalidate;
		}
		break;
	case 0x27:
		if (caret < text.size())
		{
			uint32_t n = RZCharLength(text.data() + caret, text.size() - caret, encoding);
			if (shift)
			{
				if (caret < text.size())
					caret += n;
				if (selEnd < (int32_t)text.size())
					selEnd += n;
			}
			else
			{
				SetCursorLoc(caret + n);
				selStart = caret;
				selEnd = caret;
			}
			goto scrollAndInvalidate;
		}
		else if (!shift)
		{
			SetCursorLoc(text.size());
			selStart = text.size();
			selEnd = text.size();
			goto scrollAndInvalidate;
		}
		break;
	case 0x25:
		if (caret > 0)
		{
			uint32_t n = RZPreviousCharLength(text.data(), caret, encoding);
			if (shift)
			{
				if (caret > 0)
					caret -= n;
				if (selEnd > 0)
					selEnd -= n;
			}
			else
			{
				SetCursorLoc(caret - n);
				selStart = caret;
				selEnd = caret;
			}
			goto scrollAndInvalidate;
		}
		else if (!shift)
		{
			SetCursorLoc(0);
			selStart = 0;
			selEnd = 0;
			goto scrollAndInvalidate;
		}
		break;
	case 0x24:
		if (caret == 0)
			break;
		caret = 0;
		selStart = caret;
		selEnd = caret;
		changed = true;
		goto scrollCheck;
	}
	return true;
scrollCheck:
	UpdateScroll();
	if (changed)
		InvalidateSelfAndParents();
	return true;
scrollAndInvalidate:
	UpdateScroll();
	InvalidateSelfAndParents();
	return true;
}
#pragma code_seg()
// submitted: ploppable-llama; model claude-opus-5-5
// fixes-bug: best draft sets selStart from an uninitialised local in the Delete (0x2E) collapse path; clean rewrite in GZWinLineInput.cpp context
// improves: 009C64B7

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
#include "cRZUnknown.h"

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
	bool CaptureMouse();   // 0x0099BDFE
	bool IsMouseCaptured();   // 0x0099BE0A
	bool ReleaseMouse();   // 0x0099BE1E
	void SetFocusSelf();   // 0x0099BDE4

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
// ---- cGZWinDnDMgr (Mac name cGZWinDragAndDropManager, GZIID 0x4C0874D7): the
// drag and drop manager, a cGZWin (at +0x24) that is also a system service
// and a window message filter. Bases: the manager interface (+0), a message
// filter (+4), cRZSystemService (+8) and cGZWin (+0x24).
class cVarMem
{
public:
	cVarMem();   // 0x009166D4
	cVarMem(cIGZUnknown *src);   // 0x0091673D
	~cVarMem();   // 0x00915EB5
	cVarMem &operator=(const cVarMem &other);   // 0x00915EC0
	uint8_t data[0x14];
};
class cIGZDragBuf : public cIGZUnknown
{
public:
	virtual bool Init(int32_t width, int32_t height, cGZPixelFormat format) = 0;
	virtual void u04() = 0;
	virtual void u05() = 0;
	virtual void u06() = 0;
	virtual void u07() = 0;
	virtual void u08() = 0;
	virtual int32_t GetWidth() = 0;
	virtual int32_t GetHeight() = 0;
	virtual void GetRect(cRZRect *rect) = 0;
	virtual cRZRect *GetRectPtr() = 0;
	virtual void u13() = 0;
	virtual void u14() = 0;
	virtual void u15() = 0;
	virtual void u16() = 0;
	virtual void u17() = 0;
	virtual void Slot18(uint32_t a, uint32_t b) = 0;
	virtual void u19() = 0;
	virtual void u20() = 0;
	virtual void u21() = 0;
	virtual void u22() = 0;
	virtual void u23() = 0;
	virtual void u24() = 0;
	virtual void u25() = 0;
	virtual void Slot26(uint32_t *out) = 0;
	virtual void u27() = 0;
	virtual void u28() = 0;
	virtual void Blit(cIGZDragBuf *src, cRZRect *srcRect, cRZRect *dstRect, uint32_t flags) = 0;
};

template <class T>
class cRefX
{
public:
	cRefX() : p(0) {}
	cRefX(T *q);   // 0x004F20C0
	cRefX(const cRefX &o);   // 0x004E4BB0
	cRefX &operator=(T *q);   // 0x005447B0
	cRefX &operator=(const cRefX &o);   // 0x0054DB10
	bool operator==(const cRefX &o) const { return p == o.p; }
	T *operator->() const { return p; }
	operator T *() const { return p; }
	void **AsPPVoid()
	{
		if (p)
		{
			T *old = p;
			p = 0;
			old->Release();
		}
		return (void **)&p;
	}
	~cRefX()
	{
		if (p)
			p->Release();
	}
	T *p;
};

template <class T> struct cRefNoDtor
{
	cRefNoDtor(T *q);   // 0x004F20C0
	T *p;
};
typedef cRefX<cIGZWin> cWinRef;
typedef cRefX<cIGZDragBuf> cBufRef;

// (the drag state, 0x44 bytes: Mac DragData)
struct cDragData
{
	cDragData();   // 0x009CC3DD
	~cDragData();   // 0x009CC53A
	cDragData &operator=(const cDragData &other);   // 0x009CC576
	uint32_t type;        // +0x00
	cVarMem variant;      // +0x04
	cWinRef source;       // +0x18
	int32_t startX;       // +0x1C
	int32_t startY;       // +0x20
	cWinRef target;       // +0x24
	int32_t curX;         // +0x28
	int32_t curY;         // +0x2C
	cBufRef image;        // +0x30
	cBufRef mask;         // +0x34
	int32_t imageSel;     // +0x38
	bool pending;         // +0x3C
	uint32_t kind;        // +0x40
};

class cIGZWinDnDMgr : public cIGZUnknown
{
public:
	virtual bool Init() = 0;
	virtual bool Shutdown() = 0;
	virtual bool StartDrag(cDragData *data, bool pending) = 0;   // 5
	virtual bool CancelDrag() = 0;   // 6
	virtual bool Drop() = 0;   // 7
	virtual bool IsDragging() = 0;   // 8
	virtual cDragData *GetDragData() = 0;   // 9
	virtual void SetDragData(cDragData *data) = 0;   // 10
	virtual void CreateDragData(cDragData *out, uint32_t type, cVarMem &value, cIGZWin *source, uint32_t kind, int32_t x, int32_t y, cIGZDragBuf *image, cIGZDragBuf *mask) = 0;   // 11
	virtual bool AddDropSourceProxyID(uint32_t id, cIGZWin *parent, bool add) = 0;   // 12
	virtual bool AddDropSourceProxy(cIGZWin *win, bool add) = 0;   // 13
};

class cIGZSystemService : public cIGZUnknown
{
public:
	virtual uint32_t GetServiceID() = 0;
	virtual void SetServiceID(uint32_t id) = 0;
	virtual int32_t GetServicePriority() = 0;
	virtual bool IsServiceRunning() = 0;
	virtual void SetServiceRunning(bool running) = 0;
	virtual bool Init() = 0;
	virtual bool Shutdown() = 0;
	virtual bool OnTick(int32_t totalTickFrames) = 0;
	virtual bool OnIdle(int32_t totalIdleFrames) = 0;
	virtual int32_t GetServiceTickPriority() = 0;
};

class cRZSystemService : public cIGZSystemService, public cRZUnknown
{
public:
	cRZSystemService(uint32_t id, int32_t priority);
	cRZSystemService(uint32_t id, int32_t priority, int32_t tickPriority);   // 0x0091DDCF
	virtual ~cRZSystemService();   // 0x0091DD53

	virtual bool QueryInterface(uint32_t iid, void **outPtr);
	virtual uint32_t AddRef();   // 0x009297A0
	virtual uint32_t Release();   // 0x0091DD89

	virtual uint32_t GetServiceID();
	virtual void SetServiceID(uint32_t id);
	virtual int32_t GetServicePriority();
	virtual bool IsServiceRunning();
	virtual void SetServiceRunning(bool running);
	virtual bool Init();
	virtual bool Shutdown();
	virtual bool OnTick(int32_t totalTickFrames);
	virtual bool OnIdle(int32_t totalIdleFrames);
	virtual int32_t GetServiceTickPriority();

protected:
	uint32_t serviceId;        // +0x0C
	int32_t servicePriority;   // +0x10
	int32_t tickPriority;      // +0x14
	bool running;              // +0x18
};

// (a window's window manager, slot 6: only the slots used here)
class cIGZWinMgrD : public cIGZUnknown
{
public:
	virtual void u03() = 0;
	virtual void u04() = 0;
	virtual void u05() = 0;
	virtual void u06() = 0;
	virtual void u07() = 0;
	virtual void u08() = 0;
	virtual void u09() = 0;
	virtual void u10() = 0;
	virtual void u11() = 0;
	virtual void u12() = 0;
	virtual void u13() = 0;
	virtual void u14() = 0;
	virtual void u15() = 0;
	virtual void u16() = 0;
	virtual void u17() = 0;
	virtual void u18() = 0;
	virtual void u19() = 0;
	virtual void u20() = 0;
	virtual void u21() = 0;
	virtual void u22() = 0;
	virtual void u23() = 0;
	virtual bool IsWindowValid(cIGZWin *win) = 0;
	virtual void u25() = 0;
	virtual void u26() = 0;
	virtual void u27() = 0;
	virtual void u28() = 0;
	virtual void u29() = 0;
	virtual void u30() = 0;
	virtual void u31() = 0;
	virtual void u32() = 0;
	virtual void GetCursorScreenPosition(int32_t &x, int32_t &z) = 0;
};

class cIGZMsgTargetD : public cIGZUnknown
{
public:
	virtual bool DoMessage(cGZMessage *msg) = 0;
};

class cIGZWinD : public cIGZUnknown
{
public:
	virtual void u03() = 0; virtual void u04() = 0; virtual void u05() = 0;
	virtual cIGZWinMgrD *GetWinMgr() = 0;   // slot 6
};

typedef std::list<cWinRef> cWinRefList;
class cIGZCOM : public cIGZUnknown
{
public:
	virtual bool GetClassObject(uint32_t clsid, uint32_t iid, void **outPtr) = 0;
};
cIGZCOM *GZCOM();   // 0x0090DDF1
struct cDnDSvcPtr { cIGZWinMgrD *p; cDnDSvcPtr(); ~cDnDSvcPtr(); };   // 0x004177C0, 0x004177F0
bool __cdecl DnDEnumCb(cIGZWin *parent, uint32_t id, void *object, void *context);   // 0x009CC417

class cGZWinDnDMgr : public cIGZWinDnDMgr, public cIGZWinMessageFilter, public cRZSystemService, public cGZWin
{
public:
	cGZWinDnDMgr();   // 0x009CCF9C
	virtual bool QueryInterface(uint32_t iid, void **outPtr);
	virtual uint32_t AddRef();
	virtual uint32_t Release();
	virtual bool Init();
	virtual bool Shutdown();
	virtual bool StartDrag(cDragData *data, bool pending);
	virtual bool CancelDrag();
	virtual bool Drop();
	virtual bool IsDragging();
	virtual cDragData *GetDragData();
	virtual void SetDragData(cDragData *data);
	virtual void CreateDragData(cDragData *out, uint32_t type, cVarMem &value, cIGZWin *source, uint32_t kind, int32_t x, int32_t y, cIGZDragBuf *image, cIGZDragBuf *mask);
	virtual bool AddDropSourceProxyID(uint32_t id, cIGZWin *parent, bool add);
	virtual bool AddDropSourceProxy(cIGZWin *win, bool add);
	virtual bool DoMessage(cIGZWin *win, cGZMessage &msg);
	virtual bool GZPaint();
	virtual bool GZOnKeyDown(uint32_t key, uint32_t modifiers);
	virtual bool GZOnMouseDownL(int32_t x, int32_t z, uint32_t flags);
	virtual bool GZOnMouseDownR(int32_t x, int32_t z, uint32_t flags);
	virtual bool GZOnMouseUpL(int32_t x, int32_t z, uint32_t flags);
	virtual bool GZOnMouseUpR(int32_t x, int32_t z, uint32_t flags);
	virtual bool GZOnMouseMove(int32_t x, int32_t z, uint32_t flags);
	virtual bool GZOnMouseWheel(int32_t x, int32_t z, uint32_t flags, int32_t delta);
	virtual bool GZOnCaptureChanged(cIGZWin *oldCapture, cIGZWin *newCapture);
	virtual ~cGZWinDnDMgr();
	void DetachFromParent();   // 0x009CC3C4
	void Send(cIGZWin *a, cIGZWin *b, uint32_t type, cDragData *data, int32_t x, int32_t y);   // 0x009CC95C
	void SendTo(cIGZWin *a, cIGZWin *b, cGZMessage *msg);   // 0x009CC7F4
	void StartCapture();   // 0x009CC8AA
	void PlaceImage();   // 0x009CC740
	void EndCapture();   // 0x009CC999
	void ClearDragState();   // 0x009CC6F3

protected:
	bool initialized;          // +0xFC
	bool savedFlag;            // +0xFD
	uint8_t pad[2];
	cDragData *dragData;       // +0x100
	cWinRefList sources;       // +0x104
};

#pragma code_seg(".text$009CC225")
uint32_t cGZWinDnDMgr::AddRef()
{
	return cRZSystemService::AddRef();
}

#pragma code_seg(".text$009CC22D")
uint32_t cGZWinDnDMgr::Release()
{
	return cRZSystemService::Release();
}

#pragma code_seg(".text$009CC235")
bool cGZWinDnDMgr::QueryInterface(uint32_t iid, void **outPtr)
{
	switch (iid)
	{
	case 0x22BA0121:
		*outPtr = static_cast<cGZWin *>(this);
		break;
	case 0x287FB697:
		*outPtr = static_cast<cRZSystemService *>(this);
		break;
	case 0x4C0874D7:
		*outPtr = this;
		break;
	case 0xC6AE7085:
		*outPtr = static_cast<cIGZWinMessageFilter *>(this);
		break;
	default:
		return false;
	}
	AddRef();
	return true;
}

#pragma code_seg(".text$009CC287")
bool cGZWinDnDMgr::IsDragging()
{
	return dragData && dragData->type;
}

#pragma code_seg(".text$009CC29D")
cDragData *cGZWinDnDMgr::GetDragData()
{
	return dragData;
}

#pragma code_seg(".text$009CC2A4")
bool cGZWinDnDMgr::AddDropSourceProxyID(uint32_t id, cIGZWin *parent, bool add)
{
	if (parent || (parent = GetMainWindow()))
	{
		cIGZWin *win = parent->GetChildWindowFromIDRecursive(id);
		if (win)
			return AddDropSourceProxy(win, add);
	}
	return false;
}

#pragma code_seg(".text$009CC2E1")
bool cGZWinDnDMgr::GZOnCaptureChanged(cIGZWin *oldCapture, cIGZWin *newCapture)
{
	if (newCapture != static_cast<cGZWin *>(this))
	{
		if (IsDragging())
			CancelDrag();
	}
	return true;
}

#pragma code_seg(".text$009CC30C")
bool cGZWinDnDMgr::GZOnKeyDown(uint32_t key, uint32_t modifiers)
{
	if (key == 0x1B)
	{
		if (IsDragging())
			CancelDrag();
	}
	return true;
}

#pragma code_seg(".text$009CC334")
bool cGZWinDnDMgr::GZOnMouseDownL(int32_t x, int32_t z, uint32_t flags)
{
	if (IsDragging())
		CancelDrag();
	return true;
}

#pragma code_seg(".text$009CC350")
bool cGZWinDnDMgr::GZOnMouseUpL(int32_t x, int32_t z, uint32_t flags)
{
	if (IsDragging())
	{
		if (dragData->kind == 0xAC0C7F4A)
		{
			if (dragData->pending == false)
				Drop();
			else
				CancelDrag();
		}
	}
	return true;
}

#pragma code_seg(".text$009CC38A")
bool cGZWinDnDMgr::GZOnMouseUpR(int32_t x, int32_t z, uint32_t flags)
{
	if (IsDragging())
	{
		if (dragData->kind == 0x0C0C7F51)
		{
			if (dragData->pending == false)
				Drop();
			else
				CancelDrag();
		}
	}
	return true;
}

#pragma code_seg(".text$009CC3C4")
void cGZWinDnDMgr::DetachFromParent()
{
	if (parent)
	{
		parent->ChildRemove(static_cast<cGZWin *>(this));
		parent = 0;
	}
}

#pragma code_seg(".text$009CC3DD")
cDragData::cDragData()
	: type(0), startX(0), startY(0), curX(0), curY(0), imageSel(0), pending(false), kind(0xAC0C7F4A)
{
}

#pragma code_seg(".text$009CC53A")
cDragData::~cDragData()
{
}

#pragma code_seg(".text$009CC576")
cDragData &cDragData::operator=(const cDragData &other)
{
	type = other.type;
	variant = other.variant;
	source = other.source;
	startX = other.startX;
	startY = other.startY;
	target = other.target;
	curX = other.curX;
	curY = other.curY;
	image = other.image;
	mask = other.mask;
	imageSel = other.imageSel;
	pending = other.pending;
	kind = other.kind;
	return *this;
}

#pragma code_seg(".text$009CC5EF")
void cGZWinDnDMgr::SetDragData(cDragData *data)
{
	if (dragData)
		*dragData = *data;
}

#pragma code_seg(".text$009CC601")
void cGZWinDnDMgr::CreateDragData(cDragData *out, uint32_t type, cVarMem &value, cIGZWin *source, uint32_t kind, int32_t x, int32_t y, cIGZDragBuf *image, cIGZDragBuf *mask)
{
	out->type = type;
	out->variant = value;
	out->source = source;
	out->kind = kind;
	out->startX = x;
	out->startY = y;
	out->target = 0;
	out->curX = 0;
	out->curY = 0;
	out->image = image;
	out->mask = mask;
	out->imageSel = 0;
	out->pending = false;
}

#pragma code_seg(".text$009CC669")
bool cGZWinDnDMgr::GZPaint()
{
	if (IsDragging())
	{
		cBufRef *r = (dragData->imageSel == 1) ? &dragData->mask : &dragData->image;
		cIGZDragBuf *img = r->p;
		if (img)
		{
			cRZRect src = *img->GetRectPtr();
			cRZRect dst;
			dst.left = rect24.left;
			dst.top = rect24.top;
			dst.right = rect24.left - src.left + src.right;
			dst.bottom = rect24.top - src.top + src.bottom;
			member6C->Blit(img, &src, &dst);
		}
	}
	else
		DetachFromParent();
	return true;
}

#pragma code_seg(".text$009CC6F3")
void cGZWinDnDMgr::ClearDragState()
{
	dragData->type = 0;
	dragData->source = 0;
	dragData->target = 0;
	dragData->image = 0;
	dragData->mask = 0;
}


#pragma code_seg(".text$009CC417")
bool __cdecl DnDEnumCb(cIGZWin *parent, uint32_t id, void *object, void *context)
{
	cIGZWinDnDMgr *mgr = (cIGZWinDnDMgr *)context;
	cDragData *dd = mgr->GetDragData();
	cIGZWin *src = dd->source.p;
	cIGZWin *child = (cIGZWin *)object;
	int32_t x, z;
	((cIGZWinD *)child)->GetWinMgr()->GetCursorScreenPosition(x, z);
	if (child != src && child != (cIGZWin *)((char *)mgr + 0x24) && child->GetFlag(1) && child->GetFlag(0x8000) && !child->GetFlag(0x200000) && child->IsPointInWindowScreenCoordinates(x, z))
	{
		dd->target = child;
		child->EnumChildren(0x22BA0121, DnDEnumCb, mgr);
	}
	return true;
}

#pragma code_seg(".text$009CC4C8")
bool cGZWinDnDMgr::Init()
{
	if (!initialized)
	{
		initialized = true;
		if (!dragData)
			dragData = new cDragData;
	}
	SetFlag(0x40000, true);
	SetFlag(0x20000, true);
	SetFlag(4, true);
	return cGZWin::Init();
}

#pragma code_seg(".text$009CC740")
void cGZWinDnDMgr::PlaceImage()
{
	if (dragData)
	{
		cIGZWin *main = GetMainWindow();
		if (main && !main->ChildExists(static_cast<cGZWin *>(this)))
		{
			int32_t x = dragData->startX;
			int32_t y = dragData->startY;
			dragData->source.p->WindowToWindowCoordinates(main, x, y);
			GZWinMoveTo(x, y);
			int32_t w = 16, h = 16;
			cIGZDragBuf *img = dragData->image.p;
			if (img)
			{
				w = img->GetWidth();
				h = dragData->image.p->GetHeight();
			}
			SetSize(w, h);
			main->ChildAdd(static_cast<cGZWin *>(this));
		}
	}
}

#pragma code_seg(".text$009CC7F4")
void cGZWinDnDMgr::SendTo(cIGZWin *a, cIGZWin *b, cGZMessage *msg)
{
	cRZAutoRefCount<cIGZMsgTargetD> target;
	cDnDSvcPtr svc;
	if (svc.p)
	{
		if (a && svc.p->IsWindowValid(a))
		{
			if (a->QueryInterface(0xE98B2F57, target.AsPPVoid()))
				target->DoMessage(msg);
		}
		if (b && svc.p->IsWindowValid(b))
		{
			if (b->QueryInterface(0xE98B2F57, target.AsPPVoid()))
				target->DoMessage(msg);
		}
	}
}

#pragma code_seg(".text$009CC8AA")
void cGZWinDnDMgr::StartCapture()
{
	savedFlag = dragData->source.p->GetFlag(0x10000);
	dragData->source.p->SetFlag(0x10000, true);
}

#pragma code_seg(".text$009CC905")
bool cGZWinDnDMgr::StartDrag(cDragData *data, bool pending)
{
	if (initialized)
	{
		if (IsDragging())
			CancelDrag();
		if (data && data->type)
		{
			*dragData = *data;
			dragData->pending = pending;
			if (!pending)
				PlaceImage();
		}
		return true;
	}
	return false;
}

#pragma code_seg(".text$009CC95C")
void cGZWinDnDMgr::Send(cIGZWin *a, cIGZWin *b, uint32_t type, cDragData *data, int32_t x, int32_t y)
{
	if (a || b)
	{
		cGZMessage msg;
		msg.type = type;
		msg.data1 = (uint32_t)data;
		msg.data2 = x;
		msg.data3 = y;
		SendTo(a, b, &msg);
	}
}

#pragma code_seg(".text$009CCB55")
bool cGZWinDnDMgr::Shutdown()
{
	if (initialized)
	{
		initialized = false;
		if (dragData)
		{
			delete dragData;
			dragData = 0;
		}
		sources.clear();
		return cGZWin::Shutdown();
	}
	return false;
}

#pragma code_seg(".text$009CCB9F")
bool cGZWinDnDMgr::DoMessage(cIGZWin *win, cGZMessage &msg)
{
	cWinRef ref(win);
	cWinRefList::iterator it;
	it = std::find(sources.begin(), sources.end(), ref);
	if (it != sources.end())
	{
		switch (msg.type)
		{
		case 5:
			if (IsDragging())
				CancelDrag();
			break;
		case 7:
		{
			cDragData d;
			CreateDragData(&d, 0xCC0CAE33, cVarMem(win), win, 0xAC0C7F4A, msg.data1, msg.data2, 0, 0);
			StartDrag(&d, true);
			break;
		}
		case 10:
			CancelDrag();
			break;
		case 13:
			if (IsDragging())
				CaptureMouse();
			break;
		}
	}
	return false;
}

#pragma code_seg(".text$009CCCAA")
bool cGZWinDnDMgr::CancelDrag()
{
	if (initialized)
	{
		if (IsDragging())
		{
			if (dragData)
			{
				if (!dragData->pending)
					Send(dragData->target.p, dragData->source.p, 0x8C0A1FCC, dragData, dragData->curX, dragData->curY);
				ClearDragState();
			}
		}
		if (IsMouseCaptured())
			ReleaseMouse();
		return true;
	}
	return false;
}

#pragma code_seg(".text$009CCD10")
bool cGZWinDnDMgr::Drop()
{
	if (initialized)
	{
		if (dragData)
		{
			Send(dragData->target.p, dragData->source.p, 0x8C085F48, dragData, dragData->curX, dragData->curY);
			ClearDragState();
		}
		return true;
	}
	return false;
}

#pragma code_seg(".text$009CCD4F")
bool cGZWinDnDMgr::GZOnMouseMove(int32_t x, int32_t z, uint32_t flags)
{
	if (IsDragging())
	{
		if (dragData->pending)
		{
			if (dragData->source.p)
			{
				int32_t lx = x, lz = z;
				WindowToWindowCoordinates(dragData->source.p, lx, lz);
				if (abs(x - lx) > 3 || abs(z - lz) > 3)
				{
					dragData->pending = false;
					Send(dragData->target.p, dragData->source.p, 0xAC0FE76D, dragData, dragData->curX, dragData->curY);
					StartCapture();
					PlaceImage();
					SetFocusSelf();
					return true;
				}
			}
			else
				dragData->pending = false;
		}
		if (!dragData->pending)
		{
			EndCapture();
			int32_t dx = x - dragData->startX;
			int32_t dz = z - dragData->startY;
			if (dx || dz)
				GZWinOffset(dx, dz);
			dragData->curX = x;
			dragData->curY = z;
			cIGZWin *old = dragData->target;
			dragData->target = 0;
			cIGZWin *p = dragData->source.p->GetParentWin();
			while (dragData->target.p == 0 && p)
			{
				p->EnumChildren(0x22BA0121, DnDEnumCb, (cIGZWinDnDMgr *)this);
				p = p->GetParentWin();
			}
			if (old && old != dragData->target.p)
				Send(old, dragData->source.p, 0x6C085F45, dragData, dragData->curX, dragData->curY);
			if (old != dragData->target.p && dragData->target.p)
				Send(dragData->target.p, dragData->source.p, 0xAC085F43, dragData, dragData->curX, dragData->curY);
			if (dragData->source.p)
				Send(dragData->target.p, dragData->source.p, 0xAC085F47, dragData, dragData->curX, dragData->curY);
		}
	}
	else
		CancelDrag();
	return true;
}

#pragma code_seg(".text$009CCF9C")
cGZWinDnDMgr::cGZWinDnDMgr() : cRZSystemService(0x0C0874C6, 0x1312CF, 0x1312CF), initialized(false), savedFlag(false), dragData(0)
{
}

#pragma code_seg(".text$009CD0AA")
cGZWinDnDMgr::~cGZWinDnDMgr()
{
}

#pragma code_seg(".text$009CD0ED")
bool cGZWinDnDMgr::AddDropSourceProxy(cIGZWin *win, bool add)
{
	cWinRef ref(win);
	cWinRefList::iterator it;
	it = std::find(sources.begin(), sources.end(), ref);
	if (add)
	{
		if (it == sources.end())
		{
			win->AddMessageFilter(static_cast<cIGZWinMessageFilter *>(this));
			sources.push_back(ref);
			return false;
		}
	}
	else if (it != sources.end())
	{
		(*it).p->RemoveMessageFilter(static_cast<cIGZWinMessageFilter *>(this));
		sources.erase(it);
	}
	return true;
}

#pragma code_seg()

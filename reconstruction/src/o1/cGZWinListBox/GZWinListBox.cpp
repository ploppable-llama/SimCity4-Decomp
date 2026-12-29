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


// ---- cGZWinListBox (name from the registry: "IGZWinListBox" = iid 0x4132242B,
// class 0x00000598; constructor 0x009CA883): cGZWin first, the 66-slot
// interface at +0xD8, and 18 further virtuals of its own after the cGZWin ones.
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


class cIGZAsWinObj : public cIGZUnknown
{
public:
	virtual cIGZWin *AsIGZWin();   // slot 3
};

class cIGZLBMeasureA : public cIGZUnknown
{
public:
	virtual void U03(); virtual void U04(); virtual void U05(); virtual void U06();
	virtual void U07(); virtual void U08(); virtual void U09();
	virtual int32_t Measure();   // slot 10
};

class cIGZLBMeasureB : public cIGZUnknown
{
public:
	virtual void U03(); virtual void U04(); virtual void U05(); virtual void U06();
	virtual void U07(); virtual void U08(); virtual void U09(); virtual void U10();
	virtual void U11(); virtual void U12(); virtual void U13(); virtual void U14();
	virtual void U15(); virtual void U16(); virtual void U17(); virtual void U18();
	virtual void U19(); virtual void U20(); virtual void U21(); virtual void U22();
	virtual void U23(); virtual void U24(); virtual void U25(); virtual void U26();
	virtual void U27(); virtual void U28(); virtual void U29(); virtual void U30();
	virtual void U31(); virtual void U32(); virtual void U33(); virtual void U34();
	virtual int32_t Measure();   // slot 35
};

#define LB_MAX(a, b) ((a) > (b) ? (a) : (b))

struct cSpinTimer
{
	uint8_t data[0x18];
	cSpinTimer(int32_t n);   // 0x0088FEDF
	~cSpinTimer();           // 0x00A6D837
};

struct cLBMember
{
	cLBMember(bool *arg);    // 0x009C9DDB
	~cLBMember();            // 0x009D7712
	uint32_t data;
};



class cIGZWinListBox : public cIGZUnknown
{
public:
	virtual cIGZWin * AsIGZWin() = 0;   // 3
	virtual bool Slot04(int32_t arg) = 0;   // 4
	virtual bool Slot05() = 0;   // 5
	virtual bool Slot06() = 0;   // 6
	virtual bool Slot07() = 0;   // 7
	virtual bool Slot08() = 0;   // 8
	virtual bool Slot09() = 0;   // 9
	virtual bool SelectItem(int32_t index, bool notify) = 0;   // 10
	virtual bool Slot11() = 0;   // 11
	virtual uint32_t Slot12() = 0;   // 12
	virtual bool Slot13() = 0;   // 13
	virtual void Slot14() = 0;   // 14
	virtual bool Slot15() = 0;   // 15
	virtual bool Slot16() = 0;   // 16
	virtual void SetByte37(bool v) = 0;   // 17
	virtual bool GetByte37() = 0;   // 18
	virtual bool Slot19() = 0;   // 19
	virtual bool SelectPrev() = 0;   // 20
	virtual bool SelectNext() = 0;   // 21
	virtual bool ScrollToTop() = 0;   // 22
	virtual bool ScrollToBottom() = 0;   // 23
	virtual bool PageUp() = 0;   // 24
	virtual bool PageDown() = 0;   // 25
	virtual bool IsIndexVisible(int32_t index) = 0;   // 26
	virtual void ScrollIntoView(int32_t index) = 0;   // 27
	virtual bool Slot28(int32_t arg) = 0;   // 28
	virtual void SetTop(int32_t v) = 0;   // 29
	virtual int32_t GetCount() = 0;   // 30
	virtual bool Slot31() = 0;   // 31
	virtual bool Slot32() = 0;   // 32
	virtual bool Slot33() = 0;   // 33
	virtual bool Slot34() = 0;   // 34
	virtual bool SetBytes58(uint8_t a, uint8_t b) = 0;   // 35
	virtual bool GetBytes58(uint8_t *a, uint8_t *b) = 0;   // 36
	virtual void SetObj40(cIGZUnknown *obj) = 0;   // 37
	virtual void SetObj10(cIGZUnknown *obj) = 0;   // 38
	virtual bool SetColorIdx(int32_t index, uint32_t color) = 0;   // 39
	virtual bool GetColorIdx(int32_t index, uint32_t *color) = 0;   // 40
	virtual bool ClearColorIdx(int32_t index) = 0;   // 41
	virtual void SetColorC(uint32_t color) = 0;   // 42
	virtual bool GetColorC(uint32_t *color) = 0;   // 43
	virtual void SetByte5A(bool v) = 0;   // 44
	virtual bool GetByte5A() = 0;   // 45
	virtual void SetAlpha(float value) = 0;   // 46
	virtual bool Slot47() = 0;   // 47
	virtual bool Slot48() = 0;   // 48
	virtual bool Slot49() = 0;   // 49
	virtual bool Slot50() = 0;   // 50
	virtual void SetFlag35(bool v) = 0;   // 51
	virtual bool GetFlag35() = 0;   // 52
	virtual void SetFlag36(bool v) = 0;   // 53
	virtual bool GetFlag36() = 0;   // 54
	virtual void SetColors2(uint32_t a, uint32_t b) = 0;   // 55
	virtual bool GetColors2(uint32_t *a, uint32_t *b) = 0;   // 56
	virtual bool SetBytes54(uint8_t a, uint8_t b) = 0;   // 57
	virtual bool GetBytes54(uint8_t *a, uint8_t *b) = 0;   // 58
	virtual bool SetBytes56(uint8_t a, uint8_t b) = 0;   // 59
	virtual bool GetBytes56(uint8_t *a, uint8_t *b) = 0;   // 60
	virtual bool SetByte30(uint8_t v) = 0;   // 61
	virtual bool Slot62() = 0;   // 62
	virtual bool Slot63() = 0;   // 63
	virtual bool SetFlag160(bool v) = 0;   // 64
	virtual bool GetFlag160() = 0;   // 65
};

class cGZWinListBox : public cGZWin, public cIGZWinListBox
{
public:
	cGZWinListBox(bool flag);   // 0x009CA883
	virtual bool QueryInterface(uint32_t iid, void **outPtr);
	virtual uint32_t AddRef();
	virtual uint32_t Release();
	virtual bool Init();
	virtual bool Shutdown();
	virtual void SetArea(int32_t left, int32_t top, int32_t right, int32_t bottom);
	virtual uint32_t SetFlag(uint32_t flag, bool value);
	virtual bool GZPaint();
	virtual bool GZOnKeyDown(uint32_t key, uint32_t modifiers);
	virtual bool GZOnKeyUp(uint32_t key, uint32_t modifiers);
	virtual bool GZOnMouseDownL(int32_t x, int32_t z, uint32_t flags);
	virtual bool GZOnMouseUpL(int32_t x, int32_t z, uint32_t flags);
	virtual bool GZOnMouseMove(int32_t x, int32_t z, uint32_t flags);
	virtual ~cGZWinListBox();
	virtual cIGZWin * AsIGZWin();
	virtual bool Slot04(int32_t arg);
	virtual bool Slot05();
	virtual bool Slot06();
	virtual bool Slot07();
	virtual bool Slot08();
	virtual bool Slot09();
	virtual bool SelectItem(int32_t index, bool notify);
	virtual bool Slot11();
	virtual uint32_t Slot12();
	virtual bool Slot13();
	virtual void Slot14();
	virtual bool Slot15();
	virtual bool Slot16();
	virtual void SetByte37(bool v);
	virtual bool GetByte37();
	virtual bool Slot19();
	virtual bool SelectPrev();
	virtual bool SelectNext();
	virtual bool ScrollToTop();
	virtual bool ScrollToBottom();
	virtual bool PageUp();
	virtual bool PageDown();
	virtual bool IsIndexVisible(int32_t index);
	virtual void ScrollIntoView(int32_t index);
	virtual bool Slot28(int32_t arg);
	virtual void SetTop(int32_t v);
	virtual int32_t GetCount();
	virtual bool Slot31();
	virtual bool Slot32();
	virtual bool Slot33();
	virtual bool Slot34();
	virtual bool SetBytes58(uint8_t a, uint8_t b);
	virtual bool GetBytes58(uint8_t *a, uint8_t *b);
	virtual void SetObj40(cIGZUnknown *obj);
	virtual void SetObj10(cIGZUnknown *obj);
	virtual bool SetColorIdx(int32_t index, uint32_t color);
	virtual bool GetColorIdx(int32_t index, uint32_t *color);
	virtual bool ClearColorIdx(int32_t index);
	virtual void SetColorC(uint32_t color);
	virtual bool GetColorC(uint32_t *color);
	virtual void SetByte5A(bool v);
	virtual bool GetByte5A();
	virtual void SetAlpha(float value);
	virtual bool Slot47();
	virtual bool Slot48();
	virtual bool Slot49();
	virtual bool Slot50();
	virtual void SetFlag35(bool v);
	virtual bool GetFlag35();
	virtual void SetFlag36(bool v);
	virtual bool GetFlag36();
	virtual void SetColors2(uint32_t a, uint32_t b);
	virtual bool GetColors2(uint32_t *a, uint32_t *b);
	virtual bool SetBytes54(uint8_t a, uint8_t b);
	virtual bool GetBytes54(uint8_t *a, uint8_t *b);
	virtual bool SetBytes56(uint8_t a, uint8_t b);
	virtual bool GetBytes56(uint8_t *a, uint8_t *b);
	virtual bool SetByte30(uint8_t v);
	virtual bool Slot62();
	virtual bool Slot63();
	virtual bool SetFlag160(bool v);
	virtual bool GetFlag160();
	virtual bool Ext0(int32_t v);
	virtual bool Ext1(int32_t arg);
	virtual bool Ext2();
	virtual bool Ext3();
	virtual bool Ext4(int32_t *out, int32_t v);
	virtual void Ext5();
	virtual bool Ext6();
	virtual bool Ext7();
	virtual bool Ext8();
	virtual void Ext9();
	virtual bool Ext10();
	virtual bool Ext11();
	virtual void Ext12(bool a, bool b);
	virtual bool Ext13();
	virtual bool Ext14();
	virtual bool Ext15();
	virtual bool Ext16();
	virtual bool Ext17();
	cIGZAsWinObj *Child92AE();   // 0x009C92AE
	cIGZAsWinObj *Child92E1();   // 0x009C92E1
	bool CaptureMouse();      // 0x0099BDFE
	bool IsMouseCaptured();   // 0x0099BE0A
	bool ReleaseMouse();      // 0x0099BE1E
	cIGZWin *Fn99BDF3();      // 0x0099BDF3
	void SetFillColorNativeCall(uint32_t color);   // 0x0099BF1F

protected:
	cLBMember member;                          // +0xDC
	float alpha;                               // +0xE0
	uint32_t colorC;                           // +0xE4
	cIGZUnknown *obj10;                        // +0xE8
	uint32_t colors[3];                        // +0xEC
	int32_t unkF8;                             // +0xF8
	int32_t unkFC;                             // +0xFC
	int32_t unk100;                            // +0x100
	int32_t count;                             // +0x104
	int32_t unk108;                            // +0x108
	uint8_t b10C; bool flag10D, flag10E, flag10F;   // +0x10C
	uint8_t b110, b111, pad112[2];             // +0x110
	cIGZUnknown *obj114;                       // +0x114
	cIGZUnknown *obj118;                       // +0x118
	uint8_t b11C, pad11D[3];                   // +0x11C
	int32_t unk120;                            // +0x120
	uint32_t color124;                         // +0x124
	uint32_t color128;                         // +0x128
	uint8_t b12C, b12D, b12E; int8_t b12F;            // +0x12C
	uint8_t b130, b131; bool b132; uint8_t pad133;          // +0x130
	cIGZUnknown *obj134;                       // +0x134
	cIGZUnknown *obj138;                       // +0x138
	uint8_t pad13C[0x15C - 0x13C];             // +0x13C
	cSpinTimer *timer;                         // +0x15C
	bool b160; uint8_t b161, pad162[2];             // +0x160
	int32_t unk164;                            // +0x164
};

#pragma code_seg(".text$009C83DE")
bool cGZWinListBox::QueryInterface(uint32_t iid, void **outPtr)
{
	if (iid == 0x4132242B)
	{
		if (!outPtr)
			return false;
		*outPtr = static_cast<cIGZWinListBox *>(this);
		AddRef();
		return true;
	}
	return cGZWin::QueryInterface(iid, outPtr);
}

#pragma code_seg(".text$009C85EE")
bool cGZWinListBox::Shutdown()
{
	HideWindow();
	if (obj114)
	{
		obj114->Release();
		obj114 = 0;
	}
	if (obj118)
	{
		obj118->Release();
		obj118 = 0;
	}
	if (obj10)
	{
		obj10->Release();
		obj10 = 0;
	}
	if (obj134)
	{
		obj134->Release();
		obj134 = 0;
	}
	if (obj138)
	{
		obj138->Release();
		obj138 = 0;
	}
	return cGZWin::Shutdown();
}

#pragma code_seg(".text$009C8783")
void cGZWinListBox::SetFlag35(bool v)
{
	flag10D = v;
	flag10E = 0;
	InvalidateSelfAndParents();
}

#pragma code_seg(".text$009C879F")
bool cGZWinListBox::GetFlag35()
{
	return flag10D;
}

#pragma code_seg(".text$009C87A3")
void cGZWinListBox::SetFlag36(bool v)
{
	flag10E = v;
	flag10D = 0;
	InvalidateSelfAndParents();
}

#pragma code_seg(".text$009C87BF")
bool cGZWinListBox::GetFlag36()
{
	return flag10E;
}

#pragma code_seg(".text$009C87C3")
void cGZWinListBox::SetColors2(uint32_t a, uint32_t b)
{
	color124 = ConvertNativeToPackedRGB(a);
	color128 = ConvertNativeToPackedRGB(b);
	InvalidateSelfAndParents();
}

#pragma code_seg(".text$009C87FE")
bool cGZWinListBox::GetColors2(uint32_t *a, uint32_t *b)
{
	if (color124 != 0xDEADBEEF && color128 != 0xDEADBEEF)
	{
		*a = ConvertPackedRGBToNative(color124);
		*b = ConvertPackedRGBToNative(color128);
		return true;
	}
	return false;
}

#pragma code_seg(".text$009C8848")
bool cGZWinListBox::SetBytes54(uint8_t a, uint8_t b)
{
	b12C = a;
	b12D = b;
	Ext5();
	InvalidateSelfAndParents();
	return true;
}

#pragma code_seg(".text$009C8877")
bool cGZWinListBox::GetBytes54(uint8_t *a, uint8_t *b)
{
	*a = b12C;
	*b = b12D;
	return true;
}

#pragma code_seg(".text$009C888E")
bool cGZWinListBox::SetBytes56(uint8_t a, uint8_t b)
{
	b12E = a;
	b12F = b;
	Ext5();
	InvalidateSelfAndParents();
	return true;
}

#pragma code_seg(".text$009C88BD")
bool cGZWinListBox::GetBytes56(uint8_t *a, uint8_t *b)
{
	*a = b12E;
	*b = b12F;
	return true;
}

#pragma code_seg(".text$009C88D4")
void cGZWinListBox::SetByte37(bool v)
{
	flag10F = v;
}

#pragma code_seg(".text$009C88DE")
bool cGZWinListBox::GetByte37()
{
	return flag10F;
}

#pragma code_seg(".text$009C88E2")
void cGZWinListBox::SetObj40(cIGZUnknown *obj)
{
	if (obj)
		obj->AddRef();
	if (obj118)
		obj118->Release();
	obj118 = obj;
}

#pragma code_seg(".text$009C8934")
void cGZWinListBox::SetObj10(cIGZUnknown *obj)
{
	if (obj)
		obj->AddRef();
	if (obj10)
		obj10->Release();
	obj10 = obj;
	Ext5();
}

#pragma code_seg(".text$009C8969")
bool cGZWinListBox::SetColorIdx(int32_t index, uint32_t color)
{
	if (index >= 0 && index < 3)
	{
		bool same = colors[index] == color;
		colors[index] = color;
		if (same)
			InvalidateSelfAndParents();
		return true;
	}
	return false;
}

#pragma code_seg(".text$009C89A4")
bool cGZWinListBox::GetColorIdx(int32_t index, uint32_t *color)
{
	if (index >= 0 && index < 3 && colors[index] != 0xDEADBEEF)
	{
		*color = colors[index];
		return true;
	}
	return false;
}

#pragma code_seg(".text$009C89CB")
bool cGZWinListBox::ClearColorIdx(int32_t index)
{
	return SetColorIdx(index, 0xDEADBEEF);
}

#pragma code_seg(".text$009C89DF")
void cGZWinListBox::SetColorC(uint32_t color)
{
	colorC = ConvertNativeToPackedRGB(color);
	InvalidateSelfAndParents();
}

#pragma code_seg(".text$009C8A09")
bool cGZWinListBox::GetColorC(uint32_t *color)
{
	if (colorC == 0xDEADBEEF)
		return false;
	*color = ConvertPackedRGBToNative(colorC);
	return true;
}

#pragma code_seg(".text$009C8A31")
void cGZWinListBox::SetByte5A(bool v)
{
	b132 = v;
}

#pragma code_seg(".text$009C8A3B")
bool cGZWinListBox::GetByte5A()
{
	return b132;
}

#pragma code_seg(".text$009C8A3F")
void cGZWinListBox::SetAlpha(float value)
{
	alpha = value;
	if (alpha > 1.0f)
		alpha = 1.0f;
	if (alpha < 0.0f)
		alpha = 0.0f;
	InvalidateSelfAndParents();
}

#pragma code_seg(".text$009C8BB0")
bool cGZWinListBox::Ext1(int32_t arg)
{
	if (!IsMouseCaptured())
		Slot28(arg);
	return false;
}

#pragma code_seg(".text$009C8D71")
bool cGZWinListBox::IsIndexVisible(int32_t index)
{
	return index >= unk100 && index < unkFC + unk100;
}

#pragma code_seg(".text$009C8E29")
bool cGZWinListBox::ScrollToTop()
{
	if (GetCount() > 0)
	{
		SetTop(0);
		return true;
	}
	return false;
}

#pragma code_seg(".text$009C8E46")
bool cGZWinListBox::ScrollToBottom()
{
	int32_t n = GetCount();
	if (n > 0)
	{
		if (unkFC >= n)
			SetTop(0);
		else
			SetTop(n - unkFC);
	}
	return true;
}

#pragma code_seg(".text$009C8E72")
bool cGZWinListBox::SelectPrev()
{
	if (GetCount() != 0 && unkF8 > 0 && unkF8 != -1)
	{
		SelectItem(unkF8 - 1, false);
		return true;
	}
	return false;
}

#pragma code_seg(".text$009C8E9D")
bool cGZWinListBox::SelectNext()
{
	int32_t n = GetCount();
	if (n > 0 && unkF8 < n - 1)
	{
		SelectItem(unkF8 + 1, false);
		return true;
	}
	return false;
}

#pragma code_seg(".text$009C8F3C")
void cGZWinListBox::Slot14()
{
	if (!b10C)
	{
		b10C = 1;
		Slot16();
	}
}

#pragma code_seg(".text$009C8F69")
int32_t cGZWinListBox::GetCount()
{
	return unk164;
}

#pragma code_seg(".text$009C8F70")
bool cGZWinListBox::SetByte30(uint8_t v)
{
	unk108 = v;
	Ext5();
	InvalidateSelfAndParents();
	return true;
}

#pragma code_seg(".text$009C8666")
void cGZWinListBox::Ext5()
{
	count = unk108;
	if (obj118)
		count = LB_MAX(count, ((cIGZLBMeasureA *)obj118)->Measure());
	if (obj10)
		count = LB_MAX(count, ((cIGZLBMeasureB *)obj10)->Measure());
	if (count == 0)
		unkFC = 0;
	else
		unkFC = (GetH() - b12F * 2) / count;
}

#pragma code_seg(".text$009C8D8F")
void cGZWinListBox::ScrollIntoView(int32_t index)
{
	if (index < unk100)
		SetTop(index);
	else if (index > unk100 + unkFC - 1)
		SetTop(index - unkFC + 1);
	Ext9();
	InvalidateSelfAndParents();
}

#pragma code_seg(".text$009C8DD1")
void cGZWinListBox::SetTop(int32_t v)
{
	unk100 = v;
	if (GetCount() > unkFC && unk100 > GetCount() - unkFC)
		unk100 = GetCount() - unkFC;
	if (unk100 < 0)
		unk100 = 0;
	Ext9();
	InvalidateSelfAndParents();
}

#pragma code_seg(".text$009C912B")
bool cGZWinListBox::SetBytes58(uint8_t a, uint8_t b)
{
	b130 = a;
	b131 = b;
	return true;
}

#pragma code_seg(".text$009C913E")
bool cGZWinListBox::GetBytes58(uint8_t *a, uint8_t *b)
{
	*a = b130;
	*b = b131;
	return true;
}

#pragma code_seg(".text$009C9155")
void cGZWinListBox::Ext12(bool a, bool b)
{
	if (a)
	{
		cIGZWin *w = GetChildWindowFromID(0x4377EA2C);
		if (w)
			ChildDelete(w);
	}
	if (b)
	{
		cIGZWin *w = GetChildWindowFromID(0x4377EA2D);
		if (w)
			ChildDelete(w);
	}
}

#pragma code_seg(".text$009C919E")
bool cGZWinListBox::SetFlag160(bool v)
{
	b160 = v;
	return true;
}

#pragma code_seg(".text$009C91AD")
bool cGZWinListBox::GetFlag160()
{
	return b160;
}

#pragma code_seg(".text$009C91EE")
bool cGZWinListBox::Ext13()
{
	if (b160)
		PostMsgData(notificationTarget, 3, 0x08710E0F, GetID(), Slot12());
	else
		SendMsgData(notificationTarget, 3, 0x08710E0F, GetID(), Slot12());
	return true;
}

#pragma code_seg(".text$009C924E")
bool cGZWinListBox::Ext14()
{
	if (b160)
		PostMsgData(notificationTarget, 3, 0x08710E10, GetID(), Slot12());
	else
		SendMsgData(notificationTarget, 3, 0x08710E10, GetID(), Slot12());
	return true;
}

#pragma code_seg(".text$009C92AE")
cIGZAsWinObj *cGZWinListBox::Child92AE()
{
	cIGZAsWinObj *p = 0;
	if (GetChildAs(0x4377EA2C, 0x61325A2D, (void **)&p))
	{
		p->Release();
		return p;
	}
	return 0;
}

#pragma code_seg(".text$009C92E1")
cIGZAsWinObj *cGZWinListBox::Child92E1()
{
	cIGZAsWinObj *p = 0;
	if (GetChildAs(0x4377EA2D, 0x61325A2D, (void **)&p))
	{
		p->Release();
		return p;
	}
	return 0;
}

#pragma code_seg(".text$009C9379")
uint32_t cGZWinListBox::SetFlag(uint32_t flag, bool value)
{
	if (flag == 2)
	{
		cIGZAsWinObj *a = Child92AE();
		if (a)
			a->AsIGZWin()->SetFlag(2, value);
		cIGZAsWinObj *b = Child92E1();
		if (b)
			b->AsIGZWin()->SetFlag(2, value);
	}
	return cGZWin::SetFlag(flag, value);
}

#pragma code_seg(".text$009C8EC4")
bool cGZWinListBox::PageUp()
{
	if (GetCount() > 0)
	{
		int32_t s = unk100 - unkFC + 1;
		if (s < 0)
			s = 0;
		SetTop(s);
		SelectItem(s, false);
	}
	return true;
}

#pragma code_seg(".text$009C8EF3")
bool cGZWinListBox::PageDown()
{
	int32_t s = unk100;
	int32_t n = GetCount();
	if (n > 0)
	{
		int32_t lim = n - unkFC;
		if (unk100 < lim)
		{
			s = s + unkFC - 1;
			if (unk100 > n - unkFC)
				s = lim;
			SetTop(s);
			SelectItem(unkFC + s, false);
		}
	}
	return true;
}

#pragma code_seg(".text$009CA883")
cGZWinListBox::cGZWinListBox(bool flag)
	: member(&flag)
{
	alpha = 1.0f;
	unkF8 = -1;
	unk120 = -1;
	colorC = 0xDEADBEEF;
	obj10 = 0;
	unkFC = 0;
	unk100 = 0;
	count = 10;
	unk108 = 0;
	b10C = 0;
	flag10D = false;
	flag10E = false;
	flag10F = flag;
	b110 = 1;
	b111 = 0;
	obj114 = 0;
	obj118 = 0;
	b11C = 0;
	color124 = 0xDEADBEEF;
	color128 = 0xDEADBEEF;
	b12C = 3;
	b12D = 0;
	b12E = 3;
	b12F = 1;
	b130 = 1;
	b131 = 0;
	b132 = true;
	obj134 = 0;
	obj138 = 0;
	timer = new cSpinTimer(4);
	b160 = 0;
	b161 = 0;
	unk164 = 0;
	SetFillColorNativeCall(RZGetLineInputService()->GetColorValue(0x28963FA8));
	for (int i = 0; i < 3; i++)
		colors[i] = 0xDEADBEEF;
	if (flag10F)
		cGZWinListBox::SetFlag35(true);
	else
		cGZWinListBox::SetFlag36(true);
}

#pragma code_seg(".text$009CAA15")
cGZWinListBox::~cGZWinListBox()
{
	delete timer;
	cGZWinListBox::Shutdown();
}

#pragma code_seg()

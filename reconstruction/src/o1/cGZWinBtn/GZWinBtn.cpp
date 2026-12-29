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

// ---- cGZWinBtn (name from the Mac build symbols, interface ID 0x8810 =
// cIGZWinBtn): a button. Unlike the other cGZWin subclasses the interface is
// the FIRST base: cIGZWinBtn at +0, cGZWin at +4 (its members start at +0xDC).
// Overrides of cGZWin virtuals are compiled with `this` at +4; the interface
// side (methods compiled with `this` at +0) is numbered by vtable slot.

class cIGZFont : public cIGZUnknown
{
public:
	virtual void Unused03() = 0; virtual void Unused04() = 0; virtual void Unused05() = 0;
	virtual void Unused06() = 0; virtual void Unused07() = 0; virtual void Unused08() = 0;
	virtual void Unused09() = 0; virtual void Unused10() = 0; virtual void Unused11() = 0;
	virtual uint32_t GetFontColor() = 0;             // slot 12
	virtual uint32_t GetFontBackgroundColor() = 0;   // slot 13
	virtual void Unused14() = 0; virtual void Unused15() = 0; virtual void Unused16() = 0;
	virtual void Unused17() = 0; virtual void Unused18() = 0; virtual void Unused19() = 0;
	virtual void Unused20() = 0; virtual void Unused21() = 0; virtual void Unused22() = 0;
	virtual void Unused23() = 0; virtual void Unused24() = 0; virtual void Unused25() = 0;
	virtual void Unused26() = 0; virtual void Unused27() = 0; virtual void Unused28() = 0;
	virtual void Unused29() = 0; virtual void Unused30() = 0; virtual void Unused31() = 0;
	virtual void Unused32() = 0; virtual void Unused33() = 0; virtual void Unused34() = 0;
	virtual void Unused35() = 0; virtual void Unused36() = 0;
	virtual int32_t CharHeight(void *buffer, uint32_t length) = 0;   // slot 37
	virtual void Unused38() = 0; virtual void Unused39() = 0; virtual void Unused40() = 0;
	virtual void Unused41() = 0; virtual void Unused42() = 0;
	virtual int32_t CalculateNumberOfLines(const char *buffer, uint32_t length, uint32_t width) = 0;   // slot 43
	virtual int32_t CalculateWidthOfLines(const char *buffer, uint32_t length, int32_t height) = 0;   // slot 44
	virtual void Unused45() = 0; virtual void Unused46() = 0;
	virtual void TextArea(const char *buffer, uint32_t length, cRZRect &area) = 0;   // slot 47
	virtual int32_t GetStringWidth(const char *buffer, uint32_t length) = 0;   // slot 48
	virtual void Unused49() = 0; virtual void Unused50() = 0;
	virtual void DrawString(cIGZWinDraw *draw, int32_t x, int32_t y, const char *buffer, uint32_t length,
		uint32_t color, uint32_t background, const cRZRect *clip, uint32_t flags) = 0;   // slot 51
	virtual void DrawTextParagraph(cIGZWinDraw *draw, const cRZRect *rect, const char *buffer, uint32_t length,
		uint32_t alignment, uint32_t color, uint32_t background, const cRZRect *clip, uint32_t flags) = 0;   // slot 52
};

class cIGZBtnImage;

// (the draw service at 0x00913C72: slot 5 looks up a font, slot 7 a buffer, slot 29 a sound)
class cIGZBtnService : public cIGZUnknown
{
public:
	virtual void Unused03() = 0; virtual void Unused04() = 0;
	virtual cIGZFont *GetFont(uint32_t id) = 0;   // slot 5
	virtual void Unused06() = 0;
	virtual cIGZBtnImage *GetImage(uint32_t id) = 0;   // slot 7
	virtual void Unused08() = 0; virtual void Unused09() = 0; virtual void Unused10() = 0;
	virtual void Unused11() = 0; virtual void Unused12() = 0; virtual void Unused13() = 0;
	virtual void Unused14() = 0; virtual void Unused15() = 0; virtual void Unused16() = 0;
	virtual void Unused17() = 0; virtual void Unused18() = 0; virtual void Unused19() = 0;
	virtual void Unused20() = 0; virtual void Unused21() = 0; virtual void Unused22() = 0;
	virtual void Unused23() = 0; virtual void Unused24() = 0; virtual void Unused25() = 0;
	virtual void Unused26() = 0; virtual void Unused27() = 0; virtual void Unused28() = 0;
	virtual uint32_t GetSound(int32_t type) = 0;   // slot 29
};

// (the sound service at 0x00913C9E)
class cIGZBtnSound : public cIGZUnknown
{
public:
	virtual void Unused03() = 0; virtual void Unused04() = 0; virtual void Unused05() = 0;
	virtual void Unused06() = 0; virtual void Unused07() = 0;
	virtual void Play(cIGZUnknown *sound) = 0;   // slot 8
	virtual void Unused09() = 0; virtual void Unused10() = 0; virtual void Unused11() = 0;
	virtual void Unused12() = 0;
	virtual bool Create(int32_t a, uint32_t iid, cIGZUnknown **outPtr, uint32_t id, uint32_t b, uint32_t c, uint32_t d) = 0;   // slot 13
};
cIGZBtnSound *RZGetBtnSound();   // 0x00913C9E

void RZDrawNineSlice(cIGZWinDraw *draw, cIGZBuffer *image, const cRZRect *corner, const cRZRect *dest, int32_t flag);   // 0x008D8800
void RZDrawBevelRect(cIGZWinDraw *draw, const cRZRect *rect, uint32_t color, bool raised, int32_t width);   // 0x008D9900
void RZDrawRectangleOutline(cIGZWinDraw *draw, const cRZRect *rect, uint32_t color, int32_t width);        // 0x008D9360
cIGZBtnService *RZGetBtnService();   // 0x00913C72

// (an image buffer: slot 12 gives its area)
class cIGZBtnImage : public cIGZUnknown
{
public:
	virtual void Unused03() = 0; virtual void Unused04() = 0; virtual void Unused05() = 0;
	virtual void Unused06() = 0; virtual void Unused07() = 0; virtual void Unused08() = 0;
	virtual uint32_t GetImageWidth() = 0;    // slot 9
	virtual uint32_t GetImageHeight() = 0;   // slot 10
	virtual void Unused11() = 0;
	virtual const cRZRect *GetImageRect() = 0;   // slot 12
};

template <class T>
class cRZAutoRefCountA : public cRZAutoRefCount<T>
{
public:
	cRZAutoRefCountA &Assign(T *obj);   // 0x005447B0 (shared by all instances)
};

// (the window manager at 0x00913C46: slot 14 sends a message to a window)
class cIGZBtnWinMgr : public cIGZUnknown
{
public:
	virtual void Unused03() = 0; virtual void Unused04() = 0; virtual void Unused05() = 0;
	virtual void Unused06() = 0; virtual void Unused07() = 0; virtual void Unused08() = 0;
	virtual void Unused09() = 0; virtual void Unused10() = 0; virtual void Unused11() = 0;
	virtual void Unused12() = 0; virtual void Unused13() = 0;
	virtual bool PostMsgData(cIGZWin *win, uint32_t type, uint32_t data1, uint32_t data2, uint32_t data3) = 0;   // slot 14
};
cIGZBtnWinMgr *RZGetBtnWinMgr();   // 0x00913C46

// (the tip service at 0x00913B97: slot 3 takes a message)
class cIGZTipService : public cIGZUnknown
{
public:
	virtual bool SendTipMessage(cGZMessage *msg) = 0;   // slot 3
};
cIGZTipService *RZGetTipService();   // 0x00913B97

// (the tip request a message points to)
struct cTipRequest
{
	cTipRequest();   // 0x009B035D
	int32_t kind;
	uint32_t flags;
	cIGZString *text;
	cRZRect area;
	uint32_t colors[3];
	uint32_t handle;
};

typedef void (__cdecl *TimerFunc)(void *arg);
class cIGZScheduler;
class cRZCallbackTimer
{
public:
	cRZCallbackTimer();   // 0x00932C23
	virtual ~cRZCallbackTimer();
	virtual bool SetPeriod(uint32_t period);
	virtual bool GetPeriod(uint32_t *out);
	virtual bool SetInterval(uint32_t interval);
	virtual bool GetInterval(uint32_t *out);
	virtual bool StartPeriodic(uint32_t interval, cIGZUnknown *userObj);
	virtual bool StartOneShot(uint32_t delay, cIGZUnknown *userObj);
	virtual bool Stop();
	virtual bool IsRunning();
	virtual bool SetCallback(TimerFunc func, void *arg);
	virtual bool SetCallback2(TimerFunc func, void *arg);
	virtual bool SetEnabled(bool enable);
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
	cIGZScheduler *scheduler;
	cIGZUnknown *userObj;
};

class cIGZWinBtn : public cIGZUnknown
{
public:
	virtual cIGZWin *AsIGZWin() = 0;                                    // 3
	virtual bool GetBtnFlag(int32_t flag) = 0;                          // 4
	virtual bool SetBtnFlag(int32_t flag, bool value) = 0;              // 5
	virtual bool ToggleOn() = 0;                                        // 6
	virtual bool ToggleOff() = 0;                                       // 7
	virtual int32_t IsOn() = 0;                                         // 8
	virtual bool SetChecked(bool value) = 0;                            // 9
	virtual int32_t IsChecked() = 0;                                    // 10
	virtual int32_t GetStyle() = 0;                                     // 11
	virtual bool SetStyle(int32_t style, cIGZBuffer *image, const cRZRect *area) = 0;   // 12
	virtual bool SetButtonStyle(int32_t style) = 0;                     // 13
	virtual int32_t GetImageW() = 0;                                    // 14
	virtual int32_t GetImageH() = 0;                                    // 15
	virtual bool GetImageArea(cRZRect *area) = 0;                       // 16
	virtual bool SetBuffer(cIGZBuffer *image) = 0;                      // 17
	virtual bool GetBuffer(cIGZBuffer **image) = 0;                     // 18
	virtual bool SetFont(cIGZFont *font) = 0;                           // 19
	virtual bool SetFontStyle(uint32_t style) = 0;                      // 20
	virtual bool GetFontStyle(uint32_t *style) = 0;                     // 21
	virtual bool SetFontColorPacked(int32_t index, uint32_t color) = 0;    // 22
	virtual bool SetFontColorNative(int32_t index, uint32_t color) = 0;    // 23
	virtual bool GetFontColorPacked(int32_t index, uint32_t *color) = 0;   // 24
	virtual bool GetFontColorNative(int32_t index, uint32_t *color) = 0;   // 25
	virtual bool ClearFontColor(int32_t index) = 0;                     // 26
	virtual bool SetCaptionStyle(int32_t style) = 0;                    // 27
	virtual bool GetCaptionStyle(int32_t *style) = 0;                   // 28
	virtual bool SetGutters_009B0F9E(uint8_t a, uint8_t b, uint8_t c, uint8_t d) = 0;   // 29
	virtual bool SetGutters2(uint8_t a, uint8_t b) = 0;                 // 30
	virtual bool GetGutters4(int32_t *a, int32_t *b, int32_t *c, int32_t *d) = 0;   // 31
	virtual bool GetGutters_009B008D(int32_t *a, int32_t *b) = 0;               // 32
	virtual bool FitSizeToContent() = 0;                                // 33
	virtual bool GetMinMaxInfo(cRZRect *info) = 0;                      // 34
	virtual bool SetTipText(cIGZString *text) = 0;                      // 35
	virtual bool GetTipText(cIGZString *text) = 0;                      // 36
	virtual bool ClearTipText() = 0;                                    // 37
	virtual bool SetTipPlacementType(int32_t type) = 0;                 // 38
	virtual bool GetTipPlacementType(int32_t *type) = 0;                // 39
	virtual bool SetTipPlacementOffsets(int32_t x, int32_t y) = 0;      // 40
	virtual bool GetTipPlacementOffsets(int32_t *x, int32_t *y) = 0;    // 41
	virtual bool SetTipColor(int32_t index, uint8_t red, uint8_t green, uint8_t blue) = 0;   // 42
	virtual bool GetTipColor(int32_t index, uint8_t *red, uint8_t *green, uint8_t *blue) = 0;   // 43
	virtual void Flash(uint32_t count, uint32_t period) = 0;            // 44
	virtual bool SetSoundID(int32_t type, uint32_t soundID) = 0;        // 45
	virtual uint32_t GetSoundID(int32_t type) = 0;                      // 46
	virtual void SetID(uint32_t id) = 0;                                // 47 (also cGZWin's)
	virtual uint32_t GetID() const = 0;                                 // 48 (also cGZWin's)
	virtual cIGZString &SetCaption(cIGZString const &text) = 0;         // 49 (also cGZWin's)
	virtual cIGZString *GetCaption() const = 0;                         // 50 (also cGZWin's)
	// (the interface's vtable at 0x00ADDA20 ends here, at 51 slots; slots 51
	// and 52 of cGZWinBtn's primary vtable are cGZWinBtn's own new virtuals,
	// ButtonActivated and ButtonRightClicked, declared in the class)
};

class cGZWinBtn : public cIGZWinBtn, public cGZWin
{
public:
	cGZWinBtn();
	virtual bool QueryInterface(uint32_t iid, void **outPtr);
	virtual uint32_t AddRef();
	virtual uint32_t Release();
	virtual bool DoMessage(cGZMessage &msg);
	virtual bool Init();
	virtual bool Shutdown();
	virtual void SetArea(int32_t left, int32_t top, int32_t right, int32_t bottom);
	virtual uint32_t SetFlag(uint32_t flag, bool value);
	virtual void SetKeyEquivalent(uint32_t value);
	virtual bool GZPaint();
	virtual bool GZOnKeyDown(uint32_t key, uint32_t modifiers);
	virtual bool GZOnKeyUp(uint32_t key, uint32_t modifiers);
	virtual bool GZOnMouseMove(int32_t x, int32_t z, uint32_t flags); // 0x0092973B
	virtual bool GZOnMouseDownL(int32_t x, int32_t z, uint32_t flags);
	virtual bool GZOnMouseDownR(int32_t x, int32_t z, uint32_t flags);
	virtual bool GZOnMouseUpL(int32_t x, int32_t z, uint32_t flags);
	virtual bool GZOnMouseUpR(int32_t x, int32_t z, uint32_t flags);
	virtual bool GZOnCaptureChanged(cIGZWin *oldCapture, cIGZWin *newCapture);
	virtual bool GZOnMouseEnter(cIGZWin *previous);
	virtual bool GZOnMouseExit(uint32_t data);
	virtual ~cGZWinBtn();
	virtual cIGZWin *AsIGZWin();
	virtual bool GetBtnFlag(int32_t flag);
	virtual bool SetBtnFlag(int32_t flag, bool value);
	virtual bool ToggleOn();
	virtual bool ToggleOff();
	virtual int32_t IsOn();
	virtual bool SetChecked(bool value);
	virtual int32_t IsChecked();
	virtual int32_t GetStyle();
	virtual bool SetStyle(int32_t style, cIGZBuffer *image, const cRZRect *area);
	virtual bool SetButtonStyle(int32_t style);
	virtual int32_t GetImageW();
	virtual int32_t GetImageH();
	virtual bool GetImageArea(cRZRect *area);
	virtual bool SetBuffer(cIGZBuffer *image);
	virtual bool GetBuffer(cIGZBuffer **image);
	virtual bool SetFont(cIGZFont *font);
	virtual bool SetFontStyle(uint32_t style);
	virtual bool GetFontStyle(uint32_t *style);
	virtual bool SetFontColorPacked(int32_t index, uint32_t color);
	virtual bool SetFontColorNative(int32_t index, uint32_t color);
	virtual bool GetFontColorPacked(int32_t index, uint32_t *color);
	virtual bool GetFontColorNative(int32_t index, uint32_t *color);
	virtual bool ClearFontColor(int32_t index);
	virtual bool SetCaptionStyle(int32_t style);
	virtual bool GetCaptionStyle(int32_t *style);
	virtual bool SetGutters_009B0F9E(uint8_t a, uint8_t b, uint8_t c, uint8_t d);
	virtual bool SetGutters2(uint8_t a, uint8_t b);
	virtual bool GetGutters4(int32_t *a, int32_t *b, int32_t *c, int32_t *d);
	virtual bool GetGutters_009B008D(int32_t *a, int32_t *b);
	virtual bool FitSizeToContent();
	virtual bool GetMinMaxInfo(cRZRect *info);
	virtual bool SetTipText(cIGZString *text);
	virtual bool GetTipText(cIGZString *text);
	virtual bool ClearTipText();
	virtual bool SetTipPlacementType(int32_t type);
	virtual bool GetTipPlacementType(int32_t *type);
	virtual bool SetTipPlacementOffsets(int32_t x, int32_t y);
	virtual bool GetTipPlacementOffsets(int32_t *x, int32_t *y);
	virtual bool SetTipColor(int32_t index, uint8_t red, uint8_t green, uint8_t blue);
	virtual bool GetTipColor(int32_t index, uint8_t *red, uint8_t *green, uint8_t *blue);
	virtual void Flash(uint32_t count, uint32_t period);
	virtual bool SetSoundID(int32_t type, uint32_t soundID);
	virtual uint32_t GetSoundID(int32_t type);
	virtual void SetID(uint32_t id);
	virtual uint32_t GetID() const;
	virtual cIGZString &SetCaption(cIGZString const &text);
	virtual cIGZString *GetCaption() const;
	virtual bool ButtonActivated();
	virtual bool ButtonRightClicked();

	bool set_btn_flag(int32_t flag, bool value);   // 0x009B13DD
	void play_sound(int32_t type);                 // 0x009B071A
	void update_text_size();                       // 0x009B09B7
	void update_text_pos(const cRZRect *area);     // 0x009B0B87
	bool on_layout(int32_t width, int32_t height); // 0x009B0C08
	bool hide_tip();                               // 0x009B101E
	bool show_tip();                               // 0x009B1AC0
	static void __cdecl FlashTick(void *arg);      // 0x009B0311
	bool btn_paint_bmp();                          // 0x009B0575
	bool btn_paint_flat();                         // 0x009B066C
	void btn_paint_label();                        // 0x009B1541

protected:
	const std::string &CaptionString() const
	{
		return *reinterpret_cast<const std::string *>(reinterpret_cast<const char *>(&caption) + 4);
	}
	std::string &TipString()
	{
		return *reinterpret_cast<std::string *>(reinterpret_cast<char *>(&tipText) + 4);
	}

	uint32_t btnFlags;                     // +0xDC
	cRZString unusedString;                // +0xE0
	int16_t textX, textY;                  // +0xF4
	int16_t textW, textH;                  // +0xF8
	int32_t captionStyle;                  // +0xFC
	int16_t captionAlign;                  // +0x100
	uint8_t gutterL, gutterT, gutterR, gutterB;   // +0x102
	cRZAutoRefCountA<cIGZFont> font;       // +0x108
	uint32_t fontStyle;                    // +0x10C
	uint32_t fontColors[6];                // +0x110 (0x8000000: unset)
	uint32_t soundIDs[3];                  // +0x128
	int32_t style;                         // +0x134
	int32_t state;                         // +0x138
	cRZRect imageRect;                     // +0x13C
	int32_t drawX, drawY, drawZ;           // +0x14C
	cRZAutoRefCountA<cIGZBuffer> image;    // +0x158
	cRZString tipText;                     // +0x15C
	uint32_t tipHandle;                    // +0x170
	uint32_t tipFlags;                     // +0x174
	int16_t tipOffsetX, tipOffsetY;        // +0x178
	uint32_t tipColors[3];                 // +0x17C
	uint32_t flashCount;                   // +0x188
	cRZCallbackTimer flashTimer;           // +0x18C
};

#pragma code_seg(".text$009AFFD3")
bool cGZWinBtn::QueryInterface(uint32_t iid, void **outPtr)
{
	if (iid == 0x8810)
	{
		*outPtr = static_cast<cIGZWinBtn *>(this);
		AddRef();
		return true;
	}
	return cGZWin::QueryInterface(iid, outPtr);
}

#pragma code_seg(".text$009AFFF5")
void cGZWinBtn::SetID(uint32_t newID)
{
	cGZWin::SetID(newID);
}

#pragma code_seg(".text$009AFFFD")
uint32_t cGZWinBtn::GetID() const
{
	return cGZWin::GetID();
}

#pragma code_seg(".text$009B00AC")
cIGZString *cGZWinBtn::GetCaption() const
{
	return cGZWin::GetCaption();
}

#pragma code_seg(".text$009B002D")
int32_t cGZWinBtn::GetStyle()
{
	return style;
}

#pragma code_seg(".text$009B0034")
bool cGZWinBtn::GetCaptionStyle(int32_t *out)
{
	*out = captionStyle;
	return true;
}

#pragma code_seg(".text$009B0045")
bool cGZWinBtn::GetFontStyle(uint32_t *out)
{
	if (fontStyle)
	{
		*out = fontStyle;
		return true;
	}
	return false;
}

#pragma code_seg(".text$009B005E")
bool cGZWinBtn::GetImageArea(cRZRect *area)
{
	*area = imageRect;
	return true;
}

#pragma code_seg(".text$009B0075")
bool cGZWinBtn::SetGutters2(uint8_t a, uint8_t b)
{
	return SetGutters_009B0F9E(a, b, a, b);
}

#pragma code_seg(".text$009B008D")
bool cGZWinBtn::GetGutters_009B008D(int32_t *a, int32_t *b)
{
	*a = gutterL;
	*b = gutterT;
	return true;
}

#pragma code_seg(".text$009B0116")
bool cGZWinBtn::GetGutters4(int32_t *a, int32_t *b, int32_t *c, int32_t *d)
{
	*a = gutterL;
	*b = gutterT;
	*d = gutterB;
	*c = gutterR;
	return true;
}

#pragma code_seg(".text$009B014F")
bool cGZWinBtn::SetFontColorNative(int32_t index, uint32_t color)
{
	if (fontColors[index] != color)
	{
		fontColors[index] = color;
		InvalidateSelfAndParents();
	}
	return true;
}

#pragma code_seg(".text$009B0174")
bool cGZWinBtn::SetFontColorPacked(int32_t index, uint32_t color)
{
	uint32_t native = ConvertPackedRGBToNative(color);
	if (fontColors[index] != native)
	{
		fontColors[index] = native;
		InvalidateSelfAndParents();
	}
	return true;
}

#pragma code_seg(".text$009B01AB")
bool cGZWinBtn::GetFontColorNative(int32_t index, uint32_t *color)
{
	uint32_t value = fontColors[index];
	if (value != 0x8000000)
	{
		*color = value;
		return true;
	}
	return false;
}

#pragma code_seg(".text$009B01CC")
bool cGZWinBtn::ClearFontColor(int32_t index)
{
	SetFontColorNative(index, 0x8000000);
	return true;
}

#pragma code_seg(".text$009B0243")
bool cGZWinBtn::SetTipPlacementType(int32_t type)
{
	tipFlags = type;
	return true;
}

#pragma code_seg(".text$009B0252")
bool cGZWinBtn::GetTipPlacementType(int32_t *type)
{
	*type = tipFlags;
	return true;
}

#pragma code_seg(".text$009B0263")
bool cGZWinBtn::SetTipPlacementOffsets(int32_t x, int32_t y)
{
	tipOffsetX = (int16_t)x;
	tipOffsetY = (int16_t)y;
	return true;
}

#pragma code_seg(".text$009B0280")
bool cGZWinBtn::GetTipPlacementOffsets(int32_t *x, int32_t *y)
{
	*x = tipOffsetX;
	*y = tipOffsetY;
	return true;
}

#pragma code_seg(".text$009B029F")
bool cGZWinBtn::SetTipColor(int32_t index, uint8_t red, uint8_t green, uint8_t blue)
{
	tipColors[index] = (((red << 8) | green) << 8) | blue;
	return true;
}

#pragma code_seg(".text$009B02C3")
bool cGZWinBtn::GetTipColor(int32_t index, uint8_t *red, uint8_t *green, uint8_t *blue)
{
	uint32_t *slot = &tipColors[index];
	*red = (uint8_t)(*slot >> 16);
	*green = (uint8_t)(*slot >> 8);
	*blue = (uint8_t)*slot;
	return true;
}

#pragma code_seg(".text$009B02EF")
bool cGZWinBtn::SetSoundID(int32_t type, uint32_t soundID)
{
	soundIDs[type] = soundID;
	return true;
}

#pragma code_seg(".text$009B0303")
uint32_t cGZWinBtn::GetSoundID(int32_t type)
{
	return soundIDs[type];
}

#pragma code_seg(".text$009B048D")
int32_t cGZWinBtn::IsOn()
{
	return btnFlags & 1;
}

#pragma code_seg(".text$009B0559")
int32_t cGZWinBtn::GetImageW()
{
	return imageRect.Width();
}

#pragma code_seg(".text$009B0568")
int32_t cGZWinBtn::GetImageH()
{
	return imageRect.bottom - imageRect.top;
}

#pragma code_seg(".text$009B10BF")
bool cGZWinBtn::GetBuffer(cIGZBuffer **out)
{
	*out = image;
	return true;
}

#pragma code_seg(".text$009B1BC2")
bool cGZWinBtn::ToggleOn()
{
	return set_btn_flag(1, true);
}

#pragma code_seg(".text$009B1BCC")
bool cGZWinBtn::ToggleOff()
{
	return set_btn_flag(1, false);
}

#pragma code_seg(".text$009B1BD6")
bool cGZWinBtn::SetChecked(bool value)
{
	return set_btn_flag(1, value);
}

#pragma code_seg(".text$009B14DF")
bool cGZWinBtn::SetBtnFlag(int32_t flag, bool value)
{
	return set_btn_flag(flag, value);
}


#pragma code_seg(".text$009B0005")
void cGZWinBtn::SetKeyEquivalent(uint32_t value)
{
	cGZWin::SetKeyEquivalent(value);
	SetCaption(*GetCaption());
}

#pragma code_seg(".text$009B00B4")
bool cGZWinBtn::ButtonActivated()
{
	PostMsgData(notificationTarget, 3, 0x287259F6, GetID(), btnFlags & 1);
	return true;
}

#pragma code_seg(".text$009B00E9")
bool cGZWinBtn::ButtonRightClicked()
{
	PostMsgData(notificationTarget, 3, 0x287259F0, GetID(), 0);
	return true;
}

#pragma code_seg(".text$009B01DF")
bool cGZWinBtn::SetTipText(cIGZString *text)
{
	if (text->Strlen())
	{
		tipText.Copy(*text);
		SetBtnFlag(0x100, true);
	}
	else
	{
		SetBtnFlag(0x100, false);
		ClearTipText();
	}
	return true;
}

#pragma code_seg(".text$009B022D")
bool cGZWinBtn::GetTipText(cIGZString *text)
{
	text->Copy(tipText);
	return true;
}

#pragma code_seg(".text$009B0311")
void __cdecl cGZWinBtn::FlashTick(void *arg)
{
	cIGZWinBtn *btn = static_cast<cIGZWinBtn *>(arg);
	RZGetBtnWinMgr()->PostMsgData(btn->AsIGZWin(), 0xC7EC278E, 0, 0, 0);
}

#pragma code_seg(".text$009B0338")
bool cGZWinBtn::SetBuffer(cIGZBuffer *buffer)
{
	SetStyle(style, buffer, NULL);
	InvalidateSelfAndParents();
	return true;
}

#pragma code_seg(".text$009B0497")
bool cGZWinBtn::SetButtonStyle(int32_t newStyle)
{
	cRZRect rect = imageRect;
	uint8_t frames = 1;
	if (style >= 2)
	{
		if (style > 3)
		{
			if (style == 4)
				frames = 8;
		}
		else
			frames = 4;
	}
	rect.right = (rect.right - rect.left) * frames + rect.left;
	SetStyle(newStyle, image, &rect);
	InvalidateSelfAndParents();
	return true;
}

#pragma code_seg(".text$009B0507")
bool cGZWinBtn::SetFontStyle(uint32_t newStyle)
{
	fontStyle = newStyle;
	if (IsInitialized() || font)
	{
		uint32_t id = fontStyle ? fontStyle : 0x68963C4C;
		SetFont(RZGetBtnService()->GetFont(id));
	}
	return true;
}

#pragma code_seg(".text$009B0F9E")
bool cGZWinBtn::SetGutters_009B0F9E(uint8_t a, uint8_t b, uint8_t c, uint8_t d)
{
	gutterL = a;
	gutterT = b;
	gutterR = c;
	gutterB = d;
	on_layout(GetW(), GetH());
	return true;
}

#pragma code_seg(".text$009B0FF1")
bool cGZWinBtn::GetFontColorPacked(int32_t index, uint32_t *color)
{
	uint32_t value = fontColors[index];
	if (value != 0x8000000)
	{
		*color = ConvertNativeToPackedRGB(value);
		return true;
	}
	return false;
}

#pragma code_seg(".text$009B101E")
bool cGZWinBtn::hide_tip()
{
	cIGZTipService *service = RZGetTipService();
	if (service)
	{
		cGZMessage msg;
		msg.data2 = 0;
		msg.data3 = 0;
		msg.data1 = tipHandle;
		msg.type = 0x22C010D8;
		service->SendTipMessage(&msg);
	}
	return true;
}

#pragma code_seg(".text$009B1058")
void cGZWinBtn::Flash(uint32_t count, uint32_t period)
{
	if (flashTimer.IsRunning())
		flashTimer.Stop();
	flashCount = count;
	on_layout(GetW(), GetH());
	flashTimer.SetCallback(FlashTick, this);
	flashTimer.StartPeriodic(period, NULL);
}

#pragma code_seg(".text$009B1291")
bool cGZWinBtn::SetCaptionStyle(int32_t newStyle)
{
	captionStyle = newStyle;
	switch (newStyle)
	{
	case 0:
		captionAlign = 1;
		break;
	case 1:
		captionAlign = 0;
		break;
	case 2:
		captionAlign = 2;
		break;
	}
	on_layout(GetW(), GetH());
	return true;
}

#pragma code_seg(".text$009B1C0C")
bool cGZWinBtn::ClearTipText()
{
	hide_tip();
	TipString().erase(0, (size_t)-1);
	return true;
}

#pragma code_seg(".text$009B13DD")
bool cGZWinBtn::set_btn_flag(int32_t flag, bool value)
{
	uint32_t newFlags = btnFlags;
	if (value)
		newFlags |= flag;
	else
		newFlags &= ~flag;
	if (newFlags != btnFlags)
	{
		btnFlags = newFlags;
		switch (flag)
		{
		case 1:
			PostMsgData(notificationTarget, 3, 0x287259F7, GetID(), value != 0);
			on_layout(GetW(), GetH());
			break;
		case 4:
		case 0x20:
		case 0x40:
			on_layout(GetW(), GetH());
			break;
		case 0x1000:
			PostMsgData(notificationTarget, 3, 0x287259F8, GetID(), value != 0);
			on_layout(GetW(), GetH());
			break;
		case 0x2000:
			PostMsgData(notificationTarget, 3, 0x287259F9, GetID(), value != 0);
			on_layout(GetW(), GetH());
			break;
		case 0x1000000:
			InvalidateSelfAndParents();
			break;
		}
	}
	return true;
}

#pragma code_seg(".text$009B112D")
uint32_t cGZWinBtn::SetFlag(uint32_t flag, bool value)
{
	uint32_t result = cGZWin::SetFlag(flag, value);
	switch (flag)
	{
	case 2:
		on_layout(GetW(), GetH());
	case 1:
		InvalidateSelfAndParents();
	}
	return result;
}

#pragma code_seg(".text$009B1397")
void cGZWinBtn::SetArea(int32_t left, int32_t top, int32_t right, int32_t bottom)
{
	int32_t width = right - left;
	int32_t height = bottom - top;
	if (width < 0)
		width = 0;
	if (height < 0)
		height = 0;
	cGZWin::SetArea(left, top, left + width, top + height);
	on_layout(width, height);
}

#pragma code_seg(".text$009B10D0")
bool cGZWinBtn::Shutdown()
{
	if (IsInitialized())
	{
		if (flashTimer.IsRunning())
			flashTimer.Stop();
		hide_tip();
		HideWindow();
		image.Assign(NULL);
		font.Assign(NULL);
		cGZWin::Shutdown();
	}
	return true;
}

#pragma code_seg(".text$009B167D")
bool cGZWinBtn::GZPaint()
{
	if (image)
		btn_paint_bmp();
	else
		btn_paint_flat();
	if (btnFlags & 4)
		btn_paint_label();
	return true;
}

#pragma code_seg(".text$009B19E0")
bool cGZWinBtn::GZOnMouseExit(uint32_t data)
{
	set_btn_flag(0x2000, false);
	hide_tip();
	return true;
}

#pragma code_seg(".text$009B1BE4")
bool cGZWinBtn::GZOnMouseEnter(cIGZWin *previous)
{
	if (!(btnFlags & 0x1000))
	{
		set_btn_flag(0x2000, true);
		show_tip();
	}
	return true;
}

#pragma code_seg(".text$009B19FF")
bool cGZWinBtn::GZOnCaptureChanged(cIGZWin *oldCapture, cIGZWin *newCapture)
{
	if (newCapture != static_cast<cGZWin *>(this))
	{
		set_btn_flag(0x2000, false);
		set_btn_flag(0x1000, false);
		hide_tip();
	}
	return true;
}

#pragma code_seg(".text$009B16B0")
bool cGZWinBtn::GZOnKeyDown(uint32_t key, uint32_t modifiers)
{
	switch (key)
	{
	case 0xD:
		ButtonActivated();
		break;
	case 0x20:
		if (!(btnFlags & 0x4000))
		{
			set_btn_flag(0x4000, true);
			SendMsgData(this, 7, 1, 1, modifiers);
		}
		break;
	default:
		return SendMsgData(notificationTarget, 5, key, modifiers, 0);
	}
	return true;
}

#pragma code_seg(".text$009B1722")
bool cGZWinBtn::GZOnKeyUp(uint32_t key, uint32_t modifiers)
{
	if (key != 0x20)
		return SendMsgData(notificationTarget, 6, key, modifiers, 0);
	set_btn_flag(0x4000, false);
	return SendMsgData(this, 10, 1, 1, modifiers);
}

#pragma code_seg(".text$009B0776")
bool cGZWinBtn::FitSizeToContent()
{
	cRZRect info;
	if (GetMinMaxInfo(&info))
	{
		if (info.left != 0 || info.top != 0)
			SetSize(info.left, info.top);
		return true;
	}
	return false;
}

#pragma code_seg(".text$009B071A")
void cGZWinBtn::play_sound(int32_t type)
{
	if (soundIDs[type])
	{
		cIGZBtnSound *service = RZGetBtnSound();
		if (service)
		{
			cIGZUnknown *sound = NULL;
			if (service->Create(1, 0x5B523BA4, &sound, soundIDs[type], 0, 0, 0))
				service->Play(sound);
			if (sound)
				sound->Release();
		}
	}
}

#pragma code_seg(".text$009B038A")
bool cGZWinBtn::Init()
{
	if (!IsInitialized())
	{
		cGZWin::Init();
		cIGZBtnService *draw = RZGetBtnService();
		if ((btnFlags & 4) && !font && draw)
		{
			uint32_t id = fontStyle ? fontStyle : 0x68963C4C;
			SetFont(draw->GetFont(id));
		}
		if (style == 0)
		{
			if (draw)
			{
				cIGZBtnImage *buffer = draw->GetImage(0xE8963EF1);
				if (buffer)
					SetStyle(2, reinterpret_cast<cIGZBuffer *>(buffer), buffer->GetImageRect());
				else
					SetStyle(2, NULL, NULL);
			}
			else
				SetStyle(2, NULL, NULL);
		}
		if (btnFlags & 0x20)
			FitSizeToContent();
		if (draw)
		{
			for (int32_t i = 0; i < 3; i++)
			{
				if (!soundIDs[i])
					SetSoundID(i, draw->GetSound(i));
			}
		}
	}
	return true;
}

#pragma code_seg(".text$009B1A3B")
bool cGZWinBtn::DoMessage(cGZMessage &msg)
{
	if (msg.type == 0xC7EC278E)
	{
		on_layout(GetW(), GetH());
		if (flashCount > 0)
		{
			if (flashCount == (uint32_t)-1)
				flashCount = (uint32_t)-2;
			if (flashCount == (uint32_t)-2)
				flashCount = (uint32_t)-1;
			else
				flashCount--;
		}
		else if (flashTimer.IsRunning())
			flashTimer.Stop();
		return true;
	}
	return cGZWin::DoMessage(msg);
}

#pragma code_seg(".text$009B176C")
bool cGZWinBtn::GZOnMouseDownL(int32_t x, int32_t z, uint32_t flags)
{
	if (!(btnFlags & 0x1000))
	{
		play_sound(0);
		WinMgrCall29();
		hide_tip();
		set_btn_flag(0x1000, true);
		if ((btnFlags & 2) && !(btnFlags & 0x800))
		{
			play_sound(2);
			set_btn_flag(1, (btnFlags & 1) == 0);
			ButtonActivated();
		}
		InvalidateSelfAndParents();
	}
	return true;
}

#pragma code_seg(".text$009B17EF")
bool cGZWinBtn::GZOnMouseDownR(int32_t x, int32_t z, uint32_t flags)
{
	if (!(btnFlags & 0x1000))
	{
		play_sound(0);
		WinMgrCall29();
		hide_tip();
		set_btn_flag(0x1000, true);
		if (btnFlags & 2)
		{
			if (btnFlags & 0x800)
			{
				play_sound(2);
				set_btn_flag(1, (btnFlags & 1) == 0);
				ButtonActivated();
			}
			else
				ButtonRightClicked();
		}
		InvalidateSelfAndParents();
	}
	return true;
}

#pragma code_seg(".text$009B187C")
bool cGZWinBtn::GZOnMouseUpL(int32_t x, int32_t z, uint32_t flags)
{
	bool down = (btnFlags >> 12) & 1;
	if (down)
	{
		play_sound(1);
		set_btn_flag(0x1000, false);
	}
	if (WinMgrCall28())
	{
		if (!(btnFlags & 2))
		{
			if (IsPointInWindowWindowCoordinates(x, z) && down)
			{
				play_sound(2);
				set_btn_flag(1, (btnFlags & 1) == 0);
				ButtonActivated();
			}
		}
		WinMgrCall30();
	}
	if (down)
		InvalidateSelfAndParents();
	return true;
}

#pragma code_seg(".text$009B1923")
bool cGZWinBtn::GZOnMouseUpR(int32_t x, int32_t z, uint32_t flags)
{
	bool down = (btnFlags >> 12) & 1;
	if (down)
	{
		play_sound(1);
		set_btn_flag(0x1000, false);
	}
	if (WinMgrCall28())
	{
		if (!(btnFlags & 2))
		{
			if (IsPointInWindowWindowCoordinates(x, z) && down)
			{
				if (btnFlags & 0x800)
				{
					play_sound(2);
					set_btn_flag(1, (btnFlags & 1) == 0);
					ButtonActivated();
				}
				else
					ButtonRightClicked();
			}
		}
		WinMgrCall30();
	}
	if (down)
		InvalidateSelfAndParents();
	return true;
}

#pragma code_seg(".text$009B12EF")
bool cGZWinBtn::SetFont(cIGZFont *newFont)
{
	if (font != newFont)
	{
		font.Assign(newFont);
		if (font)
		{
			uint32_t foreground = font->GetFontColor();
			uint32_t background = font->GetFontBackgroundColor();
			uint32_t *p;
			p = &fontColors[0]; if (*p == 0x8000000) *p = foreground;
			p = &fontColors[1]; if (*p == 0x8000000) *p = background;
			p = &fontColors[2]; if (*p == 0x8000000) *p = foreground;
			p = &fontColors[3]; if (*p == 0x8000000) *p = background;
			p = &fontColors[4]; if (*p == 0x8000000) *p = foreground;
			p = &fontColors[5]; if (*p == 0x8000000) *p = background;
		}
		on_layout(GetW(), GetH());
	}
	return true;
}

#pragma code_seg(".text$009B0B87")
void cGZWinBtn::update_text_pos(const cRZRect *area)
{
	switch (captionStyle)
	{
	case 0:
		textX = (area->right - textW - area->left) / 2 + area->left;
		break;
	case 1:
		textX = area->left;
		break;
	case 2:
		textX = area->right - textW;
		break;
	default:
		textX = 0;
		textY = 0;
		return;
	}
	textY = (area->bottom - textH - area->top) / 2 + area->top;
}

#pragma code_seg(".text$009B066C")
bool cGZWinBtn::btn_paint_flat()
{
	if (!(btnFlags & 0x10))
	{
	bool raised = true;
	switch (style)
	{
	case 2:
		raised = !((btnFlags >> 12) & 1);
		break;
	case 3:
	case 4:
		if ((btnFlags & 0x1000) || (btnFlags & 1))
			raised = false;
		else
			raised = true;
		break;
	}
	RZDrawBevelRect(member6C, &rect24, GetFillColorPacked(), raised, 1);
	if (btnFlags & 0x2000)
	{
		cRZRect inner(rect24.left + 1, rect24.top + 1, rect24.right - 1, rect24.bottom - 1);
		RZDrawRectangleOutline(member6C, &inner, 0xFFFFFFFF, 1);
	}
	return true;
	}
	return false;
}

#pragma code_seg(".text$009B1C27")
cGZWinBtn::cGZWinBtn()
	: btnFlags(0), textX(0), textY(0), textW(0), textH(0), captionStyle(0), gutterL(0), gutterT(0),
	  gutterR(0), gutterB(0), fontStyle(0), style(0), state(0), imageRect(0, 0, 0, 0), drawX(0),
	  drawY(0), drawZ(0), tipHandle(0), tipFlags(0), tipOffsetX(0), tipOffsetY(0), flashCount(0)
{
	btnFlags |= 0x6A0;
	cGZWinBtn::SetFlag(0x800, false);
	uint8_t color[4];
	color[3] = 0xFF;
	color[2] = 0xC0;
	color[1] = 0xC0;
	color[0] = 0xC0;
	SetFillColorCall(*reinterpret_cast<uint32_t *>(color));
	for (int32_t i = 0; i < 6; i++)
		fontColors[i] = 0x8000000;
	for (int32_t i = 0; i < 3; i++)
		soundIDs[i] = 0;
	tipColors[0] = 0;
	tipColors[2] = 0;
	tipColors[1] = 0xFFFFE0;
}

#pragma code_seg(".text$009B1DA8")
cGZWinBtn::~cGZWinBtn()
{
	cGZWinBtn::Shutdown();
}

#pragma code_seg(".text$009B1179")
bool cGZWinBtn::SetStyle(int32_t newStyle, cIGZBuffer *buffer, const cRZRect *area)
{
	uint8_t frames;
	if (newStyle != 0)
	{
		style = newStyle;
		switch (newStyle)
		{
		case 1:
			state = 0;
			return true;
		case 2:
		case 3:
			state = 1;
			frames = 4;
			break;
		case 4:
			state = 2;
			frames = 8;
			SetBtnFlag(0x80, false);
			break;
		default:
			return false;
		}
		if (buffer != image)
			image.Assign(buffer);
		int32_t bottom;
		if (area)
		{
			imageRect.left = area->left;
			imageRect.top = area->top;
			imageRect.right = (area->right - area->left) / frames + imageRect.left;
			bottom = area->bottom - area->top + imageRect.top;
		}
		else if (buffer)
		{
			cIGZBtnImage *picture = reinterpret_cast<cIGZBtnImage *>(buffer);
			imageRect.left = 0;
			imageRect.top = 0;
			imageRect.right = picture->GetImageWidth() / frames;
			bottom = picture->GetImageHeight();
		}
		else
		{
			state = 0;
			return false;
		}
		imageRect.bottom = bottom;
		return on_layout(GetW(), GetH());
	}
	return false;
}

#pragma code_seg(".text$009B1AC0")
bool cGZWinBtn::show_tip()
{
	if ((btnFlags & 0x100) && TipString().size() != 0)
	{
		cTipRequest request;
		request.text = reinterpret_cast<cIGZString *>(&tipText);
		if (btnFlags & 0x200)
			request.flags |= 1;
		if (btnFlags & 0x400)
			request.flags |= 2;
		request.flags |= tipFlags;
		if (request.flags & 0x10000)
		{
			int32_t x = tipOffsetX;
			int32_t y = tipOffsetY;
			WindowToScreenCoordinates(x, y);
			request.area.left = x;
			request.area.top = y;
			request.area.right = x;
			request.area.bottom = y;
		}
		else
			request.area = areaAbsolute;
		request.colors[0] = tipColors[0];
		request.colors[1] = tipColors[1];
		request.colors[2] = tipColors[2];
		cIGZTipService *service = RZGetTipService();
		if (service)
		{
			cGZMessage msg;
			msg.data2 = 0;
			msg.data3 = 0;
			msg.data1 = (uint32_t)&request;
			msg.type = 0x22C010D0;
			service->SendTipMessage(&msg);
		}
		tipHandle = request.handle;
		return true;
	}
	return false;
}


#pragma code_seg(".text$009A62BC")
bool cGZWinBtn::GetBtnFlag(int32_t flag)
{
	return (btnFlags & flag) != 0;
}
#pragma code_seg()

#pragma code_seg(".text$009B0C08")
bool cGZWinBtn::on_layout(int32_t width, int32_t height)
{
	InvalidateSelfAndParents();
	update_text_size();
	int32_t imageHeight = imageRect.Height();
	int32_t imageWidth = imageRect.Width();
	bool flashing = (flashCount & 1) != 0;
	switch (state)
	{
	case 4:
		drawX = imageRect.left;
		if (GetFlag(2))
		{
			if (btnFlags & 0x1000)
				drawX += imageWidth * 2;
			else if (btnFlags & 1)
				drawX += imageWidth * 3;
			else
				drawX += imageWidth;
		}
		switch (captionStyle)
		{
		case 0:
		case 2:
			drawY = 0;
			drawZ = (height - imageHeight) / 2;
			if (btnFlags & 4)
			{
				int32_t left = gutterL + imageWidth;
				cRZRect area(left, gutterT, left + textW, gutterT + textH);
				update_text_pos(&area);
			}
			break;
		case 1:
			drawY = width - imageWidth;
			drawZ = (height - imageHeight) / 2;
			if (btnFlags & 4)
			{
				int32_t left = gutterL;
				cRZRect area(left, gutterT, left + textW, gutterT + textH);
				update_text_pos(&area);
			}
			break;
		default:
			return false;
		}
		return true;
	case 3:
		drawX = imageRect.left;
		if (GetFlag(2))
		{
			if (flashing)
				drawX += imageWidth;
			else if (btnFlags & 0x1000)
				drawX += imageWidth * 2;
			else if (btnFlags & 0x2000)   // (same result as below; the original keeps the test)
				drawX += imageWidth;
			else
				drawX += imageWidth;
		}
		drawY = 0;
		drawZ = (height - imageHeight) / 2;
		// fall through
	case 0:
		if (btnFlags & 4)
		{
			cRZRect area(gutterL, gutterT, GetW() - gutterR, GetH() - gutterB);
			update_text_pos(&area);
		}
		return true;
	case 2:
		drawX = imageRect.left;
		if (!GetFlag(2))
			drawX += (btnFlags & 1) ? imageWidth * 6 : imageWidth * 7;
		else if (flashing)
		{
			if (btnFlags & 1)
				drawX += imageWidth * 2;
			else
				drawX += imageWidth * 3;
		}
		else if (btnFlags & 0x1000)
			drawX += (btnFlags & 1) ? imageWidth * 4 : imageWidth * 5;
		else if (btnFlags & 0x2000)
		{
			if (btnFlags & 1)
				drawX += imageWidth * 2;
			else
				drawX += imageWidth * 3;
		}
		else if (!(btnFlags & 1))
			drawX += imageWidth;
		switch (captionStyle)
		{
		case 0:
		case 2:
			drawY = 0;
			drawZ = (height - imageHeight) / 2;
			if (btnFlags & 4)
			{
				int32_t left = gutterL + imageWidth;
				cRZRect area(left, gutterT, left + textW, gutterT + textH);
				update_text_pos(&area);
			}
			break;
		case 1:
			drawY = width - imageWidth;
			drawZ = (height - imageHeight) / 2;
			if (btnFlags & 4)
			{
				int32_t left = gutterL;
				cRZRect area(left, gutterT, left + textW, gutterT + textH);
				update_text_pos(&area);
			}
			break;
		default:
			return false;
		}
		return true;
	case 1:
		drawX = imageRect.left;
		if (style == 2)
		{
			if (GetFlag(2))
			{
				if (flashing)
					drawX += imageWidth * 3;
				else if (btnFlags & 0x1000)
					drawX += imageWidth * 2;
				else if (btnFlags & 0x2000)
					drawX += imageWidth * 3;
				else
					drawX += imageWidth;
			}
		}
		else if (GetFlag(2))
		{
			if (flashing)
				drawX += imageWidth * 3;
			else if ((btnFlags & 0x1000) || (btnFlags & 1))
				drawX += imageWidth * 2;
			else if (btnFlags & 0x2000)
				drawX += imageWidth * 3;
			else
				drawX += imageWidth;
		}
		drawY = 0;
		drawZ = 0;
		if (btnFlags & 4)
		{
			cRZRect area(gutterL, gutterT, width - gutterR, height - gutterB);
			update_text_pos(&area);
		}
		return true;
	default:
		return false;
	}
	return true;
}
#pragma code_seg()

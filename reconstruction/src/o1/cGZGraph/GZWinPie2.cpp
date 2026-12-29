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
#include <float.h>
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

#pragma warning(disable: 4716)

// ---- cGZWinPie (provisional name): the family of windows behind the vtables
// 0xADE188 / 0xADE648 / 0xADEA90 / 0xADEEC0 / 0xADF2E8. cGZWin first, with the
// interface cIGZWinPie (iid 0x02CF2351) at +0xD8. The interface methods are numbered
// by vtable slot; members are named by their offset from the interface.


class cPieShape;
class cHtmlCell;
struct cPieRect : cRZRect { cPieRect(); };   // 0x00441A50
extern const float gFloatMin;   // 0x00A81054
extern const float gFloatUnset;   // 0x00B17C1C
class cIGZPieCanvas : public cIGZUnknown
{
public:
	virtual void Unused03() = 0; virtual void Unused04() = 0; virtual void Unused05() = 0;
	virtual bool Lock(uint32_t flag) = 0;     // 6
	virtual void Unlock(uint32_t flag) = 0;   // 7
	virtual bool IsLocked() = 0;              // 8
	virtual void Unused09() = 0; virtual void Unused10() = 0; virtual void Unused11() = 0;
	virtual void Unused12() = 0; virtual void Unused13() = 0; virtual void Unused14() = 0;
	virtual void Unused15() = 0; virtual void Unused16() = 0; virtual void Unused17() = 0;
	virtual void Slot18(uint32_t a, const cRZRect *r) = 0;   // 0x48
	virtual void Unused19() = 0; virtual void Unused20() = 0; virtual void Unused21() = 0;
	virtual void Unused22() = 0; virtual void Unused23() = 0; virtual void Unused24() = 0;
	virtual void Unused25() = 0; virtual void Unused26() = 0; virtual void Unused27() = 0;
	virtual bool Slot28(int32_t a, int32_t b, int32_t c, int32_t d, cIGZUnknown *e, int32_t f) = 0;   // 0x70
	virtual bool Slot29(cIGZUnknown *bmp, const cRZRect *src, const cRZRect *dst, int32_t d) = 0;   // 0x74
};

class cIGZWinPie : public cIGZUnknown
{
public:
	virtual void SetByte54(uint8_t v) = 0;   // 3
	virtual void SetByte55(uint8_t v) = 0;   // 4
	virtual void SetInt50(int32_t v) = 0;   // 5
	virtual void SetInt58(int32_t v) = 0;   // 6
	virtual void SetObject6C(cIGZUnknown *obj) = 0;   // 7
	virtual void SetBytes64_5C(uint8_t a, uint8_t b) = 0;   // 8
	virtual void SetInt68(int32_t v) = 0;   // 9
	virtual void SetInt60(int32_t v) = 0;   // 10
	virtual void SetObject70(cIGZUnknown *obj) = 0;   // 11
	virtual void SetRect08(const cRZRect *rect) = 0;   // 12
	virtual void GetRect08(cRZRect *rect) = 0;   // 13
	virtual void Refresh(cIGZPieCanvas *win) = 0;   // 14
	virtual void SetFloat84(int32_t i, float v) = 0;   // 15
	virtual void SetFloat8C(int32_t i, float v) = 0;   // 16
	virtual void SetInt0C4(int32_t i, int32_t v) = 0;   // 17
	virtual void Slot18() = 0;   // 18
	virtual void Slot19() = 0;   // 19
	virtual void SetRectF4(int32_t i, const cRZRect *rect) = 0;   // 20
	virtual void SetObject11C(int32_t i, cIGZUnknown *obj, int32_t v) = 0;   // 21
	virtual void SetInt13C(int32_t i, int32_t v) = 0;   // 22
	virtual void SetFlag75(int32_t i, int32_t v) = 0;   // 23
	virtual void SetFloat94(int32_t i, float v) = 0;   // 24
	virtual void Slot25(int32_t i, uint32_t n, bool flag) = 0;   // 25
	virtual void SetFlag79(int32_t i, int32_t v) = 0;   // 26
	virtual void SetByteA4(int32_t i, int32_t v) = 0;   // 27
	virtual void SetIntA8(int32_t i, int32_t v) = 0;   // 28
	virtual void SetObject12C(int32_t i, cIGZUnknown *obj, int32_t v) = 0;   // 29
	virtual void SetFlag7D(int32_t i, int32_t v) = 0;   // 30
	virtual void SetIntB8(int32_t v) = 0;   // 31
	virtual void SetFlag77(int32_t i, int32_t v) = 0;   // 32
	virtual void SetFloat9C(int32_t i, float v) = 0;   // 33
	virtual void Slot34(int32_t i, uint32_t n, bool flag) = 0;   // 34
	virtual void SetFlag7B(int32_t i, int32_t v) = 0;   // 35
	virtual void SetIntB0(int32_t i, int32_t v) = 0;   // 36
	virtual void Slot37() = 0;   // 37
	virtual void SetRect30(const cRZRect *rect) = 0;   // 38
	virtual void SetObject40(cIGZUnknown *obj, int32_t v) = 0;   // 39
	virtual void Slot40() = 0;   // 40
	virtual bool Slot41(uint32_t n) = 0;   // 41
	virtual void Slot42() = 0;   // 42
	virtual bool Slot43(cIGZPieCanvas *c, int32_t a, int32_t b, int32_t d, int32_t e, cIGZUnknown *o, int32_t f) = 0;   // 43
	virtual void Slot44(cIGZPieCanvas *c, const cRZRect *r, int32_t v, int32_t f) = 0;   // 44
	virtual void Slot45() = 0;   // 45
	virtual bool Slot46(cIGZUnknown *bmp, cIGZPieCanvas *c, const cRZRect *src, const cRZRect *dst) = 0;   // 46
	virtual void Slot47(cPieShape *shape) = 0;   // 47
	virtual void Slot48() = 0;   // 48
	virtual void Slot49() = 0;   // 49
	virtual cPieShape *Slot50() = 0;   // 50
	virtual cPieShape *Slot51() = 0;   // 51
	virtual cPieShape *Slot52() = 0;   // 52
	virtual cPieShape *Slot53() = 0;   // 53
	virtual void Slot54() = 0;   // 54
};

class cGZWinPie : public cGZWin, public cIGZWinPie
{
public:
	cGZWinPie();
	virtual bool QueryInterface(uint32_t iid, void **outPtr);
	virtual uint32_t AddRef();
	virtual uint32_t Release();
	virtual bool Init();
	virtual bool Shutdown();
	virtual void SetArea(int32_t left, int32_t top, int32_t right, int32_t bottom);
	virtual bool GZPaint();
	virtual bool GZOnMouseDownL(int32_t x, int32_t z, uint32_t flags);
	virtual bool GZOnMouseUpL(int32_t x, int32_t z, uint32_t flags);
	virtual bool GZOnMouseMove(int32_t x, int32_t z, uint32_t flags);
	virtual ~cGZWinPie();
	virtual void V151();   // 151
	virtual void V152(cIGZPieCanvas *c);   // 152
	virtual void V153(cIGZPieCanvas *c);   // 153
	virtual void V154(cIGZPieCanvas *win);   // 154
	virtual void V155(cIGZPieCanvas *c, int32_t a);   // 155
	virtual void V156(cIGZPieCanvas *c, int32_t a);   // 156
	virtual void V157(cIGZPieCanvas *c);   // 157
	virtual void V158(cIGZPieCanvas *c);   // 158
	virtual void V159(cIGZPieCanvas *c);   // 159
	virtual int32_t V160(int32_t axis, float v, int32_t flag);   // 160
	virtual float V161(int32_t axis, int32_t v, int32_t flag);   // 161
	virtual int32_t V162(int32_t i, float f);   // 162
	virtual float V163(int32_t i, int32_t v);   // 163
	virtual float V164(int32_t i);   // 164
	virtual float V165(int32_t i);   // 165
	virtual void V166(int32_t i);   // 166
	virtual int32_t V167(int32_t axis, int32_t v);   // 167
	virtual int32_t V168(int32_t axis, int32_t v);   // 168
	virtual int32_t V169(int32_t i);   // 169
	virtual void V170();   // 170
	virtual void V171(cRZRect *rect);   // 171
	virtual void V172(cRZRect *rect);   // 172
	virtual void V173(int32_t i, cRZRect *rect);   // 173
	virtual void V174(int32_t i, float *out);   // 174
	virtual void V175(int32_t i, float *out);   // 175
	virtual void V176(int32_t i, float *out);   // 176
	virtual void V177(int32_t i, float *out);   // 177
	virtual void SetByte54(uint8_t v);
	virtual void SetByte55(uint8_t v);
	virtual void SetInt50(int32_t v);
	virtual void SetInt58(int32_t v);
	virtual void SetObject6C(cIGZUnknown *obj);
	virtual void SetBytes64_5C(uint8_t a, uint8_t b);
	virtual void SetInt68(int32_t v);
	virtual void SetInt60(int32_t v);
	virtual void SetObject70(cIGZUnknown *obj);
	virtual void SetRect08(const cRZRect *rect);
	virtual void GetRect08(cRZRect *rect);
	virtual void Refresh(cIGZPieCanvas *win);
	virtual void SetFloat84(int32_t i, float v);
	virtual void SetFloat8C(int32_t i, float v);
	virtual void SetInt0C4(int32_t i, int32_t v);
	virtual void Slot18();
	virtual void Slot19();
	virtual void SetRectF4(int32_t i, const cRZRect *rect);
	virtual void SetObject11C(int32_t i, cIGZUnknown *obj, int32_t v);
	virtual void SetInt13C(int32_t i, int32_t v);
	virtual void SetFlag75(int32_t i, int32_t v);
	virtual void SetFloat94(int32_t i, float v);
	virtual void Slot25(int32_t i, uint32_t n, bool flag);
	virtual void SetFlag79(int32_t i, int32_t v);
	virtual void SetByteA4(int32_t i, int32_t v);
	virtual void SetIntA8(int32_t i, int32_t v);
	virtual void SetObject12C(int32_t i, cIGZUnknown *obj, int32_t v);
	virtual void SetFlag7D(int32_t i, int32_t v);
	virtual void SetIntB8(int32_t v);
	virtual void SetFlag77(int32_t i, int32_t v);
	virtual void SetFloat9C(int32_t i, float v);
	virtual void Slot34(int32_t i, uint32_t n, bool flag);
	virtual void SetFlag7B(int32_t i, int32_t v);
	virtual void SetIntB0(int32_t i, int32_t v);
	virtual void Slot37();
	virtual void SetRect30(const cRZRect *rect);
	virtual void SetObject40(cIGZUnknown *obj, int32_t v);
	virtual void Slot40();
	virtual bool Slot41(uint32_t n);
	virtual void Slot42();
	virtual bool Slot43(cIGZPieCanvas *c, int32_t a, int32_t b, int32_t d, int32_t e, cIGZUnknown *o, int32_t f);
	virtual void Slot44(cIGZPieCanvas *c, const cRZRect *r, int32_t v, int32_t f);
	virtual void Slot45();
	virtual bool Slot46(cIGZUnknown *bmp, cIGZPieCanvas *c, const cRZRect *src, const cRZRect *dst);
	virtual void Slot47(cPieShape *shape);
	virtual void Slot48();
	virtual void Slot49();
	virtual cPieShape *Slot50();
	virtual cPieShape *Slot51();
	virtual cPieShape *Slot52();
	virtual cPieShape *Slot53();
	virtual void Slot54();

protected:
	int32_t m04;
	cRZRect rect08;               // +0xE0
	union { uint32_t value18; uint8_t byte18; };             // +0xF0
	cRZString str1C;              // +0xF4
	cRZRect rect30;               // +0x108
	cIGZUnknown *obj40;           // +0x118
	int32_t int44;                // +0x11C
	int32_t int48;                // +0x120
	int32_t m4C;
	int32_t int50;                // +0x128
	uint8_t b54;                     // +0x12C
	uint8_t b55;                     // +0x12D
	uint8_t gap56[2];
	int32_t int58;                // +0x130
	uint8_t b5C;                  // +0x134
	uint8_t gap5D[3];
	int32_t int60;                // +0x138
	uint8_t b64;                  // +0x13C
	uint8_t gap65[3];
	int32_t int68;                // +0x140
	cIGZUnknown *obj6C;           // +0x144
	cIGZUnknown *obj70;           // +0x148
	bool b74;                     // +0x14C
	bool flags75[2];              // +0x14D
	bool flags77[2];              // +0x14F
	bool flags79[2];              // +0x151
	bool flags7B[2];              // +0x153
	bool flags7D[2];              // +0x155
	uint8_t gap7F[1];
	cIGZUnknown *obj80;           // +0x158
	float f84[2];                 // +0x15C
	float f8C[2];                 // +0x164
	float f94[2];                 // +0x16C
	float f9C[2];                 // +0x174
	uint8_t bA4[2];               // +0x17C
	uint8_t gapA6[2];
	int32_t iA8[2];               // +0x180
	int32_t iB0[2];               // +0x188
	int32_t iB8;                  // +0x190
	int32_t mBC, mC0;
	int32_t iC4[2];               // +0x19C
	cRZString strsCC[2];          // +0x1A4
	cPieRect rectF4[2];           // +0x1CC
	int32_t m114, m118;
	cIGZUnknown *obj11C[2];       // +0x1F4
	int32_t i124[2];              // +0x1FC
	cIGZUnknown *obj12C[2];       // +0x204
	int32_t i134[2];              // +0x20C
	int32_t i13C[2];              // +0x214
	uint32_t g144;
	void *buf148;                 // +0x220
	uint32_t cap14C;              // +0x224
	std::list<cHtmlCell *> shapes;   // +0x228
};

// ---- shape objects the pie windows draw (names inferred): a base with a
// virtual destructor and a Draw slot, and four derived kinds.
class cIGZPieImage : public cIGZUnknown
{
public:
	virtual void Unused03() = 0; virtual void Unused04() = 0; virtual void Unused05() = 0;
	virtual void Unused06() = 0; virtual void Unused07() = 0; virtual void Unused08() = 0;
	virtual void Unused09() = 0; virtual void Unused10() = 0; virtual void Unused11() = 0;
	virtual const cRZRect *GetRect() = 0;   // 12
};

class cPieShape
{
public:
	virtual ~cPieShape() {}   // 0x009B4023
	virtual void Draw(cIGZWinPie *target, cIGZPieCanvas *c) {}   // 0x0096E960
	uint32_t m4;
};

class cPieShapeObj : public cPieShape
{
public:
	cPieShapeObj();
	virtual ~cPieShapeObj();
	virtual void Draw(cIGZWinPie *target, cIGZPieCanvas *c);
	virtual bool Slot2() { return true; }
	virtual void SetObject(cIGZPieImage *img);
	cIGZPieImage *obj;
	int32_t x, y;
	bool flag;
};

class cPieShapeLine : public cPieShape
{
public:
	cPieShapeLine() : obj(0), v1c(1) {}
	virtual void Draw(cIGZWinPie *target, cIGZPieCanvas *c);
	cRZRect rect;
	cIGZUnknown *obj;
	int32_t v1c;
};

class cPieShapeFill : public cPieShape
{
public:
	cPieShapeFill();
	virtual void Draw(cIGZWinPie *target, cIGZPieCanvas *c);
	cRZRect rect;
	bool b18;
	int32_t i1c;
	int32_t i20;
	bool b24;
	int32_t i28;
};

class cPieShapeRadial : public cPieShape
{
public:
	cPieShapeRadial();
	virtual void Draw(cIGZWinPie *target, cIGZPieCanvas *c);
	cRZRect rect;
	cIGZUnknown *obj;
	int32_t i1c;
	bool b20, b21;
	int32_t i24;
	float f28;
};

extern "C" double __cdecl sqrt(double);
extern "C" double __cdecl tan(double);

extern void __cdecl FUN_00931180(cIGZPieCanvas *c, const cRZRect *r, int32_t v, int32_t f);

#pragma code_seg(".text$009B20B2")
void cGZWinPie::Slot25(int32_t i, uint32_t n, bool flag)
{
	float r = (f8C[i] - f84[i]) / (float)n;
	if (flag)
	{
		int32_t c = V162(i, r);
		if (c <= 4)
			c = 4;
		r = V163(i, c);
	}
	f94[i] = r;
}

#pragma code_seg(".text$009B21E5")
void cGZWinPie::Slot34(int32_t i, uint32_t n, bool flag)
{
	float r = f94[i] / (float)n;
	float *p = &f9C[i];
	V162(i, *p);
	if (flag)
	{
		if (V162(i, r) < 2)
		{
			r = V163(i, 2);
			if (r > f94[i] * 0.5f)
				flags77[i] = 0;
		}
	}
	*p = r;
}

#pragma code_seg(".text$009B2365")
void cGZWinPie::V166(int32_t i)
{
	int32_t r;
	if (f84[i] == gFloatMin)
		r = i == 0 ? rect08.left : rect08.bottom;
	else
	{
		float *p = &f8C[i];
		if (*p == gFloatMin)
			r = i == 0 ? rect08.right : rect08.top;
		else
		{
			r = V162(i, *p);
			if (i == 0)
				r = rect08.right - r;
			else
				r += rect08.top;
		}
	}
	iC4[i] = r;
}

#pragma code_seg(".text$009B2431")
void cGZWinPie::Refresh(cIGZPieCanvas *c)
{
	if (!c)
	{
		c = (cIGZPieCanvas *)member68;
		if (!c)
			return;
	}
	if (!byte18)
		V151();
	V170();
	for (int32_t i = 0; i < 2; i++)
		V166(i);
	V152(c);
	V153(c);
	V154(c);
	V155(c, 7);
	V156(c, 7);
	V157(c);
	V158(c);
	V159(c);
}

#pragma code_seg(".text$009B24E1")
void cGZWinPie::V154(cIGZPieCanvas *c)
{
	if (b74)
	{
		if (c->Lock(0x8004))
		{
			Slot43(c, rect08.left, rect08.top, rect08.left, rect08.bottom, obj80, 1);
			Slot43(c, rect08.left, rect08.bottom, rect08.right, rect08.bottom, obj80, 1);
			c->Unlock(0x8004);
		}
	}
}

#pragma code_seg(".text$009B25CC")
bool cGZWinPie::Slot41(uint32_t n)
{
	if (n > cap14C)
		delete[] (char *)buf148;
	cap14C = n;
	buf148 = new char[n];
	return true;
}

#pragma code_seg(".text$009B2602")
bool cGZWinPie::Slot43(cIGZPieCanvas *c, int32_t a, int32_t b, int32_t d, int32_t e, cIGZUnknown *o, int32_t f)
{
	bool locked = false;
	if (!c->IsLocked())
	{
		if (!c->Lock(0x8004))
			return false;
		locked = true;
	}
	bool r = c->Slot28(a, b, d, e, o, f);
	if (locked)
		c->Unlock(0x8004);
	return r;
}

#pragma code_seg(".text$009B265D")
void cGZWinPie::Slot44(cIGZPieCanvas *c, const cRZRect *r, int32_t v, int32_t f)
{
	FUN_00931180(c, r, v, f);
}

#pragma code_seg(".text$009B2678")
bool cGZWinPie::Slot46(cIGZUnknown *a, cIGZPieCanvas *c, const cRZRect *b, const cRZRect *d)
{
	bool locked = false;
	if (!c->IsLocked())
	{
		if (!c->Lock(0x8010))
			return false;
		locked = true;
	}
	bool r = c->Slot29(a, b, d, 0);
	if (locked)
		c->Unlock(0x8010);
	return r;
}

#pragma code_seg(".text$009B35D3")
int32_t cGZWinPie::V169(int32_t i)
{
	int32_t r = 0;
	if (flags75[i])
		r = std::max(r, iA8[i]);
	if (flags77[i])
		r = std::max(r, iB0[i]);
	return r;
}

#pragma code_seg(".text$009B38A5")
void cGZWinPie::V152(cIGZPieCanvas *c)
{
	cRZRect rc = rect24;
	int32_t dy = -rc.top;
	int32_t dx = -rc.left;
	rc.top += dy;
	rc.bottom += dy;
	rc.left += dx;
	rc.right += dx;
	if (obj6C)
	{
		cRZRect rc2 = rc;
		if (c->Lock(0x8010))
		{
			Slot46(obj6C, c, &rc2, &rc);
			c->Unlock(0x8010);
		}
	}
	else
	{
		if (b54)
		{
			if (c->Lock(0x8001))
			{
				c->Slot18(int50, &rc);
				c->Unlock(0x8001);
			}
		}
		if (b55)
		{
			if (c->Lock(0x8008))
			{
				Slot44(c, &rc, int58, 1);
				c->Unlock(0x8008);
			}
		}
	}
}

#pragma code_seg(".text$009B3994")
void cGZWinPie::V153(cIGZPieCanvas *c)
{
	if (obj70)
	{
		cRZRect rc = rect08;
		int32_t dy = -rc.top;
		int32_t dx = -rc.left;
		rc.top += dy;
		rc.bottom += dy;
		rc.left += dx;
		rc.right += dx;
		if (c->Lock(0x8010))
		{
			Slot46(obj70, c, &rc, &rect08);
			c->Unlock(0x8010);
		}
	}
	else
	{
		if (b5C)
		{
			if (c->Lock(0x8001))
			{
				c->Slot18(int60, &rect08);
				c->Unlock(0x8001);
			}
		}
		if (b64)
		{
			if (c->Lock(0x8008))
			{
				Slot44(c, &rect08, int68, 1);
				c->Unlock(0x8008);
			}
		}
	}
}

#pragma code_seg(".text$009B3D71")
int32_t cGZWinPie::V160(int32_t axis, float v, int32_t flag)
{
	int32_t r;
	int32_t hi;
	if (axis == 0)
	{
		r = (int32_t)(v / ((f8C[0] - f84[0]) / rect08.Width())) + iC4[0];
		if (!*(char *)&flag)
			goto done;
		if (r < rect08.left)
			r = rect08.left;
		hi = rect08.right;
	}
	else if (axis == 1)
	{
		r = iC4[1] - (int32_t)(v / ((f8C[1] - f84[1]) / rect08.Height()));
		if (!*(char *)&flag)
			goto done;
		if (r < rect08.top)
			r = rect08.top;
		hi = rect08.bottom;
	}
	else
	{
		r = flag;
		goto done;
	}
	if (r > hi)
		r = hi;
done:
	return r;
}

#pragma code_seg(".text$009B3E23")
float cGZWinPie::V161(int32_t axis, int32_t v, int32_t flag)
{
	float r;
	if (axis == 0)
	{
		r = (f8C[0] - f84[0]) / rect08.Width() * (v - iC4[0]);
		if (*(char *)&flag)
		{
			if (r < f84[0])
				r = f84[0];
			if (r > f8C[0])
				r = f8C[0];
		}
	}
	else if (axis == 1)
	{
		r = (f8C[1] - f84[1]) / (rect08.bottom - rect08.top) * (iC4[1] - v);
		if (*(char *)&flag)
		{
			if (r < f84[1])
				r = f84[1];
			if (r > f8C[1])
				r = f8C[1];
		}
	}
	else
		r = *(float *)&flag;
	return r;
}

#pragma code_seg(".text$009B3EFB")
int32_t cGZWinPie::V162(int32_t axis, float v)
{
	float s;
	if (axis == 0)
		s = (f8C[0] - f84[0]) / rect08.Width();
	else if (axis == 1)
		s = (f8C[1] - f84[1]) / (rect08.bottom - rect08.top);
	else
		s = *(float *)&axis;
	return (int32_t)(v / s);
}

#pragma code_seg(".text$009B3F5C")
float cGZWinPie::V163(int32_t axis, int32_t v)
{
	float s;
	if (axis == 0)
		s = (f8C[0] - f84[0]) / rect08.Width();
	else if (axis == 1)
		s = (f8C[1] - f84[1]) / (rect08.bottom - rect08.top);
	else
		s = *(float *)&axis;
	return s * v;
}

#pragma code_seg(".text$009B5990")
bool cGZWinPie::Shutdown()
{
	if (!shapes.empty())
	{
		for (std::list<cHtmlCell *>::iterator it = shapes.begin(); it != shapes.end(); ++it)
		{
			if (*it)
				delete (cPieShape *)*it;
		}
		shapes.clear();
	}
	if (obj40)
	{
		obj40->Release();
		obj40 = 0;
	}
	if (obj6C)
	{
		obj6C->Release();
		obj6C = 0;
	}
	if (obj70)
	{
		obj70->Release();
		obj70 = 0;
	}
	for (int32_t i = 0; i < 2; i++)
	{
		if (obj11C[i])
		{
			obj11C[i]->Release();
			obj11C[i] = 0;
		}
		if (obj12C[i])
		{
			obj12C[i]->Release();
			obj12C[i] = 0;
		}
	}
	if (buf148)
	{
		delete[] (char *)buf148;
		buf148 = 0;
	}
	byte18 = 0;
	return cGZWin::Shutdown();
}

#pragma code_seg(".text$009B5A50")
cPieShape *cGZWinPie::Slot50()
{
	cPieShape *p = new cPieShapeLine;
	Slot47(p);
	return p;
}

#pragma code_seg(".text$009B5A84")
cPieShape *cGZWinPie::Slot51()
{
	cPieShape *p = new cPieShapeFill;
	Slot47(p);
	return p;
}

#pragma code_seg(".text$009B5AB1")
cPieShape *cGZWinPie::Slot52()
{
	cPieShape *p = new cPieShapeRadial;
	Slot47(p);
	return p;
}

#pragma code_seg(".text$009B361A")
cPieShape *cGZWinPie::Slot53()
{
	cPieShape *p = new cPieShapeObj;
	Slot47(p);
	return p;
}

#pragma code_seg(".text$009B5ADE")
void cGZWinPie::V158(cIGZPieCanvas *c)
{
	if (!shapes.empty())
	{
		for (std::list<cHtmlCell *>::iterator it = shapes.begin(); it != shapes.end(); ++it)
			((cPieShape *)*it)->Draw(this, c);
	}
}

#pragma code_seg(".text$009B3647")
void cGZWinPie::V170()
{
	bool ok;
	float t;
	for (int32_t i = 0; i < 2; i++)
	{
		ok = true;
		if (f84[i] == gFloatUnset)
		{
			V174(i, &t);
			f84[i] = t;
		}
		else
			ok = false;
		if (f8C[i] == gFloatUnset)
		{
			V175(i, &t);
			f8C[i] = t;
		}
		else
			ok = false;
		if (ok)
		{
			if (f84[i] == f8C[i])
			{
				if (f8C[i] != gFloatMin)
					f8C[i] *= 1.1111112f;
				else
					f8C[i] = 1.0f;
			}
		}
		if (bA4[i] == 0x80)
		{
			float v = f8C[i] - f84[i];
			if (v < 10.0f)
			{
				if (v < 0.0001f)
					bA4[i] = 5;
				else if (v < 0.001f)
					bA4[i] = 4;
				else if (v < 0.01f)
					bA4[i] = 3;
				else if (v < 0.1f)
					bA4[i] = 2;
				else
					bA4[i] = 1;
			}
			else
				bA4[i] = 0;
		}
	}
	if (rect08.left == 0x7fffffff)
	{
		cRZRect tmp;
		V172(&tmp);
		SetRect08(&tmp);
	}
	if (rect30.left == 0x7fffffff)
	{
		cRZRect tmp;
		V171(&tmp);
		rect30 = tmp;
	}
	for (int32_t i = 0; i < 2; i++)
	{
		if (rectF4[i].left == 0x7fffffff)
		{
			cRZRect tmp;
			V173(i, &tmp);
			static_cast<cRZRect &>(rectF4[i]) = tmp;
		}
		if (f94[i] == gFloatUnset)
		{
			V176(i, &t);
			f94[i] = t;
		}
		if (f9C[i] == gFloatUnset)
		{
			V177(i, &t);
			f9C[i] = t;
		}
		V166(i);
	}
}

#pragma code_seg(".text$009B3A85")
void cGZWinPie::V155(cIGZPieCanvas *c, int32_t flags)
{
	cRZRect r1, r2;
	float x, y;
	if (!flags75[0] && !flags75[1])
		return;
	if (!c->Lock(0x8004))
		return;
	if ((flags & 1) && flags75[0])
	{
		int32_t bottom = rect08.bottom;
		r1.bottom = iA8[0] + bottom;
		if (flags79[0])
			r1.top = rect08.top;
		else
			r1.top = bottom;
		if (flags77[0])
		{
			r2.bottom = iB0[0] + bottom;
			if (flags7B[0])
				r2.top = rect08.top;
			else
				r2.top = bottom;
		}
		x = f84[0];
		for (; x <= f94[0] * 0.01f + f8C[0]; x += f94[0])
		{
			int32_t px = V160(0, x, 0);
			Slot43(c, px, r1.top, px, r1.bottom, (cIGZUnknown *)iB8, 1);
			if (flags77[0])
			{
				y = x;
				while ((y += f9C[0]) < x + f94[0])
				{
					r2.left = r2.right = V160(0, y, 0);
					Slot43(c, r2.left, r2.top, r2.right, r2.bottom, (cIGZUnknown *)iB8, 1);
				}
			}
		}
	}
	if ((flags & 2) && flags75[1])
	{
		int32_t left = rect08.left;
		r1.left = left - iA8[1];
		if (flags79[1])
			r1.right = rect08.right;
		else
			r1.right = left;
		if (flags77[1])
		{
			r2.left = left - iB0[1];
			if (flags7B[1])
				r2.right = rect08.right;
			else
				r2.right = left;
		}
		x = f84[1];
		for (; x <= f94[1] * 0.01f + f8C[1]; x += f94[1])
		{
			int32_t py = V160(1, x, 0);
			Slot43(c, r1.left, py, r1.right, py, (cIGZUnknown *)iB8, 1);
			if (flags77[1])
			{
				y = x;
				while ((y += f9C[1]) < x + f94[1])
				{
					r2.top = r2.bottom = V160(1, y, 0);
					Slot43(c, r2.left, r2.top, r2.right, r2.bottom, (cIGZUnknown *)iB8, 1);
				}
			}
		}
	}
	c->Unlock(0x8004);
}

#pragma code_seg(".text$009B7526")
cGZWinPie::cGZWinPie() :
	m04(1), rect08(0x7fffffff, 0x7fffffff, 0x7fffffff, 0x7fffffff), byte18(0),
	rect30(0x7fffffff, 0x7fffffff, 0x7fffffff, 0x7fffffff), obj40(0), int44(-0x7fffffff - 1),
	int48(0x20), m4C(1), int50(-1), b54(1), b55(1), int58(0), b5C(0), int60(0x12345678), b64(1),
	int68(0), obj6C(0), obj70(0), b74(false), obj80(0), iB8(0), buf148(0), cap14C(0)
{
	for (int32_t i = 0; i < 2; i++)
	{
		f84[i] = FLT_MIN;
		f8C[i] = FLT_MIN;
		f94[i] = FLT_MIN;
		f9C[i] = FLT_MIN;
		flags75[i] = true;
		flags77[i] = false;
		flags79[i] = true;
		flags7B[i] = false;
		iC4[i] = 0x7fffffff;
		bA4[i] = 0x80;
		iA8[i] = 4;
		iB0[i] = 2;
		obj11C[i] = 0;
		i124[i] = -0x7fffffff - 1;
		obj12C[i] = 0;
		i134[i] = -0x7fffffff - 1;
		i13C[i] = 0;
		rectF4[i].left = rectF4[i].top = rectF4[i].right = rectF4[i].bottom = 0x7fffffff;
	}
	m114 = 1;
	m118 = 0;
	mBC = 1;
	mC0 = 2;
	flags7D[0] = false;
	flags7D[1] = true;
	g144 = RZGetGraphicSystem()->ConvertRGBValueToNative(0xff, 0, 0xff);
}

#pragma code_seg(".text$009B7729")
cGZWinPie::~cGZWinPie()
{
	cGZWinPie::Shutdown();
}

// (a font name: a cRZString whose destructor the original expanded inline)
extern void __cdecl RZSTLFree(void *p);   // 0x0090CF63

struct cPieFontKey
{
	cPieFontKey(const char *s);   // 0x00408480
	~cPieFontKey()
	{
		*(void **)this = (void *)0x00A80810;
		if (buf)
			RZSTLFree(buf);
	}
	void *vptr;
	void *buf;
	uint32_t w[3];
};

// (the font service: slot 11 loads a font by name)
class cIGZPieFontSvc : public cIGZUnknown
{
public:
	virtual void Unused03() = 0; virtual void Unused04() = 0; virtual void Unused05() = 0;
	virtual void Unused06() = 0; virtual void Unused07() = 0; virtual void Unused08() = 0;
	virtual void Unused09() = 0; virtual void Unused10() = 0;
	virtual cIGZUnknown *Load(const cPieFontKey &name, int32_t a, int32_t size, int32_t b, int32_t c) = 0;   // 11
};
cIGZPieFontSvc *RZGetPieFontSvc();   // 0x00913D22

#pragma code_seg(".text$009B7774")
void cGZWinPie::V151()
{
	int32_t i;
	if (obj40 == 0)
	{
		cIGZPieFontSvc *svc = RZGetPieFontSvc();
		if (svc)
		{
			cIGZUnknown *o = svc->Load(cPieFontKey("arial"), 0, 0x18, 0, 1);
			if (o == 0)
				o = svc->Load(cPieFontKey("helvetica"), 0, 0x18, 0, 1);
			if (o)
			{
				SetObject40(o, 0x80000000);
				o->Release();
			}
		}
	}
	for (i = 0; i < 2; i++)
	{
		if (obj11C[i] == 0)
		{
			cIGZPieFontSvc *svc2 = RZGetPieFontSvc();
			if (svc2)
			{
				cIGZUnknown *o2 = svc2->Load(cPieFontKey("arial"), 0, 0x10, 0, 1);
				if (o2 == 0)
					o2 = svc2->Load(cPieFontKey("helvetica"), 0, 0x10, 0, 1);
				if (o2)
				{
					SetObject11C(i, o2, 0x80000000);
					o2->Release();
				}
			}
		}
		if (obj12C[i] == 0)
		{
			cIGZPieFontSvc *svc3 = RZGetPieFontSvc();
			if (svc3)
			{
				cIGZUnknown *o3 = svc3->Load(cPieFontKey("arial"), 0, 0xe, 0, 1);
				if (o3 == 0)
					o3 = svc3->Load(cPieFontKey("helvetica"), 0, 0xe, 0, 1);
				if (o3)
				{
					SetObject12C(i, o3, 0x80000000);
					o3->Release();
				}
			}
		}
	}
	byte18 = 1;
}

#pragma code_seg(".text$009B286A")
cPieShapeObj::cPieShapeObj()
{
	obj = 0;
	x = 0;
	y = 0;
	flag = false;
}

#pragma code_seg(".text$009B2881")
cPieShapeObj::~cPieShapeObj()
{
	if (obj)
	{
		obj->Release();
		obj = 0;
	}
}

#pragma code_seg(".text$009B28A2")
void cPieShapeObj::SetObject(cIGZPieImage *img)
{
	if (img)
		img->AddRef();
	if (obj)
		obj->Release();
	obj = img;
}

#pragma code_seg(".text$009B4151")
void cPieShapeObj::Draw(cIGZWinPie *target, cIGZPieCanvas *c)
{
	cRZRect src = *obj->GetRect();
	cRZRect dst;
	dst.left = x;
	dst.top = y;
	dst.right = x - src.left + src.right;
	dst.bottom = y - src.top + src.bottom;
	if (flag && target)
	{
		cRZRect r;
		target->GetRect08(&r);
		dst.Offset(r.left, r.top);
	}
	if (c->Lock(0x8010))
	{
		target->Slot46(obj, c, &src, &dst);
		c->Unlock(0x8010);
	}
}

#pragma code_seg(".text$009B26CC")
void cPieShapeLine::Draw(cIGZWinPie *target, cIGZPieCanvas *c)
{
	if (c->Lock(0x8004))
	{
		target->Slot43(c, rect.left, rect.top, rect.right, rect.bottom, obj, v1c);
		c->Unlock(0x8004);
	}
}

#pragma code_seg(".text$009B40EB")
cPieShapeFill::cPieShapeFill()
{
	i20 = 0;
	i28 = -1;
	b18 = true;
	i1c = 1;
	b24 = false;
}

#pragma code_seg(".text$009B274F")
void cPieShapeFill::Draw(cIGZWinPie *target, cIGZPieCanvas *c)
{
	if (b24)
	{
		if (c->Lock(0x8001))
		{
			c->Slot18(i28, &rect);
			c->Unlock(0x8001);
		}
	}
	if (b18)
	{
		if (c->Lock(0x8008))
		{
			FUN_00931180(c, &rect, i20, i1c);
			c->Unlock(0x8008);
		}
	}
}

#pragma code_seg(".text$009B410B")
cPieShapeRadial::cPieShapeRadial()
{
	obj = 0;
	i1c = 1;
	b20 = true;
	b21 = false;
	i24 = 8;
	f28 = 0.7854f;
}

#pragma code_seg(".text$009B27BD")
void cPieShapeRadial::Draw(cIGZWinPie *target, cIGZPieCanvas *c)
{
	if (c->Lock(0x8004))
	{
		target->Slot43(c, rect.left, rect.top, rect.right, rect.bottom, obj, i1c);
		if (b20 || b21)
		{
			if (rect.left == rect.right && rect.top == rect.bottom)
				rect.right++;
			double dx = rect.left - rect.right;
			int32_t dy = rect.top - rect.bottom;
			sqrt(dx * dx + dy * dy);
			tan(f28);
		}
		c->Unlock(0x8004);
	}
}
#pragma code_seg()
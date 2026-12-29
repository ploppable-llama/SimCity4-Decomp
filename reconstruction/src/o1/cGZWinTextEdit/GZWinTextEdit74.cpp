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
	bool IsEmpty() const;   // 0x007C1870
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
	void SetFillColorNativeCall(uint32_t color);   // 0x0099BF1F
	cIGZWin *Fn99BDF3();   // 0x0099BDF3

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


class cIGZFont;
class cIGZBtnService : public cIGZUnknown
{
public:
	virtual void Unused03(); virtual void Unused04();
	virtual cIGZFont *GetFont(uint32_t id);   // slot 5
};
cIGZBtnService *RZGetBtnService();   // 0x00913C72
class cIGZPieScroll : public cIGZUnknown
{
public:
	virtual cIGZWin *AsIGZWin();   // slot 3
};
class cIGZBtnWinMgr : public cIGZUnknown
{
public:
	virtual void Unused03(); virtual void Unused04(); virtual void Unused05();
	virtual void Unused06(); virtual void Unused07(); virtual void Unused08();
	virtual void Unused09(); virtual void Unused10(); virtual void Unused11();
	virtual void Unused12(); virtual void Unused13();
	virtual bool PostMsgData(cIGZWin *win, uint32_t type, uint32_t data1, uint32_t data2, uint32_t data3);   // slot 14
};
cIGZBtnWinMgr *RZGetBtnWinMgr();   // 0x00913C46


// ---- cGZWinTextEdit (name from iid 0x231A1C57 = cIGZWinTextEdit): cGZWin first,
// the 90-slot interface at +0xD8. Data is reached by offset (AT32/AT8 from
// `this`: object start in cGZWin overrides, +0xD8 in interface methods).
#define AT32(o) (*(int32_t *)((char *)this + (o)))
#define AT8(o) (*(uint8_t *)((char *)this + (o)))

class cIGZWinTextEditX : public cIGZUnknown
{
public:
	virtual void S3() = 0;   // 3
	virtual void S4() = 0;   // 4
	virtual void S5() = 0;   // 5
	virtual void S6() = 0;   // 6
	virtual void S7() = 0;   // 7
	virtual uint32_t Slot8() = 0;   // 8
	virtual void SetFont(cIGZFont *font) = 0;   // 9
	virtual bool SetFontID(uint32_t id) = 0;   // 10
	virtual bool GetFontID(uint32_t *id) = 0;   // 11
	virtual bool SetFontColorIdx(int32_t idx, uint32_t c) = 0;   // 12
	virtual bool SetFontColorAll(uint32_t c) = 0;   // 13
	virtual bool GetFontColorIdx(int32_t idx, uint32_t *out) = 0;   // 14
	virtual bool SetColorX(int32_t index, uint32_t value) = 0;   // 15
	virtual bool GetColorX(int32_t index, uint32_t *value) = 0;   // 16
	virtual bool ClearFontColor(int32_t idx) = 0;   // 17
	virtual void SetCaretColor(uint32_t c) = 0;   // 18
	virtual void S19() = 0;   // 19
	virtual void S20() = 0;   // 20
	virtual void S21() = 0;   // 21
	virtual void S22() = 0;   // 22
	virtual void SetHighlightColor(uint32_t c) = 0;   // 23
	virtual void GetOutline(uint32_t *color, uint8_t *flag) = 0;   // 24
	virtual void SetBackground(cIGZUnknown *image, uint8_t flag) = 0;   // 25
	virtual void ScrollLineUp() = 0;   // 26
	virtual void ScrollLineDown() = 0;   // 27
	virtual void S28() = 0;   // 28
	virtual void S29() = 0;   // 29
	virtual void S30() = 0;   // 30
	virtual void S31() = 0;   // 31
	virtual void S32() = 0;   // 32
	virtual void S33() = 0;   // 33
	virtual void S34() = 0;   // 34
	virtual void S35() = 0;   // 35
	virtual void S36() = 0;   // 36
	virtual void SetOutlineUse(bool on, uint32_t color) = 0;   // 37
	virtual void S38() = 0;   // 38
	virtual void S39() = 0;   // 39
	virtual void S40() = 0;   // 40
	virtual void S41() = 0;   // 41
	virtual void SetGutter(uint32_t value) = 0;   // 42
	virtual void S43() = 0;   // 43
	virtual void S44() = 0;   // 44
	virtual void S45() = 0;   // 45
	virtual void S46() = 0;   // 46
	virtual void S47() = 0;   // 47
	virtual void S48() = 0;   // 48
	virtual void S49() = 0;   // 49
	virtual void Slot50(uint32_t a, uint32_t b, uint32_t c, uint32_t d) = 0;   // 50
	virtual void Slot51(uint32_t a, uint32_t b, uint32_t c) = 0;   // 51
	virtual void S52() = 0;   // 52
	virtual void Slot53(uint32_t a, uint32_t b, uint32_t c, uint32_t d, uint32_t e) = 0;   // 53
	virtual void Slot54(uint32_t a, uint32_t b, uint32_t c, uint32_t d) = 0;   // 54
	virtual void Slot55(uint32_t a, uint32_t b, uint32_t c) = 0;   // 55
	virtual void S56() = 0;   // 56
	virtual void S57() = 0;   // 57
	virtual void S58() = 0;   // 58
	virtual void Slot59(int32_t &a, int32_t &b, int32_t x, int32_t z) = 0;   // 59
	virtual void S60() = 0;   // 60
	virtual void S61() = 0;   // 61
	virtual void Slot62(uint32_t a, uint32_t b, uint32_t &index) = 0;   // 62
	virtual void S63() = 0;   // 63
	virtual bool SetFlagX(bool v) = 0;   // 64
	virtual bool GetFlagX() = 0;   // 65
	virtual void S66() = 0;   // 66
	virtual bool GetValA(uint32_t *out) = 0;   // 67
	virtual void Slot68(int32_t a, int32_t b) = 0;   // 68
	virtual bool GetValB(uint32_t *a, uint32_t *b) = 0;   // 69
	virtual void S70() = 0;   // 70
	virtual void S71() = 0;   // 71
	virtual bool SetBlinkPeriod(uint32_t v) = 0;   // 72
	virtual bool GetBlinkPeriod(uint32_t *out) = 0;   // 73
	virtual bool GetValC(uint32_t *a, uint32_t *b) = 0;   // 74
	virtual void S75() = 0;   // 75
	virtual void AddEditFlag(uint32_t f) = 0;   // 76
	virtual void SetEditFlags(uint32_t f) = 0;   // 77
	virtual void RemoveEditFlag(uint32_t f) = 0;   // 78
	virtual bool HasEditFlag(uint32_t f) = 0;   // 79
	virtual void S80() = 0;   // 80
	virtual void S81() = 0;   // 81
	virtual void S82() = 0;   // 82
	virtual void S83() = 0;   // 83
	virtual void S84() = 0;   // 84
	virtual bool GetImageA(void **image, cRZRect *area) = 0;   // 85
	virtual bool GetImageB(void **image, cRZRect *area) = 0;   // 86
	virtual void S87() = 0;   // 87
	virtual void S88() = 0;   // 88
	virtual bool SetValD(int32_t idx, uint32_t v) = 0;   // 89
};

class cGZWinTextEdit : public cGZWin, public cIGZWinTextEditX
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
	void BlinkToggle();   // 0x009BC60E
	void BlinkOn();   // 0x009BC635
	void StartScrollTimer();   // 0x009BCC74
	void StopScrollTimer();   // 0x009BCC93
	virtual bool GZOnMouseUpL(int32_t x, int32_t z, uint32_t flags);
	void TrimTrailingNewline();   // 0x009BD0AF
	virtual uint32_t Slot8();   // 8
	virtual void SetFont(cIGZFont *font);   // 9
	virtual bool SetFontID(uint32_t id);   // 10
	virtual bool GetFontID(uint32_t *id);   // 11
	virtual bool SetFontColorIdx(int32_t idx, uint32_t c);   // 12
	virtual bool SetFontColorAll(uint32_t c);   // 13
	virtual bool GetFontColorIdx(int32_t idx, uint32_t *out);   // 14
	virtual bool SetColorX(int32_t index, uint32_t value);   // 15
	virtual bool GetColorX(int32_t index, uint32_t *value);   // 16
	virtual bool ClearFontColor(int32_t idx);   // 17
	virtual void SetCaretColor(uint32_t c);   // 18
	virtual void SetHighlightColor(uint32_t c);   // 23
	virtual void GetOutline(uint32_t *color, uint8_t *flag);   // 24
	virtual void SetBackground(cIGZUnknown *image, uint8_t flag);   // 25
	virtual void ScrollLineUp();   // 26
	virtual void ScrollLineDown();   // 27
	virtual void SetOutlineUse(bool on, uint32_t color);   // 37
	virtual void SetGutter(uint32_t value);   // 42
	virtual void Slot50(uint32_t a, uint32_t b, uint32_t c, uint32_t d);   // 50
	virtual void Slot51(uint32_t a, uint32_t b, uint32_t c);   // 51
	virtual void Slot53(uint32_t a, uint32_t b, uint32_t c, uint32_t d, uint32_t e);   // 53
	virtual void Slot54(uint32_t a, uint32_t b, uint32_t c, uint32_t d);   // 54
	virtual void Slot55(uint32_t a, uint32_t b, uint32_t c);   // 55
	virtual void Slot59(int32_t &a, int32_t &b, int32_t x, int32_t z);   // 59
	virtual void Slot62(uint32_t a, uint32_t b, uint32_t &index);   // 62
	virtual bool SetFlagX(bool v);   // 64
	virtual bool GetFlagX();   // 65
	virtual bool GetValA(uint32_t *out);   // 67
	virtual void Slot68(int32_t a, int32_t b);   // 68
	virtual bool GetValB(uint32_t *a, uint32_t *b);   // 69
	virtual bool SetBlinkPeriod(uint32_t v);   // 72
	virtual bool GetBlinkPeriod(uint32_t *out);   // 73
	virtual bool GetValC(uint32_t *a, uint32_t *b);   // 74
	virtual void AddEditFlag(uint32_t f);   // 76
	virtual void SetEditFlags(uint32_t f);   // 77
	virtual void RemoveEditFlag(uint32_t f);   // 78
	virtual bool HasEditFlag(uint32_t f);   // 79
	virtual bool GetImageA(void **image, cRZRect *area);   // 85
	virtual bool GetImageB(void **image, cRZRect *area);   // 86
	virtual bool SetValD(int32_t idx, uint32_t v);   // 89
	bool SetBlinking(bool on);   // 0x009BC65C

	virtual bool Shutdown();
	virtual bool DoMessage(cGZMessage &msg);
	bool Fn99BE0A();   // 0x0099BE0A
	void AutoScroll();   // 0x009BCCCE
	bool ReleaseScrollbars(bool a, bool b);   // 0x009BCDBA
	static void PostBlinkMsg(cIGZWin *win);   // 0x009BD16C
	void Fn9BF98B();   // 0x009BF98B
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

template<int N> struct Idx {};
template<int N> struct Fill : Fill<N - 1> { virtual void f(Idx<N>) = 0; };
template<> struct Fill<0> {};

// (the window manager's slot 34: where the cursor is, relative to a window)
struct cTEMgr : Fill<34>
{
	virtual void GetCursorIn(cIGZWin *win, int32_t *x, int32_t *z) = 0;
};

// (cGZWinTextEdit's own virtuals behind the cGZWin ones, slots 152 and 153)
struct cTEVT : Fill<152>
{
	virtual bool V260() = 0;
	virtual bool V264() = 0;
};

// (a scrollbar-like object: slot 6 reads its value)
class cTEScroll : public cIGZUnknown
{
public:
	virtual void S3(); virtual void S4(); virtual void S5();
	virtual int32_t GetValue();   // slot 6
};

// (the text edit interface at +0xD8: slots 26 and 27 scroll a line and say
// whether they did)
struct cTEXI : Fill<26>
{
	virtual bool ScrollUp() = 0;
	virtual bool ScrollDown() = 0;
};

struct cTE5447B0 { void Fn(uint32_t v); };   // 0x005447B0
struct cTESvcPtr { cIGZBtnWinMgr *p; cTESvcPtr(); ~cTESvcPtr(); };   // 0x004177C0, 0x004177F0
#define REL_AT(o) { cIGZUnknown **pp_ = (cIGZUnknown **)((char *)this + (o)); if (*pp_) { (*pp_)->Release(); *pp_ = 0; } }
struct cTEV170 : Fill<92> { virtual void V170() = 0; };

// (an image: slot 12 gives its natural area)
struct cTEImg : Fill<12> { virtual const cRZRect *GetArea() = 0; };
// (a scrollbar-like window: slot 17 shows an image area)
struct cTEScrollW : Fill<17> { virtual void ShowImage(const cRZRect *area, cIGZUnknown *img, int32_t z) = 0; };
struct cTEI
{
	uint8_t pad00[0xfc];
	cTEScrollW *scrollA;   // +0xFC
	cTEScrollW *scrollB;   // +0x100
	cIGZUnknown *imgA;     // +0x104
	cIGZUnknown *imgB;     // +0x108
	cRZRect rectA;         // +0x10C
	cRZRect rectB;         // +0x11C
	bool SetImageA(cIGZUnknown *img, const cRZRect *r);   // 0x009BD278
	bool SetImageB(cIGZUnknown *img, const cRZRect *r);   // 0x009BD2F9
};

// (the interface half of the object, this at +0xD8; slots called through it)
struct cTEI2 : Fill<59>
{
	virtual void Slot59(int32_t &a, int32_t &b, int32_t x, int32_t z) = 0;   // 59
	virtual void S60() = 0;
	virtual void Slot61(uint32_t &a, uint32_t &b, uint32_t pos) = 0;   // 61
	virtual void Slot62(uint32_t line, uint32_t col, uint32_t &index) = 0;   // 62
	virtual uint32_t Slot63(uint32_t n) = 0;   // 63
	uint32_t m4;
	std::string text;   // +8
	uint8_t pad14[0x30 - 0x14];
	std::vector<uint32_t> lines;   // +0x30
	uint32_t selLine, selCol, selIndex;   // +0x3C
	uint32_t anchorA, anchorB;   // +0x48
	uint32_t editFlags;   // +0x50
	uint32_t mode;   // +0x54
	uint8_t pad58[0x84 - 0x58];
	int32_t gutter;       // +0x84
	int32_t width88;      // +0x88
	uint32_t pad8c;
	int32_t visCount;     // +0x90
	int32_t visFirst;     // +0x94
	uint32_t pad98;
	int32_t colPos;       // +0x9C
	int32_t scrollX;      // +0xA0
	uint8_t pada4[0xe8 - 0xa4];
	uint32_t caretColor;  // +0xE8
	uint32_t pathE8;
	uint32_t outlineColor;   // +0xF0
	int32_t charW;        // +0xF4
	cGZWin *outer() { return (cGZWin *)((char *)this - 0xd8); }
	void GetIndexAt(uint32_t *out, int32_t x, int32_t z);   // 0x009BD510
	uint32_t LineLen(uint32_t n);   // 0x009BD554
	void GetLineCol(uint32_t *line, uint32_t *col, uint32_t pos);   // 0x009BD593
	bool OffsetIndex(uint32_t line, uint32_t off, uint32_t *out);   // 0x009BD610
	bool SetSelEnd(uint32_t n);   // 0x009BD66E
	bool SetCaretLC(uint32_t line, uint32_t col);   // 0x009BD6B4
	void MoveWords(int32_t n);   // 0x009BD89D
	bool SetSelection(uint32_t a, uint32_t b);   // 0x009BD997
	bool ScrollUpI();   // 0x009BDE57
	bool ScrollDownI();   // 0x009BDE87
	bool ScrollHome();   // 0x009BDFC7
	bool ScrollEnd();   // 0x009BE009
	bool PageUp();   // 0x009BE063
	bool PageDown();   // 0x009BE0A9
	bool FitHeight();   // 0x009BE111
	void GetText(char *dst, uint32_t *n);   // 0x009BE2DB
};

// (character stepping for the text's encoding; remaining bytes, mode)
uint32_t __cdecl NextCharLenA(const char *p, uint32_t remaining, int32_t mode);   // 0x00912588
uint32_t __cdecl PrevCharLenA(const char *p, uint32_t pos, int32_t mode);   // 0x00912632
uint32_t __cdecl NextCharLenB(const char *p, uint32_t remaining, int32_t mode);   // 0x009106A9
uint32_t __cdecl PrevCharLenB(const char *p, uint32_t pos, int32_t mode);   // 0x0091073C

// (the whole object seen from outside: members used by the caret movers)
struct cTEFont : Fill<48> { virtual uint32_t TextWidth(const char *p, uint32_t len) = 0; };
struct cTESvcB : Fill<8>
{
	virtual bool Use(cIGZUnknown *o) = 0;   // 8
	virtual void S9() = 0; virtual void S10() = 0; virtual void S11() = 0; virtual void S12() = 0;
	virtual bool Get(uint32_t kind, uint32_t iid, cIGZUnknown **out, uint32_t a, uint32_t b, uint32_t c, uint32_t d) = 0;   // 13
};
cTESvcB *RZGetTESvcB();   // 0x00913C9E
struct cTEScr : Fill<5>
{
	virtual void SetPos(int32_t p) = 0;   // 5
	virtual void S6() = 0;
	virtual void SetRange(int32_t lo, int32_t hi) = 0;   // 7
	virtual void S8() = 0; virtual void S9() = 0; virtual void S10() = 0; virtual void S11() = 0;
	virtual void S12() = 0; virtual void S13() = 0; virtual void S14() = 0;
	virtual void SetPage(int32_t a, int32_t b) = 0;   // 15
};
struct cTEI35 : Fill<35> { virtual int32_t LineCount() = 0; };
struct cTEOuter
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
	uint8_t pad164[4];
	int32_t visCount;           // +0x168
	int32_t visFirst;           // +0x16C
	uint8_t pad170[4];
	int32_t colPos;             // +0x174
	int32_t scrollX;            // +0x178
	uint8_t pad17c[0x1a0 - 0x17c];
	cTEFont *font;              // +0x1A0
	uint8_t pad1a4[0x1cc - 0x1a4];
	int32_t charW;              // +0x1CC
	uint8_t pad1d0[4];
	cIGZUnknown *scrollV;       // +0x1D4
	cIGZUnknown *scrollH;       // +0x1D8
	uint8_t pad1dc[0x27c - 0x1dc];
	cIGZUnknown *kids[1];       // +0x27C
	void MoveCaretOuter(int32_t delta);   // 0x009BD71A
	bool KidCheck(uint32_t idx);   // 0x009BD9F2
	void ClampSel();   // 0x009BDA65
	uint32_t GetScrollX();   // 0x009BDDC2
	void Fn9BCE3D();   // 0x009BCE3D
	void UpdateScrollbars(bool full);   // 0x009BDCD1
	bool ColLeft();   // 0x009BDEC9
	bool ColRight();   // 0x009BDF39
	uint32_t MaxLineWidth(bool all);   // 0x009BDB00
};

// (the same interface seen with the text as a vector: the caret mover)
struct cTEI3 : Fill<61>
{
	virtual void Slot61(uint32_t &a, uint32_t &b, uint32_t pos) = 0;   // 61
	uint32_t m4;
	std::vector<char> text;   // +8
	uint8_t pad14[0x3c - 0x14];
	uint32_t selLine, selCol, selIndex;   // +0x3C
	uint8_t pad48[0x54 - 0x48];
	uint32_t mode;   // +0x54
	void MoveCaretI(int32_t delta);   // 0x009BD7FA
};

#pragma code_seg(".text$009BCCCE")
void cGZWinTextEdit::AutoScroll()
{
	if (Fn99BE0A())
	{
		int32_t w = GetW();
		int32_t h = GetH();
		int32_t x, z;
		((cTEMgr *)winMgr)->GetCursorIn(this, &x, &z);
		if (z < -2)
		{
			if (((cTEXI *)((char *)this + 0xd8))->ScrollUp())
				GZOnMouseMove(x, (uint32_t)AT32(0x1cc) >> 1, 0);
		}
		else if (z >= h + 2)
		{
			if (((cTEXI *)((char *)this + 0xd8))->ScrollDown())
				GZOnMouseMove(x, h - ((uint32_t)AT32(0x1cc) >> 1), 0);
		}
		else if (x < -2)
		{
			if (((cTEVT *)this)->V260())
				GZOnMouseMove(0, z, 0);
		}
		else if (x >= w + 2)
		{
			if (((cTEVT *)this)->V264())
				GZOnMouseMove(GetW(), z, 0);
		}
	}
}

#pragma code_seg(".text$009BCDBA")
bool cGZWinTextEdit::ReleaseScrollbars(bool a, bool b)
{
	bool any = false;
	if (a && AT32(0x1d4))
	{
		cIGZPieScroll *p = (cIGZPieScroll *)AT32(0x1d4);
		any = true;
		ChildDelete(p->AsIGZWin());
		((cIGZPieScroll *)AT32(0x1d4))->Release();
		AT32(0x1d4) = 0;
	}
	if (b && AT32(0x1d8))
	{
		cIGZPieScroll *p = (cIGZPieScroll *)AT32(0x1d8);
		any = true;
		ChildDelete(p->AsIGZWin());
		((cIGZPieScroll *)AT32(0x1d8))->Release();
		AT32(0x1d8) = 0;
	}
	if (any)
		Fn9BF98B();
}

#pragma code_seg(".text$009BD003")
bool cGZWinTextEdit::Shutdown()
{
	((cTE5447B0 *)((char *)this + 0x1a0))->Fn(0);
	cRZCallbackTimer *t1 = (cRZCallbackTimer *)((char *)this + 0x22c);
	if (t1->IsRunning())
		t1->Stop();
	cRZCallbackTimer *t2 = (cRZCallbackTimer *)((char *)this + 0x254);
	if (t2->IsRunning())
		t2->Stop();
	REL_AT(0x1d4)
	REL_AT(0x1d8)
	REL_AT(0x1dc)
	REL_AT(0x1e0)
	REL_AT(0x28c)
	return cGZWin::Shutdown();
}

#pragma code_seg(".text$009BD0E1")
bool cGZWinTextEdit::DoMessage(cGZMessage &msg)
{
	int32_t v;
	int32_t *pm;
	cTEScroll *s;
	switch (msg.type)
	{
	case 3:
		if (msg.data1 == 0x887113a3)
		{
			switch (msg.data2)
			{
			case 0:
				s = (cTEScroll *)AT32(0x1d4);
				if (s)
				{
					v = s->GetValue();
					pm = (int32_t *)((char *)this + 0x16c);
					goto common;
				}
				goto ok;
			case 1:
				s = (cTEScroll *)AT32(0x1d8);
				if (s)
				{
					v = s->GetValue();
					pm = (int32_t *)((char *)this + 0x178);
				common:
					if (v != *pm)
					{
						*pm = v;
						((cTEV170 *)this)->V170();
					}
				}
				goto ok;
			}
		}
		break;
	case 0x631b56cc:
		BlinkToggle();
		goto ok;
	case 0x631b56cd:
		AutoScroll();
		goto ok;
	}
	goto dflt;
ok:
	return true;
dflt:
	return cGZWin::DoMessage(msg);
}

#pragma code_seg(".text$009BD16C")
void cGZWinTextEdit::PostBlinkMsg(cIGZWin *win)
{
	cTESvcPtr mgr;
	if (mgr.p)
		mgr.p->PostMsgData(win, 0x631b56cc, 0, 0, 0);
}


#pragma code_seg(".text$009BD510")
void cTEI2::GetIndexAt(uint32_t *out, int32_t x, int32_t z)
{
	if (text.size() == 0)
		*out = 0;
	else
	{
		Slot59(z, x, x, z);
		*out = lines[z] + x;
	}
}

#pragma code_seg(".text$009BD554")
uint32_t cTEI2::LineLen(uint32_t n)
{
	if (text.empty())
		return 0;
	uint32_t cnt = lines.size();
	if (n >= cnt - 1)
		return text.size() - lines[cnt - 1];
	return lines[n + 1] - lines[n];
}

#pragma code_seg(".text$009BD593")
void cTEI2::GetLineCol(uint32_t *line, uint32_t *col, uint32_t pos)
{
	uint32_t i = 0;
	uint32_t cnt = lines.size();
	uint32_t t;
	if (cnt && !text.empty() && pos)
	{
		cnt--;
		if (cnt)
		{
			do
			{
				if (lines[i] <= pos)
				{
					if (lines[i + 1] > pos)
					{
						*line = i;
						t = pos - lines[i];
						goto store;
					}
					i++;
				}
			} while (i < cnt);
		}
		if (text[pos - 1] == '\n')
		{
			*line = i;
			*col = 0;
			return;
		}
		*line = cnt;
		t = pos - lines[cnt];
	store:
		*col = t;
	}
	else
	{
		*col = 0;
		*line = 0;
	}
}

#pragma code_seg(".text$009BD66E")
bool cTEI2::SetSelEnd(uint32_t n)
{
	if (n > text.size() || n == (uint32_t)-1)
		n = text.size();
	selIndex = n;
	Slot61(selLine, selCol, n);
	((cTEV170 *)outer())->V170();
	return true;
}

#pragma code_seg(".text$009BD6B4")
bool cTEI2::SetCaretLC(uint32_t line, uint32_t col)
{
	if (lines.empty())
	{
		selIndex = 0;
		selCol = 0;
		selLine = 0;
	}
	else
	{
		if (line >= lines.size())
			line = lines.size() - 1;
		uint32_t len = Slot63(line);
		if (col > len)
			col = len;
		selCol = col;
		selLine = line;
		Slot62(line, col, selIndex);
	}
	return true;
}

#pragma code_seg(".text$009BD71A")
void cTEOuter::MoveCaretOuter(int32_t delta)
{
	if (mode != 8 && mode < 100)
		selIndex += delta;
	else
	{
		while (delta > 0)
		{
			selIndex += NextCharLenA(selIndex + &text[0], text.size() - selIndex, mode);
			delta--;
		}
		if (delta < 0)
		{
			delta = -delta;
			do
			{
				selIndex -= PrevCharLenA(selIndex + &text[0], selIndex, mode);
			} while (--delta);
		}
	}
	if (selIndex < 0)
		selIndex = 0;
	else if ((uint32_t)selIndex > text.size())
		selIndex = text.size();
	((cTEI2 *)((char *)this + 0xd8))->Slot61(selLine, selCol, selIndex);
}

#pragma code_seg(".text$009BD7FA")
void cTEI3::MoveCaretI(int32_t delta)
{
	if (mode != 8 && mode != 100)
		selIndex += delta;
	else
	{
		if (delta > 0)
		{
			int32_t n = delta;
			do
			{
				selIndex += NextCharLenB(selIndex + &text[0], text.size() - selIndex, mode);
			} while (--n);
		}
		else if (delta < 0)
		{
			int32_t n = -delta;
			do
			{
				selIndex -= PrevCharLenB(selIndex + &text[0], selIndex, mode);
			} while (--n);
		}
	}
	if ((int32_t)selIndex < 0)
		selIndex = 0;
	else if (selIndex > text.size())
		selIndex = text.size();
	Slot61(selLine, selCol, selIndex);
}

#pragma code_seg(".text$009BD997")
bool cTEI2::SetSelection(uint32_t a, uint32_t b)
{
	if (a > text.size())
		a = text.size();
	if (b > text.size())
		b = text.size();
	selIndex = anchorB = b;
	anchorA = a;
	Slot61(selLine, selCol, b);
	((cTEV170 *)outer())->V170();
	return true;
}

#pragma code_seg(".text$009BD9F2")
bool cTEOuter::KidCheck(uint32_t idx)
{
	cIGZUnknown **pp = &kids[idx];
	if (*pp)
	{
		cTESvcB *svc = RZGetTESvcB();
		if (svc)
		{
			cIGZUnknown *o = 0;
			if (svc->Get(5, 0x5b523ba4, &o, (uint32_t)*pp, 0, 0, 0))
			{
				bool r = svc->Use(o);
				if (o)
					o->Release();
				return r;
			}
			if (o)
				o->Release();
		}
	}
	return false;
}

#pragma code_seg(".text$009BDA65")
void cTEOuter::ClampSel()
{
	if (text.empty())
	{
		selLine = selCol = selIndex = sel120 = sel124 = 0;
		return;
	}
	if ((uint32_t)selIndex > text.size())
		selIndex = text.size();
	((cTEI2 *)((char *)this + 0xd8))->Slot61(selLine, selCol, selIndex);
	if (sel124 > text.size())
		sel124 = text.size();
}


#pragma code_seg(".text$009BDCD1")
void cTEOuter::UpdateScrollbars(bool full)
{
	if (scrollV)
	{
		if (full && visCount)
		{
			int32_t range = ((cTEI35 *)((char *)this + 0xd8))->LineCount() - visCount;
			if (range < 0)
				range = 0;
			((cTEScr *)scrollV)->SetRange(0, range);
			((cTEScr *)scrollV)->SetPage(range, (uint32_t)((cTEI35 *)((char *)this + 0xd8))->LineCount() / visCount + 1);
		}
		((cTEScr *)scrollV)->SetPos(visFirst);
	}
	if (scrollH)
	{
		if (full && visCount)
		{
			int32_t w = MaxLineWidth(true);
			int32_t range = w - width160;
			if (range < 0)
				range = 0;
			((cTEScr *)scrollH)->SetRange(0, range);
			((cTEScr *)scrollH)->SetPage(range, w / width160 + 1);
		}
		((cTEScr *)scrollH)->SetPos(scrollX);
	}
}

#pragma code_seg(".text$009BDDC2")
uint32_t cTEOuter::GetScrollX()
{
	if (editFlags & 0x200)
	{
		cTEFont *f = font;
		const char *t = &text[0];
		return f->TextWidth(t, colPos);
	}
	return scrollX;
}

#pragma code_seg(".text$009BDE57")
bool cTEI2::ScrollUpI()
{
	if (visFirst > 0)
	{
		visFirst--;
		cTEOuter *o = (cTEOuter *)outer();
		o->UpdateScrollbars(false);
		((cTEV170 *)o)->V170();
		return true;
	}
	return false;
}

#pragma code_seg(".text$009BDE87")
bool cTEI2::ScrollDownI()
{
	if ((int32_t)(lines.size() - visCount - visFirst) > 0)
	{
		visFirst++;
		cTEOuter *o = (cTEOuter *)outer();
		o->UpdateScrollbars(false);
		((cTEV170 *)o)->V170();
		return true;
	}
	return false;
}

#pragma code_seg(".text$009BDEC9")
bool cTEOuter::ColLeft()
{
	if (editFlags & 0x200)
	{
		if (colPos > 0)
			colPos -= PrevCharLenB(&text[0] + colPos, colPos, mode);
	}
	else
	{
		if (!scrollH && (editFlags & 2))
			return true;
		if (scrollX > 0)
			scrollX -= charW;
		UpdateScrollbars(false);
	}
	((cTEV170 *)this)->V170();
	return true;
}

#pragma code_seg(".text$009BDF39")
bool cTEOuter::ColRight()
{
	if (editFlags & 0x200)
	{
		if ((uint32_t)colPos < text.size())
			colPos += NextCharLenB(&text[0] + colPos, text.size() - colPos, mode);
	}
	else
	{
		if (!scrollH && (editFlags & 2))
			return true;
		if (scrollX <= width160)
			scrollX += charW;
		if (scrollX > width160)
			scrollX = width160;
		UpdateScrollbars(false);
	}
	((cTEV170 *)this)->V170();
	return true;
}

#pragma code_seg(".text$009BE009")
bool cTEI2::ScrollEnd()
{
	if ((int32_t)(lines.size() - visCount - visFirst) > 0)
	{
		visFirst = lines.size() - visCount;
		colPos = 0;
		scrollX = 0;
		cTEOuter *o = (cTEOuter *)outer();
		o->UpdateScrollbars(false);
		((cTEV170 *)o)->V170();
		return true;
	}
	return false;
}

#pragma code_seg(".text$009BE063")
bool cTEI2::PageUp()
{
	if (visFirst)
	{
		if (visFirst >= visCount)
			visFirst = visFirst - visCount;
		else
			visFirst = 0;
		cTEOuter *o = (cTEOuter *)outer();
		o->UpdateScrollbars(false);
		((cTEV170 *)o)->V170();
		return true;
	}
	return false;
}

#pragma code_seg(".text$009BE0A9")
bool cTEI2::PageDown()
{
	if ((int32_t)(lines.size() - visCount - visFirst) > 0)
	{
		if ((uint32_t)visFirst < lines.size() - visCount)
			visFirst = visCount + visFirst;
		else
			visFirst = lines.size() - 1;
		cTEOuter *o = (cTEOuter *)outer();
		o->UpdateScrollbars(false);
		((cTEV170 *)o)->V170();
		return true;
	}
	return false;
}

#pragma code_seg(".text$009BE2DB")
void cTEI2::GetText(char *dst, uint32_t *n)
{
	if (*n > text.size())
		*n = text.size();
	text.copy(dst, *n, 0);
}
#pragma code_seg()

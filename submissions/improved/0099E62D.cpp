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
#include <vector>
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
	bool Intersects(const cRZRect *other) const;   // 0x0099C1E1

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
bool InvalidateChildCallback(cIGZWin *parent, uint32_t id, void *object, void *context);   // 0x0099B9AC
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

//@DEF_BEGIN
#pragma code_seg(".text$0099D922")
cGZWinChildList::cGZWinChildList(const cGZWinChildList &other)
	: children(other.children), lockCount(0)
{
}
#pragma code_seg()
//@DEF_END

class cIGZWinMessageFilter : public cIGZUnknown
{
public:
	virtual bool FilterMessage(cIGZWin *win, cGZMessage &msg) = 0;   // slot 3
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
	virtual void Show(bool show) = 0;   // slot 5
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
	virtual void InvalidateWindow(cIGZWin *win) = 0;   // slot 7
	virtual void Present() = 0;   // slot 8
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
	virtual void RegisterWindow(cIGZWin *win) = 0;     // slot 20
	virtual void UnregisterWindow(cIGZWin *win) = 0;   // slot 21
	virtual void Unknown22(cIGZWin *win) = 0;
	virtual bool DeleteWindow(cIGZWin *win) = 0;   // slot 23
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
	virtual bool SetFocus(cIGZWin *win) = 0;   // slot 37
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
	virtual bool ProcessMessage(cGZMessage const &msg) = 0;   // slot 14
};

// (the graphics system and draw buffers make colours: slots 34 and 30)
class cIGZBuffer;

class cIGZGraphicSystem : public cIGZUnknown
{
public:
	virtual void CreateSurface(cIGZWinSurface **surface) = 0;   // slot 3
	virtual void Unused04() = 0; virtual void Unused05() = 0;
	virtual void Unused06() = 0; virtual void Unused07() = 0;
	virtual cIGZBuffer *GetScreenBuffer() = 0;   // slot 8
	virtual void Unused09() = 0; virtual void Unused10() = 0; virtual void Unused11() = 0;
	virtual void Unused12() = 0; virtual void Unused13() = 0; virtual void Unused14() = 0;
	virtual void Unused15() = 0; virtual void Unused16() = 0; virtual void Unused17() = 0;
	virtual void Unused18() = 0; virtual void Unused19() = 0; virtual void Unused20() = 0;
	virtual void Unused21() = 0; virtual void Unused22() = 0; virtual void Unused23() = 0;
	virtual void Unused24() = 0; virtual void Unused25() = 0; virtual void Unused26() = 0;
	virtual void Unused27() = 0; virtual void Unused28() = 0; virtual void Unused29() = 0;
	virtual void Unused30() = 0; virtual void Unused31() = 0; virtual void Unused32() = 0;
	virtual void Unused33() = 0;
	virtual uint32_t MakeColor(uint8_t red, uint8_t green, uint8_t blue) = 0;   // slot 34
	virtual void Unused35() = 0;
	virtual void UnmakeColor(uint32_t color, uint8_t &red, uint8_t &green, uint8_t &blue) = 0;   // slot 36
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
	virtual void Slot03() = 0;
	virtual void Slot04() = 0;
	virtual void Unused05() = 0;
	virtual void SetClipRect(const cRZRect *rect) = 0;   // slot 6
	virtual void Unused07() = 0;
	virtual void SetDrawRect(const cRZRect *rect) = 0;   // slot 8
	virtual void Slot09() = 0;
	virtual void Slot10() = 0;
	virtual void Slot11() = 0;
	virtual void Unused12() = 0; virtual void Unused13() = 0; virtual void Unused14() = 0;
	virtual void Slot15() = 0;
	virtual void Unused16() = 0; virtual void Unused17() = 0; virtual void Unused18() = 0;
	virtual void Slot19() = 0;
	virtual void Unused20() = 0;
	virtual void SetColor(uint32_t color) = 0;   // slot 21
	virtual void Slot22(uint32_t value) = 0;
	virtual void Slot23(bool value) = 0;
	virtual void Unused24() = 0;
	virtual void Unused25() = 0; virtual void Unused26() = 0; virtual void Unused27() = 0;
	virtual void Unused28() = 0; virtual void Unused29() = 0; virtual void Unused30() = 0;
	virtual void Unused31() = 0; virtual void Unused32() = 0; virtual void Unused33() = 0;
	virtual void DrawLine(int32_t x1, int32_t y1, int32_t x2, int32_t y2) = 0;   // slot 34
	virtual void FillRect(const cRZRect *rect) = 0;   // slot 35
	virtual void Unused36() = 0; virtual void Unused37() = 0; virtual void Unused38() = 0;
	virtual void Unused39() = 0; virtual void Unused40() = 0; virtual void Unused41() = 0;
	virtual void Slot42() = 0;
	virtual void Slot43() = 0;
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
	virtual uint32_t MakeColor(uint8_t red, uint8_t green, uint8_t blue) = 0;   // slot 30
	virtual void UnmakeColor(uint32_t color, uint8_t &red, uint8_t &green, uint8_t &blue) = 0;   // slot 31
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
	virtual cIGZWin *GetChildWithKeyEquivalent(uint32_t key, uint32_t modifiers) = 0;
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
	virtual cIGZWinDraw *GetMember6C() = 0;
	virtual void *GetMember68() = 0;
	virtual void Slot095() = 0;
	virtual void Slot095Recursive() = 0;
	virtual void Slot097() = 0;
	virtual void Slot097Recursive() = 0;
	virtual void Slot099() = 0;
	virtual bool Slot100(bool value) = 0;
	virtual cIGZBuffer *GetDrawBuffer() = 0;
	virtual bool GetFillColor(uint32_t &color) = 0;
	virtual uint32_t GetFillColorNative() = 0;
	virtual void GetFillColorRGB(uint8_t &red, uint8_t &green, uint8_t &blue) = 0;
	virtual bool SetFillColor(uint32_t color) = 0;
	virtual void SetFillColorNative(uint32_t color) = 0;
	virtual void SetFillColorRGB(uint8_t red, uint8_t green, uint8_t blue) = 0;
	virtual uint32_t MakeColor(uint8_t red, uint8_t green, uint8_t blue) = 0;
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
	virtual uint32_t IsPointInArea(int32_t x, int32_t y) = 0;
	virtual bool PlotComposite() = 0;
	virtual bool PlotPresent() = 0;
	virtual void SetFillColorPacked(uint32_t color) = 0;
	virtual uint32_t GetFillColorPacked() = 0;
	virtual uint32_t MakeColorFromPacked(uint32_t packed) = 0;
	virtual uint32_t GetPackedColor(uint32_t color) = 0;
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
	virtual cIGZWin *GetChildWithKeyEquivalent(uint32_t key, uint32_t modifiers);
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
	virtual cIGZWinDraw *GetMember6C();
	virtual void *GetMember68();
	virtual void Slot095();
	virtual void Slot095Recursive();
	virtual void Slot097();
	virtual void Slot097Recursive();
	virtual void Slot099();
	virtual bool Slot100(bool value);
	virtual cIGZBuffer *GetDrawBuffer();
	virtual bool GetFillColor(uint32_t &color);
	virtual uint32_t GetFillColorNative();
	virtual void GetFillColorRGB(uint8_t &red, uint8_t &green, uint8_t &blue);
	virtual bool SetFillColor(uint32_t color);
	virtual void SetFillColorNative(uint32_t color);
	virtual void SetFillColorRGB(uint8_t red, uint8_t green, uint8_t blue);
	virtual uint32_t MakeColor(uint8_t red, uint8_t green, uint8_t blue);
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
	virtual uint32_t IsPointInArea(int32_t x, int32_t y);
	virtual bool PlotComposite();
	virtual bool PlotPresent();
	virtual void SetFillColorPacked(uint32_t color);
	virtual uint32_t GetFillColorPacked();
	virtual uint32_t MakeColorFromPacked(uint32_t packed);
	virtual uint32_t GetPackedColor(uint32_t color);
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
	bool SurfaceNeedsUpdate();   // 0x0099C20D
	bool UpdateSurface();        // 0x0099C026
	bool RefreshSurface();       // 0x0099BA3E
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

#pragma code_seg(".text$0099B7A3")
uint32_t cGZWin::Release()
{
	if (refCount > 1)
		return --refCount;
	delete this;
	return 0;
}

#pragma code_seg(".text$0099B7BD")
void cGZWin::InvalidateParentChain()
{
	for (cIGZWin *win = GetParentWin(); win; win = win->GetParentWin())
	{
		win->InvalidateSelf();
		if (win->GetFlag(0x8000000))
			break;
	}
}

#pragma code_seg(".text$0099B7EE")
cIGZWin *cGZWin::GetParentWin()
{
	return parent;
}

#pragma code_seg(".text$0099B7F2")
bool cGZWin::SetParentWin(cIGZWin *win)
{
	cIGZWin *oldParent = parent;
	if (oldParent != win)
	{
		if (oldParent && win)
		{
			if (!oldParent->ChildRemove(this))
				return false;
			if (notificationTarget == oldParent)
				notificationTarget = NULL;
		}
		if (!notificationTarget)
			notificationTarget = win;
		parent = win;
	}
	return true;
}

#pragma code_seg(".text$0099B833")
bool cGZWin::ChildDelete(cIGZWin *win)
{
	return winMgr->DeleteWindow(win);
}

#pragma code_seg(".text$0099B83B")
bool cGZWin::ChildToFrontByID(uint32_t id)
{
	return ChildToFront(GetChildWindowFromID(id));
}

#pragma code_seg(".text$0099B856")
bool cGZWin::PullToFront()
{
	if (parent)
		return parent->ChildToFront(this);
	return false;
}

#pragma code_seg(".text$0099B86B")
bool cGZWin::SendToBack()
{
	if (parent)
		return parent->ChildToBack(this);
	return false;
}

#pragma code_seg(".text$0099B880")
bool cGZWin::MoveRelativeTo(cIGZWin *win, bool above)
{
	if (GetParentWin())
		return GetParentWin()->ChildMoveRelative(this, win, above);
	return false;
}

#pragma code_seg(".text$0099B8AB")
bool cGZWin::GetChildAs(uint32_t id, uint32_t iid, void **outPtr)
{
	cIGZWin *child = GetChildWindowFromID(id);
	if (child)
		return child->QueryInterface(iid, outPtr);
	return false;
}

#pragma code_seg(".text$0099B8D0")
bool cGZWin::GetChildAsRecursive(uint32_t id, uint32_t iid, void **outPtr)
{
	cIGZWin *child = GetChildWindowFromIDRecursive(id);
	if (child)
		return child->QueryInterface(iid, outPtr);
	return false;
}

#pragma code_seg(".text$0099B8F5")
bool cGZWin::WindowToWindowCoordinates(cIGZWin *other, int32_t &x, int32_t &y) const
{
	if (other)
	{
		WindowToScreenCoordinates(x, y);
		other->ScreenToWindowCoordinates(x, y);
		return true;
	}
	return false;
}

#pragma code_seg(".text$0099B929")
bool cGZWin::IsWinInParentChain(cIGZWin *win)
{
	for (cIGZWin *parentWin = GetParentWin(); parentWin; parentWin = parentWin->GetParentWin())
	{
		if (parentWin == win)
			return true;
	}
	return false;
}

#pragma code_seg(".text$0099B94A")
cGZWinChildList *cGZWin::LockChildren()
{
	cGZWinChildList *list = childList;
	list->lockCount++;
	return list;
}

#pragma code_seg(".text$0099B951")
cIGZWinKeyAccelerator *cGZWin::GetKeyboardAccelerator()
{
	return keyAccelerator;
}

#pragma code_seg(".text$0099B955")
void cGZWin::SetKeyboardAccelerator(cIGZWinKeyAccelerator *accelerator)
{
	if (accelerator != keyAccelerator)
	{
		if (keyAccelerator)
			keyAccelerator->Release();
		keyAccelerator = accelerator;
		if (accelerator)
			accelerator->AddRef();
	}
}

#pragma code_seg(".text$0099B980")
bool cGZWin::AccelerateKeyboardMsg(cGZMessage const &msg)
{
	if (keyAccelerator)
		return keyAccelerator->ProcessMessage(msg);
	return false;
}

#pragma code_seg(".text$0099B993")
void cGZWin::SetCursor(cIGZCursor *cursor, bool update)
{
	this->cursor = cursor;
	if (update)
		UpdateCursor();
}

#pragma code_seg(".text$0099BA07")
bool cGZWin::Plot()
{
	bool result = PlotComposite() && PlotPresent();
	if (!suppressPresent)
		winMgr->Present();
	return result;
}

#pragma code_seg(".text$0099BA92")
bool cGZWin::SetSurfaceEffect(bool enable)
{
	if (!surface)
		return false;
	if (enable)
	{
		cIGZDrawService *service = RZGetDrawService();
		if (!service)
			return false;
		surface->SetEffect(service->GetEffect(0x08963F6C));
	}
	else
		surface->ClearEffect();
	return true;
}

#pragma code_seg(".text$0099BADC")
uint32_t cGZWin::MakeColor(uint8_t red, uint8_t green, uint8_t blue)
{
	if (member68)
		return member68->MakeColor(red, green, blue);
	cIGZGraphicSystem *graphics = RZGetGraphicSystem();
	if (graphics)
		return graphics->MakeColor(red, green, blue);
	return 0;
}

#pragma code_seg(".text$0099BB08")
uint32_t cGZWin::MakeColorFromPacked(uint32_t packed)
{
	uint8_t red = (uint8_t)(packed >> 16);
	uint8_t green = (uint8_t)(packed >> 8);
	if (member68)
		return member68->MakeColor(red, green, (uint8_t)packed);
	cIGZGraphicSystem *graphics = RZGetGraphicSystem();
	if (graphics)
		return graphics->MakeColor(red, green, (uint8_t)packed);
	return 0;
}

#pragma code_seg(".text$0099BB5A")
uint32_t cGZWin::GetPackedColor(uint32_t color)
{
	uint8_t red, green, blue;
	if (member68)
		member68->UnmakeColor(color, red, green, blue);
	else
	{
		cIGZGraphicSystem *graphics = RZGetGraphicSystem();
		if (graphics)
			graphics->UnmakeColor(color, red, green, blue);
	}
	return 0xFF000000 | (red << 16) | (green << 8) | blue;
}

#pragma code_seg(".text$0099BBBE")
bool cGZWin::IsTransparentAt(int32_t x, int32_t y)
{
	if (surface && surface->IsValid() && surface->Lock(0x800))
	{
		bool result = surface->Plot(x, y);
		surface->Unlock(0x800);
		return result;
	}
	return false;
}

#pragma code_seg(".text$0099BC0E")
bool cGZWin::CompareIDs(cIGZWin *a, cIGZWin *b, void *context)
{
	return a->GetID() < b->GetID();
}

#pragma code_seg(".text$0099BC31")
bool cGZWin::IsInitialized()
{
	return GetFlag(0x4000);
}

#pragma code_seg(".text$0099BC3F")
uint32_t cGZWin::SetInitialized(bool value)
{
	return SetFlag(0x4000, value);
}

#pragma code_seg(".text$0099BC53")
int32_t cGZWin::GetL() const
{
	return area.left;
}

#pragma code_seg(".text$0099BC5A")
int32_t cGZWin::GetR() const
{
	return area.right;
}

#pragma code_seg(".text$0099BC61")
int32_t cGZWin::GetB() const
{
	return area.bottom;
}

#pragma code_seg(".text$0099BC68")
void cGZWin::SetW(int32_t width)
{
	return SetArea(area.left, area.top, area.left + width, area.bottom);
}

#pragma code_seg(".text$0099BC8F")
void cGZWin::SetH(int32_t height)
{
	return SetArea(area.left, area.top, area.right, area.top + height);
}

#pragma code_seg(".text$0099BCB6")
void cGZWin::SetSize(int32_t width, int32_t height)
{
	return SetArea(area.left, area.top, area.left + width, area.top + height);
}

#pragma code_seg(".text$0099BCE1")
const cRZRect *cGZWin::GetAreaPtr() const
{
	return &area;
}

#pragma code_seg(".text$0099BCE8")
const cRZRect *cGZWin::GetAreaAbsolutePtr() const
{
	return &areaAbsolute;
}

#pragma code_seg(".text$0099BCEC")
void cGZWin::GetArea(cRZRect &rect) const
{
	rect = area;
}

#pragma code_seg(".text$0099BD01")
void cGZWin::GetAreaAbsolute(cRZRect &rect) const
{
	rect = areaAbsolute;
}

#pragma code_seg(".text$0099BD13")
void cGZWin::SetSizeFromPoint(cRZPoint const &size)
{
	return SetSize(size.x, size.y);
}

#pragma code_seg(".text$0099BD27")
void cGZWin::GZWinOffset(int32_t dx, int32_t dy)
{
	return SetArea(area.left + dx, area.top + dy, area.right + dx, area.bottom + dy);
}

#pragma code_seg(".text$0099BD5E")
void cGZWin::WindowToScreenCoordinates(int32_t &x, int32_t &y) const
{
	x += areaAbsolute.left;
	y += areaAbsolute.top;
}

#pragma code_seg(".text$0099BD73")
void cGZWin::ScreenToWindowCoordinates(int32_t &x, int32_t &y) const
{
	int32_t dx = 0;
	int32_t dy = 0;
	WindowToScreenCoordinates(dx, dy);
	x -= dx;
	y -= dy;
}

#pragma code_seg(".text$0099BDA4")
void cGZWin::SetMemberA0(uint32_t a, uint32_t b)
{
	unknownA0 = a;
	unknownA4 = b;
}

#pragma code_seg(".text$0099BDBB")
bool cGZWin::GetFlag(uint32_t flag) const
{
	return (flags & flag) != 0;
}

#pragma code_seg(".text$0099BDCE")
bool cGZWin::IsVisible() const
{
	return GetFlag(1);
}

#pragma code_seg(".text$0099BDD9")
bool cGZWin::IsEnabled() const
{
	return GetFlag(2);
}

#pragma code_seg(".text$0099BDE4")
bool cGZWin::WinMgrCall37()
{
	return winMgr->SetFocus(this);
}

#pragma code_seg(".text$0099BDF3")
cIGZWin *cGZWin::WinMgrCall36()
{
	return winMgr->Unknown36();
}

#pragma code_seg(".text$0099BDFE")
bool cGZWin::WinMgrCall29()
{
	return winMgr->Unknown29(this);
}

#pragma code_seg(".text$0099BE0A")
bool cGZWin::WinMgrCall28()
{
	return winMgr->Unknown28() == this;
}

#pragma code_seg(".text$0099BE1E")
bool cGZWin::WinMgrCall30()
{
	return winMgr->Unknown30(this);
}

#pragma code_seg(".text$0099BE2A")
cIGZWin *cGZWin::GetMainWindow()
{
	return winMgr->GetMainWindow();
}

#pragma code_seg(".text$0099BE32")
bool cGZWin::IsWindowValid(cIGZWin *win)
{
	return winMgr->IsWindowValid(win);
}

#pragma code_seg(".text$0099BE3A")
cIGZWin *cGZWin::GetWindowFromPoint(int32_t x, int32_t z)
{
	return winMgr->GetWindowFromPoint(x, z);
}

#pragma code_seg(".text$0099BE42")
void cGZWin::SetNotificationTarget(cIGZWin *target)
{
	notificationTarget = target;
}

#pragma code_seg(".text$0099BE4C")
cIGZWin *cGZWin::GetNotificationTarget()
{
	return notificationTarget;
}

#pragma code_seg(".text$0099BE50")
cIGZString *cGZWin::GetCaption() const
{
	return const_cast<cRZString *>(&caption);
}

#pragma code_seg(".text$0099BE54")
cIGZString &cGZWin::SetCaption(cIGZString const &text)
{
	return static_cast<cIGZString &>(caption) = text;
}

#pragma code_seg(".text$0099BE5C")
void cGZWin::SetID(uint32_t id)
{
	this->id = id;
}

#pragma code_seg(".text$0099BE6A")
bool cGZWin::SetInstanceID(uint32_t id)
{
	instanceID = id;
	return true;
}

#pragma code_seg(".text$0099BE79")
uint32_t cGZWin::GetInstanceID() const
{
	return instanceID;
}

#pragma code_seg(".text$0099BE80")
uint32_t cGZWin::GetKeyEquivalent()
{
	return keyEquivalent;
}

#pragma code_seg(".text$0099BE87")
void cGZWin::SetKeyEquivalent(uint32_t value)
{
	keyEquivalent = value;
}

#pragma code_seg(".text$0099BE94")
bool cGZWin::CheckKeyEquivalent(uint32_t key, uint32_t modifiers)
{
	return MakeKeyEquivalent(key, modifiers) == keyEquivalent;
}

#pragma code_seg(".text$0099BEB6")
uint32_t cGZWin::MakeKeyEquivalent(uint32_t key, uint32_t modifiers)
{
	return (modifiers << 16) | (key & 0xFFFF);
}

#pragma code_seg(".text$0099BECC")
void cGZWin::InvalidateSelf()
{
	dirty = true;
}

#pragma code_seg(".text$0099BED1")
void cGZWin::InvalidateSelfAndParents()
{
	InvalidateSelf();
	if (!GetFlag(0x8000000))
		InvalidateParentChain();
}

#pragma code_seg(".text$0099BEF9")
cIGZWinDraw *cGZWin::GetMember6C()
{
	return member6C;
}

#pragma code_seg(".text$0099BEFD")
void *cGZWin::GetMember68()
{
	return member68;
}

#pragma code_seg(".text$0099BF01")
bool cGZWin::SetKeyboard(cIGZKeyboard *keyboard)
{
	this->keyboard = keyboard;
	return keyboard != NULL;
}

#pragma code_seg(".text$0099BF14")
cIGZCursorManager *cGZWin::GetCursorManager()
{
	return winMgr->GetCursorManager();
}

#pragma code_seg(".text$0099BF1F")
void cGZWin::SetFillColorNative(uint32_t color)
{
	uint32_t red, green, blue;
	cIGZGraphicSystem *graphics = RZGetGraphicSystem();
	graphics->UnmakeColor(color, (uint8_t &)red, (uint8_t &)green, (uint8_t &)blue);
	SetFillColorRGB((uint8_t)red, (uint8_t)green, (uint8_t)blue);
}

#pragma code_seg(".text$0099BF5E")
bool cGZWin::SetFillColor(uint32_t color)
{
	fillColor = color;
	return true;
}

#pragma code_seg(".text$0099BF6D")
void cGZWin::SetFillColorPacked(uint32_t color)
{
	fillColor = color;
}

#pragma code_seg(".text$0099BF7A")
uint32_t cGZWin::GetFillColorNative()
{
	cIGZGraphicSystem *graphics = RZGetGraphicSystem();
	const uint8_t *c = (const uint8_t *)&fillColor;
	return graphics->MakeColor(c[2], c[1], c[0]);
}

#pragma code_seg(".text$0099BFA5")
uint32_t cGZWin::GetFillColorPacked()
{
	return fillColor;
}

#pragma code_seg(".text$0099BFAC")
void cGZWin::SetFillColorRGB(uint8_t red, uint8_t green, uint8_t blue)
{
	fillColor = (((red << 8) | green) << 8) | blue;
}

#pragma code_seg(".text$0099BFC9")
void cGZWin::GetFillColorRGB(uint8_t &red, uint8_t &green, uint8_t &blue)
{
	const uint8_t *c = (const uint8_t *)&fillColor;
	red = c[2];
	green = c[1];
	blue = c[0];
}

#pragma code_seg(".text$0099BFEC")
bool cGZWin::SendMsg(cIGZWin *win, cGZMessage const &msg)
{
	if (winMgr->IsWindowValid(win))
		return win->DoMessage(const_cast<cGZMessage &>(msg));
	return false;
}

#pragma code_seg(".text$0099C011")
bool cGZWin::PostMsg(cIGZWin *win, cGZMessage const &msg)
{
	winMgr->PostMessage(win, msg);
	return true;
}

#pragma code_seg(".text$0099C25F")
void cGZWin::SetFadeEffectPeriod(int32_t a, int32_t b)
{
	fadeA = a;
	fadeB = b;
}

#pragma code_seg(".text$0099C276")
void cGZWin::GetFadeEffectPeriod(int32_t &a, int32_t &b)
{
	a = fadeA;
	b = fadeB;
}

#pragma code_seg(".text$0099C2C3")
bool cGZWin::Init()
{
	if (!IsInitialized())
	{
		SetInitialized(true);
		if ((flags & 0x10000) && (flags & 1))
			Slot100(true);
		Slot095Recursive();
	}
	return true;
}

#pragma code_seg(".text$0099C303")
void cGZWin::CenterWindowInRectPtr(const cRZRect *rect)
{
	if (rect)
	{
		int32_t x = rect->left + (rect->Width() - area.Width()) / 2;
		int32_t y = rect->top + (rect->Height() - area.Height()) / 2;
		SetArea(x, y, x + area.Width(), y + area.Height());
	}
}

#pragma code_seg(".text$0099C373")
void cGZWin::CenterWindowInRect(const cRZRect &rect)
{
	int32_t x = rect.left + (rect.Width() - area.Width()) / 2;
	int32_t y = rect.top + (rect.Height() - area.Height()) / 2;
	SetArea(x, y, x + area.Width(), y + area.Height());
}

#pragma code_seg(".text$0099C468")
void cGZWin::UpdateCursor()
{
	if (!cursor)
		cursor = winMgr->GetCursorManager()->GetCursor(1);
	if (cursor)
		cursor->Show(true);
}

#pragma code_seg(".text$0099C6F8")
void cGZWin::Slot095()
{
	member68 = GetDrawBuffer();
	suppressPresent = true;
	if (!member68)
	{
		for (cIGZWin *win = GetParentWin(); win; win = win->GetParentWin())
		{
			cIGZBuffer *buffer = win->GetDrawBuffer();
			if (buffer)
			{
				member68 = buffer;
				break;
			}
			if (GetFlag(0x8000000))
				break;
		}
		if (!member68)
		{
			cGraphicSystemPtr graphics;
			if (graphics)
			{
				member68 = static_cast<cIGZGraphicSystem *>(graphics)->GetScreenBuffer();
				suppressPresent = false;
			}
		}
	}
	{
		cIGZBufferPixels *pixels = NULL;
		member6C = NULL;
		if (member68 && member68->QueryInterface(0xAB300B2B, (void **)&pixels))
			member6C = pixels->GetPixels();
		if (pixels)
			pixels->Release();
	}
	Slot097Recursive();
}

#pragma code_seg(".text$0099C7BA")
bool cGZWin::UpdateDrawArea()
{
	cIGZWin *win = GetParentWin();
	GetArea(rectB8);
	for (; win; win = win->GetParentWin())
	{
		if (win->GetDrawBuffer())
			break;
		rectB8.Offset(win->GetL(), win->GetT());
	}
	return true;
}

#pragma code_seg(".text$0099C81B")
int32_t cGZWin::GetW() const
{
	return area.Width();
}

#pragma code_seg(".text$0099C82A")
int32_t cGZWin::GetH() const
{
	return area.bottom - area.top;
}

#pragma code_seg(".text$0099C837")
void cGZWin::SetArea(int32_t left, int32_t top, int32_t right, int32_t bottom)
{
	int32_t width = right - left;
	int32_t height = bottom - top;
	bool resized = width != area.Width() || height != area.Height();
	area.left = left;
	area.top = top;
	area.right = left + width;
	area.bottom = top + height;
	if ((flags & 0x10000) && resized)
		Slot100(true);
	Slot090();
	Slot097Recursive();
}

#pragma code_seg(".text$0099C8C5")
void cGZWin::GZWinMoveTo(int32_t x, int32_t y)
{
	cRZRect &rect = area;
	return SetArea(x, y, x + rect.Width(), y + rect.Height());
}

#pragma code_seg(".text$0099C8F5")
bool cGZWin::IsPointInWindowWindowCoordinates(int32_t x, int32_t y)
{
	bool inside = y >= 0 && x >= 0 && y < area.Height() && x < area.Width();
	if (GetFlag(0x80000) && inside)
		inside = !IsTransparentAt(x, y);
	return inside;
}

#pragma code_seg(".text$0099C960")
uint32_t cGZWin::IsPointInArea(int32_t x, int32_t y)
{
	return area.Contains(x, y) != 0;
}

#pragma code_seg(".text$0099C97C")
bool cGZWin::IsPointInWindowScreenCoordinates(int32_t x, int32_t y)
{
	bool result = areaAbsolute.Contains(x, y) != 0;
	if (GetFlag(0x80000) && result)
	{
		ScreenToWindowCoordinates(x, y);
		result = !IsTransparentAt(x, y);
	}
	return result;
}

#pragma code_seg(".text$0099C9DF")
bool cGZWin::FocusWindow(cIGZWin *win)
{
	if (winMgr->IsWindowValid(win))
	{
		winMgr->SetFocus(win);
		return true;
	}
	return false;
}

#pragma code_seg(".text$0099CA0B")
bool cGZWin::SetWindowManager(cIGZWinMgr *winMgr)
{
	this->winMgr = winMgr;
	return winMgr != NULL;
}

#pragma code_seg(".text$0099CA1E")
bool cGZWin::GetFillColor(uint32_t &color)
{
	color = fillColor;
	return true;
}

#pragma code_seg(".text$0099CA2F")
bool cGZWin::SendMsgData(cIGZWin *win, uint32_t type, uint32_t data1, uint32_t data2, uint32_t data3)
{
	cGZMessage msg = { type, data1, data2, data3 };
	return SendMsg(win, msg);
}

#pragma code_seg(".text$0099CA60")
bool cGZWin::PostMsgData(cIGZWin *win, uint32_t type, uint32_t data1, uint32_t data2, uint32_t data3)
{
	cGZMessage msg = { type, data1, data2, data3 };
	return PostMsg(win, msg);
}

#pragma code_seg(".text$0099CA91")
void cGZWin::SetShadeColor(uint32_t color)
{
	shadeColor = color;
}

#pragma code_seg(".text$0099CA9E")
void cGZWin::GetShadeColor(uint32_t &color)
{
	color = shadeColor;
}

#pragma code_seg(".text$0099CAAD")
void cGZWin::Fade(uint32_t target, int32_t period)
{
	if ((flags & 0x20) && (flags & 0x10000))
	{
		cRZVariant *variant = new cRZVariant;
		variant->SetValUint8(target);
		SetParam(0xE6E998FB, variant);
		uint32_t start = clock();
		variant = new cRZVariant;
		variant->SetValUint32(start);
		SetParam(0xE6E998FC, variant);
		variant = new cRZVariant;
		variant->SetValSint32(period);
		SetParam(0xE6E998FD, variant);
		if (surface)
		{
			cIGZWinSurfaceFade *fade = NULL;
			if (surface->QueryInterface(0x86D72B57, (void **)&fade))
				fade->SetFade(0xFF, 0xFF, 0xFF, target);
			if (fade)
				fade->Release();
		}
	}
}

#pragma code_seg(".text$0099CCF0")
bool cGZWin::DoMessage(cGZMessage &msg)
{
	FilterList::iterator it = filters.begin();
	bool handled = false;
	bool wasIterating = iteratingFilters;
	iteratingFilters = true;
	for (; !handled && it != filters.end(); ++it)
		handled |= (*it)->FilterMessage(this, msg);
	iteratingFilters = wasIterating;
	if (handled)
		return true;
	switch (msg.type)
	{
	case 13:
		return GZOnMouseMove((int16_t)msg.data1, (int16_t)msg.data2, msg.data3 >> 16);
	case 4:
		return GZOnCharacter((uint8_t)msg.data1);
	case 5:
		if (keyAccelerator)
		{
			if (GZOnKeyDown(msg.data1, msg.data2))
				return true;
			return AccelerateKeyboardMsg(msg);
		}
		return GZOnKeyDown(msg.data1, msg.data2);
	case 6:
		if (keyAccelerator)
		{
			if (GZOnKeyUp(msg.data1, msg.data2))
				return true;
			return AccelerateKeyboardMsg(msg);
		}
		return GZOnKeyUp(msg.data1, msg.data2);
	case 7:
		return GZOnMouseDownL((int16_t)msg.data1, (int16_t)msg.data2, msg.data3 >> 16);
	case 8:
		return GZOnMouseDownR((int16_t)msg.data1, (int16_t)msg.data2, msg.data3 >> 16);
	case 10:
		return GZOnMouseUpL((int16_t)msg.data1, (int16_t)msg.data2, msg.data3 >> 16);
	case 11:
		return GZOnMouseUpR((int16_t)msg.data1, (int16_t)msg.data2, msg.data3 >> 16);
	case 14:
		return GZOnMouseWheel(msg.data1, msg.data2, msg.data3 >> 16, (int16_t)msg.data3);
	case 3:
		return GZOnCommand(msg.data1, msg.data2);
	case 1:
	{
		cIGZWin *win = (cIGZWin *)msg.data1;
		return ChildDelete(win);
	}
	case 17:
	{
		cIGZWin *win = (cIGZWin *)msg.data1;
		return GZOnSetFocus(win);
	}
	case 16:
	{
		cIGZWin *win = (cIGZWin *)msg.data1;
		return GZOnKillFocus(win);
	}
	case 18:
	{
		cIGZWin *newCapture = (cIGZWin *)msg.data2;
		cIGZWin *oldCapture = (cIGZWin *)msg.data1;
		return GZOnCaptureChanged(oldCapture, newCapture);
	}
	case 19:
	{
		cIGZWin *win = (cIGZWin *)msg.data1;
		return GZOnMouseEnter(win);
	}
	case 20:
	{
		uint32_t data = msg.data1;
		return GZOnMouseExit(data);
	}
	}
	return false;
}

#pragma code_seg(".text$0099CF49")
bool cGZWin::GZOnSetFocus(cIGZWin *lostFocus)
{
	if (!GetFlag(1))
		FocusWindow(notificationTarget);
	return false;
}

#pragma code_seg(".text$0099CF6A")
void cGZWin::Slot097()
{
	cRZRect &bounds = area;
	if (surface)
	{
		rect24.Set(0, 0, bounds.Width(), bounds.Height());
		UpdateDrawArea();
	}
	else
	{
		rect24 = bounds;
		cRZRect rect = bounds;
		for (cIGZWin *parent = GetParentWin(); parent; parent = parent->GetParentWin())
		{
			if (parent->GetDrawBuffer())
			{
				rect24 = rect;
				break;
			}
			if (GetFlag(0x8000000))
			{
				rect = areaAbsolute;
				break;
			}
			rect.Offset(parent->GetL(), parent->GetT());
		}
		rect24 = rect;
		static bool sHasSurfaceFactory = static_cast<cIGZWinSurfaceFactory *>(cSurfaceFactoryPtr()) != NULL;
		if (sHasSurfaceFactory)
		{
			cRZPoint origin;
			origin.x = 0;
			origin.y = 0;
			rect24.MoveTo(origin);
		}
	}
	cRZRect &drawArea = rect34;
	drawArea = rect24;
	cIGZWin *win = this;
	do
	{
		if (win->GetDrawBuffer())
			break;
		if (win->GetFlag(0x8000000))
		{
			const cRZRect *absolute = win->GetAreaAbsolutePtr();
			drawArea.Offset(absolute->left, absolute->top);
			break;
		}
		const cRZRect *relative = win->GetAreaPtr();
		drawArea.Offset(relative->left, relative->top);
		win = win->GetParentWin();
	}
	while (win);
}

#pragma code_seg(".text$0099D1AA")
void cGZWin::ShowWindow()
{
	if (!GetFlag(1))
	{
		SetFlag(1, true);
		if (GetFlag(0x20))
			Fade(0, fadeA);
	}
}

#pragma code_seg(".text$0099D1EA")
void cGZWin::HideWindow()
{
	if (GetFlag(1))
	{
		SetFlag(1, false);
		if (GetFlag(0x20))
			Fade(0xFF, 0);
	}
}

#pragma code_seg(".text$0099D252")
bool cGZWin::EnumParams(EnumParamsCallback callback, void *context)
{
	for (ParamMap::iterator it = params.begin(); it != params.end(); ++it)
	{
		ParamMap::value_type param = *it;
		if (!callback(this, param.first, param.second, context))
			return false;
	}
	return true;
}

#pragma code_seg(".text$0099D2FE")
bool cGZWin::Shutdown()
{
	if (IsInitialized())
	{
		SetInitialized(false);
		if (keyAccelerator)
		{
			keyAccelerator->Release();
			keyAccelerator = NULL;
		}
		filters.clear();
		pendingFilters.clear();
		HideWindow();
		ChildDeleteAll();
		Slot100(false);
		for (ParamMap::iterator it = params.begin(); it != params.end(); ++it)
		{
			if (it->second)
				it->second->Release();
		}
		params.clear();
	}
	return true;
}

#pragma code_seg(".text$0099D388")
bool cGZWin::GetParam(uint32_t key, cIGZVariant **variant)
{
	ParamMap::iterator it = params.find(key);
	if (it == params.end())
		return false;
	*variant = it->second;
	(*variant)->AddRef();
	return true;
}

#pragma code_seg(".text$0099D3D2")
void cGZWin::UnlockChildren(cGZWinChildList *list)
{
	if (--list->lockCount == 0 && childList != list)
	{
		ChildIterator end = list->children.end();
		for (ChildIterator it = list->children.begin(); it != end; ++it)
			(*it)->Release();
		delete list;
	}
}

#pragma code_seg(".text$0099D57E")
void cGZWin::Slot095Recursive()
{
	Slot095();
	cGZWinChildList *list = childList;
	list->lockCount++;
	ChildIterator end = list->children.end();
	for (ChildIterator it = list->children.begin(); it != end; ++it)
		(*it)->Slot095Recursive();
	UnlockChildren(list);
}

#pragma code_seg(".text$0099D5B7")
void cGZWin::Slot097Recursive()
{
	Slot097();
	cGZWinChildList *list = childList;
	list->lockCount++;
	ChildIterator end = list->children.end();
	for (ChildIterator it = list->children.begin(); it != end; ++it)
		(*it)->Slot097Recursive();
	UnlockChildren(list);
}

#pragma code_seg(".text$0099D5F0")
cIGZWin *cGZWin::GetChildWithKeyEquivalent(uint32_t key, uint32_t modifiers)
{
	cIGZWin *result = NULL;
	cGZWinChildList *list = childList;
	list->lockCount++;
	ChildIterator end = list->children.end();
	for (ChildIterator it = list->children.begin(); it != end; ++it)
	{
		cIGZWin *child = *it;
		if (child->CheckKeyEquivalent(key, modifiers))
		{
			result = child;
			break;
		}
	}
	UnlockChildren(list);
	return result;
}

#pragma code_seg(".text$0099D645")
bool cGZWin::UpdateChildVisibility(bool visible)
{
	bool failed = false;
	cGZWinChildList *list = childList;
	list->lockCount++;
	ChildIterator end = list->children.end();
	for (ChildIterator it = list->children.begin(); it != end; ++it)
	{
		cIGZWin *child = *it;
		if (child->GetFlag(0x10000))
		{
			if (visible)
			{
				if (child->IsVisible())
					failed |= !child->Slot100(true);
				else
					static_cast<cGZWin *>(child)->UpdateChildVisibility(false);
			}
			else
				failed |= !child->Slot100(false);
		}
		else
			static_cast<cGZWin *>(child)->UpdateChildVisibility(visible);
		if (visible)
			child->GZWinMoveTo(child->GetL(), child->GetT());
	}
	UnlockChildren(list);
	return !failed;
}

#pragma code_seg(".text$0099D708")
bool cGZWin::EnumChildren(uint32_t iid, EnumChildrenCallback callback, void *context)
{
	if (!callback)
		return false;
	cGZWinChildList *list = childList;
	list->lockCount++;
	ChildIterator end = list->children.end();
	ChildIterator it = list->children.begin();
	if (it == end)
	{
		UnlockChildren(list);
		return false;
	}
	uint32_t failures = 0;
	do
	{
		cIGZWin *child = *it;
		if (iid == 0x22BA0121)
			failures += !callback(this, child->GetID(), child, context);
		else
		{
			void *object;
			if (child->QueryInterface(iid, &object))
			{
				failures += !callback(this, child->GetID(), object, context);
				child->Release();
			}
		}
		++it;
	}
	while (it != end);
	UnlockChildren(list);
	return failures == 0;
}

#pragma code_seg(".text$0099D7C8")
bool cGZWin::SetParam(uint32_t key, cIGZVariant *variant)
{
	ParamMap::iterator it = params.find(key);
	if (it != params.end())
	{
		if (it->second)
			it->second->Release();
		params.erase(it);
	}
	if (variant)
	{
		variant->AddRef();
		params.insert(params.end(), ParamMap::value_type(key, variant));
	}
	return true;
}

#pragma code_seg(".text$0099D832")
bool cGZWin::AddMessageFilter(cIGZWinMessageFilter *filter)
{
	cRZAutoRefCount<cIGZWinMessageFilter> ref(filter);
	filters.push_back(ref);
	return true;
}

#pragma code_seg(".text$0099D865")
bool cGZWin::RemoveMessageFilter(cIGZWinMessageFilter *filter)
{
	cRZAutoRefCount<cIGZWinMessageFilter> ref(filter);
	FilterList::iterator it = std::find(filters.begin(), filters.end(), ref);
	if (it != filters.end())
	{
		if (iteratingFilters)
			pendingFilters.push_back(*it);
		else
			filters.erase(it);
		return true;
	}
	return false;
}

#pragma code_seg(".text$0099DB6B")
uint32_t cGZWin::SetFlag(uint32_t flag, bool value)
{
	if (value)
		flags |= flag;
	else
		flags &= ~flag;
	switch (flag)
	{
	case 1:
		if (GetFlag(0x10000))
			Slot100(value);
		else
			UpdateChildVisibility(value);
		if (!value && winMgr->Unknown36() == this)
			FocusWindow(notificationTarget);
		if (parent)
			parent->InvalidateSelfAndParents();
		flags &= ~0x400000;
		break;
	case 2:
		if (!value)
		{
			if (WinMgrCall28())
				WinMgrCall30();
			if (winMgr->Unknown36() == this)
				FocusWindow(notificationTarget);
		}
		break;
	case 0x20:
		if (value)
			Fade(0, fadeA);
		else
			Fade(0xFF, 0);
		break;
	case 0x10000:
		if (value && IsVisible())
			Slot100(true);
		else
			Slot100(false);
		break;
	case 0x20000:
		if (GetFlag(0x10000))
		{
			SetSurfaceEffect(value);
			InvalidateSelfAndParents();
		}
		break;
	case 0x8000000:
		Slot095Recursive();
		Slot097Recursive();
		break;
	}
	return flags;
}

#pragma code_seg(".text$0099DCE4")
void cGZWin::Slot090()
{
	cRZRect rect = *GetAreaPtr();
	for (cIGZWin *win = GetParentWin(); win; win = win->GetParentWin())
		rect.Offset(win->GetL(), win->GetT());
	areaAbsolute = rect;
	cGZWinChildList *list = childList;
	list->lockCount++;
	ChildIterator end = list->children.end();
	for (ChildIterator it = list->children.begin(); it != end; ++it)
		(*it)->Slot090();
	UnlockChildren(list);
}

#pragma code_seg(".text$0099DD6F")
bool cGZWin::ChildDeleteAll()
{
	bool failed = false;
	for (;;)
	{
		cGZWinChildList *list = childList;
		cIGZWin *child = NULL;
		list->lockCount++;
		if (!list->children.empty())
			child = list->children.front();
		UnlockChildren(list);
		if (!child)
			break;
		failed |= !winMgr->DeleteWindow(child);
	}
	return !failed;
}

#pragma code_seg(".text$0099DDB3")
int32_t cGZWin::GetChildCount()
{
	cGZWinChildList *list = childList;
	list->lockCount++;
	int32_t count = list->children.size();
	UnlockChildren(list);
	return count;
}

#pragma code_seg(".text$0099DDD5")
bool cGZWin::ChildExists(cIGZWin *win)
{
	if (winMgr->IsWindowValid(win))
	{
		cGZWinChildList *list = childList;
		list->lockCount++;
		ChildConstIterator first = list->children.begin();
		ChildConstIterator last = list->children.end();
		bool found = std::find(first, last, win) != last;
		UnlockChildren(list);
		if (found)
			return true;
	}
	return false;
}

#pragma code_seg(".text$0099DE2A")
bool cGZWin::ChildExistsByID(uint32_t id)
{
	bool found = false;
	cGZWinChildList *list = childList;
	list->lockCount++;
	ChildIterator end = list->children.end();
	for (ChildIterator it = list->children.begin(); it != end; ++it)
	{
		if ((*it)->GetID() == id)
		{
			found = true;
			break;
		}
	}
	UnlockChildren(list);
	return found;
}

#pragma code_seg(".text$0099DE74")
cIGZWin *cGZWin::GetChildWindowFromID(uint32_t id)
{
	cIGZWin *result = NULL;
	cGZWinChildList *list = childList;
	list->lockCount++;
	ChildIterator end = list->children.end();
	for (ChildIterator it = list->children.begin(); it != end; ++it)
	{
		cIGZWin *child = *it;
		if (child->GetID() == id)
		{
			result = child;
			break;
		}
	}
	UnlockChildren(list);
	return result;
}

#pragma code_seg(".text$0099DEC4")
cIGZWin *cGZWin::GetChildWindowFromIDRecursive(uint32_t id)
{
	cIGZWin *result = NULL;
	cGZWinChildList *list = childList;
	list->lockCount++;
	ChildIterator end = list->children.end();
	for (ChildIterator it = list->children.begin(); it != end; ++it)
	{
		result = (*it)->GetChildWindowFromIDRecursive(id);
		if (result)
			break;
	}
	UnlockChildren(list);
	if (!result && GetID() == id)
		result = this;
	return result;
}

#pragma code_seg(".text$0099DF28")
cIGZWin *cGZWin::GetChildWindowFromPoint(int32_t x, int32_t z)
{
	cIGZWin *result = NULL;
	cGZWinChildList *list = childList;
	list->lockCount++;
	ChildIterator end = list->children.end();
	for (ChildIterator it = list->children.begin(); it != end; ++it)
	{
		cIGZWin *child = *it;
		if (child->GetFlag(1))
		{
			result = child->GetChildWindowFromPoint(x, z);
			if (result)
				break;
		}
	}
	UnlockChildren(list);
	if (!result && IsPointInWindowScreenCoordinates(x, z))
		result = this;
	return result;
}

#pragma code_seg(".text$0099DFA9")
cIGZWin *cGZWin::GetChildWindowFromCursorPoint(int32_t x, int32_t z)
{
	cIGZWin *result = NULL;
	cGZWinChildList *list = childList;
	list->lockCount++;
	ChildIterator end = list->children.end();
	for (ChildIterator it = list->children.begin(); it != end; ++it)
	{
		cIGZWin *child = *it;
		if (child->GetFlag(1) && !child->GetFlag(0x200000))
		{
			result = child->GetChildWindowFromCursorPoint(x, z);
			if (result)
				break;
		}
	}
	UnlockChildren(list);
	if (!result && IsPointInWindowScreenCoordinates(x, z))
		result = this;
	return result;
}

#pragma code_seg(".text$0099E03E")
bool cGZWin::IsWinInChildChain(cIGZWin *win)
{
	bool found = false;
	cGZWinChildList *list = childList;
	list->lockCount++;
	ChildIterator end = list->children.end();
	for (ChildIterator it = list->children.begin(); it != end; ++it)
	{
		cIGZWin *child = *it;
		if (child == win)
		{
			found = true;
			break;
		}
		found = child->IsWinInChildChain(win);
		if (found)
			break;
	}
	UnlockChildren(list);
	return found;
}

#pragma code_seg(".text$0099E08F")
cGZWinChildList *cGZWin::DetachChildList()
{
	if (childList->lockCount)
	{
		cGZWinChildList *copy = new cGZWinChildList(*childList);
		ChildIterator end = copy->children.end();
		for (ChildIterator it = copy->children.begin(); it != end; ++it)
			(*it)->AddRef();
		childList = copy;
	}
	return childList;
}

#pragma code_seg(".text$0099E0D6")
bool cGZWin::SortChildren(SortChildrenCallback compare, void *context, bool all)
{
	if (!compare)
		compare = CompareIDs;
	cGZWinChildList *list = DetachChildList();
	bool result = false;
	if (list->children.size() >= 2)
	{
		for (;;)
		{
			ChildIterator it = list->children.begin();
			ChildIterator prev;
			cIGZWin *child;
			do
			{
				prev = it;
				++it;
				if (it == list->children.end())
				{
					result = true;
					goto done;
				}
				child = *it;
			}
			while ((!all && child->GetFlag(0x800)) || !compare(child, *prev, context));
			list->children.erase(it);
			for (it = list->children.begin(); it != list->children.end(); ++it)
			{
				if (compare(child, *it, context))
					break;
			}
			list->children.insert(it, child);
		}
	}
done:
	return result;
}

#pragma code_seg(".text$0099E207")
bool cGZWin::AddChild(cIGZWin *win)
{
	if (!winMgr->IsWindowValid(win))
		return false;
	{
		cGZWinChildList *list = childList;
		list->lockCount++;
		ChildConstIterator first = list->children.begin();
		ChildConstIterator last = list->children.end();
		bool found = std::find(first, last, win) != last;
		UnlockChildren(list);
		if (found)
			return false;
	}
	if (!win->SetParentWin(this))
		return false;
	if (!win->Init())
	{
		win->Shutdown();
		win->SetParentWin(NULL);
		return false;
	}
	cGZWinChildList *list = DetachChildList();
	list->children.push_back(win);
	win->AddRef();
	win->Slot090();
	win->Slot095Recursive();
	return true;
}

#pragma code_seg(".text$0099E2BD")
bool cGZWin::RemoveChild(cIGZWin *win)
{
	bool valid = winMgr->IsWindowValid(win);
	cGZWinChildList *list = DetachChildList();
	ChildIterator it = std::find(list->children.begin(), list->children.end(), win);
	if (it == list->children.end())
		return false;
	if (valid)
	{
		winMgr->Unknown22(win);
		win->SetParentWin(NULL);
		win->Release();
	}
	list->children.erase(it);
	return true;
}

#pragma code_seg(".text$0099E3A8")
bool cGZWin::ChildToFront(cIGZWin *win)
{
	if (!winMgr->IsWindowValid(win))
		return false;
	cGZWinChildList *list = childList;
	list->lockCount++;
	ChildConstIterator last = list->children.end();
	ChildConstIterator it = std::find(ChildConstIterator(list->children.begin()), last, win);
	bool atFront = it == ChildConstIterator(list->children.begin());
	UnlockChildren(list);
	if (it == last)
		return false;
	if (GetParentWin())
		GetParentWin()->ChildToFront(this);
	if (!win->GetFlag(0x800))
		return false;
	if (!atFront)
	{
		cGZWinChildList *list = DetachChildList();
		list->children.remove(win);
		list->children.push_back(win);
	}
	return true;
}

#pragma code_seg(".text$0099E457")
bool cGZWin::ChildToBack(cIGZWin *win)
{
	if (!winMgr->IsWindowValid(win))
		return false;
	if (!ChildExists(win))
		return false;
	if (!win->GetFlag(0x800))
		return false;
	cGZWinChildList *list = DetachChildList();
	list->children.remove(win);
	list->children.push_front(win);
	return true;
}

#pragma code_seg(".text$0099E4B7")
bool cGZWin::ChildStepFront(cIGZWin *win)
{
	if (!winMgr->IsWindowValid(win))
		return false;
	cGZWinChildList *list = DetachChildList();
	bool result = false;
	ChildIterator it = std::find(list->children.begin(), list->children.end(), win);
	if (it != list->children.end())
	{
		if (it != list->children.begin())
		{
			ChildIterator pos = it;
			--pos;
			list->children.splice(pos, list->children, it);
		}
		result = true;
	}
	return result;
}

#pragma code_seg(".text$0099E525")
bool cGZWin::ChildStepBack(cIGZWin *win)
{
	if (!winMgr->IsWindowValid(win))
		return false;
	cGZWinChildList *list = DetachChildList();
	bool result = false;
	ChildIterator it = std::find(list->children.begin(), list->children.end(), win);
	if (it != list->children.end())
	{
		ChildIterator pos = it;
		++pos;
		if (pos != list->children.end())
		{
			++pos;
			list->children.splice(pos, list->children, it);
		}
		result = true;
	}
	return result;
}

#pragma code_seg(".text$0099E594")
bool cGZWin::ChildMoveRelative(cIGZWin *win, cIGZWin *relativeTo, bool above)
{
	if (ChildExists(win) && ChildExists(relativeTo))
	{
		cGZWinChildList *list = DetachChildList();
		ChildIterator it = std::find(list->children.begin(), list->children.end(), win);
		ChildIterator pos = std::find(list->children.begin(), list->children.end(), relativeTo);
		if (!above)
			++pos;
		if (pos != it)
			list->children.splice(pos, list->children, it);
		return true;
	}
	return false;
}

#pragma code_seg(".text$0099EA66")
bool cGZWin::ChildAdd(cIGZWin *win)
{
	return AddChild(win);
}

#pragma code_seg(".text$0099EA6B")
bool cGZWin::ChildRemove(cIGZWin *win)
{
	return RemoveChild(win);
}

#pragma code_seg(".text$0099D2E7")
cGZWinChildList::cGZWinChildList()
	: lockCount(0)
{
}

#pragma code_seg(".text$0099D938")
cGZWin::cGZWin()
	: refCount(0), id(0), areaAbsolute(0, 0, 0, 0), rect24(0, 0, 0, 0),
	  childList(new cGZWinChildList), parent(NULL), notificationTarget(NULL),
	  surface(NULL), member68(NULL), member6C(NULL), dirty(true), suppressPresent(false),
	  cursor(NULL), keyAccelerator(NULL), iteratingFilters(false), fadeA(500), fadeB(500),
	  keyEquivalent(0), unknownA0(0), unknownA4(0), area(0, 0, 0, 0), rectB8(0, 0, 0, 0),
	  flags(0x8903), instanceID(0),
	  fillColor(0)
{
	winMgr = RZGetWinMgr();
	if (winMgr)
	{
		winMgr->RegisterWindow(this);
		keyboard = winMgr->GetKeyboard();
	}
}

#pragma code_seg(".text$0099E1A2")
cGZWin::~cGZWin()
{
	ChildDeleteAll();
	Shutdown();
	winMgr->Unknown22(this);
	winMgr->UnregisterWindow(this);
	delete childList;
}

#pragma code_seg()


// a filter reference taken by copy (the out-of-line copy constructor AddRefs)
struct cGZWinFilterRef
{
	cGZWinFilterRef(const cRZAutoRefCount<cIGZWinMessageFilter> &other);   // 0x00966956
	~cGZWinFilterRef()
	{
		if (p)
			p->Release();
	}
	cIGZWinMessageFilter *p;
};

#pragma code_seg(".text$0099E62D")
bool cGZWin::PlotComposite()
{
	bool visible = (flags >> 5) & 1;
	bool needsPlot = flags & 1;
	if (visible)
	{
		if (!needsPlot && !SurfaceNeedsUpdate())
			return false;
		UpdateSurface();
	}
	else if (!needsPlot)
		return false;

	cGZMessage msg;
	msg.data1 = 0;
	msg.data2 = 0;
	msg.data3 = 0;
	msg.type = 0x16;
	bool wasIterating = iteratingFilters;
	iteratingFilters = true;
	FilterList::iterator it = filters.begin();
	bool handled = false;
	for (; !handled && it != filters.end(); ++it)
		handled |= (*it)->FilterMessage(this, msg);
	iteratingFilters = wasIterating;
	if (!wasIterating)
	{
		for (FilterList::iterator pending = pendingFilters.begin(); pending != pendingFilters.end(); ++pending)
		{
			cGZWinFilterRef ref(*pending);
			FilterList::iterator found = std::find(filters.begin(), filters.end(), ref.p);
			if (pending != filters.end())
				filters.erase(found);
		}
		pendingFilters.clear();
	}
	if (handled)
		return true;

	if (dirty)
	{
		if (surface)
		{
			if (parent)
				dirty = false;
			if ((flags & 0x20000) && (flags & 0x40000))
				RefreshSurface();
		}
		{
			cRZAutoRefCount<cIGZWinDraw> draw(member6C);
			if (draw)
			{
				draw->Slot03();
				draw->SetDrawRect(&rect34);
				draw->SetClipRect(&rect34);
				draw->Slot04();
				draw->Slot15();
				draw->Slot10();
				draw->Slot19();
				bool shaded = GetFlag(4) && !GetFlag(0x10000);
				draw->Slot22(shaded);
				draw->Slot23(shaded);
				if (GetFlag(8) && !GetFlag(0x10000))
					draw->SetColor(shadeColor);
				else
					draw->SetColor(0xFFFFFFFF);
				draw->Slot43();
			}
			GZPaint();
			if (surface)
				flags |= 0x400000;
			if (draw)
			{
				draw->Slot42();
				draw->Slot11();
				draw->Slot09();
			}
		}
		cGZWinChildList *list = childList;
		list->lockCount++;
		std::list<cIGZWin *>::reverse_iterator child = list->children.rbegin();
		std::list<cIGZWin *>::reverse_iterator end = list->children.rend();
		if (GetFlag(0x8000000))
		{
			for (; child != end; ++child)
			{
				cIGZWin *win = *child;
				win->SetFlag(0x4000000, true);
				winMgr->InvalidateWindow(win);
			}
		}
		else
		{
			std::vector<cRZRect> plotted;
			for (; child != end; ++child)
			{
				cIGZWin *win = *child;
				if (!win->IsVisible())
					continue;
				if (win->GetFlag(0x8000000))
				{
					win->SetFlag(0x4000000, true);
					winMgr->InvalidateWindow(win);
					plotted.push_back(*win->GetAreaAbsolutePtr());
				}
				else
				{
					bool overlaps = false;
					cRZRect area;
					if (!plotted.empty())
					{
						area = *win->GetAreaAbsolutePtr();
						uint32_t i = 0;
						uint32_t count = plotted.size();
						for (; i < count; i++)
						{
							if (area.Intersects(&plotted[i]))
							{
								overlaps = true;
								break;
							}
						}
					}
					if (!overlaps)
						win->Plot();
					else
					{
						plotted.push_back(area);
						win->SetFlag(0x4000000, true);
						winMgr->InvalidateWindow(win);
					}
				}
			}
		}
		UnlockChildren(list);
	}
	else
		EnumChildren(0x22BA0121, InvalidateChildCallback, winMgr);
	return true;
}
#pragma code_seg()

// submitted: noratheexplora
// improves: 0099E62D
// needs-merge-with: src/o1/cGZWin/GZWin.cpp

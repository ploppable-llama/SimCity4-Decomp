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
	void CopyFrom_009B5FB1_009B7DE9(const cRZString &o, uint32_t pos, uint32_t cnt);   // 0x00408BE0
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
	virtual cIGZCursor *vfn_0x24_009B7DE9(uint32_t id) = 0;   // slot 9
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
	virtual void ExecutePlotStrategy_009B7DE9() = 0;   // slot 8
	virtual void Unused09() = 0;
	virtual void Unused10() = 0;
	virtual void Unused11() = 0;
	virtual void Unused12() = 0;
	virtual void Unused13() = 0;
	virtual void Unused14() = 0;
	virtual void PostMessageToTarget_009B7DE9(cIGZWin *win, cGZMessage const &msg) = 0;   // slot 15
	virtual void Unused16() = 0;
	virtual void Unused17() = 0;
	virtual void Unused18() = 0;
	virtual void Unused19() = 0;
	virtual void AddWindowToValidList_009B7DE9(cIGZWin *win) = 0;     // slot 20
	virtual void RemoveWindowFromValidList_009B7DE9(cIGZWin *win) = 0;   // slot 21
	virtual void Unknown22(cIGZWin *win) = 0;
	virtual bool DestroyWindow_009B7DE9(cIGZWin *win) = 0;   // slot 23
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
	virtual bool GZSetFocus_009B7DE9(cIGZWin *win) = 0;   // slot 37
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
	virtual bool ProcessAccelerator_009B7DE9(cGZMessage const &msg) = 0;   // slot 14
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
	virtual void Slot006_009B5FB1_009B7DE9() = 0;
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
	virtual const cRZRect *GetArea() const = 0;
	virtual void GetAreaAbsolute(cRZRect &rect) const = 0;
	virtual const cRZRect *GetAreaAbsolute() const = 0;
	virtual void SetW(int32_t width) = 0;
	virtual void SetH(int32_t height) = 0;
	virtual void SetSize(int32_t width, int32_t height) = 0;
	virtual void Slot054_009B5FB1_009B7DE9() = 0;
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
	virtual cIGZWin *IsChildKeyEquivalent_009B7DE9(uint32_t key, uint32_t modifiers) = 0;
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
	virtual cIGZWinDraw *GetDrawContext_009B7DE9() = 0;
	virtual void *GetBufferToDrawTo_009B7DE9() = 0;
	virtual void Slot095() = 0;
	virtual void Slot095Recursive() = 0;
	virtual void Slot097() = 0;
	virtual void Slot097Recursive() = 0;
	virtual void Slot099() = 0;
	virtual bool Slot100(bool value) = 0;
	virtual cIGZBuffer *GetPrivateBuffer_009B7DE9() = 0;
	virtual bool GetFillColor(uint32_t &color) = 0;
	virtual uint32_t GetFillColor() = 0;
	virtual void GetFillColor(uint8_t &red, uint8_t &green, uint8_t &blue) = 0;
	virtual bool SetFillColor(uint32_t color) = 0;
	virtual void SetFillColorNative(uint32_t color) = 0;
	virtual void SetFillColor(uint8_t red, uint8_t green, uint8_t blue) = 0;
	virtual uint32_t MakeFillColor_009B7DE9(uint8_t red, uint8_t green, uint8_t blue) = 0;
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
	virtual uint32_t IsPointInWindowParentCoordinates_009B7DE9(int32_t x, int32_t y) = 0;
	virtual bool PlotComposite() = 0;
	virtual bool PlotPresent() = 0;
	virtual void SetFillColorRGB(uint32_t color) = 0;
	virtual uint32_t GetFillColorRGB() = 0;
	virtual uint32_t ConvertPackedRGBToNative_009B7DE9(uint32_t packed) = 0;
	virtual uint32_t ConvertNativeToPackedRGB_009B7DE9(uint32_t color) = 0;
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
	virtual bool SendMsg(cIGZWin *win, uint32_t type, uint32_t data1, uint32_t data2, uint32_t data3) = 0;
	virtual bool SendMsg(cIGZWin *win, cGZMessage const &msg) = 0;
	virtual bool PostMsg(cIGZWin *win, uint32_t type, uint32_t data1, uint32_t data2, uint32_t data3) = 0;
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
	virtual void Slot006_009B5FB1_009B7DE9();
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
	virtual const cRZRect *GetArea() const;
	virtual void GetAreaAbsolute(cRZRect &rect) const;
	virtual const cRZRect *GetAreaAbsolute() const;
	virtual void SetW(int32_t width);
	virtual void SetH(int32_t height);
	virtual void SetSize(int32_t width, int32_t height);
	virtual void Slot054_009B5FB1_009B7DE9();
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
	virtual cIGZWin *IsChildKeyEquivalent_009B7DE9(uint32_t key, uint32_t modifiers);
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
	virtual cIGZWinDraw *GetDrawContext_009B7DE9();
	virtual void *GetBufferToDrawTo_009B7DE9();
	virtual void Slot095();
	virtual void Slot095Recursive();
	virtual void Slot097();
	virtual void Slot097Recursive();
	virtual void Slot099();
	virtual bool Slot100(bool value);
	virtual cIGZBuffer *GetPrivateBuffer_009B7DE9();
	virtual bool GetFillColor(uint32_t &color);
	virtual uint32_t GetFillColor();
	virtual void GetFillColor(uint8_t &red, uint8_t &green, uint8_t &blue);
	virtual bool SetFillColor(uint32_t color);
	virtual void SetFillColorNative(uint32_t color);
	virtual void SetFillColor(uint8_t red, uint8_t green, uint8_t blue);
	virtual uint32_t MakeFillColor_009B7DE9(uint8_t red, uint8_t green, uint8_t blue);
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
	virtual uint32_t IsPointInWindowParentCoordinates_009B7DE9(int32_t x, int32_t y);
	virtual bool PlotComposite();
	virtual bool PlotPresent();
	virtual void SetFillColorRGB(uint32_t color);
	virtual uint32_t GetFillColorRGB();
	virtual uint32_t ConvertPackedRGBToNative_009B7DE9(uint32_t packed);
	virtual uint32_t ConvertNativeToPackedRGB_009B7DE9(uint32_t color);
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
	virtual bool SendMsg(cIGZWin *win, uint32_t type, uint32_t data1, uint32_t data2, uint32_t data3);
	virtual bool SendMsg(cIGZWin *win, cGZMessage const &msg);
	virtual bool PostMsg(cIGZWin *win, uint32_t type, uint32_t data1, uint32_t data2, uint32_t data3);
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

// ---- cGZWinPie_009B5FB1_009B7DE9 (provisional name): the family of windows behind the vtables
// 0xADE188 / 0xADE648 / 0xADEA90 / 0xADEEC0 / 0xADF2E8. cGZWin first, with the
// interface cIGZWinPie_009B5FB1_009B7DE9 (iid 0x02CF2351) at +0xD8. The interface methods are numbered
// by vtable slot; members are named by their offset from the interface.


class cPieShape_009B5FB1_009B7DE9;
class cHtmlCell_009B5FB1_009B7DE9;
struct cPieRect_009B5FB1_009B7DE9 : cRZRect { cPieRect_009B5FB1_009B7DE9(); };   // 0x00441A50
extern const float gFloatMin_009B5FB1_009B7DE9;   // 0x00A81054
extern const float gFloatUnset_009B5FB1_009B7DE9;   // 0x00B17C1C
class cIGZPieCanvas_009B5FB1_009B7DE9 : public cIGZUnknown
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
	virtual bool Slot29_009B5FB1_009B7DE9(cIGZUnknown *bmp, const cRZRect *src, const cRZRect *dst, int32_t d) = 0;   // 0x74
};

class cIGZWinPie_009B5FB1_009B7DE9 : public cIGZUnknown
{
public:
	virtual void SetByte54_009B5FB1_009B7DE9(uint8_t v) = 0;   // 3
	virtual void SetByte55_009B5FB1_009B7DE9(uint8_t v) = 0;   // 4
	virtual void SetInt50_009B5FB1_009B7DE9(int32_t v) = 0;   // 5
	virtual void SetInt58_009B5FB1_009B7DE9(int32_t v) = 0;   // 6
	virtual void SetObject6C_009B5FB1_009B7DE9(cIGZUnknown *obj) = 0;   // 7
	virtual void SetBytes64_5C_009B5FB1_009B7DE9(uint8_t a, uint8_t b) = 0;   // 8
	virtual void SetInt68_009B5FB1_009B7DE9(int32_t v) = 0;   // 9
	virtual void SetInt60_009B5FB1_009B7DE9(int32_t v) = 0;   // 10
	virtual void SetObject70_009B5FB1_009B7DE9(cIGZUnknown *obj) = 0;   // 11
	virtual void SetRect08_009B5FB1_009B7DE9(const cRZRect *rect) = 0;   // 12
	virtual void GetRect08_009B5FB1_009B7DE9(cRZRect *rect) = 0;   // 13
	virtual void Refresh_009B5FB1_009B7DE9(cIGZPieCanvas_009B5FB1_009B7DE9 *win) = 0;   // 14
	virtual void SetFloat84_009B5FB1_009B7DE9(int32_t i, float v) = 0;   // 15
	virtual void SetFloat8C_009B5FB1_009B7DE9(int32_t i, float v) = 0;   // 16
	virtual void SetInt0C4_009B5FB1_009B7DE9(int32_t i, int32_t v) = 0;   // 17
	virtual void Slot18() = 0;   // 18
	virtual void Slot19() = 0;   // 19
	virtual void SetRectF4_009B5FB1_009B7DE9(int32_t i, const cRZRect *rect) = 0;   // 20
	virtual void SetObject11C_009B5FB1_009B7DE9(int32_t i, cIGZUnknown *obj, int32_t v) = 0;   // 21
	virtual void SetInt13C_009B5FB1_009B7DE9(int32_t i, int32_t v) = 0;   // 22
	virtual void SetFlag75_009B5FB1_009B7DE9(int32_t i, int32_t v) = 0;   // 23
	virtual void SetFloat94_009B5FB1_009B7DE9(int32_t i, float v) = 0;   // 24
	virtual void Slot25(int32_t i, uint32_t n, bool flag) = 0;   // 25
	virtual void SetFlag79_009B5FB1_009B7DE9(int32_t i, int32_t v) = 0;   // 26
	virtual void SetByteA4_009B5FB1_009B7DE9(int32_t i, int32_t v) = 0;   // 27
	virtual void SetIntA8_009B5FB1_009B7DE9(int32_t i, int32_t v) = 0;   // 28
	virtual void SetObject12C_009B5FB1_009B7DE9(int32_t i, cIGZUnknown *obj, int32_t v) = 0;   // 29
	virtual void SetFlag7D_009B5FB1_009B7DE9(int32_t i, int32_t v) = 0;   // 30
	virtual void SetIntB8_009B5FB1_009B7DE9(int32_t v) = 0;   // 31
	virtual void SetFlag77_009B5FB1_009B7DE9(int32_t i, int32_t v) = 0;   // 32
	virtual void SetFloat9C_009B5FB1_009B7DE9(int32_t i, float v) = 0;   // 33
	virtual void Slot34(int32_t i, uint32_t n, bool flag) = 0;   // 34
	virtual void SetFlag7B_009B5FB1_009B7DE9(int32_t i, int32_t v) = 0;   // 35
	virtual void SetIntB0_009B5FB1_009B7DE9(int32_t i, int32_t v) = 0;   // 36
	virtual void Slot37_009B5FB1_009B7DE9() = 0;   // 37
	virtual void SetRect30_009B5FB1_009B7DE9(const cRZRect *rect) = 0;   // 38
	virtual void SetObject40_009B5FB1_009B7DE9(cIGZUnknown *obj, int32_t v) = 0;   // 39
	virtual void Slot40_009B5FB1_009B7DE9() = 0;   // 40
	virtual bool Slot41_009B5FB1_009B7DE9(uint32_t n) = 0;   // 41
	virtual void Slot42_009B5FB1_009B7DE9() = 0;   // 42
	virtual bool Slot43_009B5FB1_009B7DE9(cIGZPieCanvas_009B5FB1_009B7DE9 *c, int32_t a, int32_t b, int32_t d, int32_t e, cIGZUnknown *o, int32_t f) = 0;   // 43
	virtual void Slot44_009B5FB1_009B7DE9(cIGZPieCanvas_009B5FB1_009B7DE9 *c, const cRZRect *r, int32_t v, int32_t f) = 0;   // 44
	virtual void Slot45_009B5FB1_009B7DE9() = 0;   // 45
	virtual bool Slot46(cIGZUnknown *bmp, cIGZPieCanvas_009B5FB1_009B7DE9 *c, const cRZRect *src, const cRZRect *dst) = 0;   // 46
	virtual void Slot47(cPieShape_009B5FB1_009B7DE9 *shape) = 0;   // 47
	virtual void Slot48() = 0;   // 48
	virtual void Slot49() = 0;   // 49
	virtual cPieShape_009B5FB1_009B7DE9 *Slot50() = 0;   // 50
	virtual cPieShape_009B5FB1_009B7DE9 *Slot51_009B5FB1_009B7DE9() = 0;   // 51
	virtual cPieShape_009B5FB1_009B7DE9 *Slot52_009B5FB1_009B7DE9() = 0;   // 52
	virtual cPieShape_009B5FB1_009B7DE9 *Slot53_009B5FB1_009B7DE9() = 0;   // 53
	virtual cGZWin *Slot54_009B5FB1_009B7DE9() = 0;   // 54
};

class cGZWinPie_009B5FB1_009B7DE9 : public cGZWin, public cIGZWinPie_009B5FB1_009B7DE9
{
public:
	cGZWinPie_009B5FB1_009B7DE9();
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
	virtual ~cGZWinPie_009B5FB1_009B7DE9();
	virtual void V151_009B5FB1_009B7DE9();   // 151
	virtual void V152_009B5FB1_009B7DE9(cIGZPieCanvas_009B5FB1_009B7DE9 *c);   // 152
	virtual void V153_009B5FB1_009B7DE9(cIGZPieCanvas_009B5FB1_009B7DE9 *c);   // 153
	virtual void V154_009B5FB1_009B7DE9(cIGZPieCanvas_009B5FB1_009B7DE9 *win);   // 154
	virtual void V155_009B5FB1_009B7DE9(cIGZPieCanvas_009B5FB1_009B7DE9 *c, int32_t a);   // 155
	virtual void V156_009B5FB1(cIGZPieCanvas_009B5FB1_009B7DE9 *c, int32_t a);   // 156
	virtual void V157_009B7DE9(cIGZPieCanvas_009B5FB1_009B7DE9 *c);   // 157
	virtual void V158_009B5FB1_009B7DE9(cIGZPieCanvas_009B5FB1_009B7DE9 *c);   // 158
	virtual void V159_009B5FB1_009B7DE9(cIGZPieCanvas_009B5FB1_009B7DE9 *c);   // 159
	virtual int32_t V160_009B5FB1_009B7DE9(int32_t axis, float v, int32_t flag);   // 160
	virtual float V161_009B5FB1_009B7DE9(int32_t axis, int32_t v, int32_t flag);   // 161
	virtual int32_t V162_009B5FB1_009B7DE9(int32_t i, float f);   // 162
	virtual float V163_009B5FB1_009B7DE9(int32_t i, int32_t v);   // 163
	virtual float V164_009B5FB1_009B7DE9(int32_t i);   // 164
	virtual float V165_009B5FB1_009B7DE9(int32_t i);   // 165
	virtual void V166_009B5FB1_009B7DE9(int32_t i);   // 166
	virtual int32_t V167_009B5FB1_009B7DE9(int32_t axis, int32_t v);   // 167
	virtual int32_t V168_009B5FB1_009B7DE9(int32_t axis, int32_t v);   // 168
	virtual int32_t V169_009B5FB1_009B7DE9(int32_t i);   // 169
	virtual void V170_009B5FB1_009B7DE9();   // 170
	virtual void V171_009B5FB1_009B7DE9(cRZRect *rect);   // 171
	virtual void V172_009B5FB1_009B7DE9(cRZRect *rect);   // 172
	virtual void V173_009B5FB1_009B7DE9(int32_t i, cRZRect *rect);   // 173
	virtual void V174_009B5FB1_009B7DE9(int32_t i, float *out);   // 174
	virtual void V175_009B5FB1_009B7DE9(int32_t i, float *out);   // 175
	virtual void V176_009B5FB1_009B7DE9(int32_t i, float *out);   // 176
	virtual void V177_009B5FB1_009B7DE9(int32_t i, float *out);   // 177
	virtual void SetByte54_009B5FB1_009B7DE9(uint8_t v);
	virtual void SetByte55_009B5FB1_009B7DE9(uint8_t v);
	virtual void SetInt50_009B5FB1_009B7DE9(int32_t v);
	virtual void SetInt58_009B5FB1_009B7DE9(int32_t v);
	virtual void SetObject6C_009B5FB1_009B7DE9(cIGZUnknown *obj);
	virtual void SetBytes64_5C_009B5FB1_009B7DE9(uint8_t a, uint8_t b);
	virtual void SetInt68_009B5FB1_009B7DE9(int32_t v);
	virtual void SetInt60_009B5FB1_009B7DE9(int32_t v);
	virtual void SetObject70_009B5FB1_009B7DE9(cIGZUnknown *obj);
	virtual void SetRect08_009B5FB1_009B7DE9(const cRZRect *rect);
	virtual void GetRect08_009B5FB1_009B7DE9(cRZRect *rect);
	virtual void Refresh_009B5FB1_009B7DE9(cIGZPieCanvas_009B5FB1_009B7DE9 *win);
	virtual void SetFloat84_009B5FB1_009B7DE9(int32_t i, float v);
	virtual void SetFloat8C_009B5FB1_009B7DE9(int32_t i, float v);
	virtual void SetInt0C4_009B5FB1_009B7DE9(int32_t i, int32_t v);
	virtual void Slot18();
	virtual void Slot19();
	virtual void SetRectF4_009B5FB1_009B7DE9(int32_t i, const cRZRect *rect);
	virtual void SetObject11C_009B5FB1_009B7DE9(int32_t i, cIGZUnknown *obj, int32_t v);
	virtual void SetInt13C_009B5FB1_009B7DE9(int32_t i, int32_t v);
	virtual void SetFlag75_009B5FB1_009B7DE9(int32_t i, int32_t v);
	virtual void SetFloat94_009B5FB1_009B7DE9(int32_t i, float v);
	virtual void Slot25(int32_t i, uint32_t n, bool flag);
	virtual void SetFlag79_009B5FB1_009B7DE9(int32_t i, int32_t v);
	virtual void SetByteA4_009B5FB1_009B7DE9(int32_t i, int32_t v);
	virtual void SetIntA8_009B5FB1_009B7DE9(int32_t i, int32_t v);
	virtual void SetObject12C_009B5FB1_009B7DE9(int32_t i, cIGZUnknown *obj, int32_t v);
	virtual void SetFlag7D_009B5FB1_009B7DE9(int32_t i, int32_t v);
	virtual void SetIntB8_009B5FB1_009B7DE9(int32_t v);
	virtual void SetFlag77_009B5FB1_009B7DE9(int32_t i, int32_t v);
	virtual void SetFloat9C_009B5FB1_009B7DE9(int32_t i, float v);
	virtual void Slot34(int32_t i, uint32_t n, bool flag);
	virtual void SetFlag7B_009B5FB1_009B7DE9(int32_t i, int32_t v);
	virtual void SetIntB0_009B5FB1_009B7DE9(int32_t i, int32_t v);
	virtual void Slot37_009B5FB1_009B7DE9();
	virtual void SetRect30_009B5FB1_009B7DE9(const cRZRect *rect);
	virtual void SetObject40_009B5FB1_009B7DE9(cIGZUnknown *obj, int32_t v);
	virtual void Slot40_009B5FB1_009B7DE9();
	virtual bool Slot41_009B5FB1_009B7DE9(uint32_t n);
	virtual void Slot42_009B5FB1_009B7DE9();
	virtual bool Slot43_009B5FB1_009B7DE9(cIGZPieCanvas_009B5FB1_009B7DE9 *c, int32_t a, int32_t b, int32_t d, int32_t e, cIGZUnknown *o, int32_t f);
	virtual void Slot44_009B5FB1_009B7DE9(cIGZPieCanvas_009B5FB1_009B7DE9 *c, const cRZRect *r, int32_t v, int32_t f);
	virtual void Slot45_009B5FB1_009B7DE9();
	virtual bool Slot46(cIGZUnknown *bmp, cIGZPieCanvas_009B5FB1_009B7DE9 *c, const cRZRect *src, const cRZRect *dst);
	virtual void Slot47(cPieShape_009B5FB1_009B7DE9 *shape);
	virtual void Slot48();
	virtual void Slot49();
	virtual cPieShape_009B5FB1_009B7DE9 *Slot50();
	virtual cPieShape_009B5FB1_009B7DE9 *Slot51_009B5FB1_009B7DE9();
	virtual cPieShape_009B5FB1_009B7DE9 *Slot52_009B5FB1_009B7DE9();
	virtual cPieShape_009B5FB1_009B7DE9 *Slot53_009B5FB1_009B7DE9();
	virtual cGZWin *Slot54_009B5FB1_009B7DE9();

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
	cPieRect_009B5FB1_009B7DE9 rectF4[2];           // +0x1CC
	int32_t m114, m118;
	cIGZUnknown *obj11C[2];       // +0x1F4
	int32_t i124[2];              // +0x1FC
	cIGZUnknown *obj12C[2];       // +0x204
	int32_t i134[2];              // +0x20C
	int32_t i13C[2];              // +0x214
	uint32_t g144;
	void *buf148;                 // +0x220
	uint32_t cap14C;              // +0x224
	std::list<cHtmlCell_009B5FB1_009B7DE9 *> shapes;   // +0x228
};

#include <vector>
#pragma warning(disable: 4355)

// ---- the derived windows of the cGZWinPie_009B5FB1_009B7DE9 family (names inferred). Each derives from
// cGZWinPie_009B5FB1_009B7DE9 plus an abstract interface at +0x22C (its own QueryInterface/AddRef/Release,
// own methods, and some that mirror the virtuals of cGZWinPie_009B5FB1_009B7DE9).
struct cVec148_009B5FB1_009B7DE9 { cVec148_009B5FB1_009B7DE9() : a(0), b(0), c(0) {} uint32_t a, b, c; ~cVec148_009B5FB1_009B7DE9(); };   // 0x00419140
struct cVecS65EE_009B5FB1_009B7DE9 { cVecS65EE_009B5FB1_009B7DE9() : a(0), b(0), c(0) {} uint32_t a, b, c; ~cVecS65EE_009B5FB1_009B7DE9(); };   // 0x009965EE

struct cElemA_009B5FB1_009B7DE9
{
	uint8_t b0, b1;
	int32_t i4;
	uint8_t b8;
	int32_t iC;
	int32_t i10;
	cRZString s;   // +0x14
	cElemA_009B5FB1_009B7DE9 &operator=(const cElemA_009B5FB1_009B7DE9 &o);   // 0x009B974E
};

struct cElemB_009B5FB1_009B7DE9
{
	uint8_t b0;
	int32_t i4;
	uint8_t b8;
	int32_t iC;
	int32_t i10;
	cRZString s;   // +0x14
	cElemB_009B5FB1_009B7DE9();   // 0x009B74CE
	cElemB_009B5FB1_009B7DE9 &operator=(const cElemB_009B5FB1_009B7DE9 &o);   // 0x009B978D
};

struct cElemC_009B5FB1_009B7DE9
{
	uint8_t b0;
	int32_t i4;
	int32_t i8;
	cRZString s;   // +0xC
	uint8_t b20;
	cElemC_009B5FB1_009B7DE9();   // 0x009B74F0
	cElemC_009B5FB1_009B7DE9 &operator=(const cElemC_009B5FB1_009B7DE9 &o);   // 0x009B97C6
};

struct cElemD_009B5FB1_009B7DE9
{
	int32_t i0, i4;
	cRZString s;   // +8
	cElemD_009B5FB1_009B7DE9();   // 0x009B750D
	cElemD_009B5FB1_009B7DE9 &operator=(const cElemD_009B5FB1_009B7DE9 &o);   // 0x009B97FB
};

// ---- 0x00ADE648
class cPieIfaceC1_009B5FB1_009B7DE9
{
public:
	cPieIfaceC1_009B5FB1_009B7DE9() {}
	virtual bool QueryInterface(uint32_t iid, void **outPtr) = 0;
	virtual uint32_t AddRef() = 0;
	virtual uint32_t Release() = 0;
	virtual void C3_009B5FB1_009B7DE9() = 0; virtual void C4_009B5FB1_009B7DE9() = 0; virtual void C5_009B5FB1_009B7DE9() = 0; virtual void C6_009B5FB1_009B7DE9() = 0;
	virtual void C7_009B5FB1_009B7DE9() = 0; virtual void C8_009B5FB1_009B7DE9() = 0; virtual void C9_009B5FB1_009B7DE9() = 0; virtual void C10_009B5FB1_009B7DE9() = 0;
	virtual void C11_009B5FB1_009B7DE9() = 0; virtual void C12_009B5FB1_009B7DE9() = 0; virtual void C13_009B5FB1_009B7DE9() = 0; virtual void C14_009B5FB1_009B7DE9() = 0;
	virtual void C15_009B5FB1_009B7DE9() = 0; virtual void C16_009B5FB1_009B7DE9() = 0; virtual void C17_009B5FB1_009B7DE9() = 0; virtual void C18_009B5FB1_009B7DE9() = 0;
	virtual void C19_009B5FB1_009B7DE9() = 0; virtual void C20_009B5FB1_009B7DE9() = 0; virtual void C21_009B5FB1_009B7DE9() = 0; virtual void C22_009B5FB1_009B7DE9() = 0;
	virtual void C23_009B5FB1_009B7DE9() = 0; virtual int32_t C24_009B5FB1_009B7DE9(uint32_t a, uint32_t b) = 0; virtual void C25_009B5FB1_009B7DE9() = 0; virtual void C26_009B5FB1_009B7DE9() = 0;
	virtual void C27_009B5FB1_009B7DE9() = 0; virtual void C28_009B5FB1_009B7DE9() = 0;
	virtual void Slot40_009B5FB1_009B7DE9() = 0;   // 29
	virtual void Refresh_009B5FB1_009B7DE9(cIGZPieCanvas_009B5FB1_009B7DE9 *win) = 0;   // 30
	virtual void V157_009B7DE9(cIGZPieCanvas_009B5FB1_009B7DE9 *c) = 0;   // 31
	virtual void C32_009B5FB1_009B7DE9() = 0; virtual void C33_009B5FB1_009B7DE9() = 0;
	virtual float V164_009B5FB1_009B7DE9(int32_t i) = 0;   // 34
	virtual float V165_009B5FB1_009B7DE9(int32_t i) = 0;   // 35
	virtual void C36_009B5FB1_009B7DE9() = 0; virtual int32_t C37_009B5FB1_009B7DE9() = 0;
	virtual cGZWin *Slot54_009B5FB1_009B7DE9() = 0;   // 38
	virtual cIGZWinPie_009B5FB1_009B7DE9 *GetWinPie_009B5FB1_009B7DE9() = 0;   // 39
};

class cPieWinBar_009B5FB1_009B7DE9 : public cGZWinPie_009B5FB1_009B7DE9, public cPieIfaceC1_009B5FB1_009B7DE9
{
public:
	cPieWinBar_009B5FB1_009B7DE9();
	virtual ~cPieWinBar_009B5FB1_009B7DE9();
	virtual bool QueryInterface(uint32_t iid, void **outPtr);
	virtual uint32_t AddRef();
	virtual uint32_t Release();
	virtual bool Init();
	virtual bool Shutdown();
	virtual void V155_009B5FB1_009B7DE9(cIGZPieCanvas_009B5FB1_009B7DE9 *c, int32_t a);
	virtual void V156_009B5FB1(cIGZPieCanvas_009B5FB1_009B7DE9 *c, int32_t a);
	virtual void V157_009B7DE9(cIGZPieCanvas_009B5FB1_009B7DE9 *c);
	virtual float V164_009B5FB1_009B7DE9(int32_t i);
	virtual float V165_009B5FB1_009B7DE9(int32_t i);
	virtual void Refresh_009B5FB1_009B7DE9(cIGZPieCanvas_009B5FB1_009B7DE9 *win);
	virtual void Slot40_009B5FB1_009B7DE9();
	virtual cGZWin *Slot54_009B5FB1_009B7DE9();
	virtual void C3_009B5FB1_009B7DE9(); virtual void C4_009B5FB1_009B7DE9(); virtual void C5_009B5FB1_009B7DE9(); virtual void C6_009B5FB1_009B7DE9();
	virtual void C7_009B5FB1_009B7DE9(); virtual void C8_009B5FB1_009B7DE9(); virtual void C9_009B5FB1_009B7DE9(); virtual void C10_009B5FB1_009B7DE9();
	virtual void C11_009B5FB1_009B7DE9(); virtual void C12_009B5FB1_009B7DE9(); virtual void C13_009B5FB1_009B7DE9(); virtual void C14_009B5FB1_009B7DE9();
	virtual void C15_009B5FB1_009B7DE9(); virtual void C16_009B5FB1_009B7DE9(); virtual void C17_009B5FB1_009B7DE9(); virtual void C18_009B5FB1_009B7DE9();
	virtual void C19_009B5FB1_009B7DE9(); virtual void C20_009B5FB1_009B7DE9(); virtual void C21_009B5FB1_009B7DE9(); virtual void C22_009B5FB1_009B7DE9();
	virtual void C23_009B5FB1_009B7DE9(); virtual int32_t C24_009B5FB1_009B7DE9(uint32_t a, uint32_t b); virtual void C25_009B5FB1_009B7DE9(); virtual void C26_009B5FB1_009B7DE9();
	virtual void C27_009B5FB1_009B7DE9(); virtual void C28_009B5FB1_009B7DE9();
	virtual void C32_009B5FB1_009B7DE9(); virtual void C33_009B5FB1_009B7DE9();
	virtual void C36_009B5FB1_009B7DE9(); virtual int32_t C37_009B5FB1_009B7DE9();
	virtual cIGZWinPie_009B5FB1_009B7DE9 *GetWinPie_009B5FB1_009B7DE9() { return this; }
	int32_t mode;
	int32_t flag;
	std::vector<std::vector<float> > rows;   // +0x238
	std::vector<cElemB_009B5FB1_009B7DE9> elems;   // +0x244
	cVec148_009B5FB1_009B7DE9 v250;   // +0x250
	float f25c, f260, f264;
};

// ---- 0x00ADEA90
class cPieIfaceC2_009B5FB1_009B7DE9
{
public:
	cPieIfaceC2_009B5FB1_009B7DE9() {}
	virtual bool QueryInterface(uint32_t iid, void **outPtr) = 0;
	virtual uint32_t AddRef() = 0;
	virtual uint32_t Release() = 0;
	virtual void C3_009B5FB1_009B7DE9() = 0; virtual void C4_009B5FB1_009B7DE9() = 0; virtual void C5_009B5FB1_009B7DE9() = 0; virtual void C6_009B5FB1_009B7DE9() = 0;
	virtual void C7_009B5FB1_009B7DE9() = 0; virtual void C8_009B5FB1_009B7DE9() = 0; virtual void C9_009B5FB1_009B7DE9() = 0; virtual void C10_009B5FB1_009B7DE9() = 0;
	virtual void C11_009B5FB1_009B7DE9() = 0; virtual void C12_009B5FB1_009B7DE9() = 0; virtual void C13_009B5FB1_009B7DE9() = 0; virtual void C14_009B5FB1_009B7DE9() = 0;
	virtual void C15_009B5FB1_009B7DE9() = 0; virtual void C16_009B5FB1_009B7DE9() = 0; virtual void C17_009B5FB1_009B7DE9() = 0; virtual void C18_009B5FB1_009B7DE9() = 0;
	virtual void C19_009B5FB1_009B7DE9() = 0; virtual void C20_009B5FB1_009B7DE9() = 0; virtual void C21_009B5FB1_009B7DE9() = 0;
	virtual void V172_009B5FB1_009B7DE9(cRZRect *rect) = 0;   // 22
	virtual void V174_009B5FB1_009B7DE9(int32_t i, float *out) = 0;   // 23
	virtual void V175_009B5FB1_009B7DE9(int32_t i, float *out) = 0;   // 24
	virtual float V164_009B5FB1_009B7DE9(int32_t i) = 0;   // 25
	virtual float V165_009B5FB1_009B7DE9(int32_t i) = 0;   // 26
	virtual void Refresh_009B5FB1_009B7DE9(cIGZPieCanvas_009B5FB1_009B7DE9 *win) = 0;   // 27
	virtual void V157_009B7DE9(cIGZPieCanvas_009B5FB1_009B7DE9 *c) = 0;   // 28
	virtual void V151_009B5FB1_009B7DE9() = 0;   // 29
	virtual void C30_009B5FB1_009B7DE9(cIGZPieCanvas_009B5FB1_009B7DE9 *c, int32_t *pt, int32_t row) = 0;
	virtual cGZWin *Slot54_009B5FB1_009B7DE9() = 0;   // 31
	virtual cIGZWinPie_009B5FB1_009B7DE9 *GetWinPie_009B5FB1_009B7DE9() = 0;   // 32
};

class cPieWinB2_009B5FB1_009B7DE9 : public cGZWinPie_009B5FB1_009B7DE9, public cPieIfaceC2_009B5FB1_009B7DE9
{
public:
	cPieWinB2_009B5FB1_009B7DE9();
	virtual ~cPieWinB2_009B5FB1_009B7DE9();
	bool ShutdownB2_009B5FB1_009B7DE9();   // 0x009B625F (the same function as the Shutdown slot)
	virtual bool QueryInterface(uint32_t iid, void **outPtr);
	virtual uint32_t AddRef();
	virtual uint32_t Release();
	virtual bool Init();
	virtual bool Shutdown();
	virtual void V151_009B5FB1_009B7DE9();
	virtual void V157_009B7DE9(cIGZPieCanvas_009B5FB1_009B7DE9 *c);
	virtual float V164_009B5FB1_009B7DE9(int32_t i);
	virtual float V165_009B5FB1_009B7DE9(int32_t i);
	virtual void V172_009B5FB1_009B7DE9(cRZRect *rect);
	virtual void V174_009B5FB1_009B7DE9(int32_t i, float *out);
	virtual void V175_009B5FB1_009B7DE9(int32_t i, float *out);
	virtual void Refresh_009B5FB1_009B7DE9(cIGZPieCanvas_009B5FB1_009B7DE9 *win);
	virtual cGZWin *Slot54_009B5FB1_009B7DE9();
	virtual void C3_009B5FB1_009B7DE9(); virtual void C4_009B5FB1_009B7DE9(); virtual void C5_009B5FB1_009B7DE9(); virtual void C6_009B5FB1_009B7DE9();
	virtual void C7_009B5FB1_009B7DE9(); virtual void C8_009B5FB1_009B7DE9(); virtual void C9_009B5FB1_009B7DE9(); virtual void C10_009B5FB1_009B7DE9();
	virtual void C11_009B5FB1_009B7DE9(); virtual void C12_009B5FB1_009B7DE9(); virtual void C13_009B5FB1_009B7DE9(); virtual void C14_009B5FB1_009B7DE9();
	virtual void C15_009B5FB1_009B7DE9(); virtual void C16_009B5FB1_009B7DE9(); virtual void C17_009B5FB1_009B7DE9(); virtual void C18_009B5FB1_009B7DE9();
	virtual void C19_009B5FB1_009B7DE9(); virtual void C20_009B5FB1_009B7DE9(); virtual void C21_009B5FB1_009B7DE9();
	virtual void C30_009B5FB1_009B7DE9(cIGZPieCanvas_009B5FB1_009B7DE9 *c, int32_t *pt, int32_t row);
	virtual cIGZWinPie_009B5FB1_009B7DE9 *GetWinPie_009B5FB1_009B7DE9();
	uint8_t flag230;
	cVecS65EE_009B5FB1_009B7DE9 strs;   // +0x234
	std::vector<cElemC_009B5FB1_009B7DE9> elems;   // +0x240
	int32_t i24c;
	int32_t i250;
};

// ---- 0x00ADEEC0
class cPieIfaceC3_009B5FB1_009B7DE9
{
public:
	cPieIfaceC3_009B5FB1_009B7DE9() {}
	virtual bool QueryInterface(uint32_t iid, void **outPtr) = 0;
	virtual uint32_t AddRef() = 0;
	virtual uint32_t Release() = 0;
	virtual bool Init() = 0;   // 3
	virtual bool Shutdown() = 0;   // 4
	virtual void C5_009B5FB1_009B7DE9() = 0; virtual void C6_009B5FB1_009B7DE9() = 0; virtual void C7_009B5FB1_009B7DE9() = 0; virtual void C8_009B5FB1_009B7DE9() = 0;
	virtual void C9_009B5FB1_009B7DE9() = 0; virtual void C10_009B5FB1_009B7DE9() = 0;
	virtual void Refresh_009B5FB1_009B7DE9(cIGZPieCanvas_009B5FB1_009B7DE9 *win) = 0;   // 11
	virtual void V157_009B7DE9(cIGZPieCanvas_009B5FB1_009B7DE9 *c) = 0;   // 12
	virtual void SetRect08_009B5FB1_009B7DE9(const cRZRect *rect) = 0;   // 13
	virtual void C14_009B5FB1_009B7DE9() = 0; virtual void C15_009B5FB1_009B7DE9() = 0; virtual void C16_009B5FB1_009B7DE9() = 0; virtual void C17_009B5FB1_009B7DE9() = 0;
	virtual void C18_009B5FB1_009B7DE9() = 0; virtual void C19_009B5FB1_009B7DE9() = 0; virtual void C20_009B5FB1_009B7DE9() = 0; virtual void C21_009B5FB1_009B7DE9() = 0;
	virtual void C22_009B5FB1_009B7DE9() = 0; virtual void C23_009B5FB1_009B7DE9() = 0; virtual void C24_009B5FB1_009B7DE9() = 0; virtual void C25_009B5FB1_009B7DE9() = 0;
	virtual void C26_009B5FB1_009B7DE9() = 0; virtual void C27_009B5FB1_009B7DE9() = 0; virtual void C28_009B5FB1_009B7DE9() = 0;
	virtual cGZWin *Slot54_009B5FB1_009B7DE9() = 0;   // 29
	virtual cIGZWinPie_009B5FB1_009B7DE9 *GetWinPie_009B5FB1_009B7DE9() = 0;   // 30
};

class cPieWinC3_009B5FB1_009B7DE9 : public cGZWinPie_009B5FB1_009B7DE9, public cPieIfaceC3_009B5FB1_009B7DE9
{
public:
	cPieWinC3_009B5FB1_009B7DE9();
	virtual ~cPieWinC3_009B5FB1_009B7DE9();
	virtual bool QueryInterface(uint32_t iid, void **outPtr);
	virtual uint32_t AddRef();
	virtual uint32_t Release();
	virtual bool Init();
	virtual bool Shutdown();
	virtual void V151_009B5FB1_009B7DE9();
	virtual void V157_009B7DE9(cIGZPieCanvas_009B5FB1_009B7DE9 *c);
	virtual void SetRect08_009B5FB1_009B7DE9(const cRZRect *rect);
	virtual void Refresh_009B5FB1_009B7DE9(cIGZPieCanvas_009B5FB1_009B7DE9 *win);
	virtual cGZWin *Slot54_009B5FB1_009B7DE9();
	virtual void C5_009B5FB1_009B7DE9(); virtual void C6_009B5FB1_009B7DE9(); virtual void C7_009B5FB1_009B7DE9(); virtual void C8_009B5FB1_009B7DE9();
	virtual void C9_009B5FB1_009B7DE9(); virtual void C10_009B5FB1_009B7DE9();
	virtual void C14_009B5FB1_009B7DE9(); virtual void C15_009B5FB1_009B7DE9(); virtual void C16_009B5FB1_009B7DE9(); virtual void C17_009B5FB1_009B7DE9();
	virtual void C18_009B5FB1_009B7DE9(); virtual void C19_009B5FB1_009B7DE9(); virtual void C20_009B5FB1_009B7DE9(); virtual void C21_009B5FB1_009B7DE9();
	virtual void C22_009B5FB1_009B7DE9(); virtual void C23_009B5FB1_009B7DE9(); virtual void C24_009B5FB1_009B7DE9(); virtual void C25_009B5FB1_009B7DE9();
	virtual void C26_009B5FB1_009B7DE9(); virtual void C27_009B5FB1_009B7DE9(); virtual void C28_009B5FB1_009B7DE9();
	virtual cIGZWinPie_009B5FB1_009B7DE9 *GetWinPie_009B5FB1_009B7DE9();
	int32_t i230;
	bool b234;
	std::vector<int32_t> v238;
	int32_t i244;
	std::vector<cElemD_009B5FB1_009B7DE9> elems;   // +0x248
	float f254;
	int32_t i258;
	int32_t i25c;
	int32_t i260, i264;
	cRZRect r268;
	cRZRect z278;
	int32_t i288;
};

// ---- 0x00ADF2E8 (its thunks and the later slots live in game code at 0x0076B6xx)
class cPieIfaceC4_009B5FB1_009B7DE9
{
public:
	cPieIfaceC4_009B5FB1_009B7DE9() {}
	virtual bool QueryInterface(uint32_t iid, void **outPtr) = 0;
	virtual uint32_t AddRef() = 0;
	virtual uint32_t Release() = 0;
	virtual void C3_009B5FB1_009B7DE9() = 0;
	virtual void C4_009B5FB1_009B7DE9(cIGZUnknown *o, int32_t v) = 0;
	virtual void C5_009B5FB1_009B7DE9() = 0;
	virtual void C6_009B5FB1_009B7DE9() = 0;
	virtual void C7_009B5FB1_009B7DE9() = 0;
	virtual void C8_009B5FB1_009B7DE9() = 0;
	virtual void C9_009B5FB1_009B7DE9() = 0;
	virtual void C10_009B5FB1_009B7DE9() = 0;
	virtual void C11_009B5FB1_009B7DE9() = 0;
	virtual void C12_009B5FB1_009B7DE9() = 0;
	virtual void C13_009B5FB1_009B7DE9() = 0;
	virtual void C14_009B5FB1_009B7DE9() = 0;
	virtual void C15_009B5FB1_009B7DE9() = 0;
	virtual void C16_009B5FB1_009B7DE9() = 0;
	virtual void C17_009B5FB1_009B7DE9() = 0;
	virtual void C18_009B5FB1_009B7DE9() = 0;
	virtual void C19_009B5FB1_009B7DE9() = 0;
	virtual void C20_009B5FB1_009B7DE9() = 0;
	virtual void C21_009B5FB1_009B7DE9() = 0;
	virtual void C22_009B5FB1_009B7DE9() = 0;
	virtual void C23_009B5FB1_009B7DE9() = 0;
	virtual void C24_009B5FB1_009B7DE9() = 0;
	virtual float V164_009B5FB1_009B7DE9(int32_t i) = 0;   // 25
	virtual float V165_009B5FB1_009B7DE9(int32_t i) = 0;   // 26
	virtual void Refresh_009B5FB1_009B7DE9(cIGZPieCanvas_009B5FB1_009B7DE9 *win) = 0;   // 27
	virtual void V157_009B7DE9(cIGZPieCanvas_009B5FB1_009B7DE9 *c) = 0;   // 28
	virtual void V151_009B5FB1_009B7DE9() = 0;   // 29
	virtual int32_t C30_009B5FB1_009B7DE9(int32_t i) = 0; virtual void C31_009B5FB1_009B7DE9(cIGZPieCanvas_009B5FB1_009B7DE9 *c, int32_t *pts, int32_t i) = 0; virtual void C32_009B5FB1_009B7DE9(cIGZPieCanvas_009B5FB1_009B7DE9 *c, int32_t *pts, int32_t i) = 0;
	virtual cGZWin *Slot54_009B5FB1_009B7DE9() = 0;   // 33
	virtual cIGZWinPie_009B5FB1_009B7DE9 *GetWinPie_009B5FB1_009B7DE9() = 0;   // 34
};

class cPieWinD4_009B5FB1_009B7DE9 : public cGZWinPie_009B5FB1_009B7DE9, public cPieIfaceC4_009B5FB1_009B7DE9
{
public:
	cPieWinD4_009B5FB1_009B7DE9();
	virtual ~cPieWinD4_009B5FB1_009B7DE9();
	bool ShutdownD4_009B5FB1_009B7DE9();   // 0x009B5E8B (the same function as the Shutdown slot)
	virtual bool QueryInterface(uint32_t iid, void **outPtr);
	virtual uint32_t AddRef();
	virtual uint32_t Release();
	virtual bool Init();
	virtual bool Shutdown();
	virtual void V151_009B5FB1_009B7DE9();
	virtual void V155_009B5FB1_009B7DE9(cIGZPieCanvas_009B5FB1_009B7DE9 *c, int32_t a);
	virtual void V156_009B5FB1(cIGZPieCanvas_009B5FB1_009B7DE9 *c, int32_t a);
	virtual void V157_009B7DE9(cIGZPieCanvas_009B5FB1_009B7DE9 *c);
	virtual float V164_009B5FB1_009B7DE9(int32_t i);
	virtual float V165_009B5FB1_009B7DE9(int32_t i);
	virtual void Refresh_009B5FB1_009B7DE9(cIGZPieCanvas_009B5FB1_009B7DE9 *win);
	virtual bool Slot43_009B5FB1_009B7DE9(cIGZPieCanvas_009B5FB1_009B7DE9 *c, int32_t a, int32_t b, int32_t d, int32_t e, cIGZUnknown *o, int32_t f);
	virtual void C3_009B5FB1_009B7DE9();
	virtual void C4_009B5FB1_009B7DE9(cIGZUnknown *o, int32_t v);
	virtual void C5_009B5FB1_009B7DE9();
	virtual void C6_009B5FB1_009B7DE9();
	virtual void C7_009B5FB1_009B7DE9();
	virtual void C8_009B5FB1_009B7DE9();
	virtual void C9_009B5FB1_009B7DE9();
	virtual void C10_009B5FB1_009B7DE9();
	virtual void C11_009B5FB1_009B7DE9();
	virtual void C12_009B5FB1_009B7DE9();
	virtual void C13_009B5FB1_009B7DE9();
	virtual void C14_009B5FB1_009B7DE9();
	virtual void C15_009B5FB1_009B7DE9();
	virtual void C16_009B5FB1_009B7DE9();
	virtual void C17_009B5FB1_009B7DE9();
	virtual void C18_009B5FB1_009B7DE9();
	virtual void C19_009B5FB1_009B7DE9();
	virtual void C20_009B5FB1_009B7DE9();
	virtual void C21_009B5FB1_009B7DE9();
	virtual void C22_009B5FB1_009B7DE9();
	virtual void C23_009B5FB1_009B7DE9();
	virtual void C24_009B5FB1_009B7DE9();
	virtual int32_t C30_009B5FB1_009B7DE9(int32_t i); virtual void C31_009B5FB1_009B7DE9(cIGZPieCanvas_009B5FB1_009B7DE9 *c, int32_t *pts, int32_t i); virtual void C32_009B5FB1_009B7DE9(cIGZPieCanvas_009B5FB1_009B7DE9 *c, int32_t *pts, int32_t i);
	virtual cGZWin *Slot54_009B5FB1_009B7DE9() { return this; }
	virtual cIGZWinPie_009B5FB1_009B7DE9 *GetWinPie_009B5FB1_009B7DE9() { return this; }
	int32_t mode;   // +0x230
	std::vector<std::vector<float> > rows;   // +0x234
	std::vector<cElemA_009B5FB1_009B7DE9> elems;   // +0x240
	cVec148_009B5FB1_009B7DE9 v24c;
	class cIGZPieLegend_009B5FB1_009B7DE9 *legend;   // +0x258
	int32_t i25c;
};
extern void __cdecl RZSTLFree_009B5FB1_009B7DE9(void *p);   // 0x0090CF63

struct cPieFontKey_009B5FB1_009B7DE9
{
	cPieFontKey_009B5FB1_009B7DE9(const char *s);   // 0x00408480
	~cPieFontKey_009B5FB1_009B7DE9()
	{
		*(void **)this = (void *)0x00A80810;
		if (buf)
			RZSTLFree_009B5FB1_009B7DE9(buf);
	}
	void *vptr;
	void *buf;
	uint32_t w[3];
};

// (the font service: slot 11 loads a font by name)
class cIGZPieFontSvc_009B5FB1_009B7DE9 : public cIGZUnknown
{
public:
	virtual void Unused03() = 0; virtual void Unused04() = 0; virtual void Unused05() = 0;
	virtual void Unused06() = 0; virtual void Unused07() = 0; virtual void Unused08() = 0;
	virtual void Unused09() = 0; virtual void Unused10() = 0;
	virtual cIGZUnknown *Load(const cPieFontKey_009B5FB1_009B7DE9 &name, int32_t a, int32_t size, int32_t b, int32_t c) = 0;   // 11
};
cIGZPieFontSvc_009B5FB1_009B7DE9 *RZGetPieFontSvc_009B5FB1_009B7DE9();   // 0x00913D22

#pragma code_seg()

class cIGZPieLegend_009B5FB1_009B7DE9 : public cIGZUnknown
{
public:
	virtual void U03() = 0; virtual void U04() = 0; virtual void U05() = 0; virtual void U06() = 0;
	virtual void U07() = 0; virtual void U08() = 0; virtual void U09() = 0; virtual void U10() = 0;
	virtual void U11() = 0; virtual void U12() = 0; virtual void U13() = 0; virtual void U14() = 0;
	virtual void U15() = 0; virtual void U16() = 0; virtual void U17() = 0; virtual void U18() = 0;
	virtual void U19() = 0; virtual void U20() = 0; virtual void U21() = 0; virtual void U22() = 0;
	virtual void U23() = 0; virtual void U24() = 0; virtual void U25() = 0; virtual void U26() = 0;
	virtual void U27() = 0; virtual void U28() = 0; virtual void U29() = 0; virtual void U30() = 0;
	virtual void U31() = 0; virtual void U32() = 0; virtual void U33() = 0; virtual void U34() = 0;
	virtual void U35_009B5FB1_009B7DE9() = 0; virtual void U36_009B5FB1_009B7DE9() = 0; virtual void U37_009B5FB1_009B7DE9() = 0; virtual void U38_009B5FB1_009B7DE9() = 0;
	virtual void U39_009B5FB1_009B7DE9() = 0; virtual void U40_009B5FB1_009B7DE9() = 0; virtual void U41_009B5FB1_009B7DE9() = 0; virtual void U42_009B5FB1_009B7DE9() = 0;
	virtual void U43_009B5FB1_009B7DE9() = 0; virtual void U44_009B5FB1_009B7DE9() = 0; virtual void U45_009B5FB1_009B7DE9() = 0; virtual void U46_009B5FB1_009B7DE9() = 0;
	virtual void U47_009B5FB1_009B7DE9() = 0; virtual void U48_009B5FB1_009B7DE9() = 0; virtual void U49_009B5FB1_009B7DE9() = 0; virtual void U50_009B5FB1_009B7DE9() = 0;
	virtual void U51_009B5FB1_009B7DE9() = 0; virtual void U52_009B5FB1_009B7DE9() = 0; virtual void U53_009B5FB1_009B7DE9() = 0; virtual void U54_009B5FB1_009B7DE9() = 0;
	virtual bool BeginDraw_009B7DE9(cIGZPieCanvas_009B5FB1_009B7DE9 *c) = 0;   // 55
	virtual void EndDraw_009B7DE9(cIGZPieCanvas_009B5FB1_009B7DE9 *c) = 0;     // 56
};


// (the axis-label font: GetStringWidth and DrawTextParagraph as in cIGZFont)
class cIGZGraphFont_009B7DE9_009B7DE9 : public cIGZUnknown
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
	virtual void Unused41() = 0; virtual void Unused42() = 0; virtual void Unused43() = 0;
	virtual void Unused44() = 0; virtual void Unused45() = 0; virtual void Unused46() = 0;
	virtual void Unused47() = 0;
	virtual int32_t GetStringWidth(const char *buffer, uint32_t length) = 0;   // slot 48
	virtual void Unused49_009B7DE9() = 0; virtual void Unused50() = 0; virtual void Unused51_009B7DE9() = 0;
	virtual void DrawTextParagraph(cIGZPieCanvas_009B5FB1_009B7DE9 *draw, const cRZRect *rect, const char *buffer, uint32_t length,
		uint32_t alignment, uint32_t color, uint32_t background, const cRZRect *clip, uint32_t flags) = 0;   // slot 52
};

// (a cRZString local: out-of-line ctor, inline dtor)
struct cGraphLabel_009B7DE9_009B7DE9
{
	cGraphLabel_009B7DE9_009B7DE9();   // 0x00578390
	~cGraphLabel_009B7DE9_009B7DE9()
	{
		*(void **)this = (void *)0x00A80810;
		if (begin)
			RZSTLFree_009B5FB1_009B7DE9(begin);
	}
	cIGZString &Sprintf(const char *fmt, ...);   // 0x0090F574
	uint32_t Size() const { return end - begin; }
	void *vptr;
	char *begin;
	char *end;
	uint32_t w[2];
};

#pragma code_seg(".text$009B7DE9")
void cGZWinPie_009B5FB1_009B7DE9::V156_009B5FB1(cIGZPieCanvas_009B5FB1_009B7DE9 *c, int32_t a)
{
	cGraphLabel_009B7DE9_009B7DE9 label;
	char fmt[5] = "%._f";
	uint32_t background = 0x8000000;
	cRZRect rc;
	float v;
	if ((a & 1) && flags7D[0] && obj12C[0])
	{
		int32_t h = ((cIGZGraphFont_009B7DE9_009B7DE9 *)obj12C[0])->CharHeight(0, 0);
		rc.top = iA8[0] + rect08.bottom + 2;
		rc.bottom = rc.top + h + 2;
		for (v = f84[0]; f94[0] * 0.25f + f8C[0] >= v; v += f94[0])
		{
			fmt[2] = bA4[0] + '0';
			label.Sprintf(fmt, (double)v);
			int32_t w = ((cIGZGraphFont_009B7DE9_009B7DE9 *)obj12C[0])->GetStringWidth(label.begin, label.Size());
			int32_t x = V160_009B5FB1_009B7DE9(0, v, 0);
			if (mBC == 0)
			{
				rc.left = x;
				rc.right = x + w + 2;
			}
			else if (mBC == 1)
			{
				int32_t half = w / 2;
				rc.left = x - half - 1;
				rc.right = half + x + 1;
			}
			else
			{
				rc.left = x - w - 2;
				rc.right = x;
			}
			if (i134[0] == (int32_t)0x80000000)
				((cIGZGraphFont_009B7DE9_009B7DE9 *)obj12C[0])->DrawTextParagraph(c, &rc, label.begin, label.Size(), mBC, background, background, 0, 0);
			else
				((cIGZGraphFont_009B7DE9_009B7DE9 *)obj12C[0])->DrawTextParagraph(c, &rc, label.begin, label.Size(), mBC, i134[0], background, 0, 0);
		}
	}
	if ((a & 2) && flags7D[1] && obj12C[1])
	{
		int32_t h = ((cIGZGraphFont_009B7DE9_009B7DE9 *)obj12C[1])->CharHeight(0, 0);
		rc.right = rect08.left - iA8[1] - 2;
		for (v = f84[1]; f94[1] * 0.01f + f8C[1] >= v; v += f94[1])
		{
			fmt[2] = bA4[1] + '0';
			label.Sprintf(fmt, (double)v);
			int32_t w = ((cIGZGraphFont_009B7DE9_009B7DE9 *)obj12C[1])->GetStringWidth(label.begin, label.Size());
			rc.left = rc.right - w;
			int32_t y = V160_009B5FB1_009B7DE9(1, v, 0);
			rc.top = y - h / 2;
			rc.bottom = h / 2 + y + 2;
			if (i134[1] == (int32_t)0x80000000)
				((cIGZGraphFont_009B7DE9_009B7DE9 *)obj12C[1])->DrawTextParagraph(c, &rc, label.begin, label.Size(), mC0, background, background, 0, 0);
			else
				((cIGZGraphFont_009B7DE9_009B7DE9 *)obj12C[1])->DrawTextParagraph(c, &rc, label.begin, label.Size(), mC0, i134[1], background, 0, 0);
		}
	}
}
#pragma code_seg()
// submitted: noratheexplora; model Claude Opus 5.6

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
#include <string>
#include <math.h>
#include "gzcom.h"
#include "cRZString.h"
#include "cRZAutoRefCount.h"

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
	bool Intersect(const cRZRect *a, const cRZRect *b);   // 0x0048ED90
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
	virtual cIGZCursor *vfn_0x24_009AF168(uint32_t id) = 0;   // slot 9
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
	virtual void ExecutePlotStrategy_009AF168() = 0;   // slot 8
	virtual void Unused09() = 0;
	virtual void Unused10() = 0;
	virtual void Unused11() = 0;
	virtual void Unused12() = 0;
	virtual void Unused13() = 0;
	virtual void Unused14() = 0;
	virtual void PostMessageToTarget_009AF168(cIGZWin *win, cGZMessage const &msg) = 0;   // slot 15
	virtual void Unused16() = 0;
	virtual void Unused17() = 0;
	virtual void Unused18() = 0;
	virtual void Unused19() = 0;
	virtual void AddWindowToValidList_009AF168(cIGZWin *win) = 0;     // slot 20
	virtual void RemoveWindowFromValidList_009AF168(cIGZWin *win) = 0;   // slot 21
	virtual void Unknown22(cIGZWin *win) = 0;
	virtual bool DestroyWindow_009AF168(cIGZWin *win) = 0;   // slot 23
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
	virtual bool GZSetFocus_009AF168(cIGZWin *win) = 0;   // slot 37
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
	virtual bool ProcessAccelerator_009AF168(cGZMessage const &msg) = 0;   // slot 14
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

// (a buffer's drawing context, cGZDrawContext: slot names from the class table 0x00AC16C8, the slots used here)
class cIGZWinDraw : public cIGZUnknown
{
public:
	virtual void vfn_0x0c_009AF168() = 0; virtual void vfn_0x10_009AF168() = 0;
	virtual void Clip(const cRZRect &rect) = 0;   // slot 5
	virtual void vfn_0x18_009AF168() = 0; virtual void vfn_0x1c_009AF168() = 0; virtual void vfn_0x20_009AF168() = 0;
	virtual void vfn_0x24_009AF168() = 0;
	virtual void PushState() = 0;   // slot 10
	virtual void PopState() = 0;    // slot 11
	virtual void vfn_0x30_009AF168() = 0; virtual void vfn_0x34_009AF168() = 0; virtual void vfn_0x38_009AF168() = 0;
	virtual void vfn_0x3c_009AF168() = 0; virtual void vfn_0x40_009AF168() = 0; virtual void vfn_0x44_009AF168() = 0;
	virtual void vfn_0x48_009AF168() = 0; virtual void vfn_0x4c_009AF168() = 0; virtual void vfn_0x50_009AF168() = 0;
	virtual void SetColor(uint32_t color) = 0;   // slot 21
	virtual void vfn_0x58_009AF168() = 0; virtual void vfn_0x5c_009AF168() = 0; virtual void vfn_0x60_009AF168() = 0;
	virtual void SetLineThickness(float thickness) = 0;   // slot 25
	virtual void vfn_0x68_009AF168() = 0; virtual void vfn_0x6c_009AF168() = 0; virtual void vfn_0x70_009AF168() = 0;
	virtual void vfn_0x74_009AF168() = 0; virtual void vfn_0x78_009AF168() = 0; virtual void vfn_0x7c_009AF168() = 0;
	virtual void vfn_0x80_009AF168() = 0; virtual void vfn_0x84_009AF168() = 0;
	virtual void Line(int32_t x1, int32_t y1, int32_t x2, int32_t y2) = 0;   // slot 34
	virtual void Fill(const cRZRect &rect) = 0;   // slot 35
	virtual void vfn_0x90_009AF168() = 0; virtual void vfn_0x94_009AF168() = 0; virtual void vfn_0x98_009AF168() = 0;
	virtual void BltTiled(class cIGZBuffer *source, const cRZRect &sourceRect, const cRZRect &destRect, int32_t offsetX, int32_t offsetY) = 0;   // slot 39
};

void RZDrawRectangleOutline(cIGZWinDraw *draw, const cRZRect *rect, uint32_t color, uint32_t width);   // 0x008D9360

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
	virtual bool Lock(uint32_t flags) = 0;     // slot 6
	virtual void Unlock(uint32_t flags) = 0;   // slot 7
	virtual void Unused08() = 0;
	virtual void Unused09() = 0; virtual void Unused10() = 0; virtual void Unused11() = 0;
	virtual const cRZRect *GetBufferArea() = 0;   // slot 12
	virtual void Unused13() = 0; virtual void Unused14() = 0;
	virtual void Unused15() = 0; virtual void Unused16() = 0; virtual void Unused17() = 0;
	virtual void Unused18() = 0; virtual void Unused19() = 0;
	virtual void FillRect(uint32_t color, const cRZRect *rect, int32_t flag) = 0;   // slot 20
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
	virtual void Slot006_009AF168() = 0;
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
	virtual void Slot054_009AF168() = 0;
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
	virtual cIGZWin *IsChildKeyEquivalent_009AF168(uint32_t key, uint32_t modifiers) = 0;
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
	virtual cIGZWinDraw *GetDrawContext_009AF168() = 0;
	virtual void *GetBufferToDrawTo_009AF168() = 0;
	virtual void Slot095() = 0;
	virtual void Slot095Recursive() = 0;
	virtual void Slot097() = 0;
	virtual void Slot097Recursive() = 0;
	virtual void Slot099() = 0;
	virtual bool Slot100(bool value) = 0;
	virtual cIGZBuffer *GetPrivateBuffer_009AF168() = 0;
	virtual bool GetFillColor(uint32_t &color) = 0;
	virtual uint32_t GetFillColor() = 0;
	virtual void GetFillColor(uint8_t &red, uint8_t &green, uint8_t &blue) = 0;
	virtual bool SetFillColor(uint32_t color) = 0;
	virtual void SetFillColorNative(uint32_t color) = 0;
	virtual void SetFillColor(uint8_t red, uint8_t green, uint8_t blue) = 0;
	virtual uint32_t MakeFillColor_009AF168(uint8_t red, uint8_t green, uint8_t blue) = 0;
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
	virtual uint32_t IsPointInWindowParentCoordinates_009AF168(int32_t x, int32_t y) = 0;
	virtual bool PlotComposite() = 0;
	virtual bool PlotPresent() = 0;
	virtual void SetFillColorRGB(uint32_t color) = 0;
	virtual uint32_t GetFillColorRGB() = 0;
	virtual uint32_t ConvertPackedRGBToNative_009AF168(uint32_t packed) = 0;
	virtual uint32_t ConvertNativeToPackedRGB_009AF168(uint32_t color) = 0;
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
	virtual void Slot006_009AF168();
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
	virtual void Slot054_009AF168();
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
	virtual cIGZWin *IsChildKeyEquivalent_009AF168(uint32_t key, uint32_t modifiers);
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
	virtual cIGZWinDraw *GetDrawContext_009AF168();
	virtual void *GetBufferToDrawTo_009AF168();
	virtual void Slot095();
	virtual void Slot095Recursive();
	virtual void Slot097();
	virtual void Slot097Recursive();
	virtual void Slot099();
	virtual bool Slot100(bool value);
	virtual cIGZBuffer *GetPrivateBuffer_009AF168();
	virtual bool GetFillColor(uint32_t &color);
	virtual uint32_t GetFillColor();
	virtual void GetFillColor(uint8_t &red, uint8_t &green, uint8_t &blue);
	virtual bool SetFillColor(uint32_t color);
	virtual void SetFillColorNative(uint32_t color);
	virtual void SetFillColor(uint8_t red, uint8_t green, uint8_t blue);
	virtual uint32_t MakeFillColor_009AF168(uint8_t red, uint8_t green, uint8_t blue);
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
	virtual uint32_t IsPointInWindowParentCoordinates_009AF168(int32_t x, int32_t y);
	virtual bool PlotComposite();
	virtual bool PlotPresent();
	virtual void SetFillColorRGB(uint32_t color);
	virtual uint32_t GetFillColorRGB();
	virtual uint32_t ConvertPackedRGBToNative_009AF168(uint32_t packed);
	virtual uint32_t ConvertNativeToPackedRGB_009AF168(uint32_t color);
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


// ---- cGZWinGrid_009AF168 (name from the Mac build symbols; interface ID 0xDAA6B9BE =
// cIGZWinGrid_009AF168): a scrollable table of cells. Like cGZWinBtn the interface is the
// FIRST base (cIGZWinGrid_009AF168 at +0, cGZWin at +4, own members from +0xDC). cGZWin
// overrides are compiled with `this` at +4. Interface slots are numbered; the
// ones the code makes clear carry the Mac symbol names (inferred).

class cIGZFont_009AF168 : public cIGZUnknown
{
public:
	virtual void vfn_0xc_009AF168() = 0;
	virtual void vfn_0x10_009AF168() = 0;
	virtual void vfn_0x14_009AF168() = 0;
	virtual void vfn_0x18_009AF168() = 0;
	virtual void vfn_0x1c_009AF168() = 0;
	virtual void vfn_0x20_009AF168() = 0;
	virtual void vfn_0x24_009AF168() = 0;
	virtual void vfn_0x28_009AF168() = 0;
	virtual void vfn_0x2c_009AF168() = 0;
	virtual void vfn_0x30_009AF168() = 0;
	virtual void vfn_0x34_009AF168() = 0;
	virtual void vfn_0x38_009AF168() = 0;
	virtual void vfn_0x3c_009AF168() = 0;
	virtual void vfn_0x40_009AF168() = 0;
	virtual void vfn_0x44_009AF168() = 0;
	virtual void vfn_0x48_009AF168() = 0;
	virtual void vfn_0x4c_009AF168() = 0;
	virtual void vfn_0x50_009AF168() = 0;
	virtual void vfn_0x54_009AF168() = 0;
	virtual void vfn_0x58_009AF168() = 0;
	virtual void vfn_0x5c_009AF168() = 0;
	virtual void vfn_0x60_009AF168() = 0;
	virtual void vfn_0x64_009AF168() = 0;
	virtual void vfn_0x68_009AF168() = 0;
	virtual void vfn_0x6c_009AF168() = 0;
	virtual void vfn_0x70_009AF168() = 0;
	virtual void vfn_0x74_009AF168() = 0;
	virtual void vfn_0x78_009AF168() = 0;
	virtual void vfn_0x7c_009AF168() = 0;
	virtual void vfn_0x80_009AF168() = 0;
	virtual void vfn_0x84_009AF168() = 0;
	virtual void vfn_0x88_009AF168() = 0;
	virtual void vfn_0x8c_009AF168() = 0;
	virtual void vfn_0x90_009AF168() = 0;
	virtual int32_t CharHeight(const char *text, uint32_t length) = 0;   // slot 37
	virtual void vfn_0x98_009AF168() = 0;
	virtual void vfn_0x9c_009AF168() = 0;
	virtual void vfn_0xa0_009AF168() = 0;
	virtual void vfn_0xa4_009AF168() = 0;
	virtual void vfn_0xa8_009AF168() = 0;
	virtual void vfn_0xac_009AF168() = 0;
	virtual void vfn_0xb0_009AF168() = 0;
	virtual void vfn_0xb4_009AF168() = 0;
	virtual void vfn_0xb8_009AF168() = 0;
	virtual void vfn_0xbc_009AF168() = 0;
	virtual void vfn_0xc0_009AF168() = 0;
	virtual void vfn_0xc4_009AF168() = 0;
	virtual void vfn_0xc8_009AF168() = 0;
	virtual void vfn_0xcc_009AF168() = 0;
	virtual void DrawTextParagraph(cIGZBuffer *buffer, const cRZRect &rect, const char *text, uint32_t length,
		int32_t alignment, uint32_t color, uint32_t background, const cRZRect *clip, cRZPoint *end) = 0;   // slot 52
};

class cIGZCtlA_009AF168 : public cIGZUnknown
{
public:
	virtual cIGZWin *AsIGZWin() = 0;   // slot 3
};

// (the nine-word cell format a grid keeps as its default: the font first)
struct cCellFormat_009AF168
{
	cIGZUnknown *font;
	uint32_t rest[8];
};

// (the target of the owner-draw messages)
class cIGZMessageTarget_009AF168 : public cIGZUnknown
{
public:
	virtual bool DoMessage(cGZMessage &msg) = 0;   // slot 3
};
class cIGZWinScrollbar_009AF168 : public cIGZUnknown
{
public:
	virtual cIGZWin *AsIGZWin() = 0;   // slot 3
};

// (the format of a cell or a heading: 0x24 bytes)
struct cGridFormatBase_009AF168
{
	__declspec(noinline) cGridFormatBase_009AF168();   // 0x009A5BF2
	cIGZFont_009AF168 *font;
	uint32_t colors[6];
	uint8_t field_0x1c, alignV, alignH, border;
	int32_t borderWidth;
};
struct cGridCellEntry_009AF168;
// (a cRZSparseMatrix<cGridCellEntry_009AF168 *>)
struct cGridCellMap_009AF168
{
	bool GetCellPtr(int32_t column, int32_t row, cGridCellEntry_009AF168 ***out);   // 0x009A9BD7
	uint8_t pad_0x0[0x24];
};
// (what is needed to paint one cell; also the data of the owner-draw messages)
struct cGridCellPaint_009AF168
{
	class cGZWinGrid_009AF168 *grid;    // +0x00
	int32_t column;            // +0x04
	int32_t row;               // +0x08
	cRZRect *rect;             // +0x0C
	cRZRect *clip;             // +0x10
	cRZRect *bounds;           // +0x14
	cIGZBuffer *buffer;        // +0x18
	cIGZWinDraw *draw;         // +0x1C
	cGridFormatBase_009AF168 *format;   // +0x20
	cGridCellEntry_009AF168 *item;      // +0x24
	bool selected;             // +0x28
	bool enabled;              // +0x29
};

class cIGZWinGrid_009AF168 : public cIGZUnknown
{
public:
	virtual bool Init() = 0;   // 3
	virtual void Slot04() = 0;   // 4
	virtual cIGZWin * AsIGZWin() = 0;   // 5
	virtual bool Slot06() = 0;   // 6
	virtual void SetArea(int32_t left, int32_t top, int32_t right, int32_t bottom) = 0;   // 7
	virtual bool GetGridArea_009AF168(cRZRect *out) = 0;   // 8
	virtual bool GetCellArea_009AF168(cRZRect *out) = 0;   // 9
	virtual void SetFlag(uint32_t flag) = 0;   // 10
	virtual void SetFlags_009AF168(uint32_t flags) = 0;   // 11
	virtual void ClearFlag_009AF168(uint32_t flag) = 0;   // 12
	virtual bool IsFlagSet_009AF168(uint32_t flag) = 0;   // 13
	virtual uint32_t GetFlags_009AF168() = 0;   // 14
	virtual void SetDefaultFont_009AF168(cIGZFont_009AF168 *font) = 0;   // 15
	virtual cIGZFont_009AF168 * GetDefaultFont_009AF168() = 0;   // 16
	virtual bool SetDefaultFontColor_009AF168(uint32_t color, uint32_t index) = 0;   // 17
	virtual bool GetDefaultFontColor_009AF168(uint32_t *color, uint32_t index) = 0;   // 18
	virtual bool Slot19(int32_t value, uint32_t index, int32_t first, int32_t count) = 0;   // 19
	virtual bool Slot20(int32_t value, uint32_t index, int32_t first, int32_t count) = 0;   // 20
	virtual bool SetDefaultTextWrapping_009AF168(bool wrap) = 0;   // 21
	virtual bool GetDefaultTextWrapping_009AF168() = 0;   // 22
	virtual bool GetGutters_009AF168(int32_t *a, int32_t *b, int32_t *c, int32_t *d) = 0;   // 23
	virtual bool SetGutters_009AF168(int32_t a, int32_t b, int32_t c, int32_t d) = 0;   // 24
	virtual bool GetCellGutters_009AF168(int32_t *a, int32_t *b, int32_t *c, int32_t *d) = 0;   // 25
	virtual bool SetCellGutters_009AF168(int32_t a, int32_t b, int32_t c, int32_t d) = 0;   // 26
	virtual void SetOutlineUse_009AF168(bool use, uint32_t color) = 0;   // 27
	virtual void Slot28() = 0;   // 28
	virtual int32_t PauseRecalculations_009AF168(bool pause) = 0;   // 29
	virtual bool Slot30_009AF168(int32_t columns, int32_t selectionRule, bool flag) = 0;   // 30
	virtual bool ScrollCellsVertically_009AF168(int32_t amount) = 0;   // 31
	virtual bool ScrollCellsHorizontally_009AF168(int32_t amount) = 0;   // 32
	virtual bool ScrollPagesVertically_009AF168(int32_t pages) = 0;   // 33
	virtual bool ScrollPagesHorizontally_009AF168(int32_t pages) = 0;   // 34
	virtual bool ScrollToColumn_009AF168(int32_t x) = 0;   // 35
	virtual bool ScrollToRow_009AF168(int32_t y) = 0;   // 36
	virtual bool ScrollToCell_009AF168(int32_t column, int32_t row) = 0;   // 37
	virtual bool GetSelectionRules_009AF168(int32_t *a, int32_t *b) = 0;   // 38
	virtual bool SetSelectionRules_009AF168(int32_t a, int32_t b) = 0;   // 39
	virtual uint32_t GetSelectionCount_009AF168() = 0;   // 40
	virtual bool Slot41_009AF168(int32_t *cells, int32_t *count) = 0;   // 41
	virtual bool Slot42_009AF168(int32_t *column, int32_t *row) = 0;   // 42
	virtual bool Slot43_009AF168(int32_t a, int32_t b) = 0;   // 43
	virtual bool Slot44_009AF168(int32_t a, int32_t b, int32_t c) = 0;   // 44
	virtual bool GetCellIsSelected_009AF168(int32_t column, int32_t row) = 0;   // 45
	virtual bool Slot46() = 0;   // 46
	virtual bool EnableFixedRanges_009AF168(bool columns, bool rows) = 0;   // 47
	virtual bool SetCellLimits_009AF168(int32_t columns, int32_t rows) = 0;   // 48
	virtual bool GetCellLimits_009AF168(int32_t *columns, int32_t *rows) = 0;   // 49
	virtual bool GetCellUsedRange_009AF168(cRZRect *range) = 0;   // 50
	virtual bool GetCellVisibleRange_009AF168(cRZRect *range) = 0;   // 51
	virtual bool IsColumnWithinBounds_009AF168(int32_t column) = 0;   // 52
	virtual bool IsRowWithinBounds_009AF168(int32_t row) = 0;   // 53
	virtual bool IsCellWithinBounds_009AF168(int32_t column, int32_t row) = 0;   // 54
	virtual bool GetMostRecentlyAddedCell_009AF168(int32_t *column, int32_t *row) = 0;   // 55
	virtual bool SetBackgroundColor_009AF168(uint32_t color) = 0;   // 56
	virtual bool SetBackgroundBitmap_009AF168(cIGZUnknown *bitmap) = 0;   // 57
	virtual bool SetGridColors_009AF168(uint32_t a, uint32_t b) = 0;   // 58
	virtual void Slot59_009AF168() = 0;   // 59
	virtual bool SetDefaultTextAlignment_009AF168(int32_t alignment) = 0;   // 60
	virtual bool Slot61_009AF168(int32_t first, int32_t count, bool value) = 0;   // 61
	virtual bool Slot62(int32_t first, int32_t count, bool value) = 0;   // 62
	virtual void Slot63() = 0;   // 63
	virtual void SetDefaultColumnWidth_009AF168(int32_t width) = 0;   // 64
	virtual bool Slot65_009AF168(int32_t first, int32_t count, int32_t value) = 0;   // 65
	virtual void SetDefaultRowHeight_009AF168(int32_t height) = 0;   // 66
	virtual bool Slot67_009AF168(int32_t first, int32_t count, int32_t value) = 0;   // 67
	virtual void Slot68_009AF168() = 0;   // 68
	virtual void Slot69_009AF168() = 0;   // 69
	virtual int32_t GetColumnWidth_009AF168(int32_t first, int32_t count) = 0;   // 70
	virtual int32_t GetRowHeight_009AF168(int32_t first, int32_t count) = 0;   // 71
	virtual bool GetColumnHeaderArea_009AF168(int32_t column, cRZRect *out) = 0;   // 72
	virtual bool GetRowHeaderArea_009AF168(int32_t row, cRZRect *out) = 0;   // 73
	virtual bool EnableHeaders_009AF168(bool columns, bool rows) = 0;   // 74
	virtual bool GetHeaderSizes_009AF168(int32_t *a, int32_t *b) = 0;   // 75
	virtual bool SetHeaderSizes_009AF168(int32_t a, int32_t b) = 0;   // 76
	virtual bool SetHeadingFormat_009AF168(const cCellFormat_009AF168 *format) = 0;   // 77
	virtual bool GetColumnHeading_009AF168(int32_t index, cIGZString *out) = 0;   // 78
	virtual bool SetColumnHeading_009AF168(int32_t index, cIGZString *text) = 0;   // 79
	virtual bool GetRowHeading_009AF168(int32_t index, cIGZString *out) = 0;   // 80
	virtual bool SetRowHeading_009AF168(int32_t index, cIGZString *text) = 0;   // 81
	virtual bool ClearAllRowHeadings_009AF168() = 0;   // 82
	virtual bool ClearAllColumnHeadings_009AF168() = 0;   // 83
	virtual bool GetCellFormat_009AF168(int32_t column, int32_t row, struct cGridFormatBase_009AF168 *out) = 0;   // 84
	virtual void Slot85_009AF168() = 0;   // 85
	virtual void Slot86_009AF168() = 0;   // 86
	virtual bool Slot87_009AF168(int32_t a, int32_t b) = 0;   // 87
	virtual bool Slot88_009AF168(int32_t a, int32_t b) = 0;   // 88
	virtual bool Slot89_009AF168(int32_t a, int32_t b, int32_t c) = 0;   // 89
	virtual void Slot90_009AF168() = 0;   // 90
	virtual void Slot91_009AF168() = 0;   // 91
	virtual void Slot92_009AF168() = 0;   // 92
	virtual void Slot93_009AF168() = 0;   // 93
	virtual void Slot94_009AF168() = 0;   // 94
	virtual bool Slot95_009AF168(int32_t a, int32_t b, uint32_t *out) = 0;   // 95
	virtual bool Slot96_009AF168(int32_t a, int32_t b) = 0;   // 96
	virtual bool Slot97_009AF168(int32_t x, int32_t y, int32_t w, int32_t h) = 0;   // 97
	virtual bool Slot98_009AF168() = 0;   // 98
	virtual void Slot99_009AF168() = 0;   // 99
	virtual void Slot100() = 0;   // 100
	virtual void Slot101_009AF168() = 0;   // 101
	virtual void Slot102_009AF168() = 0;   // 102
	virtual void Slot103_009AF168() = 0;   // 103
	virtual bool IsCellVisible_009AF168(int32_t column, int32_t row) = 0;   // 104
	virtual bool MakeCellVisible_009AF168(int32_t column, int32_t row) = 0;   // 105
	virtual bool Slot106_009AF168(int32_t a, int32_t b, cRZRect *out) = 0;   // 106
	virtual bool GetFirstVisibleCell_009AF168(int32_t *column, int32_t *row) = 0;   // 107
	virtual bool SetFirstVisibleCell_009AF168(int32_t column, int32_t row) = 0;   // 108
	virtual bool GetVisibleColumnAndRowCount_009AF168(float *columns, float *rows) = 0;   // 109
	virtual void Slot110_009AF168() = 0;   // 110
	virtual bool Slot111_009AF168(int32_t a, int32_t b, cIGZString *out) = 0;   // 111
	virtual void Slot112_009AF168() = 0;   // 112
	virtual bool Slot113_009AF168(int32_t a, int32_t b, uint32_t *out) = 0;   // 113
	virtual void Slot114_009AF168() = 0;   // 114
	virtual bool Slot115_009AF168(int32_t a, int32_t b, uint32_t *out) = 0;   // 115
	virtual void Slot116_009AF168() = 0;   // 116
	virtual bool Slot117_009AF168(cIGZUnknown *obj, int32_t key, int32_t *outA, int32_t *outB) = 0;   // 117
	virtual void Slot118_009AF168() = 0;   // 118
	virtual bool Slot119_009AF168(int32_t a, int32_t b, cIGZUnknown *object) = 0;   // 119
	virtual cIGZUnknown * GetCellExtraData_009AF168(int32_t column, int32_t row) = 0;   // 120
	virtual bool Slot121_009AF168(int32_t key, int32_t value) = 0;   // 121
	virtual int32_t Slot122_009AF168(int32_t key) = 0;   // 122
	virtual bool Slot123_009AF168(int32_t key, int32_t value) = 0;   // 123
	virtual int32_t Slot124_009AF168(int32_t key) = 0;   // 124
	virtual bool SetExtraData_009AF168(void *data) = 0;   // 125
	virtual void * GetExtraData_009AF168() = 0;   // 126
	virtual bool GetCellExtraDataObject_009AF168(int32_t column, int32_t row, uint32_t iid, void **out) = 0;   // 127
	virtual bool Slot128_009AF168(int32_t a, int32_t b, cIGZUnknown *object) = 0;   // 128
	virtual bool GetExtraDataObject_009AF168(uint32_t iid, void **out) = 0;   // 129
	virtual bool SetExtraDataObject_009AF168(cIGZUnknown *object) = 0;   // 130
	virtual void Slot131_009AF168() = 0;   // 131
	virtual void Slot132_009AF168() = 0;   // 132
	virtual void Slot133_009AF168() = 0;   // 133
	virtual bool SetOwnerDrawNotification_009AF168(cIGZUnknown *buffer) = 0;   // 134
	virtual bool GetBufferToDrawTo_009AF168(cIGZBuffer **buffer, cRZRect *rect) = 0;   // 135
	virtual bool SetScrollBarImageVertical_009AF168(cIGZUnknown *image, const cRZRect *area) = 0;   // 136
	virtual bool SetScrollBarImageHorizontal_009AF168(cIGZUnknown *image, const cRZRect *area) = 0;   // 137
	virtual bool SetSoundID_009AF168(int32_t index, uint32_t soundID) = 0;   // 138
	virtual bool MakeDropDown_009AF168() = 0;   // 139
	virtual bool GetMatrixData_009AF168(void **matrix) = 0;   // 140
	virtual bool Slot141_009AF168(int32_t index) = 0;   // 141
};

class cGZWinGrid_009AF168 : public cIGZWinGrid_009AF168, public cGZWin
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
	virtual ~cGZWinGrid_009AF168();
	virtual bool Init();   // 3
	virtual void Slot04();   // 4
	virtual cIGZWin * AsIGZWin();   // 5
	virtual bool Slot06();   // 6
	virtual void SetArea(int32_t left, int32_t top, int32_t right, int32_t bottom);   // 7
	virtual bool GetGridArea_009AF168(cRZRect *out);   // 8
	virtual bool GetCellArea_009AF168(cRZRect *out);   // 9
	virtual void SetFlag(uint32_t flag);   // 10
	virtual void SetFlags_009AF168(uint32_t flags);   // 11
	virtual void ClearFlag_009AF168(uint32_t flag);   // 12
	virtual bool IsFlagSet_009AF168(uint32_t flag);   // 13
	virtual uint32_t GetFlags_009AF168();   // 14
	virtual void SetDefaultFont_009AF168(cIGZFont_009AF168 *font);   // 15
	virtual cIGZFont_009AF168 * GetDefaultFont_009AF168();   // 16
	virtual bool SetDefaultFontColor_009AF168(uint32_t color, uint32_t index);   // 17
	virtual bool GetDefaultFontColor_009AF168(uint32_t *color, uint32_t index);   // 18
	virtual bool Slot19(int32_t value, uint32_t index, int32_t first, int32_t count);   // 19
	virtual bool Slot20(int32_t value, uint32_t index, int32_t first, int32_t count);   // 20
	virtual bool SetDefaultTextWrapping_009AF168(bool wrap);   // 21
	virtual bool GetDefaultTextWrapping_009AF168();   // 22
	virtual bool GetGutters_009AF168(int32_t *a, int32_t *b, int32_t *c, int32_t *d);   // 23
	virtual bool SetGutters_009AF168(int32_t a, int32_t b, int32_t c, int32_t d);   // 24
	virtual bool GetCellGutters_009AF168(int32_t *a, int32_t *b, int32_t *c, int32_t *d);   // 25
	virtual bool SetCellGutters_009AF168(int32_t a, int32_t b, int32_t c, int32_t d);   // 26
	virtual void SetOutlineUse_009AF168(bool use, uint32_t color);   // 27
	virtual void Slot28();   // 28
	virtual int32_t PauseRecalculations_009AF168(bool pause);   // 29
	virtual bool Slot30_009AF168(int32_t columns, int32_t selectionRule, bool flag);   // 30
	virtual bool ScrollCellsVertically_009AF168(int32_t amount);   // 31
	virtual bool ScrollCellsHorizontally_009AF168(int32_t amount);   // 32
	virtual bool ScrollPagesVertically_009AF168(int32_t pages);   // 33
	virtual bool ScrollPagesHorizontally_009AF168(int32_t pages);   // 34
	virtual bool ScrollToColumn_009AF168(int32_t x);   // 35
	virtual bool ScrollToRow_009AF168(int32_t y);   // 36
	virtual bool ScrollToCell_009AF168(int32_t column, int32_t row);   // 37
	virtual bool GetSelectionRules_009AF168(int32_t *a, int32_t *b);   // 38
	virtual bool SetSelectionRules_009AF168(int32_t a, int32_t b);   // 39
	virtual uint32_t GetSelectionCount_009AF168();   // 40
	virtual bool Slot41_009AF168(int32_t *cells, int32_t *count);   // 41
	virtual bool Slot42_009AF168(int32_t *column, int32_t *row);   // 42
	virtual bool Slot43_009AF168(int32_t a, int32_t b);   // 43
	virtual bool Slot44_009AF168(int32_t a, int32_t b, int32_t c);   // 44
	virtual bool GetCellIsSelected_009AF168(int32_t column, int32_t row);   // 45
	virtual bool Slot46();   // 46
	virtual bool EnableFixedRanges_009AF168(bool columns, bool rows);   // 47
	virtual bool SetCellLimits_009AF168(int32_t columns, int32_t rows);   // 48
	virtual bool GetCellLimits_009AF168(int32_t *columns, int32_t *rows);   // 49
	virtual bool GetCellUsedRange_009AF168(cRZRect *range);   // 50
	virtual bool GetCellVisibleRange_009AF168(cRZRect *range);   // 51
	virtual bool IsColumnWithinBounds_009AF168(int32_t column);   // 52
	virtual bool IsRowWithinBounds_009AF168(int32_t row);   // 53
	virtual bool IsCellWithinBounds_009AF168(int32_t column, int32_t row);   // 54
	virtual bool GetMostRecentlyAddedCell_009AF168(int32_t *column, int32_t *row);   // 55
	virtual bool SetBackgroundColor_009AF168(uint32_t color);   // 56
	virtual bool SetBackgroundBitmap_009AF168(cIGZUnknown *bitmap);   // 57
	virtual bool SetGridColors_009AF168(uint32_t a, uint32_t b);   // 58
	virtual void Slot59_009AF168();   // 59
	virtual bool SetDefaultTextAlignment_009AF168(int32_t alignment);   // 60
	virtual bool Slot61_009AF168(int32_t first, int32_t count, bool value);   // 61
	virtual bool Slot62(int32_t first, int32_t count, bool value);   // 62
	virtual void Slot63();   // 63
	virtual void SetDefaultColumnWidth_009AF168(int32_t width);   // 64
	virtual bool Slot65_009AF168(int32_t first, int32_t count, int32_t value);   // 65
	virtual void SetDefaultRowHeight_009AF168(int32_t height);   // 66
	virtual bool Slot67_009AF168(int32_t first, int32_t count, int32_t value);   // 67
	virtual void Slot68_009AF168();   // 68
	virtual void Slot69_009AF168();   // 69
	virtual int32_t GetColumnWidth_009AF168(int32_t first, int32_t count);   // 70
	virtual int32_t GetRowHeight_009AF168(int32_t first, int32_t count);   // 71
	virtual bool GetColumnHeaderArea_009AF168(int32_t column, cRZRect *out);   // 72
	virtual bool GetRowHeaderArea_009AF168(int32_t row, cRZRect *out);   // 73
	virtual bool EnableHeaders_009AF168(bool columns, bool rows);   // 74
	virtual bool GetHeaderSizes_009AF168(int32_t *a, int32_t *b);   // 75
	virtual bool SetHeaderSizes_009AF168(int32_t a, int32_t b);   // 76
	virtual bool SetHeadingFormat_009AF168(const cCellFormat_009AF168 *format);   // 77
	virtual bool GetColumnHeading_009AF168(int32_t index, cIGZString *out);   // 78
	virtual bool SetColumnHeading_009AF168(int32_t index, cIGZString *text);   // 79
	virtual bool GetRowHeading_009AF168(int32_t index, cIGZString *out);   // 80
	virtual bool SetRowHeading_009AF168(int32_t index, cIGZString *text);   // 81
	virtual bool ClearAllRowHeadings_009AF168();   // 82
	virtual bool ClearAllColumnHeadings_009AF168();   // 83
	virtual bool GetCellFormat_009AF168(int32_t column, int32_t row, struct cGridFormatBase_009AF168 *out);   // 84
	virtual void Slot85_009AF168();   // 85
	virtual void Slot86_009AF168();   // 86
	virtual bool Slot87_009AF168(int32_t a, int32_t b);   // 87
	virtual bool Slot88_009AF168(int32_t a, int32_t b);   // 88
	virtual bool Slot89_009AF168(int32_t a, int32_t b, int32_t c);   // 89
	virtual void Slot90_009AF168();   // 90
	virtual void Slot91_009AF168();   // 91
	virtual void Slot92_009AF168();   // 92
	virtual void Slot93_009AF168();   // 93
	virtual void Slot94_009AF168();   // 94
	virtual bool Slot95_009AF168(int32_t a, int32_t b, uint32_t *out);   // 95
	virtual bool Slot96_009AF168(int32_t a, int32_t b);   // 96
	virtual bool Slot97_009AF168(int32_t x, int32_t y, int32_t w, int32_t h);   // 97
	virtual bool Slot98_009AF168();   // 98
	virtual void Slot99_009AF168();   // 99
	virtual void Slot100();   // 100
	virtual void Slot101_009AF168();   // 101
	virtual void Slot102_009AF168();   // 102
	virtual void Slot103_009AF168();   // 103
	virtual bool IsCellVisible_009AF168(int32_t column, int32_t row);   // 104
	virtual bool MakeCellVisible_009AF168(int32_t column, int32_t row);   // 105
	virtual bool Slot106_009AF168(int32_t a, int32_t b, cRZRect *out);   // 106
	virtual bool GetFirstVisibleCell_009AF168(int32_t *column, int32_t *row);   // 107
	virtual bool SetFirstVisibleCell_009AF168(int32_t column, int32_t row);   // 108
	virtual bool GetVisibleColumnAndRowCount_009AF168(float *columns, float *rows);   // 109
	virtual void Slot110_009AF168();   // 110
	virtual bool Slot111_009AF168(int32_t a, int32_t b, cIGZString *out);   // 111
	virtual void Slot112_009AF168();   // 112
	virtual bool Slot113_009AF168(int32_t a, int32_t b, uint32_t *out);   // 113
	virtual void Slot114_009AF168();   // 114
	virtual bool Slot115_009AF168(int32_t a, int32_t b, uint32_t *out);   // 115
	virtual void Slot116_009AF168();   // 116
	virtual bool Slot117_009AF168(cIGZUnknown *obj, int32_t key, int32_t *outA, int32_t *outB);   // 117
	virtual void Slot118_009AF168();   // 118
	virtual bool Slot119_009AF168(int32_t a, int32_t b, cIGZUnknown *object);   // 119
	virtual cIGZUnknown * GetCellExtraData_009AF168(int32_t column, int32_t row);   // 120
	virtual bool Slot121_009AF168(int32_t key, int32_t value);   // 121
	virtual int32_t Slot122_009AF168(int32_t key);   // 122
	virtual bool Slot123_009AF168(int32_t key, int32_t value);   // 123
	virtual int32_t Slot124_009AF168(int32_t key);   // 124
	virtual bool SetExtraData_009AF168(void *data);   // 125
	virtual void * GetExtraData_009AF168();   // 126
	virtual bool GetCellExtraDataObject_009AF168(int32_t column, int32_t row, uint32_t iid, void **out);   // 127
	virtual bool Slot128_009AF168(int32_t a, int32_t b, cIGZUnknown *object);   // 128
	virtual bool GetExtraDataObject_009AF168(uint32_t iid, void **out);   // 129
	virtual bool SetExtraDataObject_009AF168(cIGZUnknown *object);   // 130
	virtual void Slot131_009AF168();   // 131
	virtual void Slot132_009AF168();   // 132
	virtual void Slot133_009AF168();   // 133
	virtual bool SetOwnerDrawNotification_009AF168(cIGZUnknown *buffer);   // 134
	virtual bool GetBufferToDrawTo_009AF168(cIGZBuffer **buffer, cRZRect *rect);   // 135
	virtual bool SetScrollBarImageVertical_009AF168(cIGZUnknown *image, const cRZRect *area);   // 136
	virtual bool SetScrollBarImageHorizontal_009AF168(cIGZUnknown *image, const cRZRect *area);   // 137
	virtual bool SetSoundID_009AF168(int32_t index, uint32_t soundID);   // 138
	virtual bool MakeDropDown_009AF168();   // 139
	virtual bool GetMatrixData_009AF168(void **matrix);   // 140
	virtual bool Slot141_009AF168(int32_t index);   // 141
	void SetDefaultFormatting_009AF168();   // 0x009A5CEE
	bool RemoveScrollBar_009AF168(bool vertical, bool horizontal);   // 0x009A7178
	void DisposeOfCellData_009AF168(int32_t a, int32_t b, void *p, int32_t flag);   // 0x009AAB01
	void RecalculateAll_009AF168();   // 0x009AEE63
	int32_t GetColumnWidthInternal_009AF168(int32_t column);   // 0x009AD684
	int32_t GetRowHeightInternal_009AF168(int32_t row);   // 0x009AE387
	void Finalize_009AF168();   // 0x009A5CD7
	void DrawCellBackground(struct cGridCellPaint_009AF168 *p);   // 0x009A60BB
	void DrawCell(struct cGridCellPaint_009AF168 *p);   // 0x009A7E52
	void CalcCellDrawingParams(cRZString *text, struct cGridCellPaint_009AF168 *cell, cRZRect *rect, int32_t *vertical, int32_t *colorA, int32_t *colorB);   // 0x009A5FE3
	void PlaceCellWindow_009AF168(int32_t column, int32_t row, cIGZWin *win, bool sizeW, bool sizeH);   // 0x009A6C45
	bool AddScrollBar_009AF168(bool vertical, bool horizontal);   // 0x009A6FD7
	void SetSizeCachedActualForColumn_009AF168(int32_t first, int32_t count, int32_t value);   // 0x009ACD43
	void SetSizeCachedActualForRow_009AF168(int32_t first, int32_t count, int32_t value);   // 0x009ACC5A
	int32_t CalculateCellHeight_009AF168(int32_t a, int32_t b, struct cGridCellEntry_009AF168 *e);   // 0x009AD6FA
	void RequestRedraw_009AF168();   // 0x009A5FAA
	void ScrollPageVertically_009AF168(bool backward);   // 0x009A5F23
	void ScrollPageHorizontally_009AF168(bool backward);   // 0x009A5F48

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
	uint32_t gridLineWidthA;   // +0x154
	uint32_t gridLineWidthB;   // +0x158
	int32_t recentColumn;   // +0x15C
	int32_t recentRow;   // +0x160
	cIGZBuffer *backgroundBitmap;   // +0x164
	cIGZMessageTarget_009AF168 *ownerDrawTarget;   // +0x168
	uint8_t pad16C[28];
	int32_t extraKind;   // +0x188
	int32_t selectionRuleA;   // +0x18C
	int32_t selectionRuleB;   // +0x190
	uint8_t pad194[4];
	int32_t defaultTextAlignment;   // +0x198
	uint8_t pad19C[72];
	cGridCellMap_009AF168 cells;   // +0x1E4
	cIGZFont_009AF168 * defaultFont;   // +0x208
	uint32_t fontColors[6];   // +0x20C
	uint8_t pad224[68];
	cIGZUnknown * extraObject;   // +0x268
	cIGZWinScrollbar_009AF168 *scrollBarV;   // +0x26C
	cIGZWinScrollbar_009AF168 *scrollBarH;   // +0x270
	cIGZUnknown * scrollImageV;   // +0x274
	cIGZUnknown * scrollImageH;   // +0x278
	cRZRect scrollAreaV;   // +0x27C
	cRZRect scrollAreaH;   // +0x28C
	uint32_t soundIDs[3];   // +0x29C
	std::map<uint32_t, cRZString> columnHeadings;   // +0x2A8
	std::map<uint32_t, cRZString> rowHeadings;   // +0x2B4
	cGridFormatBase_009AF168 headingFormat;   // +0x2C0
};
#pragma code_seg()


enum { kGridNoColor = 0x40000000 };

// codegen-only (declaration alone: rel 0.021). 0x009A5FE3, visible body (integrated: GZWinGrid3.cpp). Its caller below shows that cl knew it: the constant fields of
// the paint record are set once before the heading loops, although the record is passed to this function in every pass.
inline void cGZWinGrid_009AF168::CalcCellDrawingParams(cRZString *text, cGridCellPaint_009AF168 *cell, cRZRect *rect, int32_t *vertical, int32_t *colorA, int32_t *colorB)
{
	cIGZFont_009AF168 *font = cell->format->font;
	int32_t height = font->CharHeight(text->Data(), text->Strlen());
	uint8_t alignV = cell->format->alignV;
	if (alignV == 3)
		*vertical = 1;
	else if (alignV == 4)
		*vertical = 2;
	else
		*vertical = 0;
	if (cell->format->alignH == 6)
	{
		rect->top = (rect->top + rect->bottom) / 2 - height / 2;
		rect->bottom = rect->top + height;
	}
	else if (cell->format->alignV != 5)
		rect->top = rect->bottom - height;
	if (cell->selected)
	{
		*colorA = cell->format->colors[4];
		*colorB = cell->format->colors[5];
	}
	else if (cell->enabled)
	{
		*colorA = cell->format->colors[0];
		*colorB = cell->format->colors[1];
	}
	else
	{
		*colorA = cell->format->colors[2];
		*colorB = cell->format->colors[3];
	}
}

// codegen-only (declaration alone: rel 0.038). 0x009A60BB, visible body (integrated: F205_g60.cpp), for the same reason: also the cell background loop
inline void cGZWinGrid_009AF168::DrawCellBackground(cGridCellPaint_009AF168 *p)
{
	cRZRect rect = *p->rect;
	uint32_t gridFlags = flags;
	if ((gridFlags & 0x20) && gridColorA != kGridNoColor)
		rect.left += gridLineWidthA;
	if ((gridFlags & 0x40) && gridColorB != kGridNoColor)
		rect.top += gridLineWidthB;
	cRZRect clipped = rect;
	if (p->clip)
		clipped.Intersect(&clipped, p->clip);
	if (p->selected)
	{
		if (p->format->colors[5] != kGridNoColor && !(gridFlags & 0x80000) && p->buffer->Lock(0x8001))
		{
			p->buffer->FillRect(p->format->colors[5], &clipped, 0);
			p->buffer->Unlock(0x8001);
		}
	}
	else if (p->format->colors[1] != kGridNoColor && p->buffer->Lock(0x8001))
	{
		p->buffer->FillRect(p->format->colors[1], &clipped, 0);
		p->buffer->Unlock(0x8001);
	}
}
#pragma code_seg(".text$009AF168")
// Paints the grid: background, grid lines, headings, cell backgrounds, cells, the corner between the scroll bars
// and the outlines. With an owner-draw target (+0x168) every line and cell is offered to it first.
bool cGZWinGrid_009AF168::GZPaint()
{
	cGridFormatBase_009AF168 format;
	cGridCellEntry_009AF168 **item = 0;
	cRZRect used(0, 0, 0, 0);
	if (layoutDirty)
		RecalculateAll_009AF168();
	redrawPending = false;
	cRZRect cellArea;
	GetCellArea_009AF168(&cellArea);
	cellArea.Offset(rect24.left, rect24.top);
	GetCellUsedRange_009AF168(&used);
	uint32_t firstColumn = scrollX;
	uint32_t firstRow = scrollY;
	uint32_t endColumn = firstColumn + (int32_t)ceil(visibleColumns);
	uint32_t endRow = firstRow + (int32_t)ceil(visibleRows);
	if (!(flags & 0x8000) && (uint32_t)used.right <= endColumn)
		endColumn = used.right + 1;
	if (!(flags & 0x10000) && (uint32_t)used.bottom <= endRow)
		endRow = used.bottom + 1;

	if (flags & 0x100)
	{
		if (backgroundBitmap)
			member6C->BltTiled(backgroundBitmap, *backgroundBitmap->GetBufferArea(), rect24, 0, 0);
		else
		{
			member6C->SetColor(GetFillColorRGB());
			member6C->Fill(rect24);
		}
	}

	cRZRect cell;
	if (((flags & 0x20) && gridColorA != kGridNoColor) || ((flags & 0x40) && gridColorB != kGridNoColor))
	{
		int32_t lineBottom = cellArea.bottom - 1;
		int32_t lineRight = cellArea.right - 1;
		if ((flags & 0x20) && gridColorA != kGridNoColor && (rowLimit != -1 || !(flags & 0x10000)))
		{
			int32_t rows = rowLimit;
			if (!(flags & 0x10000))
				rows = used.bottom + 1;
			int32_t height = GetRowHeight_009AF168(scrollY, rows - scrollY);
			if (cellArea.top + height < lineBottom)
				lineBottom = cellArea.top + height - 1;
		}
		if ((flags & 0x40) && gridColorB != kGridNoColor && (columnLimit != -1 || !(flags & 0x8000)))
		{
			int32_t columns = columnLimit;
			if (!(flags & 0x8000))
				columns = used.right + 1;
			int32_t width = GetColumnWidth_009AF168(scrollX, columns - scrollX);
			if (cellArea.left + width < lineRight)
				lineRight = cellArea.left + width - 1;
		}
		cell.left = cellArea.left;
		cell.right = cellArea.left + GetColumnWidthInternal_009AF168(firstColumn);
		for (uint32_t column = firstColumn; column < endColumn - 1; ++column)
		{
			if ((flags & 0x20) && gridColorA != kGridNoColor)
			{
				bool draw = true;
				if (ownerDrawTarget)
				{
					cGZMessage msg = { 0xfa785cb0, 0, 0, 0 };
					cRZRect line(cell.right, cellArea.top, cell.right, cellArea.bottom);
					cGridCellPaint_009AF168 paint;
					paint.grid = this;
					paint.column = column;
					paint.row = 0;
					paint.rect = &line;
					paint.clip = &line;
					paint.bounds = &cellArea;
					paint.buffer = member68;
					paint.draw = member6C;
					paint.format = 0;
					paint.item = 0;
					paint.selected = false;
					paint.enabled = GetFlag(2);
					msg.data1 = (uint32_t)this;
					msg.data2 = (uint32_t)&paint;
					draw = ownerDrawTarget->DoMessage(msg);
				}
				if (draw && (flags & 0x20) && gridColorA != kGridNoColor)
				{
					member6C->SetColor(gridColorA);
					member6C->SetLineThickness((float)gridLineWidthA);
					member6C->Line(cell.right, cellArea.top, cell.right, lineBottom);
					member6C->SetLineThickness(1.0f);
				}
			}
			if (column == firstColumn)
			{
				cell.top = cellArea.top;
				cell.bottom = cellArea.top + GetRowHeightInternal_009AF168(firstRow);
				for (uint32_t row = firstRow; row < endRow - 1; ++row)
				{
					if ((flags & 0x40) && gridColorB != kGridNoColor)
					{
						bool draw = true;
						if (ownerDrawTarget)
						{
							cGZMessage msg = { 0xfa785cb1, 0, 0, 0 };
							cRZRect line(cell.right, cellArea.top, cell.right, cellArea.bottom);
							cGridCellPaint_009AF168 paint;
							paint.grid = this;
							paint.column = column;
							paint.row = 0;
							paint.rect = &line;
							paint.clip = &line;
							paint.bounds = &cellArea;
							paint.buffer = member68;
							paint.draw = member6C;
							paint.format = 0;
							paint.item = 0;
							paint.selected = false;
							paint.enabled = GetFlag(2);
							msg.data1 = (uint32_t)this;
							msg.data2 = (uint32_t)&paint;
							draw = ownerDrawTarget->DoMessage(msg);
						}
						if (draw && (flags & 0x40) && gridColorB != kGridNoColor)
						{
							member6C->SetColor(gridColorB);
							member6C->SetLineThickness((float)gridLineWidthB);
							member6C->Line(cellArea.left, cell.bottom, lineRight, cell.bottom);
							member6C->SetLineThickness(1.0f);
						}
					}
					cell.top = cell.bottom;
					cell.bottom += GetRowHeightInternal_009AF168(row + 1);
				}
			}
			cell.left = cell.right;
			cell.right += GetColumnWidthInternal_009AF168(column + 1);
		}
	}

	cRZRect columnRect, rowRect;   // (each has a slot of its own in the binary: ebp-0x28, ebp-0x38)
	if (flags & 8)
	{
		cRZRect visible;
		GetCellVisibleRange_009AF168(&visible);
		for (int32_t column = visible.left; column <= visible.right; ++column)
		{
			cRZString &heading = columnHeadings[column];
			if (heading.empty() && (flags & 0x100000))
				heading.Sprintf("Column #%d", column);
			GetColumnHeaderArea_009AF168(column, &columnRect);
			columnRect.Offset(rect24.left, rect24.top);
			int32_t vertical = 1;
			cGridCellPaint_009AF168 paint;
			paint.grid = this;
			paint.column = column;
			paint.row = -1;
			paint.rect = &columnRect;
			paint.clip = &columnRect;
			paint.bounds = &cellArea;
			paint.buffer = member68;
			paint.draw = member6C;
			paint.format = &headingFormat;
			paint.selected = false;
			paint.enabled = GetFlag(2);
			DrawCellBackground(&paint);
			cRZRect clip = columnRect;
			int32_t colorA, colorB;
			CalcCellDrawingParams(&heading, &paint, &columnRect, &vertical, &colorA, &colorB);
			headingFormat.font->DrawTextParagraph(member68, columnRect, heading.c_str(), heading.size(), vertical, colorA, colorB, &clip, 0);
		}
	}
	if (flags & 0x10)
	{
		cRZRect visible;
		GetCellVisibleRange_009AF168(&visible);
		for (uint32_t row = visible.top; row <= (uint32_t)visible.bottom; ++row)
		{
			cRZString &heading = rowHeadings[row];
			if (heading.empty() && (flags & 0x100000))
				heading.Sprintf("Row #%d", row);
			GetRowHeaderArea_009AF168(row, &rowRect);
			rowRect.Offset(rect24.left, rect24.top);
			int32_t vertical = 1;
			cGridCellPaint_009AF168 paint;
			paint.grid = this;
			paint.column = -1;
			paint.row = row;
			paint.rect = &rowRect;
			paint.clip = &rowRect;
			paint.bounds = &cellArea;
			paint.buffer = member68;
			paint.draw = member6C;
			paint.format = &headingFormat;
			paint.selected = false;
			paint.enabled = GetFlag(2);
			DrawCellBackground(&paint);
			cRZRect clip = rowRect;
			int32_t colorA, colorB;
			CalcCellDrawingParams(&heading, &paint, &rowRect, &vertical, &colorA, &colorB);
			headingFormat.font->DrawTextParagraph(member68, rowRect, heading.c_str(), heading.size(), vertical, colorA, colorB, &clip, 0);
		}
	}

	uint32_t column, row;   // (used by both passes: the column keeps one slot, ebp+0x74)
	if (flags & 0x20000)
	{
		cell.left = cellArea.left;
		cell.right = cellArea.left + GetColumnWidthInternal_009AF168(firstColumn);
		for (column = firstColumn; column < endColumn; ++column)
		{
			cell.top = cellArea.top;
			cell.bottom = cellArea.top + GetRowHeightInternal_009AF168(firstRow);
			for (row = firstRow; row < endRow; ++row)
			{
				GetCellFormat_009AF168(column, row, &format);
				cRZRect clip;
				clip.Intersect(&cell, &cellArea);
				cGridCellPaint_009AF168 paint;
				paint.grid = this;
				paint.column = column;
				paint.row = row;
				paint.rect = &cell;
				paint.clip = &clip;
				paint.bounds = &cellArea;
				paint.buffer = member68;
				paint.format = &format;
				paint.selected = GetCellIsSelected_009AF168(column, row);
				paint.enabled = GetFlag(2);
				DrawCellBackground(&paint);
				cell.top = cell.bottom;
				cell.bottom += GetRowHeightInternal_009AF168(row + 1);
			}
			cell.left = cell.right;
			cell.right += GetColumnWidthInternal_009AF168(column + 1);
		}
	}

	cell.left = cellArea.left;
	cell.right = cellArea.left + GetColumnWidthInternal_009AF168(firstColumn);
	for (column = firstColumn; column < endColumn; ++column)
	{
		cell.top = cellArea.top;
		cell.bottom = cellArea.top + GetRowHeightInternal_009AF168(firstRow);
		for (row = firstRow; row < endRow; ++row)
		{
			cRZRect clip;
			clip.Intersect(&cell, &cellArea);
			GetCellFormat_009AF168(column, row, &format);
			cGridCellPaint_009AF168 paint;
			if (cells.GetCellPtr(column, row, &item))
				paint.item = *item;
			else
				paint.item = 0;
			paint.grid = this;
			paint.column = column;
			paint.row = row;
			paint.rect = &cell;
			paint.clip = &clip;
			paint.bounds = &cellArea;
			paint.buffer = member68;
			paint.format = &format;
			paint.selected = GetCellIsSelected_009AF168(column, row);
			paint.enabled = GetFlag(2);
			bool draw = true;
			if (ownerDrawTarget)
			{
				cGZMessage msg = { 0xfa785cb2, 0, 0, 0 };
				msg.data1 = (uint32_t)this;
				msg.data2 = (uint32_t)&paint;
				draw = ownerDrawTarget->DoMessage(msg);
			}
			if (draw)
				DrawCell(&paint);
			cell.top = cell.bottom;
			cell.bottom += GetRowHeightInternal_009AF168(row + 1);
		}
		cell.left = cell.right;
		cell.right += GetColumnWidthInternal_009AF168(column + 1);
	}

	if (scrollBarV && scrollBarH && (flags & 0x100))
	{
		cRZRect corner = rect24;
		corner.left = corner.right - scrollBarV->AsIGZWin()->GetW();
		corner.top = corner.bottom - scrollBarV->AsIGZWin()->GetH();
		if (flags & 0x200)
		{
			--corner.right;
			--corner.bottom;
		}
		if (backgroundBitmap)
		{
			member6C->PushState();
			member6C->Clip(corner);
			member6C->BltTiled(backgroundBitmap, *backgroundBitmap->GetBufferArea(), rect24, 0, 0);
			member6C->PopState();
		}
		else
		{
			member6C->SetColor(GetFillColorRGB());
			member6C->Fill(corner);
		}
	}
	if (flags & 0x400)
		RZDrawRectangleOutline(member6C, &cellArea, outlineColor, 1);
	if (flags & 0x200)
		RZDrawRectangleOutline(member6C, &rect24, outlineColor, 1);
	return true;
}
#pragma code_seg()
// submitted: noratheexplora; model Claude Opus 5.6

// flags: o1
// cGZWin_009B1541 (name inferred): the framework's window base class behind_009B1541 the game's
// windows (its constructor is 0x0099D938, its own vtable 0x00ADC8D8), over a
// cIGZWin_009B1541 interface of 151 slots. Slot names follow gzcom-dll's cIGZWin_009B1541 where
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

class cIGZString_009B1541 : public cIGZUnknown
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
	virtual cIGZString_009B1541 &operator=(const cIGZString_009B1541 &other) = 0;
	virtual void Copy(const cIGZString_009B1541 &src) = 0;
};

class cRZString_009B1541 : public cIGZString_009B1541
{
public:
	cRZString_009B1541();
	virtual ~cRZString_009B1541();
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
	virtual cIGZString_009B1541 &operator=(const cIGZString_009B1541 &other);
	virtual void Copy(const cIGZString_009B1541 &src);
private:
	uint8_t data[0x14 - 4];
};

struct cGZMessage_009B1541
{
	uint32_t type;
	uint32_t data1;
	uint32_t data2;
	uint32_t data3;
};

// (a packed colour, opaque white unless set)
struct cRZColor32_009B1541
{
	cRZColor32_009B1541() : value(0xFFFFFFFF) {}
	operator uint32_t() const { return value; }
	cRZColor32_009B1541 &operator=(uint32_t v) { value = v; return *this; }
	uint32_t value;
};

struct cRZPoint_009B1541
{
	int32_t x, y;
};

struct cRZRect_009B1541
{
	cRZRect_009B1541() {}
	cRZRect_009B1541(int32_t l, int32_t t, int32_t r, int32_t b) : left(l), top(t), right(r), bottom(b) {}
	void MoveTo(const cRZPoint_009B1541 &point);   // 0x0082AE40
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
	cRZRect_009B1541 *Unknown798090(cRZRect_009B1541 *out, const cRZRect_009B1541 *origin) const;   // 0x00798090

	int32_t left, top, right, bottom;
};

class cIGZKeyboard_009B1541;
class cIGZWin_009B1541;
// (the value slots used here; each type has GetVal(), GetVal(&) and SetVal)
class cIGZVariant_009B1541 : public cIGZUnknown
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

class cRZVariant_009B1541 : public cIGZVariant_009B1541
{
public:
	cRZVariant_009B1541();   // 0x009166D4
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
class cIGZWinSurfaceFade_009B1541 : public cIGZUnknown
{
public:
	virtual void SetFade(uint32_t red, uint32_t green, uint32_t blue, uint32_t alpha) = 0;   // slot 3
};

typedef bool (*EnumChildrenCallback)(cIGZWin_009B1541 *parent, uint32_t id, void *object, void *context);
typedef bool (*SortChildrenCallback)(cIGZWin_009B1541 *a, cIGZWin_009B1541 *b, void *context);
typedef bool (*EnumParamsCallback)(cIGZWin_009B1541 *win, uint32_t key, cIGZVariant_009B1541 *value, void *context);

// the children, with a count of walks in progress: a list replaced while it
// is being walked is freed by the last UnlockChildren()
struct cGZWinChildList_009B1541
{
	cGZWinChildList_009B1541();
	cGZWinChildList_009B1541(const cGZWinChildList_009B1541 &other);

	std::list<cIGZWin_009B1541 *> children;
	int32_t lockCount;
};


class cIGZWinMessageFilter_009B1541 : public cIGZUnknown
{
public:
	virtual bool DoMessage(cIGZWin_009B1541 *win, cGZMessage_009B1541 &msg) = 0;   // slot 3
};

struct cGZPixelFormat_009B1541
{
	cGZPixelFormat_009B1541(int32_t type);   // 0x0044A490
	cGZPixelFormat_009B1541(const cGZPixelFormat_009B1541 &other);
	int32_t type;
	uint32_t bitsPerPixel;
};

// (a drawing target at +0x64)
class cIGZWinSurface_009B1541 : public cIGZUnknown
{
public:
	virtual bool Create(int32_t width, int32_t height, cGZPixelFormat_009B1541 format) = 0;   // slot 3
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

class cIGZCursor_009B1541 : public cIGZUnknown
{
public:
	virtual void Unused03() = 0;
	virtual void Unused04() = 0;
	virtual void SetCursor(bool show) = 0;   // slot 5
};

class cIGZCursorManager_009B1541 : public cIGZUnknown
{
public:
	virtual void Unused03() = 0;
	virtual void Unused04() = 0;
	virtual void Unused05() = 0;
	virtual void Unused06() = 0;
	virtual void Unused07() = 0;
	virtual void Unused08() = 0;
	virtual cIGZCursor_009B1541 *GetCursor(uint32_t id) = 0;   // slot 9
};

// (only the slots used here)
class cIGZWinMgr_009B1541 : public cIGZUnknown
{
public:
	virtual cIGZWin_009B1541 *GetMainWindow() = 0;   // slot 3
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
	virtual void PostMessage(cIGZWin_009B1541 *win, cGZMessage_009B1541 const &msg) = 0;   // slot 15
	virtual void Unused16() = 0;
	virtual void Unused17() = 0;
	virtual void Unused18() = 0;
	virtual void Unused19() = 0;
	virtual void AddWindowToValidList(cIGZWin_009B1541 *win) = 0;     // slot 20
	virtual void RemoveWindowFromValidList(cIGZWin_009B1541 *win) = 0;   // slot 21
	virtual void Unknown22(cIGZWin_009B1541 *win) = 0;
	virtual bool DestroyWindow(cIGZWin_009B1541 *win) = 0;   // slot 23
	virtual bool IsWindowValid(cIGZWin_009B1541 *win) = 0;   // slot 24
	virtual cIGZWin_009B1541 *GetWindowFromPoint(int32_t x, int32_t z) = 0;   // slot 25
	virtual void Unused26() = 0;
	virtual void Unused27() = 0;
	virtual cIGZWin_009B1541 *Unknown28() = 0;
	virtual bool Unknown29(cIGZWin_009B1541 *win) = 0;
	virtual bool Unknown30(cIGZWin_009B1541 *win) = 0;
	virtual void Unused31() = 0;
	virtual cIGZCursorManager_009B1541 *GetCursorManager() = 0;   // slot 32
	virtual void Unused33() = 0;
	virtual void Unused34() = 0;
	virtual void Unused35() = 0;
	virtual cIGZWin_009B1541 *Unknown36() = 0;
	virtual bool GZSetFocus(cIGZWin_009B1541 *win) = 0;   // slot 37
	virtual cIGZKeyboard_009B1541 *GetKeyboard() = 0;   // slot 38
};

cIGZWinMgr_009B1541 *RZGetWinMgr();   // 0x00913C46

class cIGZWinKeyAccelerator_009B1541 : public cIGZUnknown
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
	virtual bool ProcessAccelerator(cGZMessage_009B1541 const &msg) = 0;   // slot 14
};

// (the graphics system and draw buffers make colours: slots 34 and 30)
class cIGZBuffer_009B1541;

class cIGZGraphicSystem_009B1541 : public cIGZUnknown
{
public:
	virtual void CreateBuffer(cIGZWinSurface_009B1541 **surface) = 0;   // slot 3
	virtual void Unused04() = 0; virtual void Unused05() = 0;
	virtual void Unused06() = 0; virtual void Unused07() = 0;
	virtual cIGZBuffer_009B1541 *ActiveDrawBuffer() = 0;   // slot 8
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

cIGZGraphicSystem_009B1541 *RZGetGraphicSystem();   // 0x00913C1A

// (cRZSysServPtr, under a name of its own as elsewhere: these calls go to the
// game-code copies of its constructors and of its destructor, 0x004495C0)
template <class T_009B1541, uint32_t iid, uint32_t srvid>
class cRZSysServPtrGame_009B1541
{
public:
	cRZSysServPtrGame_009B1541();
	~cRZSysServPtrGame_009B1541();
	operator T_009B1541*() const { return srv; }
protected:
	T_009B1541 *srv;
};

class cIGZWinSurfaceFactory_009B1541 : public cIGZUnknown
{
public:
	virtual void Unused03() = 0; virtual void Unused04() = 0;
	virtual bool CreateSurface(cIGZWinSurface_009B1541 **surface, int32_t width, int32_t height, uint32_t flags) = 0;   // slot 5
};

typedef cRZSysServPtrGame_009B1541<cIGZGraphicSystem_009B1541, 0x0073283C, 0xC416025C> cGraphicSystemPtr;      // 0x00449560
typedef cRZSysServPtrGame_009B1541<cIGZWinSurfaceFactory_009B1541, 0x4B2EA3B3, 0xEB2EA3CB> cSurfaceFactoryPtr;   // 0x00449720

// (a drawing context: the slots used here)
class cIGZWinDraw_009B1541 : public cIGZUnknown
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
	virtual void FillRect(const cRZRect_009B1541 *rect) = 0;   // slot 35
	virtual void Unused36() = 0; virtual void Unused37() = 0;
	virtual void Blit(cIGZUnknown *bitmap, const cRZRect_009B1541 *src, const cRZRect_009B1541 *dst) = 0;   // slot 38
};

// (a buffer's drawing access: slot 4)
class cIGZBufferPixels_009B1541 : public cIGZUnknown
{
public:
	virtual void Unused03() = 0;
	virtual cIGZWinDraw_009B1541 *GetPixels() = 0;   // slot 4
};

// (an unidentified framework service: slot 32 looks up an effect by ID)
class cIGZDrawService_009B1541 : public cIGZUnknown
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

cIGZDrawService_009B1541 *RZGetDrawService();   // 0x00913C72

class cIGZBuffer_009B1541 : public cIGZUnknown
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

class __declspec(novtable) cIGZWin_009B1541 : public cIGZUnknown
{
public:
	virtual bool QueryInterface(uint32_t iid, void **outPtr) = 0;
	virtual uint32_t AddRef() = 0;
	virtual uint32_t Release() = 0;
	virtual bool DoMessage(cGZMessage_009B1541 &msg) = 0;
	virtual bool Init() = 0;
	virtual bool Shutdown() = 0;
	virtual void Slot006() = 0;
	virtual bool SetWindowManager(cIGZWinMgr_009B1541 *winMgr) = 0;
	virtual void Slot008() = 0;
	virtual bool SetKeyboard(cIGZKeyboard_009B1541 *keyboard) = 0;
	virtual cIGZWin_009B1541 *GetMainWindow() = 0;
	virtual cIGZWin_009B1541 *GetParentWin() = 0;
	virtual bool SetParentWin(cIGZWin_009B1541 *win) = 0;
	virtual int32_t GetChildCount() = 0;
	virtual bool ChildAdd(cIGZWin_009B1541 *win) = 0;
	virtual bool ChildRemove(cIGZWin_009B1541 *win) = 0;
	virtual bool ChildDelete(cIGZWin_009B1541 *win) = 0;
	virtual bool ChildDeleteAbsolute(cIGZWin_009B1541 *win) = 0;
	virtual bool ChildDeleteAll() = 0;
	virtual bool ChildExistsByID(uint32_t id) = 0;
	virtual bool ChildExists(cIGZWin_009B1541 *win) = 0;
	virtual bool IsWinInParentChain(cIGZWin_009B1541 *win) = 0;
	virtual bool IsWinInChildChain(cIGZWin_009B1541 *win) = 0;
	virtual bool PullToFront() = 0;
	virtual bool SendToBack() = 0;
	virtual bool ChildToFrontByID(uint32_t id) = 0;
	virtual bool ChildToFront(cIGZWin_009B1541 *win) = 0;
	virtual bool ChildToBack(cIGZWin_009B1541 *win) = 0;
	virtual bool ChildStepFront(cIGZWin_009B1541 *win) = 0;
	virtual bool ChildStepBack(cIGZWin_009B1541 *win) = 0;
	virtual bool MoveRelativeTo(cIGZWin_009B1541 *win, bool above) = 0;
	virtual bool ChildMoveRelative(cIGZWin_009B1541 *win, cIGZWin_009B1541 *relativeTo, bool above) = 0;
	virtual bool EnumChildren(uint32_t iid, EnumChildrenCallback callback, void *context) = 0;
	virtual bool SortChildren(SortChildrenCallback compare, void *context, bool all) = 0;
	virtual cIGZWin_009B1541 *GetChildWindowFromID(uint32_t id) = 0;
	virtual cIGZWin_009B1541 *GetChildWindowFromIDRecursive(uint32_t id) = 0;
	virtual bool GetChildAs(uint32_t id, uint32_t iid, void **outPtr) = 0;
	virtual bool GetChildAsRecursive(uint32_t id, uint32_t iid, void **outPtr) = 0;
	virtual cIGZWin_009B1541 *GetWindowFromPoint(int32_t x, int32_t z) = 0;
	virtual cIGZWin_009B1541 *GetChildWindowFromPoint(int32_t x, int32_t z) = 0;
	virtual cIGZWin_009B1541 *GetChildWindowFromCursorPoint(int32_t x, int32_t z) = 0;
	virtual int32_t GetW() const = 0;
	virtual int32_t GetH() const = 0;
	virtual int32_t GetL() const = 0;
	virtual int32_t GetT() const = 0;
	virtual int32_t GetR() const = 0;
	virtual int32_t GetB() const = 0;
	virtual void GetArea(cRZRect_009B1541 &rect) const = 0;
	virtual const cRZRect_009B1541 *GetAreaPtr() const = 0;
	virtual void GetAreaAbsolute(cRZRect_009B1541 &rect) const = 0;
	virtual const cRZRect_009B1541 *GetAreaAbsolutePtr() const = 0;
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
	virtual bool WindowToWindowCoordinates(cIGZWin_009B1541 *other, int32_t &x, int32_t &y) const = 0;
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
	virtual cIGZString_009B1541 *GetCaption() const = 0;
	virtual cIGZString_009B1541 &SetCaption(cIGZString_009B1541 const &text) = 0;
	virtual cIGZWinKeyAccelerator_009B1541 *GetKeyboardAccelerator() = 0;
	virtual void SetKeyboardAccelerator(cIGZWinKeyAccelerator_009B1541 *accelerator) = 0;
	virtual bool AccelerateKeyboardMsg(cGZMessage_009B1541 const &msg) = 0;
	virtual uint32_t GetKeyEquivalent() = 0;
	virtual void SetKeyEquivalent(uint32_t value) = 0;
	virtual bool CheckKeyEquivalent(uint32_t key, uint32_t modifiers) = 0;
	virtual uint32_t MakeKeyEquivalent(uint32_t key, uint32_t modifiers) = 0;
	virtual cIGZWin_009B1541 *IsChildKeyEquivalent(uint32_t key, uint32_t modifiers) = 0;
	virtual void Slot083() = 0;
	virtual void UpdateCursor() = 0;
	virtual void SetCursor(cIGZCursor_009B1541 *cursor, bool update) = 0;
	virtual void SetNotificationTarget(cIGZWin_009B1541 *target) = 0;
	virtual cIGZWin_009B1541 *GetNotificationTarget() = 0;
	virtual bool GZPaint() = 0;
	virtual bool Plot() = 0;
	virtual void Slot090() = 0;
	virtual void InvalidateSelf() = 0;
	virtual void InvalidateSelfAndParents() = 0;
	virtual cIGZWinDraw_009B1541 *GetDrawContext() = 0;
	virtual cIGZBuffer_009B1541 *GetBufferToDrawTo() = 0;
	virtual void Slot095() = 0;
	virtual void Slot095Recursive() = 0;
	virtual void Slot097() = 0;
	virtual void Slot097Recursive() = 0;
	virtual void Slot099() = 0;
	virtual bool Slot100(bool value) = 0;
	virtual cIGZBuffer_009B1541 *GetPrivateBuffer() = 0;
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
	virtual bool GetParam(uint32_t key, cIGZVariant_009B1541 **variant) = 0;
	virtual bool SetParam(uint32_t key, cIGZVariant_009B1541 *variant) = 0;
	virtual bool EnumParams(EnumParamsCallback callback, void *context) = 0;
	virtual bool AddMessageFilter(cIGZWinMessageFilter_009B1541 *filter) = 0;
	virtual bool RemoveMessageFilter(cIGZWinMessageFilter_009B1541 *filter) = 0;
	virtual void SetSizeFromPoint(cRZPoint_009B1541 const &size) = 0;
	virtual void CenterWindowInRect(const cRZRect_009B1541 &rect) = 0;
	virtual void CenterWindowInRectPtr(const cRZRect_009B1541 *rect) = 0;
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
	virtual bool GZOnSetFocus(cIGZWin_009B1541 *lostFocus) = 0;
	virtual bool GZOnKillFocus(cIGZWin_009B1541 *gainedFocus) = 0;
	virtual bool GZOnMouseDownL(int32_t x, int32_t z, uint32_t flags) = 0;
	virtual bool GZOnMouseDownR(int32_t x, int32_t z, uint32_t flags) = 0;
	virtual bool GZOnMouseUpL(int32_t x, int32_t z, uint32_t flags) = 0;
	virtual bool GZOnMouseUpR(int32_t x, int32_t z, uint32_t flags) = 0;
	virtual bool GZOnMouseMove(int32_t x, int32_t z, uint32_t flags) = 0;
	virtual bool GZOnMouseWheel(int32_t x, int32_t z, uint32_t flags, int32_t delta) = 0;
	virtual bool GZOnCaptureChanged(cIGZWin_009B1541 *oldCapture, cIGZWin_009B1541 *newCapture) = 0;
	virtual bool GZOnMouseEnter(cIGZWin_009B1541 *previous) = 0;
	virtual bool GZOnMouseExit(uint32_t data) = 0;
	virtual bool GZOnCommand(uint32_t command, uint32_t data) = 0;
	virtual bool SendMsgData(cIGZWin_009B1541 *win, uint32_t type, uint32_t data1, uint32_t data2, uint32_t data3) = 0;
	virtual bool SendMsg(cIGZWin_009B1541 *win, cGZMessage_009B1541 const &msg) = 0;
	virtual bool PostMsgData(cIGZWin_009B1541 *win, uint32_t type, uint32_t data1, uint32_t data2, uint32_t data3) = 0;
	virtual bool PostMsg(cIGZWin_009B1541 *win, cGZMessage_009B1541 const &msg) = 0;
	virtual ~cIGZWin_009B1541() {}   // (slot 148)
	virtual bool IsTransparentAt(int32_t x, int32_t y) = 0;
	virtual bool SetSurfaceSize(int32_t width, int32_t height) = 0;
};

class cGZWin_009B1541 : public cIGZWin_009B1541
{
public:
	cGZWin_009B1541();

	typedef std::list<cIGZWin_009B1541 *>::iterator ChildIterator;
	typedef std::list<cIGZWin_009B1541 *>::const_iterator ChildConstIterator;
	typedef std::map<uint32_t, cIGZVariant_009B1541 *> ParamMap;
	typedef std::list<cRZAutoRefCount<cIGZWinMessageFilter_009B1541> > FilterList;

	virtual bool QueryInterface(uint32_t iid, void **outPtr);
	virtual uint32_t AddRef();
	virtual uint32_t Release();
	virtual bool DoMessage(cGZMessage_009B1541 &msg);
	virtual bool Init();
	virtual bool Shutdown();
	virtual void Slot006();
	virtual bool SetWindowManager(cIGZWinMgr_009B1541 *winMgr);
	virtual void Slot008();
	virtual bool SetKeyboard(cIGZKeyboard_009B1541 *keyboard);
	virtual cIGZWin_009B1541 *GetMainWindow();
	virtual cIGZWin_009B1541 *GetParentWin();
	virtual bool SetParentWin(cIGZWin_009B1541 *win);
	virtual int32_t GetChildCount();
	virtual bool ChildAdd(cIGZWin_009B1541 *win);
	virtual bool ChildRemove(cIGZWin_009B1541 *win);
	virtual bool ChildDelete(cIGZWin_009B1541 *win);
	virtual bool ChildDeleteAbsolute(cIGZWin_009B1541 *win);
	virtual bool ChildDeleteAll();
	virtual bool ChildExistsByID(uint32_t id);
	virtual bool ChildExists(cIGZWin_009B1541 *win);
	virtual bool IsWinInParentChain(cIGZWin_009B1541 *win);
	virtual bool IsWinInChildChain(cIGZWin_009B1541 *win);
	virtual bool PullToFront();
	virtual bool SendToBack();
	virtual bool ChildToFrontByID(uint32_t id);
	virtual bool ChildToFront(cIGZWin_009B1541 *win);
	virtual bool ChildToBack(cIGZWin_009B1541 *win);
	virtual bool ChildStepFront(cIGZWin_009B1541 *win);
	virtual bool ChildStepBack(cIGZWin_009B1541 *win);
	virtual bool MoveRelativeTo(cIGZWin_009B1541 *win, bool above);
	virtual bool ChildMoveRelative(cIGZWin_009B1541 *win, cIGZWin_009B1541 *relativeTo, bool above);
	virtual bool EnumChildren(uint32_t iid, EnumChildrenCallback callback, void *context);
	virtual bool SortChildren(SortChildrenCallback compare, void *context, bool all);
	virtual cIGZWin_009B1541 *GetChildWindowFromID(uint32_t id);
	virtual cIGZWin_009B1541 *GetChildWindowFromIDRecursive(uint32_t id);
	virtual bool GetChildAs(uint32_t id, uint32_t iid, void **outPtr);
	virtual bool GetChildAsRecursive(uint32_t id, uint32_t iid, void **outPtr);
	virtual cIGZWin_009B1541 *GetWindowFromPoint(int32_t x, int32_t z);
	virtual cIGZWin_009B1541 *GetChildWindowFromPoint(int32_t x, int32_t z);
	virtual cIGZWin_009B1541 *GetChildWindowFromCursorPoint(int32_t x, int32_t z);
	virtual int32_t GetW() const;
	virtual int32_t GetH() const;
	virtual int32_t GetL() const;
	virtual int32_t GetT() const;
	virtual int32_t GetR() const;
	virtual int32_t GetB() const;
	virtual void GetArea(cRZRect_009B1541 &rect) const;
	virtual const cRZRect_009B1541 *GetAreaPtr() const;
	virtual void GetAreaAbsolute(cRZRect_009B1541 &rect) const;
	virtual const cRZRect_009B1541 *GetAreaAbsolutePtr() const;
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
	virtual bool WindowToWindowCoordinates(cIGZWin_009B1541 *other, int32_t &x, int32_t &y) const;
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
	virtual cIGZString_009B1541 *GetCaption() const;
	virtual cIGZString_009B1541 &SetCaption(cIGZString_009B1541 const &text);
	virtual cIGZWinKeyAccelerator_009B1541 *GetKeyboardAccelerator();
	virtual void SetKeyboardAccelerator(cIGZWinKeyAccelerator_009B1541 *accelerator);
	virtual bool AccelerateKeyboardMsg(cGZMessage_009B1541 const &msg);
	virtual uint32_t GetKeyEquivalent();
	virtual void SetKeyEquivalent(uint32_t value);
	virtual bool CheckKeyEquivalent(uint32_t key, uint32_t modifiers);
	virtual uint32_t MakeKeyEquivalent(uint32_t key, uint32_t modifiers);
	virtual cIGZWin_009B1541 *IsChildKeyEquivalent(uint32_t key, uint32_t modifiers);
	virtual void Slot083();
	virtual void UpdateCursor();
	virtual void SetCursor(cIGZCursor_009B1541 *cursor, bool update);
	virtual void SetNotificationTarget(cIGZWin_009B1541 *target);
	virtual cIGZWin_009B1541 *GetNotificationTarget();
	virtual bool GZPaint();
	virtual bool Plot();
	virtual void Slot090();
	virtual void InvalidateSelf();
	virtual void InvalidateSelfAndParents();
	virtual cIGZWinDraw_009B1541 *GetDrawContext();
	virtual cIGZBuffer_009B1541 *GetBufferToDrawTo();
	virtual void Slot095();
	virtual void Slot095Recursive();
	virtual void Slot097();
	virtual void Slot097Recursive();
	virtual void Slot099();
	virtual bool Slot100(bool value);
	virtual cIGZBuffer_009B1541 *GetPrivateBuffer();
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
	virtual bool GetParam(uint32_t key, cIGZVariant_009B1541 **variant);
	virtual bool SetParam(uint32_t key, cIGZVariant_009B1541 *variant);
	virtual bool EnumParams(EnumParamsCallback callback, void *context);
	virtual bool AddMessageFilter(cIGZWinMessageFilter_009B1541 *filter);
	virtual bool RemoveMessageFilter(cIGZWinMessageFilter_009B1541 *filter);
	virtual void SetSizeFromPoint(cRZPoint_009B1541 const &size);
	virtual void CenterWindowInRect(const cRZRect_009B1541 &rect);
	virtual void CenterWindowInRectPtr(const cRZRect_009B1541 *rect);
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
	virtual bool GZOnSetFocus(cIGZWin_009B1541 *lostFocus);
	virtual bool GZOnKillFocus(cIGZWin_009B1541 *gainedFocus);
	virtual bool GZOnMouseDownL(int32_t x, int32_t z, uint32_t flags);
	virtual bool GZOnMouseDownR(int32_t x, int32_t z, uint32_t flags);
	virtual bool GZOnMouseUpL(int32_t x, int32_t z, uint32_t flags);
	virtual bool GZOnMouseUpR(int32_t x, int32_t z, uint32_t flags);
	virtual bool GZOnMouseMove(int32_t x, int32_t z, uint32_t flags);
	virtual bool GZOnMouseWheel(int32_t x, int32_t z, uint32_t flags, int32_t delta);
	virtual bool GZOnCaptureChanged(cIGZWin_009B1541 *oldCapture, cIGZWin_009B1541 *newCapture);
	virtual bool GZOnMouseEnter(cIGZWin_009B1541 *previous);
	virtual bool GZOnMouseExit(uint32_t data);
	virtual bool GZOnCommand(uint32_t command, uint32_t data);
	virtual bool SendMsgData(cIGZWin_009B1541 *win, uint32_t type, uint32_t data1, uint32_t data2, uint32_t data3);
	virtual bool SendMsg(cIGZWin_009B1541 *win, cGZMessage_009B1541 const &msg);
	virtual bool PostMsgData(cIGZWin_009B1541 *win, uint32_t type, uint32_t data1, uint32_t data2, uint32_t data3);
	virtual bool PostMsg(cIGZWin_009B1541 *win, cGZMessage_009B1541 const &msg);
	virtual ~cGZWin_009B1541();
	virtual bool IsTransparentAt(int32_t x, int32_t y);
	virtual bool SetSurfaceSize(int32_t width, int32_t height);
	bool UpdateDrawArea();
	void Fade(uint32_t target, int32_t period);
	bool SetSurfaceEffect(bool enable);
	bool UpdateChildVisibility(bool visible);
	cGZWinChildList_009B1541 *DetachChildList();
	bool AddChild(cIGZWin_009B1541 *win);
	bool RemoveChild(cIGZWin_009B1541 *win);
	cGZWinChildList_009B1541 *LockChildren();
	static bool CompareIDs(cIGZWin_009B1541 *a, cIGZWin_009B1541 *b, void *context);
	bool IsInitialized();
	uint32_t SetInitialized(bool value);
	void SetMemberA0(uint32_t a, uint32_t b);
	bool WinMgrCall37();
	cIGZWin_009B1541 *WinMgrCall36();
	bool WinMgrCall29();
	bool WinMgrCall28();
	bool WinMgrCall30();
	bool IsWindowValid(cIGZWin_009B1541 *win);
	cIGZCursorManager_009B1541 *GetCursorManager();
	void UnlockChildren(cGZWinChildList_009B1541 *list);
	void InvalidateParentChain();
	bool FocusWindow(cIGZWin_009B1541 *win);
	bool SetFillColorCall(uint32_t color);   // 0x0099BF5E (the direct call)

protected:
	cIGZWinMgr_009B1541 *winMgr;                       // +0x04
	cIGZKeyboard_009B1541 *keyboard;                   // +0x08
	uint32_t refCount;                        // +0x0C
	uint32_t id;                              // +0x10
	cRZRect_009B1541 areaAbsolute;                     // +0x14
	cRZRect_009B1541 rect24;                           // +0x24
	cRZRect_009B1541 rect34;                           // +0x34
	cGZWinChildList_009B1541 *childList;               // +0x44
	cIGZWin_009B1541 *parent;                          // +0x48
	cIGZWin_009B1541 *notificationTarget;              // +0x4C
	cRZString_009B1541 caption;                        // +0x50
	cIGZWinSurface_009B1541 *surface;                  // +0x64
	cIGZBuffer_009B1541 *member68;                     // +0x68
	cIGZWinDraw_009B1541 *member6C;                    // +0x6C (the buffer's drawing context)
	bool dirty;                               // +0x70
	bool suppressPresent;                     // +0x71
	uint8_t unknown72[2];
	cIGZCursor_009B1541 *cursor;                       // +0x74
	cIGZWinKeyAccelerator_009B1541 *keyAccelerator;    // +0x78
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
	cRZRect_009B1541 area;                             // +0xA8
	cRZRect_009B1541 rectB8;                           // +0xB8
	uint32_t flags;                           // +0xC8
	uint32_t instanceID;                      // +0xCC
	cRZColor32_009B1541 shadeColor;                    // +0xD0
	uint32_t fillColor;                       // +0xD4
};

#include <string>
#include <algorithm>
#pragma warning(disable: 4716)

// ---- cGZWinBtn_009B1541 (name from the Mac build symbols, interface ID 0x8810 =
// cIGZWinBtn_009B1541): a button. Unlike the other cGZWin_009B1541 subclasses the interface is
// the FIRST base: cIGZWinBtn_009B1541 at +0, cGZWin_009B1541 at +4 (its members start at +0xDC).
// Overrides of cGZWin_009B1541 virtuals are compiled with `this` at +4; the interface
// side (methods compiled with `this` at +0) is numbered by vtable slot.

class cIGZFont_009B1541 : public cIGZUnknown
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
	virtual void TextArea(const char *buffer, uint32_t length, cRZRect_009B1541 &area) = 0;   // slot 47
	virtual int32_t GetStringWidth(const char *buffer, uint32_t length) = 0;   // slot 48
	virtual void Unused49() = 0; virtual void Unused50() = 0;
	virtual void DrawString(cIGZWinDraw_009B1541 *draw, int32_t x, int32_t y, const char *buffer, uint32_t length,
		uint32_t color, uint32_t background, const cRZRect_009B1541 *clip, uint32_t flags) = 0;   // slot 51
	virtual void DrawTextParagraph(cIGZWinDraw_009B1541 *draw, const cRZRect_009B1541 *rect, const char *buffer, uint32_t length,
		uint32_t alignment, uint32_t color, uint32_t background, const cRZRect_009B1541 *clip, uint32_t flags) = 0;   // slot 52
};

class cIGZBtnImage_009B1541;

// (the draw service at 0x00913C72: slot 5 looks up a font, slot 7 a buffer, slot 29 a sound)
class cIGZBtnService_009B1541 : public cIGZUnknown
{
public:
	virtual void Unused03() = 0; virtual void Unused04() = 0;
	virtual cIGZFont_009B1541 *GetFont(uint32_t id) = 0;   // slot 5
	virtual void Unused06() = 0;
	virtual cIGZBtnImage_009B1541 *GetImage(uint32_t id) = 0;   // slot 7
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
class cIGZBtnSound_009B1541 : public cIGZUnknown
{
public:
	virtual void Unused03() = 0; virtual void Unused04() = 0; virtual void Unused05() = 0;
	virtual void Unused06() = 0; virtual void Unused07() = 0;
	virtual void Play(cIGZUnknown *sound) = 0;   // slot 8
	virtual void Unused09() = 0; virtual void Unused10() = 0; virtual void Unused11() = 0;
	virtual void Unused12() = 0;
	virtual bool Create(int32_t a, uint32_t iid, cIGZUnknown **outPtr, uint32_t id, uint32_t b, uint32_t c, uint32_t d) = 0;   // slot 13
};
cIGZBtnSound_009B1541 *RZGetBtnSound();   // 0x00913C9E

void RZDrawNineSlice(cIGZWinDraw_009B1541 *draw, cIGZBuffer_009B1541 *image, const cRZRect_009B1541 *corner, const cRZRect_009B1541 *dest, int32_t flag);   // 0x008D8800
void RZDrawBevelRect(cIGZWinDraw_009B1541 *draw, const cRZRect_009B1541 *rect, uint32_t color, bool raised, int32_t width);   // 0x008D9900
void RZDrawRectangleOutline(cIGZWinDraw_009B1541 *draw, const cRZRect_009B1541 *rect, uint32_t color, int32_t width);        // 0x008D9360
cIGZBtnService_009B1541 *RZGetBtnService();   // 0x00913C72

// (an image buffer: slot 12 gives its area)
class cIGZBtnImage_009B1541 : public cIGZUnknown
{
public:
	virtual void Unused03() = 0; virtual void Unused04() = 0; virtual void Unused05() = 0;
	virtual void Unused06() = 0; virtual void Unused07() = 0; virtual void Unused08() = 0;
	virtual uint32_t GetImageWidth() = 0;    // slot 9
	virtual uint32_t GetImageHeight() = 0;   // slot 10
	virtual void Unused11() = 0;
	virtual const cRZRect_009B1541 *GetImageRect() = 0;   // slot 12
};

template <class T_009B1541>
class cRZAutoRefCountA_009B1541 : public cRZAutoRefCount<T_009B1541>
{
public:
	cRZAutoRefCountA_009B1541 &Assign(T_009B1541 *obj);   // 0x005447B0 (shared by all instances)
};

// (the window manager at 0x00913C46: slot 14 sends a message to a window)
class cIGZBtnWinMgr_009B1541 : public cIGZUnknown
{
public:
	virtual void Unused03() = 0; virtual void Unused04() = 0; virtual void Unused05() = 0;
	virtual void Unused06() = 0; virtual void Unused07() = 0; virtual void Unused08() = 0;
	virtual void Unused09() = 0; virtual void Unused10() = 0; virtual void Unused11() = 0;
	virtual void Unused12() = 0; virtual void Unused13() = 0;
	virtual bool PostMsgData(cIGZWin_009B1541 *win, uint32_t type, uint32_t data1, uint32_t data2, uint32_t data3) = 0;   // slot 14
};
cIGZBtnWinMgr_009B1541 *RZGetBtnWinMgr();   // 0x00913C46

// (the tip service at 0x00913B97: slot 3 takes a message)
class cIGZTipService_009B1541 : public cIGZUnknown
{
public:
	virtual bool SendTipMessage(cGZMessage_009B1541 *msg) = 0;   // slot 3
};
cIGZTipService_009B1541 *RZGetTipService();   // 0x00913B97

// (the tip request a message points to)
struct cTipRequest_009B1541
{
	cTipRequest_009B1541();   // 0x009B035D
	int32_t kind;
	uint32_t flags;
	cIGZString_009B1541 *text;
	cRZRect_009B1541 area;
	uint32_t colors[3];
	uint32_t handle;
};

typedef void (__cdecl *TimerFunc)(void *arg);
class cIGZScheduler_009B1541;
class cRZCallbackTimer_009B1541
{
public:
	cRZCallbackTimer_009B1541();   // 0x00932C23
	virtual ~cRZCallbackTimer_009B1541();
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
	cIGZScheduler_009B1541 *scheduler;
	cIGZUnknown *userObj;
};

class cIGZWinBtn_009B1541 : public cIGZUnknown
{
public:
	virtual cIGZWin_009B1541 *AsIGZWin() = 0;                                    // 3
	virtual bool GetBtnFlag(int32_t flag) = 0;                          // 4
	virtual bool SetBtnFlag(int32_t flag, bool value) = 0;              // 5
	virtual bool ToggleOn() = 0;                                        // 6
	virtual bool ToggleOff() = 0;                                       // 7
	virtual int32_t IsOn() = 0;                                         // 8
	virtual bool SetChecked(bool value) = 0;                            // 9
	virtual int32_t IsChecked() = 0;                                    // 10
	virtual int32_t GetStyle() = 0;                                     // 11
	virtual bool SetStyle(int32_t style, cIGZBuffer_009B1541 *image, const cRZRect_009B1541 *area) = 0;   // 12
	virtual bool SetButtonStyle(int32_t style) = 0;                     // 13
	virtual int32_t GetImageW() = 0;                                    // 14
	virtual int32_t GetImageH() = 0;                                    // 15
	virtual bool GetImageArea(cRZRect_009B1541 *area) = 0;                       // 16
	virtual bool SetBuffer(cIGZBuffer_009B1541 *image) = 0;                      // 17
	virtual bool GetBuffer(cIGZBuffer_009B1541 **image) = 0;                     // 18
	virtual bool SetFont(cIGZFont_009B1541 *font) = 0;                           // 19
	virtual bool SetFontStyle(uint32_t style) = 0;                      // 20
	virtual bool GetFontStyle(uint32_t *style) = 0;                     // 21
	virtual bool SetFontColorPacked(int32_t index, uint32_t color) = 0;    // 22
	virtual bool SetFontColorNative(int32_t index, uint32_t color) = 0;    // 23
	virtual bool GetFontColorPacked(int32_t index, uint32_t *color) = 0;   // 24
	virtual bool GetFontColorNative(int32_t index, uint32_t *color) = 0;   // 25
	virtual bool ClearFontColor(int32_t index) = 0;                     // 26
	virtual bool SetCaptionStyle(int32_t style) = 0;                    // 27
	virtual bool GetCaptionStyle(int32_t *style) = 0;                   // 28
	virtual bool SetGutters4(uint8_t a, uint8_t b, uint8_t c, uint8_t d) = 0;   // 29
	virtual bool SetGutters2(uint8_t a, uint8_t b) = 0;                 // 30
	virtual bool GetGutters4(int32_t *a, int32_t *b, int32_t *c, int32_t *d) = 0;   // 31
	virtual bool GetGutters2(int32_t *a, int32_t *b) = 0;               // 32
	virtual bool FitSizeToContent() = 0;                                // 33
	virtual bool GetMinMaxInfo(cRZRect_009B1541 *info) = 0;                      // 34
	virtual bool SetTipText(cIGZString_009B1541 *text) = 0;                      // 35
	virtual bool GetTipText(cIGZString_009B1541 *text) = 0;                      // 36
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
	virtual void SetID(uint32_t id) = 0;                                // 47 (also cGZWin_009B1541's)
	virtual uint32_t GetID() const = 0;                                 // 48 (also cGZWin_009B1541's)
	virtual cIGZString_009B1541 &SetCaption(cIGZString_009B1541 const &text) = 0;         // 49 (also cGZWin_009B1541's)
	virtual cIGZString_009B1541 *GetCaption() const = 0;                         // 50 (also cGZWin_009B1541's)
	virtual bool ButtonActivated() = 0;                                 // 51
	virtual bool ButtonRightClicked() = 0;                              // 52
};

class cGZWinBtn_009B1541 : public cIGZWinBtn_009B1541, public cGZWin_009B1541
{
public:
	cGZWinBtn_009B1541();
	virtual bool QueryInterface(uint32_t iid, void **outPtr);
	virtual uint32_t AddRef();
	virtual uint32_t Release();
	virtual bool DoMessage(cGZMessage_009B1541 &msg);
	virtual bool Init();
	virtual bool Shutdown();
	virtual void SetArea(int32_t left, int32_t top, int32_t right, int32_t bottom);
	virtual uint32_t SetFlag(uint32_t flag, bool value);
	virtual void SetKeyEquivalent(uint32_t value);
	virtual bool GZPaint();
	virtual bool GZOnKeyDown(uint32_t key, uint32_t modifiers);
	virtual bool GZOnKeyUp(uint32_t key, uint32_t modifiers);
	virtual bool GZOnMouseDownL(int32_t x, int32_t z, uint32_t flags);
	virtual bool GZOnMouseDownR(int32_t x, int32_t z, uint32_t flags);
	virtual bool GZOnMouseUpL(int32_t x, int32_t z, uint32_t flags);
	virtual bool GZOnMouseUpR(int32_t x, int32_t z, uint32_t flags);
	virtual bool GZOnCaptureChanged(cIGZWin_009B1541 *oldCapture, cIGZWin_009B1541 *newCapture);
	virtual bool GZOnMouseEnter(cIGZWin_009B1541 *previous);
	virtual bool GZOnMouseExit(uint32_t data);
	virtual ~cGZWinBtn_009B1541();
	virtual cIGZWin_009B1541 *AsIGZWin();
	virtual bool GetBtnFlag(int32_t flag);
	virtual bool SetBtnFlag(int32_t flag, bool value);
	virtual bool ToggleOn();
	virtual bool ToggleOff();
	virtual int32_t IsOn();
	virtual bool SetChecked(bool value);
	virtual int32_t IsChecked();
	virtual int32_t GetStyle();
	virtual bool SetStyle(int32_t style, cIGZBuffer_009B1541 *image, const cRZRect_009B1541 *area);
	virtual bool SetButtonStyle(int32_t style);
	virtual int32_t GetImageW();
	virtual int32_t GetImageH();
	virtual bool GetImageArea(cRZRect_009B1541 *area);
	virtual bool SetBuffer(cIGZBuffer_009B1541 *image);
	virtual bool GetBuffer(cIGZBuffer_009B1541 **image);
	virtual bool SetFont(cIGZFont_009B1541 *font);
	virtual bool SetFontStyle(uint32_t style);
	virtual bool GetFontStyle(uint32_t *style);
	virtual bool SetFontColorPacked(int32_t index, uint32_t color);
	virtual bool SetFontColorNative(int32_t index, uint32_t color);
	virtual bool GetFontColorPacked(int32_t index, uint32_t *color);
	virtual bool GetFontColorNative(int32_t index, uint32_t *color);
	virtual bool ClearFontColor(int32_t index);
	virtual bool SetCaptionStyle(int32_t style);
	virtual bool GetCaptionStyle(int32_t *style);
	virtual bool SetGutters4(uint8_t a, uint8_t b, uint8_t c, uint8_t d);
	virtual bool SetGutters2(uint8_t a, uint8_t b);
	virtual bool GetGutters4(int32_t *a, int32_t *b, int32_t *c, int32_t *d);
	virtual bool GetGutters2(int32_t *a, int32_t *b);
	virtual bool FitSizeToContent();
	virtual bool GetMinMaxInfo(cRZRect_009B1541 *info);
	virtual bool SetTipText(cIGZString_009B1541 *text);
	virtual bool GetTipText(cIGZString_009B1541 *text);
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
	virtual cIGZString_009B1541 &SetCaption(cIGZString_009B1541 const &text);
	virtual cIGZString_009B1541 *GetCaption() const;
	virtual bool ButtonActivated();
	virtual bool ButtonRightClicked();

	bool set_btn_flag(int32_t flag, bool value);   // 0x009B13DD
	void play_sound(int32_t type);                 // 0x009B071A
	void update_text_size();                       // 0x009B09B7
	void update_text_pos(const cRZRect_009B1541 *area);     // 0x009B0B87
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
	cRZString_009B1541 unusedString;                // +0xE0
	int16_t textX, textY;                  // +0xF4
	int16_t textW, textH;                  // +0xF8
	int32_t captionStyle;                  // +0xFC
	uint16_t captionAlign;                 // +0x100
	uint8_t gutterL, gutterT, gutterR, gutterB;   // +0x102
	cRZAutoRefCountA_009B1541<cIGZFont_009B1541> font;       // +0x108
	uint32_t fontStyle;                    // +0x10C
	uint32_t fontColors[6];                // +0x110 (0x8000000: unset)
	uint32_t soundIDs[3];                  // +0x128
	int32_t style;                         // +0x134
	int32_t state;                         // +0x138
	cRZRect_009B1541 imageRect;                     // +0x13C
	int32_t drawX, drawY, drawZ;           // +0x14C
	cRZAutoRefCountA_009B1541<cIGZBuffer_009B1541> image;    // +0x158
	cRZString_009B1541 tipText;                     // +0x15C
	uint32_t tipHandle;                    // +0x170
	uint32_t tipFlags;                     // +0x174
	int16_t tipOffsetX, tipOffsetY;        // +0x178
	uint32_t tipColors[3];                 // +0x17C
	uint32_t flashCount;                   // +0x188
	cRZCallbackTimer_009B1541 flashTimer;           // +0x18C
};




#pragma code_seg(".text$009B1541")
void cGZWinBtn_009B1541::btn_paint_label()
{
	if (btnFlags & 4)
	{
		int32_t shift = 0;
		if (font)
		{
			uint32_t foreground, background;
			if (GetFlag(2))
			{
				if (btnFlags & 0x2000)
				{
					foreground = fontColors[2];
					background = fontColors[3];
				}
				else
				{
					foreground = fontColors[0];
					background = fontColors[1];
				}
			}
			else
			{
				foreground = fontColors[4];
				background = fontColors[5];
			}
			if ((btnFlags & 0x80) && (btnFlags & 0x1000))
				shift = 1;
			const std::string &text = CaptionString();
			if (btnFlags & 0x40)
			{
				cRZRect_009B1541 rect;
				rect.left = textX + rect24.left + shift;
				rect.top = textY + rect24.top + shift;
				rect.right = textW + rect.left;
				rect.bottom = textH + rect.top;
				if (rect.top < rect24.top)
					rect.top = rect24.top;
				font->DrawTextParagraph((cIGZWinDraw_009B1541 *)member68, &rect, *(const char *const volatile *)&text, text.size(), captionAlign, foreground,
					background, &rect24, 0);
			}
			else
			{
				font->DrawString((cIGZWinDraw_009B1541 *)member68, textX + rect24.left + shift, textY + rect24.top + shift, *(const char *const volatile *)&text,
					text.size(), foreground, background, &rect24, 0);
			}
		}
	}
}

#pragma code_seg()

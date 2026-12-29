// flags: o1
// cGZWin_009C7D0A (name inferred): the framework's window base class behind_009C7D0A the game's
// windows (its constructor is 0x0099D938, its own vtable 0x00ADC8D8), over a
// cIGZWin_009C7D0A interface of 151 slots. Slot names follow gzcom-dll's cIGZWin_009C7D0A where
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

class cIGZString_009C7D0A : public cIGZUnknown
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
	virtual cIGZString_009C7D0A &operator=(const cIGZString_009C7D0A &other) = 0;
};

class cRZString_009C7D0A : public cIGZString_009C7D0A
{
public:
	cRZString_009C7D0A();
	virtual ~cRZString_009C7D0A();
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
	virtual cIGZString_009C7D0A &operator=(const cIGZString_009C7D0A &other);
private:
	uint8_t data[0x14 - 4];
};

struct cGZMessage_009C7D0A
{
	uint32_t type;
	uint32_t data1;
	uint32_t data2;
	uint32_t data3;
};

// (a packed colour, opaque white unless set)
struct cRZColor32_009C7D0A
{
	cRZColor32_009C7D0A() : value(0xFFFFFFFF) {}
	operator uint32_t() const { return value; }
	cRZColor32_009C7D0A &operator=(uint32_t v) { value = v; return *this; }
	uint32_t value;
};

struct cRZPoint_009C7D0A
{
	int32_t x, y;
};

struct cRZRect_009C7D0A
{
	cRZRect_009C7D0A() {}
	cRZRect_009C7D0A(int32_t l, int32_t t, int32_t r, int32_t b) : left(l), top(t), right(r), bottom(b) {}
	void MoveTo(const cRZPoint_009C7D0A &point);   // 0x0082AE40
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
	cRZRect_009C7D0A *Unknown798090(cRZRect_009C7D0A *out, const cRZRect_009C7D0A *origin) const;   // 0x00798090

	int32_t left, top, right, bottom;
};

class cIGZKeyboard_009C7D0A;
class cIGZWin_009C7D0A;
// (the value slots used here; each type has GetVal(), GetVal(&) and SetVal)
class cIGZVariant_009C7D0A : public cIGZUnknown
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

class cRZVariant_009C7D0A : public cIGZVariant_009C7D0A
{
public:
	cRZVariant_009C7D0A();   // 0x009166D4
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
class cIGZWinSurfaceFade_009C7D0A : public cIGZUnknown
{
public:
	virtual void SetFade(uint32_t red, uint32_t green, uint32_t blue, uint32_t alpha) = 0;   // slot 3
};

typedef bool (*EnumChildrenCallback)(cIGZWin_009C7D0A *parent, uint32_t id, void *object, void *context);
typedef bool (*SortChildrenCallback)(cIGZWin_009C7D0A *a, cIGZWin_009C7D0A *b, void *context);
typedef bool (*EnumParamsCallback)(cIGZWin_009C7D0A *win, uint32_t key, cIGZVariant_009C7D0A *value, void *context);

// the children, with a count of walks in progress: a list replaced while it
// is being walked is freed by the last UnlockChildren()
struct cGZWinChildList_009C7D0A
{
	cGZWinChildList_009C7D0A();
	cGZWinChildList_009C7D0A(const cGZWinChildList_009C7D0A &other);

	std::list<cIGZWin_009C7D0A *> children;
	int32_t lockCount;
};


class cIGZWinMessageFilter_009C7D0A : public cIGZUnknown
{
public:
	virtual bool DoMessage(cIGZWin_009C7D0A *win, cGZMessage_009C7D0A &msg) = 0;   // slot 3
};

struct cGZPixelFormat_009C7D0A
{
	cGZPixelFormat_009C7D0A(int32_t type);   // 0x0044A490
	cGZPixelFormat_009C7D0A(const cGZPixelFormat_009C7D0A &other);
	int32_t type;
	uint32_t bitsPerPixel;
};

// (a drawing target at +0x64)
class cIGZWinSurface_009C7D0A : public cIGZUnknown
{
public:
	virtual bool Create(int32_t width, int32_t height, cGZPixelFormat_009C7D0A format) = 0;   // slot 3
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

class cIGZCursor_009C7D0A : public cIGZUnknown
{
public:
	virtual void Unused03() = 0;
	virtual void Unused04() = 0;
	virtual void SetCursor(bool show) = 0;   // slot 5
};

class cIGZCursorManager_009C7D0A : public cIGZUnknown
{
public:
	virtual void Unused03() = 0;
	virtual void Unused04() = 0;
	virtual void Unused05() = 0;
	virtual void Unused06() = 0;
	virtual void Unused07() = 0;
	virtual void Unused08() = 0;
	virtual cIGZCursor_009C7D0A *GetCursor(uint32_t id) = 0;   // slot 9
};

// (only the slots used here)
class cIGZWinMgr_009C7D0A : public cIGZUnknown
{
public:
	virtual cIGZWin_009C7D0A *GetMainWindow() = 0;   // slot 3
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
	virtual void PostMessage(cIGZWin_009C7D0A *win, cGZMessage_009C7D0A const &msg) = 0;   // slot 15
	virtual void Unused16() = 0;
	virtual void Unused17() = 0;
	virtual void Unused18() = 0;
	virtual void Unused19() = 0;
	virtual void AddWindowToValidList(cIGZWin_009C7D0A *win) = 0;     // slot 20
	virtual void RemoveWindowFromValidList(cIGZWin_009C7D0A *win) = 0;   // slot 21
	virtual void Unknown22(cIGZWin_009C7D0A *win) = 0;
	virtual bool DestroyWindow(cIGZWin_009C7D0A *win) = 0;   // slot 23
	virtual bool IsWindowValid(cIGZWin_009C7D0A *win) = 0;   // slot 24
	virtual cIGZWin_009C7D0A *GetWindowFromPoint(int32_t x, int32_t z) = 0;   // slot 25
	virtual void Unused26() = 0;
	virtual void Unused27() = 0;
	virtual cIGZWin_009C7D0A *Unknown28() = 0;
	virtual bool Unknown29(cIGZWin_009C7D0A *win) = 0;
	virtual bool Unknown30(cIGZWin_009C7D0A *win) = 0;
	virtual void Unused31() = 0;
	virtual cIGZCursorManager_009C7D0A *GetCursorManager() = 0;   // slot 32
	virtual void Unused33() = 0;
	virtual void Unused34() = 0;
	virtual void Unused35() = 0;
	virtual cIGZWin_009C7D0A *Unknown36() = 0;
	virtual bool GZSetFocus(cIGZWin_009C7D0A *win) = 0;   // slot 37
	virtual cIGZKeyboard_009C7D0A *GetKeyboard() = 0;   // slot 38
};

cIGZWinMgr_009C7D0A *RZGetWinMgr();   // 0x00913C46

class cIGZWinKeyAccelerator_009C7D0A : public cIGZUnknown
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
	virtual bool ProcessAccelerator(cGZMessage_009C7D0A const &msg) = 0;   // slot 14
};

// (the graphics system and draw buffers make colours: slots 34 and 30)
class cIGZBuffer_009C7D0A;

class cIGZGraphicSystem_009C7D0A : public cIGZUnknown
{
public:
	virtual void CreateBuffer(cIGZWinSurface_009C7D0A **surface) = 0;   // slot 3
	virtual void Unused04() = 0; virtual void Unused05() = 0;
	virtual void Unused06() = 0; virtual void Unused07() = 0;
	virtual cIGZBuffer_009C7D0A *ActiveDrawBuffer() = 0;   // slot 8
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

cIGZGraphicSystem_009C7D0A *RZGetGraphicSystem();   // 0x00913C1A

// (cRZSysServPtr, under a name of its own as elsewhere: these calls go to the
// game-code copies of its constructors and of its destructor, 0x004495C0)
template <class T_009C7D0A, uint32_t iid, uint32_t srvid>
class cRZSysServPtrGame_009C7D0A
{
public:
	cRZSysServPtrGame_009C7D0A();
	~cRZSysServPtrGame_009C7D0A();
	operator T_009C7D0A*() const { return srv; }
protected:
	T_009C7D0A *srv;
};

class cIGZWinSurfaceFactory_009C7D0A : public cIGZUnknown
{
public:
	virtual void Unused03() = 0; virtual void Unused04() = 0;
	virtual bool CreateSurface(cIGZWinSurface_009C7D0A **surface, int32_t width, int32_t height, uint32_t flags) = 0;   // slot 5
};

typedef cRZSysServPtrGame_009C7D0A<cIGZGraphicSystem_009C7D0A, 0x0073283C, 0xC416025C> cGraphicSystemPtr;      // 0x00449560
typedef cRZSysServPtrGame_009C7D0A<cIGZWinSurfaceFactory_009C7D0A, 0x4B2EA3B3, 0xEB2EA3CB> cSurfaceFactoryPtr;   // 0x00449720

// (a drawing context: the slots used here)
class cIGZWinDraw_009C7D0A : public cIGZUnknown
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
	virtual void FillRect(const cRZRect_009C7D0A *rect) = 0;   // slot 35
	virtual void Unused36() = 0; virtual void Unused37() = 0;
	virtual void Blit(cIGZUnknown *bitmap, const cRZRect_009C7D0A *src, const cRZRect_009C7D0A *dst) = 0;   // slot 38
};

// (a buffer's drawing access: slot 4)
class cIGZBufferPixels_009C7D0A : public cIGZUnknown
{
public:
	virtual void Unused03() = 0;
	virtual cIGZWinDraw_009C7D0A *GetPixels() = 0;   // slot 4
};

// (an unidentified framework service: slot 32 looks up an effect by ID)
class cIGZDrawService_009C7D0A : public cIGZUnknown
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

cIGZDrawService_009C7D0A *RZGetDrawService();   // 0x00913C72

class cIGZBuffer_009C7D0A : public cIGZUnknown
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

class __declspec(novtable) cIGZWin_009C7D0A : public cIGZUnknown
{
public:
	virtual bool QueryInterface(uint32_t iid, void **outPtr) = 0;
	virtual uint32_t AddRef() = 0;
	virtual uint32_t Release() = 0;
	virtual bool DoMessage(cGZMessage_009C7D0A &msg) = 0;
	virtual bool Init() = 0;
	virtual bool Shutdown() = 0;
	virtual void Slot006() = 0;
	virtual bool SetWindowManager(cIGZWinMgr_009C7D0A *winMgr) = 0;
	virtual void Slot008() = 0;
	virtual bool SetKeyboard(cIGZKeyboard_009C7D0A *keyboard) = 0;
	virtual cIGZWin_009C7D0A *GetMainWindow() = 0;
	virtual cIGZWin_009C7D0A *GetParentWin() = 0;
	virtual bool SetParentWin(cIGZWin_009C7D0A *win) = 0;
	virtual int32_t GetChildCount() = 0;
	virtual bool ChildAdd(cIGZWin_009C7D0A *win) = 0;
	virtual bool ChildRemove(cIGZWin_009C7D0A *win) = 0;
	virtual bool ChildDelete(cIGZWin_009C7D0A *win) = 0;
	virtual bool ChildDeleteAbsolute(cIGZWin_009C7D0A *win) = 0;
	virtual bool ChildDeleteAll() = 0;
	virtual bool ChildExistsByID(uint32_t id) = 0;
	virtual bool ChildExists(cIGZWin_009C7D0A *win) = 0;
	virtual bool IsWinInParentChain(cIGZWin_009C7D0A *win) = 0;
	virtual bool IsWinInChildChain(cIGZWin_009C7D0A *win) = 0;
	virtual bool PullToFront() = 0;
	virtual bool SendToBack() = 0;
	virtual bool ChildToFrontByID(uint32_t id) = 0;
	virtual bool ChildToFront(cIGZWin_009C7D0A *win) = 0;
	virtual bool ChildToBack(cIGZWin_009C7D0A *win) = 0;
	virtual bool ChildStepFront(cIGZWin_009C7D0A *win) = 0;
	virtual bool ChildStepBack(cIGZWin_009C7D0A *win) = 0;
	virtual bool MoveRelativeTo(cIGZWin_009C7D0A *win, bool above) = 0;
	virtual bool ChildMoveRelative(cIGZWin_009C7D0A *win, cIGZWin_009C7D0A *relativeTo, bool above) = 0;
	virtual bool EnumChildren(uint32_t iid, EnumChildrenCallback callback, void *context) = 0;
	virtual bool SortChildren(SortChildrenCallback compare, void *context, bool all) = 0;
	virtual cIGZWin_009C7D0A *GetChildWindowFromID(uint32_t id) = 0;
	virtual cIGZWin_009C7D0A *GetChildWindowFromIDRecursive(uint32_t id) = 0;
	virtual bool GetChildAs(uint32_t id, uint32_t iid, void **outPtr) = 0;
	virtual bool GetChildAsRecursive(uint32_t id, uint32_t iid, void **outPtr) = 0;
	virtual cIGZWin_009C7D0A *GetWindowFromPoint(int32_t x, int32_t z) = 0;
	virtual cIGZWin_009C7D0A *GetChildWindowFromPoint(int32_t x, int32_t z) = 0;
	virtual cIGZWin_009C7D0A *GetChildWindowFromCursorPoint(int32_t x, int32_t z) = 0;
	virtual int32_t GetW() const = 0;
	virtual int32_t GetH() const = 0;
	virtual int32_t GetL() const = 0;
	virtual int32_t GetT() const = 0;
	virtual int32_t GetR() const = 0;
	virtual int32_t GetB() const = 0;
	virtual void GetArea(cRZRect_009C7D0A &rect) const = 0;
	virtual const cRZRect_009C7D0A *GetAreaPtr() const = 0;
	virtual void GetAreaAbsolute(cRZRect_009C7D0A &rect) const = 0;
	virtual const cRZRect_009C7D0A *GetAreaAbsolutePtr() const = 0;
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
	virtual bool WindowToWindowCoordinates(cIGZWin_009C7D0A *other, int32_t &x, int32_t &y) const = 0;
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
	virtual cIGZString_009C7D0A *GetCaption() const = 0;
	virtual cIGZString_009C7D0A &SetCaption(cIGZString_009C7D0A const &text) = 0;
	virtual cIGZWinKeyAccelerator_009C7D0A *GetKeyboardAccelerator() = 0;
	virtual void SetKeyboardAccelerator(cIGZWinKeyAccelerator_009C7D0A *accelerator) = 0;
	virtual bool AccelerateKeyboardMsg(cGZMessage_009C7D0A const &msg) = 0;
	virtual uint32_t GetKeyEquivalent() = 0;
	virtual void SetKeyEquivalent(uint32_t value) = 0;
	virtual bool CheckKeyEquivalent(uint32_t key, uint32_t modifiers) = 0;
	virtual uint32_t MakeKeyEquivalent(uint32_t key, uint32_t modifiers) = 0;
	virtual cIGZWin_009C7D0A *IsChildKeyEquivalent(uint32_t key, uint32_t modifiers) = 0;
	virtual void Slot083() = 0;
	virtual void UpdateCursor() = 0;
	virtual void SetCursor(cIGZCursor_009C7D0A *cursor, bool update) = 0;
	virtual void SetNotificationTarget(cIGZWin_009C7D0A *target) = 0;
	virtual cIGZWin_009C7D0A *GetNotificationTarget() = 0;
	virtual bool GZPaint() = 0;
	virtual bool Plot() = 0;
	virtual void Slot090() = 0;
	virtual void InvalidateSelf() = 0;
	virtual void InvalidateSelfAndParents() = 0;
	virtual cIGZWinDraw_009C7D0A *GetDrawContext() = 0;
	virtual cIGZBuffer_009C7D0A *GetBufferToDrawTo() = 0;
	virtual void Slot095() = 0;
	virtual void Slot095Recursive() = 0;
	virtual void Slot097() = 0;
	virtual void Slot097Recursive() = 0;
	virtual void Slot099() = 0;
	virtual bool Slot100(bool value) = 0;
	virtual cIGZBuffer_009C7D0A *GetPrivateBuffer() = 0;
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
	virtual bool GetParam(uint32_t key, cIGZVariant_009C7D0A **variant) = 0;
	virtual bool SetParam(uint32_t key, cIGZVariant_009C7D0A *variant) = 0;
	virtual bool EnumParams(EnumParamsCallback callback, void *context) = 0;
	virtual bool AddMessageFilter(cIGZWinMessageFilter_009C7D0A *filter) = 0;
	virtual bool RemoveMessageFilter(cIGZWinMessageFilter_009C7D0A *filter) = 0;
	virtual void SetSizeFromPoint(cRZPoint_009C7D0A const &size) = 0;
	virtual void CenterWindowInRect(const cRZRect_009C7D0A &rect) = 0;
	virtual void CenterWindowInRectPtr(const cRZRect_009C7D0A *rect) = 0;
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
	virtual bool GZOnSetFocus(cIGZWin_009C7D0A *lostFocus) = 0;
	virtual bool GZOnKillFocus(cIGZWin_009C7D0A *gainedFocus) = 0;
	virtual bool GZOnMouseDownL(int32_t x, int32_t z, uint32_t flags) = 0;
	virtual bool GZOnMouseDownR(int32_t x, int32_t z, uint32_t flags) = 0;
	virtual bool GZOnMouseUpL(int32_t x, int32_t z, uint32_t flags) = 0;
	virtual bool GZOnMouseUpR(int32_t x, int32_t z, uint32_t flags) = 0;
	virtual bool GZOnMouseMove(int32_t x, int32_t z, uint32_t flags) = 0;
	virtual bool GZOnMouseWheel(int32_t x, int32_t z, uint32_t flags, int32_t delta) = 0;
	virtual bool GZOnCaptureChanged(cIGZWin_009C7D0A *oldCapture, cIGZWin_009C7D0A *newCapture) = 0;
	virtual bool GZOnMouseEnter(cIGZWin_009C7D0A *previous) = 0;
	virtual bool GZOnMouseExit(uint32_t data) = 0;
	virtual bool GZOnCommand(uint32_t command, uint32_t data) = 0;
	virtual bool SendMsgData(cIGZWin_009C7D0A *win, uint32_t type, uint32_t data1, uint32_t data2, uint32_t data3) = 0;
	virtual bool SendMsg(cIGZWin_009C7D0A *win, cGZMessage_009C7D0A const &msg) = 0;
	virtual bool PostMsgData(cIGZWin_009C7D0A *win, uint32_t type, uint32_t data1, uint32_t data2, uint32_t data3) = 0;
	virtual bool PostMsg(cIGZWin_009C7D0A *win, cGZMessage_009C7D0A const &msg) = 0;
	virtual ~cIGZWin_009C7D0A() {}   // (slot 148)
	virtual bool IsTransparentAt(int32_t x, int32_t y) = 0;
	virtual bool SetSurfaceSize(int32_t width, int32_t height) = 0;
};

class cGZWin_009C7D0A : public cIGZWin_009C7D0A
{
public:
	cGZWin_009C7D0A();

	typedef std::list<cIGZWin_009C7D0A *>::iterator ChildIterator;
	typedef std::list<cIGZWin_009C7D0A *>::const_iterator ChildConstIterator;
	typedef std::map<uint32_t, cIGZVariant_009C7D0A *> ParamMap;
	typedef std::list<cRZAutoRefCount<cIGZWinMessageFilter_009C7D0A> > FilterList;

	virtual bool QueryInterface(uint32_t iid, void **outPtr);
	virtual uint32_t AddRef();
	virtual uint32_t Release();
	virtual bool DoMessage(cGZMessage_009C7D0A &msg);
	virtual bool Init();
	virtual bool Shutdown();
	virtual void Slot006();
	virtual bool SetWindowManager(cIGZWinMgr_009C7D0A *winMgr);
	virtual void Slot008();
	virtual bool SetKeyboard(cIGZKeyboard_009C7D0A *keyboard);
	virtual cIGZWin_009C7D0A *GetMainWindow();
	virtual cIGZWin_009C7D0A *GetParentWin();
	virtual bool SetParentWin(cIGZWin_009C7D0A *win);
	virtual int32_t GetChildCount();
	virtual bool ChildAdd(cIGZWin_009C7D0A *win);
	virtual bool ChildRemove(cIGZWin_009C7D0A *win);
	virtual bool ChildDelete(cIGZWin_009C7D0A *win);
	virtual bool ChildDeleteAbsolute(cIGZWin_009C7D0A *win);
	virtual bool ChildDeleteAll();
	virtual bool ChildExistsByID(uint32_t id);
	virtual bool ChildExists(cIGZWin_009C7D0A *win);
	virtual bool IsWinInParentChain(cIGZWin_009C7D0A *win);
	virtual bool IsWinInChildChain(cIGZWin_009C7D0A *win);
	virtual bool PullToFront();
	virtual bool SendToBack();
	virtual bool ChildToFrontByID(uint32_t id);
	virtual bool ChildToFront(cIGZWin_009C7D0A *win);
	virtual bool ChildToBack(cIGZWin_009C7D0A *win);
	virtual bool ChildStepFront(cIGZWin_009C7D0A *win);
	virtual bool ChildStepBack(cIGZWin_009C7D0A *win);
	virtual bool MoveRelativeTo(cIGZWin_009C7D0A *win, bool above);
	virtual bool ChildMoveRelative(cIGZWin_009C7D0A *win, cIGZWin_009C7D0A *relativeTo, bool above);
	virtual bool EnumChildren(uint32_t iid, EnumChildrenCallback callback, void *context);
	virtual bool SortChildren(SortChildrenCallback compare, void *context, bool all);
	virtual cIGZWin_009C7D0A *GetChildWindowFromID(uint32_t id);
	virtual cIGZWin_009C7D0A *GetChildWindowFromIDRecursive(uint32_t id);
	virtual bool GetChildAs(uint32_t id, uint32_t iid, void **outPtr);
	virtual bool GetChildAsRecursive(uint32_t id, uint32_t iid, void **outPtr);
	virtual cIGZWin_009C7D0A *GetWindowFromPoint(int32_t x, int32_t z);
	virtual cIGZWin_009C7D0A *GetChildWindowFromPoint(int32_t x, int32_t z);
	virtual cIGZWin_009C7D0A *GetChildWindowFromCursorPoint(int32_t x, int32_t z);
	virtual int32_t GetW() const;
	virtual int32_t GetH() const;
	virtual int32_t GetL() const;
	virtual int32_t GetT() const;
	virtual int32_t GetR() const;
	virtual int32_t GetB() const;
	virtual void GetArea(cRZRect_009C7D0A &rect) const;
	virtual const cRZRect_009C7D0A *GetAreaPtr() const;
	virtual void GetAreaAbsolute(cRZRect_009C7D0A &rect) const;
	virtual const cRZRect_009C7D0A *GetAreaAbsolutePtr() const;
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
	virtual bool WindowToWindowCoordinates(cIGZWin_009C7D0A *other, int32_t &x, int32_t &y) const;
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
	virtual cIGZString_009C7D0A *GetCaption() const;
	virtual cIGZString_009C7D0A &SetCaption(cIGZString_009C7D0A const &text);
	virtual cIGZWinKeyAccelerator_009C7D0A *GetKeyboardAccelerator();
	virtual void SetKeyboardAccelerator(cIGZWinKeyAccelerator_009C7D0A *accelerator);
	virtual bool AccelerateKeyboardMsg(cGZMessage_009C7D0A const &msg);
	virtual uint32_t GetKeyEquivalent();
	virtual void SetKeyEquivalent(uint32_t value);
	virtual bool CheckKeyEquivalent(uint32_t key, uint32_t modifiers);
	virtual uint32_t MakeKeyEquivalent(uint32_t key, uint32_t modifiers);
	virtual cIGZWin_009C7D0A *IsChildKeyEquivalent(uint32_t key, uint32_t modifiers);
	virtual void Slot083();
	virtual void UpdateCursor();
	virtual void SetCursor(cIGZCursor_009C7D0A *cursor, bool update);
	virtual void SetNotificationTarget(cIGZWin_009C7D0A *target);
	virtual cIGZWin_009C7D0A *GetNotificationTarget();
	virtual bool GZPaint();
	virtual bool Plot();
	virtual void Slot090();
	virtual void InvalidateSelf();
	virtual void InvalidateSelfAndParents();
	virtual cIGZWinDraw_009C7D0A *GetDrawContext();
	virtual cIGZBuffer_009C7D0A *GetBufferToDrawTo();
	virtual void Slot095();
	virtual void Slot095Recursive();
	virtual void Slot097();
	virtual void Slot097Recursive();
	virtual void Slot099();
	virtual bool Slot100(bool value);
	virtual cIGZBuffer_009C7D0A *GetPrivateBuffer();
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
	virtual bool GetParam(uint32_t key, cIGZVariant_009C7D0A **variant);
	virtual bool SetParam(uint32_t key, cIGZVariant_009C7D0A *variant);
	virtual bool EnumParams(EnumParamsCallback callback, void *context);
	virtual bool AddMessageFilter(cIGZWinMessageFilter_009C7D0A *filter);
	virtual bool RemoveMessageFilter(cIGZWinMessageFilter_009C7D0A *filter);
	virtual void SetSizeFromPoint(cRZPoint_009C7D0A const &size);
	virtual void CenterWindowInRect(const cRZRect_009C7D0A &rect);
	virtual void CenterWindowInRectPtr(const cRZRect_009C7D0A *rect);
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
	virtual bool GZOnSetFocus(cIGZWin_009C7D0A *lostFocus);
	virtual bool GZOnKillFocus(cIGZWin_009C7D0A *gainedFocus);
	virtual bool GZOnMouseDownL(int32_t x, int32_t z, uint32_t flags);
	virtual bool GZOnMouseDownR(int32_t x, int32_t z, uint32_t flags);
	virtual bool GZOnMouseUpL(int32_t x, int32_t z, uint32_t flags);
	virtual bool GZOnMouseUpR(int32_t x, int32_t z, uint32_t flags);
	virtual bool GZOnMouseMove(int32_t x, int32_t z, uint32_t flags);
	virtual bool GZOnMouseWheel(int32_t x, int32_t z, uint32_t flags, int32_t delta);
	virtual bool GZOnCaptureChanged(cIGZWin_009C7D0A *oldCapture, cIGZWin_009C7D0A *newCapture);
	virtual bool GZOnMouseEnter(cIGZWin_009C7D0A *previous);
	virtual bool GZOnMouseExit(uint32_t data);
	virtual bool GZOnCommand(uint32_t command, uint32_t data);
	virtual bool SendMsgData(cIGZWin_009C7D0A *win, uint32_t type, uint32_t data1, uint32_t data2, uint32_t data3);
	virtual bool SendMsg(cIGZWin_009C7D0A *win, cGZMessage_009C7D0A const &msg);
	virtual bool PostMsgData(cIGZWin_009C7D0A *win, uint32_t type, uint32_t data1, uint32_t data2, uint32_t data3);
	virtual bool PostMsg(cIGZWin_009C7D0A *win, cGZMessage_009C7D0A const &msg);
	virtual ~cGZWin_009C7D0A();
	virtual bool IsTransparentAt(int32_t x, int32_t y);
	virtual bool SetSurfaceSize(int32_t width, int32_t height);
	bool UpdateDrawArea();
	void Fade(uint32_t target, int32_t period);
	bool SetSurfaceEffect(bool enable);
	bool UpdateChildVisibility(bool visible);
	cGZWinChildList_009C7D0A *DetachChildList();
	bool AddChild(cIGZWin_009C7D0A *win);
	bool RemoveChild(cIGZWin_009C7D0A *win);
	cGZWinChildList_009C7D0A *LockChildren();
	static bool CompareIDs(cIGZWin_009C7D0A *a, cIGZWin_009C7D0A *b, void *context);
	bool IsInitialized();
	uint32_t SetInitialized(bool value);
	void SetMemberA0(uint32_t a, uint32_t b);
	bool WinMgrCall37();
	cIGZWin_009C7D0A *WinMgrCall36();
	bool WinMgrCall29();
	bool WinMgrCall28();
	bool WinMgrCall30();
	bool IsWindowValid(cIGZWin_009C7D0A *win);
	cIGZCursorManager_009C7D0A *GetCursorManager();
	void UnlockChildren(cGZWinChildList_009C7D0A *list);
	void InvalidateParentChain();
	bool FocusWindow(cIGZWin_009C7D0A *win);

protected:
	cIGZWinMgr_009C7D0A *winMgr;                       // +0x04
	cIGZKeyboard_009C7D0A *keyboard;                   // +0x08
	uint32_t refCount;                        // +0x0C
	uint32_t id;                              // +0x10
	cRZRect_009C7D0A areaAbsolute;                     // +0x14
	cRZRect_009C7D0A rect24;                           // +0x24
	cRZRect_009C7D0A rect34;                           // +0x34
	cGZWinChildList_009C7D0A *childList;               // +0x44
	cIGZWin_009C7D0A *parent;                          // +0x48
	cIGZWin_009C7D0A *notificationTarget;              // +0x4C
	cRZString_009C7D0A caption;                        // +0x50
	cIGZWinSurface_009C7D0A *surface;                  // +0x64
	cIGZBuffer_009C7D0A *member68;                     // +0x68
	cIGZWinDraw_009C7D0A *member6C;                    // +0x6C (the buffer's drawing context)
	bool dirty;                               // +0x70
	bool suppressPresent;                     // +0x71
	uint8_t unknown72[2];
	cIGZCursor_009C7D0A *cursor;                       // +0x74
	cIGZWinKeyAccelerator_009C7D0A *keyAccelerator;    // +0x78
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
	cRZRect_009C7D0A area;                             // +0xA8
	cRZRect_009C7D0A rectB8;                           // +0xB8
	uint32_t flags;                           // +0xC8
	uint32_t instanceID;                      // +0xCC
	cRZColor32_009C7D0A shadeColor;                    // +0xD0
	uint32_t fillColor;                       // +0xD4
};

#pragma warning(disable: 4716)

// ---- cGZWinSpinner (name from the Mac build symbols and the interface ID
// 0x612CE0C3 = cIGZWinSpinner): a number field with up/down buttons. Second
// base cIGZWinSpinner at +0xD8. Interface methods are numbered by vtable slot.


// ---- cGZWinOptGrp_009C7D0A (name from the registry: "GZWinOptGrp" = class 0xA1336CC1,
// interface id 0xA1336CC0 at +0xD8; names inferred). A container window that
// lays its children out in rows, with images and colours per state.
struct cWords4_009C7D0A
{
	cWords4_009C7D0A() { w[0] = 0; w[1] = 0; w[2] = 0; w[3] = 0; }
	uint16_t w[4];
};

class cIGZAsWinObj_009C7D0A : public cIGZUnknown
{
public:
	virtual cIGZWin_009C7D0A *AsIGZWin();   // slot 3
	virtual void U04(); virtual void U05(); virtual void U06(); virtual void U07();
	virtual void U08(); virtual void U09(); virtual void U10(); virtual void U11();
	virtual void U12(); virtual void U13(); virtual void U14(); virtual void U15();
	virtual void U16(); virtual void U17(); virtual void U18();
	virtual void Slot19(uint32_t arg);   // slot 19
};

class cIGZOptGrpFont_009C7D0A : public cIGZUnknown
{
public:
	virtual void U03(); virtual void U04(); virtual void Slot05(int32_t a, bool b); virtual void U06();
	virtual void U07(); virtual void U08(); virtual void U09(); virtual void U10();
	virtual void U11();
	virtual int32_t CharHeight();   // slot 12
};

class cIGZOptGrpService_009C7D0A : public cIGZUnknown
{
public:
	virtual void U03(); virtual void U04();
	virtual cIGZOptGrpFont_009C7D0A *GetFont(uint32_t id);   // slot 5
	virtual void U06(); virtual void U07(); virtual void U08(); virtual void U09(); virtual void U10(); virtual void U11();
	virtual void U12(); virtual void U13(); virtual void U14(); virtual void U15(); virtual void U16(); virtual void U17();
	virtual void U18(); virtual void U19(); virtual void U20(); virtual void U21(); virtual void U22(); virtual void U23();
	virtual void U24(); virtual void U25();
	virtual bool Create26(uint32_t a, uint32_t b, void **out);   // slot 26
};
typedef cRZSysServPtrGame_009C7D0A<cIGZOptGrpService_009C7D0A, 0x22C2EB1F, 0xC2C2EB0F> cOptGrpSvcPtr;   // ctor 0x007B2480, dtor 0x007B24B0

class cIGZChildText_009C7D0A : public cIGZUnknown
{
public:
	virtual cIGZWin_009C7D0A *AsIGZWin();
	virtual void SetText(cIGZString_009C7D0A *text);   // slot 4
	virtual void Slot5(uint32_t a, uint32_t b);
	virtual void U06(); virtual void Slot7(uint32_t a, uint32_t b); virtual void U08(); virtual void U09();
	virtual void SetColor(uint32_t color);   // slot 10
	virtual void U11(); virtual void U12(); virtual void U13(); virtual void U14();
	virtual void U15(); virtual void Slot16(uint32_t a); virtual void U17();
	virtual void SetFont(cIGZUnknown *font);   // slot 18
};

class cIGZOptGrpImage_009C7D0A : public cIGZUnknown
{
public:
	virtual void U03(); virtual void U04(); virtual void Slot05(int32_t a, bool b); virtual void U06();
	virtual void U07(); virtual void U08(); virtual void U09(); virtual void U10();
	virtual void U11();
	virtual int32_t Prepare(const cRZRect_009C7D0A *rect, uint32_t a, uint32_t b);   // slot 12
};

class cIGZWinDraw2_009C7D0A : public cIGZWinDraw_009C7D0A
{
public:
	virtual void DrawImage(cIGZUnknown *image, int32_t handle) = 0;   // slot 39
};

class cIGZWinOptGrp_009C7D0A : public cIGZUnknown
{
public:
	virtual cIGZWin_009C7D0A *AsIGZWin() = 0;
	virtual bool Slot04(uint32_t flag) = 0;
	virtual bool Slot05(uint32_t a, bool b) = 0;
	virtual bool SetGutters(uint8_t x, uint8_t y) = 0;               // 6
	virtual bool GetGutters(uint32_t *x, uint32_t *y) = 0;
	virtual bool SetLabelFont(cIGZUnknown *obj) = 0;                   // 8
	virtual bool SetBtnFont(cIGZUnknown *obj) = 0;
	virtual bool SetFontColor(int32_t index, uint32_t color) = 0;   // 10
	virtual bool GetFontColor(int32_t index, uint32_t *color) = 0;
	virtual bool Slot12(int32_t index) = 0;
	virtual bool Slot13() = 0;
	virtual bool Slot14(uint32_t id) = 0;
	virtual bool Slot15(uint32_t a, uint32_t b, uint32_t c, uint32_t d, uint32_t e) = 0;
	virtual bool Slot16(uint32_t id) = 0;
	virtual bool Slot17(uint32_t id, int32_t a, int32_t b) = 0;
	virtual bool Slot18(uint32_t id, int32_t a, int32_t b) = 0;
	virtual bool Slot19(uint32_t id, void **out) = 0;
	virtual bool SetBackBMP(cIGZUnknown *obj) = 0;                   // 20
	virtual bool SetOutlineColors(uint32_t a, uint32_t b, uint32_t c, uint32_t d) = 0;   // 21
	virtual bool GetOutlineColors(uint32_t *a, uint32_t *b, uint32_t *c, uint32_t *d) = 0;
	virtual bool Slot23() = 0;
	virtual bool Slot24() = 0;
	virtual bool Slot25() = 0;
	virtual bool Slot26() = 0;
	virtual bool Slot27(cRZRect_009C7D0A *out) = 0;
	virtual void SetAutoFillType(int32_t a, int32_t b) = 0;                 // 28
	virtual bool GetAutoFillType(int32_t *a, int32_t *b) = 0;
};

bool __cdecl OptGrpEnumCb7543(cIGZWin_009C7D0A *parent, uint32_t id, void *object, void *context);   // 0x009C7543

class cGZWinOptGrp_009C7D0A : public cGZWin_009C7D0A, public cIGZWinOptGrp_009C7D0A
{
public:
	cGZWinOptGrp_009C7D0A();   // 0x009C7BB8
	virtual bool QueryInterface(uint32_t iid, void **outPtr);
	virtual uint32_t AddRef();
	virtual uint32_t Release();
	virtual bool Init();
	virtual bool Shutdown();
	virtual void SetArea(int32_t left, int32_t top, int32_t right, int32_t bottom);
	virtual uint32_t SetFlag(uint32_t flag, bool value);
	virtual cIGZString_009C7D0A &SetCaption(cIGZString_009C7D0A const &text);
	virtual bool GZPaint();
	virtual bool GZOnKeyDown(uint32_t key, uint32_t modifiers);
	virtual bool GZOnKeyUp(uint32_t key, uint32_t modifiers);
	virtual bool GZOnCommand(uint32_t command, uint32_t data);
	virtual ~cGZWinOptGrp_009C7D0A();
	virtual cIGZWin_009C7D0A *AsIGZWin();
	virtual bool Slot04(uint32_t flag);
	virtual bool Slot05(uint32_t a, bool b);
	virtual bool SetGutters(uint8_t x, uint8_t y);
	virtual bool GetGutters(uint32_t *x, uint32_t *y);
	virtual bool SetLabelFont(cIGZUnknown *obj);
	virtual bool SetBtnFont(cIGZUnknown *obj);
	virtual bool SetFontColor(int32_t index, uint32_t color);
	virtual bool GetFontColor(int32_t index, uint32_t *color);
	virtual bool Slot12(int32_t index);
	virtual bool Slot13();
	virtual bool Slot14(uint32_t id);
	virtual bool Slot15(uint32_t a, uint32_t b, uint32_t c, uint32_t d, uint32_t e);
	virtual bool Slot16(uint32_t id);
	virtual bool Slot17(uint32_t id, int32_t a, int32_t b);
	virtual bool Slot18(uint32_t id, int32_t a, int32_t b);
	virtual bool Slot19(uint32_t id, void **out);
	virtual bool SetBackBMP(cIGZUnknown *obj);
	virtual bool SetOutlineColors(uint32_t a, uint32_t b, uint32_t c, uint32_t d);
	virtual bool GetOutlineColors(uint32_t *a, uint32_t *b, uint32_t *c, uint32_t *d);
	virtual bool Slot23();
	virtual bool Slot24();
	virtual bool Slot25();
	virtual bool Slot26();
	virtual bool Slot27(cRZRect_009C7D0A *out);
	virtual void SetAutoFillType(int32_t a, int32_t b);
	virtual bool GetAutoFillType(int32_t *a, int32_t *b);
	bool SetOptionFlag(uint32_t flag, bool set);   // 0x009C73B1
	bool Helper7630();   // 0x009C7630
	bool Helper7686();   // 0x009C7686
	bool Helper76E9();   // 0x009C76E9
	void Helper7768();   // 0x009C7768
	bool Helper7A8A();   // 0x009C7A8A
	bool Helper7B29();   // 0x009C7B29
	bool Helper7D0A();   // 0x009C7D0A
	bool Helper8002(int32_t a, int32_t b);   // 0x009C8002
	bool Helper7C6C(cRZRect_009C7D0A *out);   // 0x009C7C6C
	bool Helper7E26(cRZRect_009C7D0A *out);   // 0x009C7E26

protected:
	uint32_t flags;                            // +0xDC
	int32_t unkE0;                             // +0xE0
	int32_t unkE4;                             // +0xE4
	int32_t unkE8;                             // +0xE8
	uint8_t gutterX, gutterY;                  // +0xEC
	uint16_t colorW0, colorW1, colorW2, colorW3;   // +0xEE
	uint32_t unkF8;                            // +0xF8
	cIGZUnknown *objectA;                      // +0xFC
	cIGZUnknown *objectB;                      // +0x100
	cIGZUnknown *objectC;                      // +0x104
	int32_t stateColors[5];                    // +0x108
};


class cIGZOptGrpChild70_009C7D0A : public cIGZUnknown
{
public:
	virtual void U03(); virtual void U04(); virtual void Slot05(int32_t a, bool b); virtual void U06();
	virtual void U07(); virtual void U08(); virtual void U09(); virtual void U10();
	virtual void U11(); virtual void U12(); virtual void U13(); virtual void U14();
	virtual void U15(); virtual void U16(); virtual void U17(); virtual void U18();
	virtual void U19(); virtual void U20(); virtual void U21(); virtual void U22();
	virtual void SetStateColor(int32_t index, uint32_t color);   // slot 23
	virtual void U24(); virtual void U25();
	virtual void ClearStateColor(int32_t index);   // slot 26
};

#pragma code_seg(".text$009C7D0A")
bool cGZWinOptGrp_009C7D0A::Helper7D0A()
{
    if (ChildExistsByID(0x2E3A3E5))
    {
        return true;
    }
    if (!Helper7B29())
    {
        return false;
    }
    bool result = false;
    cOptGrpSvcPtr svc;
    if (!svc)
    {
        return result;
    }
    cIGZChildText_009C7D0A *child = 0;
    result = false;
    if (((cIGZOptGrpService_009C7D0A *)svc)->Create26(0x48963E33, 0x212CDC1F, (void **)&child))
    {
        child->AsIGZWin()->SetID(0x2E3A3E5);
        child->SetText(GetCaption());
        child->SetFont(objectB);
        child->Slot7(2, 0);
        child->Slot16(0);
        child->Slot5(0, 0);
        result = ChildAdd(child->AsIGZWin());
        child->Release();
        child = 0;
    }
    Helper7630();
    Helper76E9();
    return result;
}
#pragma code_seg()

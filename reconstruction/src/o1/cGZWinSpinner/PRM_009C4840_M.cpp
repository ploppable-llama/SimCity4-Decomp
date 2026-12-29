// flags: o1
// cGZWin_009C4840 (name inferred): the framework's window base class behind_009C4840 the game's
// windows (its constructor is 0x0099D938, its own vtable 0x00ADC8D8), over a
// cIGZWin_009C4840 interface of 151 slots. Slot names follow gzcom-dll's cIGZWin_009C4840 where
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

class cIGZString_009C4840 : public cIGZUnknown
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
	virtual cIGZString_009C4840 &operator=(const cIGZString_009C4840 &other) = 0;
	virtual void Unused14() = 0;
	virtual void Unused15() = 0;
	virtual void Unused16() = 0;
	virtual void Unused17() = 0;
	virtual void Unused18() = 0;
	virtual void Unused19() = 0;
	virtual void Unused20() = 0;
	virtual void Unused21() = 0;
	virtual void Unused22() = 0;
	virtual void Unused23() = 0;
	virtual void Unused24() = 0;
	virtual void Unused25() = 0;
	virtual void Unused26() = 0;
	virtual void Sprintf(const char *fmt, ...) = 0;
};

class cRZString_009C4840 : public cIGZString_009C4840
{
public:
	cRZString_009C4840();
	virtual ~cRZString_009C4840();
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
	virtual cIGZString_009C4840 &operator=(const cIGZString_009C4840 &other);
	virtual void Unused14();
	virtual void Unused15();
	virtual void Unused16();
	virtual void Unused17();
	virtual void Unused18();
	virtual void Unused19();
	virtual void Unused20();
	virtual void Unused21();
	virtual void Unused22();
	virtual void Unused23();
	virtual void Unused24();
	virtual void Unused25();
	virtual void Unused26();
	virtual void Sprintf(const char *fmt, ...);
private:
	uint8_t data[0x14 - 4];
};

struct cGZMessage_009C4840
{
	uint32_t type;
	uint32_t data1;
	uint32_t data2;
	uint32_t data3;
};

// (a packed colour, opaque white unless set)
struct cRZColor32_009C4840
{
	cRZColor32_009C4840() : value(0xFFFFFFFF) {}
	operator uint32_t() const { return value; }
	cRZColor32_009C4840 &operator=(uint32_t v) { value = v; return *this; }
	uint32_t value;
};

struct cRZPoint_009C4840
{
	int32_t x, y;
};

struct cRZRect_009C4840
{
	cRZRect_009C4840() {}
	cRZRect_009C4840(int32_t l, int32_t t, int32_t r, int32_t b) : left(l), top(t), right(r), bottom(b) {}
	void MoveTo(const cRZPoint_009C4840 &point);   // 0x0082AE40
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
	bool F5DC950(const cRZRect_009C4840 *a) const;   // 0x005DC950
	void Unknown776F50(int32_t a, int32_t b);   // 0x00776F50
	cRZRect_009C4840 *Unknown798090(cRZRect_009C4840 *out, const cRZRect_009C4840 *origin) const;   // 0x00798090

	int32_t left, top, right, bottom;
};

class cIGZKeyboard_009C4840;
class cIGZWin_009C4840;
// (the value slots used here; each type has GetVal(), GetVal(&) and SetVal)
class cIGZVariant_009C4840 : public cIGZUnknown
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

class cRZVariant_009C4840 : public cIGZVariant_009C4840
{
public:
	cRZVariant_009C4840();   // 0x009166D4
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
class cIGZWinSurfaceFade_009C4840 : public cIGZUnknown
{
public:
	virtual void SetFade(uint32_t red, uint32_t green, uint32_t blue, uint32_t alpha) = 0;   // slot 3
};

typedef bool (*EnumChildrenCallback)(cIGZWin_009C4840 *parent, uint32_t id, void *object, void *context);
typedef bool (*SortChildrenCallback)(cIGZWin_009C4840 *a, cIGZWin_009C4840 *b, void *context);
typedef bool (*EnumParamsCallback)(cIGZWin_009C4840 *win, uint32_t key, cIGZVariant_009C4840 *value, void *context);

// the children, with a count of walks in progress: a list replaced while it
// is being walked is freed by the last UnlockChildren()
struct cGZWinChildList_009C4840
{
	cGZWinChildList_009C4840();
	cGZWinChildList_009C4840(const cGZWinChildList_009C4840 &other);

	std::list<cIGZWin_009C4840 *> children;
	int32_t lockCount;
};


class cIGZWinMessageFilter_009C4840 : public cIGZUnknown
{
public:
	virtual bool DoMessage(cIGZWin_009C4840 *win, cGZMessage_009C4840 &msg) = 0;   // slot 3
};

struct cGZPixelFormat_009C4840
{
	cGZPixelFormat_009C4840(int32_t type);   // 0x0044A490
	cGZPixelFormat_009C4840(const cGZPixelFormat_009C4840 &other);
	int32_t type;
	uint32_t bitsPerPixel;
};

// (a drawing target at +0x64)
class cIGZWinSurface_009C4840 : public cIGZUnknown
{
public:
	virtual bool Create(int32_t width, int32_t height, cGZPixelFormat_009C4840 format) = 0;   // slot 3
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

class cIGZCursor_009C4840 : public cIGZUnknown
{
public:
	virtual void Unused03() = 0;
	virtual void Unused04() = 0;
	virtual void SetCursor(bool show) = 0;   // slot 5
};

class cIGZCursorManager_009C4840 : public cIGZUnknown
{
public:
	virtual void Unused03() = 0;
	virtual void Unused04() = 0;
	virtual void Unused05() = 0;
	virtual void Unused06() = 0;
	virtual void Unused07() = 0;
	virtual void Unused08() = 0;
	virtual cIGZCursor_009C4840 *GetCursor(uint32_t id) = 0;   // slot 9
};

// (only the slots used here)
class cIGZWinMgr_009C4840 : public cIGZUnknown
{
public:
	virtual cIGZWin_009C4840 *GetMainWindow() = 0;   // slot 3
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
	virtual void PostMessage(cIGZWin_009C4840 *win, cGZMessage_009C4840 const &msg) = 0;   // slot 15
	virtual void Unused16() = 0;
	virtual void Unused17() = 0;
	virtual void Unused18() = 0;
	virtual void Unused19() = 0;
	virtual void AddWindowToValidList(cIGZWin_009C4840 *win) = 0;     // slot 20
	virtual void RemoveWindowFromValidList(cIGZWin_009C4840 *win) = 0;   // slot 21
	virtual void Unknown22(cIGZWin_009C4840 *win) = 0;
	virtual bool DestroyWindow(cIGZWin_009C4840 *win) = 0;   // slot 23
	virtual bool IsWindowValid(cIGZWin_009C4840 *win) = 0;   // slot 24
	virtual cIGZWin_009C4840 *GetWindowFromPoint(int32_t x, int32_t z) = 0;   // slot 25
	virtual void Unused26() = 0;
	virtual void Unused27() = 0;
	virtual cIGZWin_009C4840 *Unknown28() = 0;
	virtual bool Unknown29(cIGZWin_009C4840 *win) = 0;
	virtual bool Unknown30(cIGZWin_009C4840 *win) = 0;
	virtual void Unused31() = 0;
	virtual cIGZCursorManager_009C4840 *GetCursorManager() = 0;   // slot 32
	virtual void Unused33() = 0;
	virtual void Unused34() = 0;
	virtual void Unused35() = 0;
	virtual cIGZWin_009C4840 *Unknown36() = 0;
	virtual bool GZSetFocus(cIGZWin_009C4840 *win) = 0;   // slot 37
	virtual cIGZKeyboard_009C4840 *GetKeyboard() = 0;   // slot 38
};

cIGZWinMgr_009C4840 *RZGetWinMgr();   // 0x00913C46

class cIGZWinKeyAccelerator_009C4840 : public cIGZUnknown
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
	virtual bool ProcessAccelerator(cGZMessage_009C4840 const &msg) = 0;   // slot 14
};

// (the graphics system and draw buffers make colours: slots 34 and 30)
class cIGZBuffer_009C4840;

class cIGZGraphicSystem_009C4840 : public cIGZUnknown
{
public:
	virtual void CreateBuffer(cIGZWinSurface_009C4840 **surface) = 0;   // slot 3
	virtual void Unused04() = 0; virtual void Unused05() = 0;
	virtual void Unused06() = 0; virtual void Unused07() = 0;
	virtual cIGZBuffer_009C4840 *ActiveDrawBuffer() = 0;   // slot 8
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

cIGZGraphicSystem_009C4840 *RZGetGraphicSystem();   // 0x00913C1A

// (cRZSysServPtr, under a name of its own as elsewhere: these calls go to the
// game-code copies of its constructors and of its destructor, 0x004495C0)
template <class T_009C4840, uint32_t iid, uint32_t srvid>
class cRZSysServPtrGame_009C4840
{
public:
	cRZSysServPtrGame_009C4840();
	~cRZSysServPtrGame_009C4840();
	operator T_009C4840*() const { return srv; }
protected:
	T_009C4840 *srv;
};

class cIGZWinSurfaceFactory_009C4840 : public cIGZUnknown
{
public:
	virtual void Unused03() = 0; virtual void Unused04() = 0;
	virtual bool CreateSurface(cIGZWinSurface_009C4840 **surface, int32_t width, int32_t height, uint32_t flags) = 0;   // slot 5
};

typedef cRZSysServPtrGame_009C4840<cIGZGraphicSystem_009C4840, 0x0073283C, 0xC416025C> cGraphicSystemPtr;      // 0x00449560
typedef cRZSysServPtrGame_009C4840<cIGZWinSurfaceFactory_009C4840, 0x4B2EA3B3, 0xEB2EA3CB> cSurfaceFactoryPtr;   // 0x00449720

// (a drawing context: the slots used here)
class cIGZWinDraw_009C4840 : public cIGZUnknown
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
	virtual void FillRect(const cRZRect_009C4840 *rect) = 0;   // slot 35
	virtual void Unused36() = 0; virtual void Unused37() = 0;
	virtual void Blit(cIGZUnknown *bitmap, const cRZRect_009C4840 *src, const cRZRect_009C4840 *dst) = 0;   // slot 38
};

// (a buffer's drawing access: slot 4)
class cIGZBufferPixels_009C4840 : public cIGZUnknown
{
public:
	virtual void Unused03() = 0;
	virtual cIGZWinDraw_009C4840 *GetPixels() = 0;   // slot 4
};

// (an unidentified framework service: slot 32 looks up an effect by ID)
class cIGZDrawService_009C4840 : public cIGZUnknown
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

cIGZDrawService_009C4840 *RZGetDrawService();   // 0x00913C72

class cIGZBuffer_009C4840 : public cIGZUnknown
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

class __declspec(novtable) cIGZWin_009C4840 : public cIGZUnknown
{
public:
	virtual bool QueryInterface(uint32_t iid, void **outPtr) = 0;
	virtual uint32_t AddRef() = 0;
	virtual uint32_t Release() = 0;
	virtual bool DoMessage(cGZMessage_009C4840 &msg) = 0;
	virtual bool Init() = 0;
	virtual bool Shutdown() = 0;
	virtual void Slot006() = 0;
	virtual bool SetWindowManager(cIGZWinMgr_009C4840 *winMgr) = 0;
	virtual void Slot008() = 0;
	virtual bool SetKeyboard(cIGZKeyboard_009C4840 *keyboard) = 0;
	virtual cIGZWin_009C4840 *GetMainWindow() = 0;
	virtual cIGZWin_009C4840 *GetParentWin() = 0;
	virtual bool SetParentWin(cIGZWin_009C4840 *win) = 0;
	virtual int32_t GetChildCount() = 0;
	virtual bool ChildAdd(cIGZWin_009C4840 *win) = 0;
	virtual bool ChildRemove(cIGZWin_009C4840 *win) = 0;
	virtual bool ChildDelete(cIGZWin_009C4840 *win) = 0;
	virtual bool ChildDeleteAbsolute(cIGZWin_009C4840 *win) = 0;
	virtual bool ChildDeleteAll() = 0;
	virtual bool ChildExistsByID(uint32_t id) = 0;
	virtual bool ChildExists(cIGZWin_009C4840 *win) = 0;
	virtual bool IsWinInParentChain(cIGZWin_009C4840 *win) = 0;
	virtual bool IsWinInChildChain(cIGZWin_009C4840 *win) = 0;
	virtual bool PullToFront() = 0;
	virtual bool SendToBack() = 0;
	virtual bool ChildToFrontByID(uint32_t id) = 0;
	virtual bool ChildToFront(cIGZWin_009C4840 *win) = 0;
	virtual bool ChildToBack(cIGZWin_009C4840 *win) = 0;
	virtual bool ChildStepFront(cIGZWin_009C4840 *win) = 0;
	virtual bool ChildStepBack(cIGZWin_009C4840 *win) = 0;
	virtual bool MoveRelativeTo(cIGZWin_009C4840 *win, bool above) = 0;
	virtual bool ChildMoveRelative(cIGZWin_009C4840 *win, cIGZWin_009C4840 *relativeTo, bool above) = 0;
	virtual bool EnumChildren(uint32_t iid, EnumChildrenCallback callback, void *context) = 0;
	virtual bool SortChildren(SortChildrenCallback compare, void *context, bool all) = 0;
	virtual cIGZWin_009C4840 *GetChildWindowFromID(uint32_t id) = 0;
	virtual cIGZWin_009C4840 *GetChildWindowFromIDRecursive(uint32_t id) = 0;
	virtual bool GetChildAs(uint32_t id, uint32_t iid, void **outPtr) = 0;
	virtual bool GetChildAsRecursive(uint32_t id, uint32_t iid, void **outPtr) = 0;
	virtual cIGZWin_009C4840 *GetWindowFromPoint(int32_t x, int32_t z) = 0;
	virtual cIGZWin_009C4840 *GetChildWindowFromPoint(int32_t x, int32_t z) = 0;
	virtual cIGZWin_009C4840 *GetChildWindowFromCursorPoint(int32_t x, int32_t z) = 0;
	virtual int32_t GetW() const = 0;
	virtual int32_t GetH() const = 0;
	virtual int32_t GetL() const = 0;
	virtual int32_t GetT() const = 0;
	virtual int32_t GetR() const = 0;
	virtual int32_t GetB() const = 0;
	virtual void GetArea(cRZRect_009C4840 &rect) const = 0;
	virtual const cRZRect_009C4840 *GetAreaPtr() const = 0;
	virtual void GetAreaAbsolute(cRZRect_009C4840 &rect) const = 0;
	virtual const cRZRect_009C4840 *GetAreaAbsolutePtr() const = 0;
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
	virtual bool WindowToWindowCoordinates(cIGZWin_009C4840 *other, int32_t &x, int32_t &y) const = 0;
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
	virtual cIGZString_009C4840 *GetCaption() const = 0;
	virtual cIGZString_009C4840 &SetCaption(cIGZString_009C4840 const &text) = 0;
	virtual cIGZWinKeyAccelerator_009C4840 *GetKeyboardAccelerator() = 0;
	virtual void SetKeyboardAccelerator(cIGZWinKeyAccelerator_009C4840 *accelerator) = 0;
	virtual bool AccelerateKeyboardMsg(cGZMessage_009C4840 const &msg) = 0;
	virtual uint32_t GetKeyEquivalent() = 0;
	virtual void SetKeyEquivalent(uint32_t value) = 0;
	virtual bool CheckKeyEquivalent(uint32_t key, uint32_t modifiers) = 0;
	virtual uint32_t MakeKeyEquivalent(uint32_t key, uint32_t modifiers) = 0;
	virtual cIGZWin_009C4840 *IsChildKeyEquivalent(uint32_t key, uint32_t modifiers) = 0;
	virtual void Slot083() = 0;
	virtual void UpdateCursor() = 0;
	virtual void SetCursor(cIGZCursor_009C4840 *cursor, bool update) = 0;
	virtual void SetNotificationTarget(cIGZWin_009C4840 *target) = 0;
	virtual cIGZWin_009C4840 *GetNotificationTarget() = 0;
	virtual bool GZPaint() = 0;
	virtual bool Plot() = 0;
	virtual void Slot090() = 0;
	virtual void InvalidateSelf() = 0;
	virtual void InvalidateSelfAndParents() = 0;
	virtual cIGZWinDraw_009C4840 *GetDrawContext() = 0;
	virtual cIGZBuffer_009C4840 *GetBufferToDrawTo() = 0;
	virtual void Slot095() = 0;
	virtual void Slot095Recursive() = 0;
	virtual void Slot097() = 0;
	virtual void Slot097Recursive() = 0;
	virtual void Slot099() = 0;
	virtual bool Slot100(bool value) = 0;
	virtual cIGZBuffer_009C4840 *GetPrivateBuffer() = 0;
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
	virtual bool GetParam(uint32_t key, cIGZVariant_009C4840 **variant) = 0;
	virtual bool SetParam(uint32_t key, cIGZVariant_009C4840 *variant) = 0;
	virtual bool EnumParams(EnumParamsCallback callback, void *context) = 0;
	virtual bool AddMessageFilter(cIGZWinMessageFilter_009C4840 *filter) = 0;
	virtual bool RemoveMessageFilter(cIGZWinMessageFilter_009C4840 *filter) = 0;
	virtual void SetSizeFromPoint(cRZPoint_009C4840 const &size) = 0;
	virtual void CenterWindowInRect(const cRZRect_009C4840 &rect) = 0;
	virtual void CenterWindowInRectPtr(const cRZRect_009C4840 *rect) = 0;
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
	virtual bool GZOnSetFocus(cIGZWin_009C4840 *lostFocus) = 0;
	virtual bool GZOnKillFocus(cIGZWin_009C4840 *gainedFocus) = 0;
	virtual bool GZOnMouseDownL(int32_t x, int32_t z, uint32_t flags) = 0;
	virtual bool GZOnMouseDownR(int32_t x, int32_t z, uint32_t flags) = 0;
	virtual bool GZOnMouseUpL(int32_t x, int32_t z, uint32_t flags) = 0;
	virtual bool GZOnMouseUpR(int32_t x, int32_t z, uint32_t flags) = 0;
	virtual bool GZOnMouseMove(int32_t x, int32_t z, uint32_t flags) = 0;
	virtual bool GZOnMouseWheel(int32_t x, int32_t z, uint32_t flags, int32_t delta) = 0;
	virtual bool GZOnCaptureChanged(cIGZWin_009C4840 *oldCapture, cIGZWin_009C4840 *newCapture) = 0;
	virtual bool GZOnMouseEnter(cIGZWin_009C4840 *previous) = 0;
	virtual bool GZOnMouseExit(uint32_t data) = 0;
	virtual bool GZOnCommand(uint32_t command, uint32_t data) = 0;
	virtual bool SendMsgData(cIGZWin_009C4840 *win, uint32_t type, uint32_t data1, uint32_t data2, uint32_t data3) = 0;
	virtual bool SendMsg(cIGZWin_009C4840 *win, cGZMessage_009C4840 const &msg) = 0;
	virtual bool PostMsgData(cIGZWin_009C4840 *win, uint32_t type, uint32_t data1, uint32_t data2, uint32_t data3) = 0;
	virtual bool PostMsg(cIGZWin_009C4840 *win, cGZMessage_009C4840 const &msg) = 0;
	virtual ~cIGZWin_009C4840() {}   // (slot 148)
	virtual bool IsTransparentAt(int32_t x, int32_t y) = 0;
	virtual bool SetSurfaceSize(int32_t width, int32_t height) = 0;
};

class cGZWin_009C4840 : public cIGZWin_009C4840
{
public:
	cGZWin_009C4840();

	typedef std::list<cIGZWin_009C4840 *>::iterator ChildIterator;
	typedef std::list<cIGZWin_009C4840 *>::const_iterator ChildConstIterator;
	typedef std::map<uint32_t, cIGZVariant_009C4840 *> ParamMap;
	typedef std::list<cRZAutoRefCount<cIGZWinMessageFilter_009C4840> > FilterList;

	virtual bool QueryInterface(uint32_t iid, void **outPtr);
	virtual uint32_t AddRef();
	virtual uint32_t Release();
	virtual bool DoMessage(cGZMessage_009C4840 &msg);
	virtual bool Init();
	virtual bool Shutdown();
	virtual void Slot006();
	virtual bool SetWindowManager(cIGZWinMgr_009C4840 *winMgr);
	virtual void Slot008();
	virtual bool SetKeyboard(cIGZKeyboard_009C4840 *keyboard);
	virtual cIGZWin_009C4840 *GetMainWindow();
	virtual cIGZWin_009C4840 *GetParentWin();
	virtual bool SetParentWin(cIGZWin_009C4840 *win);
	virtual int32_t GetChildCount();
	virtual bool ChildAdd(cIGZWin_009C4840 *win);
	virtual bool ChildRemove(cIGZWin_009C4840 *win);
	virtual bool ChildDelete(cIGZWin_009C4840 *win);
	virtual bool ChildDeleteAbsolute(cIGZWin_009C4840 *win);
	virtual bool ChildDeleteAll();
	virtual bool ChildExistsByID(uint32_t id);
	virtual bool ChildExists(cIGZWin_009C4840 *win);
	virtual bool IsWinInParentChain(cIGZWin_009C4840 *win);
	virtual bool IsWinInChildChain(cIGZWin_009C4840 *win);
	virtual bool PullToFront();
	virtual bool SendToBack();
	virtual bool ChildToFrontByID(uint32_t id);
	virtual bool ChildToFront(cIGZWin_009C4840 *win);
	virtual bool ChildToBack(cIGZWin_009C4840 *win);
	virtual bool ChildStepFront(cIGZWin_009C4840 *win);
	virtual bool ChildStepBack(cIGZWin_009C4840 *win);
	virtual bool MoveRelativeTo(cIGZWin_009C4840 *win, bool above);
	virtual bool ChildMoveRelative(cIGZWin_009C4840 *win, cIGZWin_009C4840 *relativeTo, bool above);
	virtual bool EnumChildren(uint32_t iid, EnumChildrenCallback callback, void *context);
	virtual bool SortChildren(SortChildrenCallback compare, void *context, bool all);
	virtual cIGZWin_009C4840 *GetChildWindowFromID(uint32_t id);
	virtual cIGZWin_009C4840 *GetChildWindowFromIDRecursive(uint32_t id);
	virtual bool GetChildAs(uint32_t id, uint32_t iid, void **outPtr);
	virtual bool GetChildAsRecursive(uint32_t id, uint32_t iid, void **outPtr);
	virtual cIGZWin_009C4840 *GetWindowFromPoint(int32_t x, int32_t z);
	virtual cIGZWin_009C4840 *GetChildWindowFromPoint(int32_t x, int32_t z);
	virtual cIGZWin_009C4840 *GetChildWindowFromCursorPoint(int32_t x, int32_t z);
	virtual int32_t GetW() const;
	virtual int32_t GetH() const;
	virtual int32_t GetL() const;
	virtual int32_t GetT() const;
	virtual int32_t GetR() const;
	virtual int32_t GetB() const;
	virtual void GetArea(cRZRect_009C4840 &rect) const;
	virtual const cRZRect_009C4840 *GetAreaPtr() const;
	virtual void GetAreaAbsolute(cRZRect_009C4840 &rect) const;
	virtual const cRZRect_009C4840 *GetAreaAbsolutePtr() const;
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
	virtual bool WindowToWindowCoordinates(cIGZWin_009C4840 *other, int32_t &x, int32_t &y) const;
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
	virtual cIGZString_009C4840 *GetCaption() const;
	virtual cIGZString_009C4840 &SetCaption(cIGZString_009C4840 const &text);
	virtual cIGZWinKeyAccelerator_009C4840 *GetKeyboardAccelerator();
	virtual void SetKeyboardAccelerator(cIGZWinKeyAccelerator_009C4840 *accelerator);
	virtual bool AccelerateKeyboardMsg(cGZMessage_009C4840 const &msg);
	virtual uint32_t GetKeyEquivalent();
	virtual void SetKeyEquivalent(uint32_t value);
	virtual bool CheckKeyEquivalent(uint32_t key, uint32_t modifiers);
	virtual uint32_t MakeKeyEquivalent(uint32_t key, uint32_t modifiers);
	virtual cIGZWin_009C4840 *IsChildKeyEquivalent(uint32_t key, uint32_t modifiers);
	virtual void Slot083();
	virtual void UpdateCursor();
	virtual void SetCursor(cIGZCursor_009C4840 *cursor, bool update);
	virtual void SetNotificationTarget(cIGZWin_009C4840 *target);
	virtual cIGZWin_009C4840 *GetNotificationTarget();
	virtual bool GZPaint();
	virtual bool Plot();
	virtual void Slot090();
	virtual void InvalidateSelf();
	virtual void InvalidateSelfAndParents();
	virtual cIGZWinDraw_009C4840 *GetDrawContext();
	virtual cIGZBuffer_009C4840 *GetBufferToDrawTo();
	virtual void Slot095();
	virtual void Slot095Recursive();
	virtual void Slot097();
	virtual void Slot097Recursive();
	virtual void Slot099();
	virtual bool Slot100(bool value);
	virtual cIGZBuffer_009C4840 *GetPrivateBuffer();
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
	virtual bool GetParam(uint32_t key, cIGZVariant_009C4840 **variant);
	virtual bool SetParam(uint32_t key, cIGZVariant_009C4840 *variant);
	virtual bool EnumParams(EnumParamsCallback callback, void *context);
	virtual bool AddMessageFilter(cIGZWinMessageFilter_009C4840 *filter);
	virtual bool RemoveMessageFilter(cIGZWinMessageFilter_009C4840 *filter);
	virtual void SetSizeFromPoint(cRZPoint_009C4840 const &size);
	virtual void CenterWindowInRect(const cRZRect_009C4840 &rect);
	virtual void CenterWindowInRectPtr(const cRZRect_009C4840 *rect);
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
	virtual bool GZOnSetFocus(cIGZWin_009C4840 *lostFocus);
	virtual bool GZOnKillFocus(cIGZWin_009C4840 *gainedFocus);
	virtual bool GZOnMouseDownL(int32_t x, int32_t z, uint32_t flags);
	virtual bool GZOnMouseDownR(int32_t x, int32_t z, uint32_t flags);
	virtual bool GZOnMouseUpL(int32_t x, int32_t z, uint32_t flags);
	virtual bool GZOnMouseUpR(int32_t x, int32_t z, uint32_t flags);
	virtual bool GZOnMouseMove(int32_t x, int32_t z, uint32_t flags);
	virtual bool GZOnMouseWheel(int32_t x, int32_t z, uint32_t flags, int32_t delta);
	virtual bool GZOnCaptureChanged(cIGZWin_009C4840 *oldCapture, cIGZWin_009C4840 *newCapture);
	virtual bool GZOnMouseEnter(cIGZWin_009C4840 *previous);
	virtual bool GZOnMouseExit(uint32_t data);
	virtual bool GZOnCommand(uint32_t command, uint32_t data);
	virtual bool SendMsgData(cIGZWin_009C4840 *win, uint32_t type, uint32_t data1, uint32_t data2, uint32_t data3);
	virtual bool SendMsg(cIGZWin_009C4840 *win, cGZMessage_009C4840 const &msg);
	virtual bool PostMsgData(cIGZWin_009C4840 *win, uint32_t type, uint32_t data1, uint32_t data2, uint32_t data3);
	virtual bool PostMsg(cIGZWin_009C4840 *win, cGZMessage_009C4840 const &msg);
	virtual ~cGZWin_009C4840();
	virtual bool IsTransparentAt(int32_t x, int32_t y);
	virtual bool SetSurfaceSize(int32_t width, int32_t height);
	bool UpdateDrawArea();
	void Fade(uint32_t target, int32_t period);
	bool SetSurfaceEffect(bool enable);
	bool UpdateChildVisibility(bool visible);
	cGZWinChildList_009C4840 *DetachChildList();
	bool AddChild(cIGZWin_009C4840 *win);
	bool RemoveChild(cIGZWin_009C4840 *win);
	cGZWinChildList_009C4840 *LockChildren();
	static bool CompareIDs(cIGZWin_009C4840 *a, cIGZWin_009C4840 *b, void *context);
	bool IsInitialized();
	uint32_t SetInitialized(bool value);
	void SetMemberA0(uint32_t a, uint32_t b);
	bool WinMgrCall37();
	cIGZWin_009C4840 *WinMgrCall36();
	bool WinMgrCall29();
	bool WinMgrCall28();
	bool WinMgrCall30();
	bool IsWindowValid(cIGZWin_009C4840 *win);
	cIGZCursorManager_009C4840 *GetCursorManager();
	void UnlockChildren(cGZWinChildList_009C4840 *list);
	void InvalidateParentChain();
	bool FocusWindow(cIGZWin_009C4840 *win);

protected:
	cIGZWinMgr_009C4840 *winMgr;                       // +0x04
	cIGZKeyboard_009C4840 *keyboard;                   // +0x08
	uint32_t refCount;                        // +0x0C
	uint32_t id;                              // +0x10
	cRZRect_009C4840 areaAbsolute;                     // +0x14
	cRZRect_009C4840 rect24;                           // +0x24
	cRZRect_009C4840 rect34;                           // +0x34
	cGZWinChildList_009C4840 *childList;               // +0x44
	cIGZWin_009C4840 *parent;                          // +0x48
	cIGZWin_009C4840 *notificationTarget;              // +0x4C
	cRZString_009C4840 caption;                        // +0x50
	cIGZWinSurface_009C4840 *surface;                  // +0x64
	cIGZBuffer_009C4840 *member68;                     // +0x68
	cIGZWinDraw_009C4840 *member6C;                    // +0x6C (the buffer's drawing context)
	bool dirty;                               // +0x70
	bool suppressPresent;                     // +0x71
	uint8_t unknown72[2];
	cIGZCursor_009C4840 *cursor;                       // +0x74
	cIGZWinKeyAccelerator_009C4840 *keyAccelerator;    // +0x78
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
	cRZRect_009C4840 area;                             // +0xA8
	cRZRect_009C4840 rectB8;                           // +0xB8
	uint32_t flags;                           // +0xC8
	uint32_t instanceID;                      // +0xCC
	cRZColor32_009C4840 shadeColor;                    // +0xD0
	uint32_t fillColor;                       // +0xD4
};

#pragma warning(disable: 4716)

// ---- cGZWinSpinner_009C4840 (name from the Mac build symbols and the interface ID
// 0x612CE0C3 = cIGZWinSpinner_009C4840): a number field with up/down buttons. Second
// base cIGZWinSpinner_009C4840 at +0xD8. Interface methods are numbered by vtable slot.

struct cFontColor_009C4840
{
	cFontColor_009C4840() : value(0xFF000000) {}
	uint32_t value;
};

class cIGZSpinnerImage_009C4840 : public cIGZUnknown
{
public:
	virtual void Unused03() = 0; virtual void Unused04() = 0; virtual void Unused05() = 0;
	virtual void Unused06() = 0; virtual void Unused07() = 0; virtual void Unused08() = 0;
	virtual int32_t GetWidth() = 0;    // slot 9
	virtual int32_t GetHeight() = 0;   // slot 10
	virtual void GetRect(cRZRect_009C4840 *rect) = 0;   // slot 11
};

class cIGZSpinnerFont_009C4840 : public cIGZUnknown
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
};

// (the draw service: slot 5 looks up a font by ID)
class cIGZFontService_009C4840 : public cIGZUnknown
{
public:
	virtual void Unused03() = 0; virtual void Unused04() = 0;
	virtual cIGZSpinnerFont_009C4840 *GetFont(uint32_t id) = 0;   // slot 5
	virtual void Unused06() = 0;
	virtual cIGZSpinnerImage_009C4840 *GetImage(uint32_t id, int32_t flag) = 0;   // slot 7
};

cIGZFontService_009C4840 *RZGetFontService();   // 0x00913C72 (the draw service)

template <class T_009C4840>
class cRZAutoRefCountA_009C4840 : public cRZAutoRefCount<T_009C4840>
{
public:
	cRZAutoRefCountA_009C4840 &Assign(T_009C4840 *obj);   // 0x005447B0 (shared by all instances)
};

// (an unidentified helper object at +0xE8: it has a destructor and a start method)
struct cSpinTimer_009C4840
{
	uint8_t data[0x18];
	cSpinTimer_009C4840(int32_t n);   // 0x0088FEDF
	~cSpinTimer_009C4840();   // 0x00A6D837
	void Start();    // 0x0089058F
};

class cIGZWinSpinner_009C4840 : public cIGZUnknown
{
public:
	virtual cIGZWin_009C4840 *AsIGZWin() = 0;
	virtual bool SetSpinnerType(int32_t type) = 0;               // 4
	virtual bool GetSpinnerType(int32_t *type) = 0;
	virtual bool SetSpinnerFlag(int32_t flag, bool enabled) = 0;
	virtual bool GetSpinnerFlag(uint32_t flag) = 0;
	virtual int32_t GetValue() = 0;                              // 8
	virtual bool SetValue(int32_t value) = 0;
	virtual bool SetMinMax(int32_t min, int32_t max) = 0;
	virtual bool GetMinMax(int32_t *min, int32_t *max) = 0;
	virtual bool SetStepSize(int32_t value) = 0;
	virtual bool GetStepSize(int32_t *value) = 0;
	virtual bool SetImage(cIGZSpinnerImage_009C4840 *image, const cRZRect_009C4840 *area) = 0;   // 14
	virtual bool SetButtonImage(cIGZSpinnerImage_009C4840 *image) = 0;
	virtual bool GetButtonImage(cIGZSpinnerImage_009C4840 **image) = 0;
	virtual bool SetButtonImageArea(const cRZRect_009C4840 *area) = 0;
	virtual bool GetButtonImageArea(cRZRect_009C4840 *area) = 0;
	virtual bool SetFont(cIGZSpinnerFont_009C4840 *font) = 0;             // 19
	virtual bool SetFontStyle(uint32_t style) = 0;
	virtual bool GetFontStyle(uint32_t *style) = 0;
	virtual bool SetFontColorRaw(int32_t index, uint32_t color) = 0;    // 22
	virtual bool SetFontColorRef(int32_t index, uint32_t color) = 0;
	virtual bool GetFontColorRaw(int32_t index, uint32_t *color) = 0;
	virtual bool GetFontColorRef(int32_t index, uint32_t *color) = 0;
	virtual bool ClearFontColor(int32_t index) = 0;
	virtual bool SetTextAlignment(int32_t value) = 0;            // 27
	virtual bool GetTextAlignment(int32_t *value) = 0;
	virtual bool SetGutters(uint8_t x, uint8_t y) = 0;
	virtual bool GetGutters(uint8_t *x, uint8_t *y) = 0;
	virtual bool SetOutlineColors(uint32_t a, uint32_t b, uint32_t c, uint32_t d) = 0;   // 31
	virtual bool GetOutlineColors(uint32_t *a, uint32_t *b, uint32_t *c, uint32_t *d) = 0;
	virtual bool SetOutlineColor(int32_t index, const uint32_t *color) = 0;
	virtual bool GetOutlineColor(int32_t index, uint32_t *color) = 0;
};

class cGZWinSpinner_009C4840 : public cGZWin_009C4840, public cIGZWinSpinner_009C4840
{
public:
	cGZWinSpinner_009C4840();

	virtual bool QueryInterface(uint32_t iid, void **outPtr);
	virtual uint32_t AddRef();
	virtual uint32_t Release();
	virtual bool Init();
	virtual bool Shutdown();
	virtual void SetArea(int32_t left, int32_t top, int32_t right, int32_t bottom);
	virtual bool GZPaint();
	virtual bool GZOnKeyDown(uint32_t key, uint32_t modifiers);
	virtual bool GZOnKeyUp(uint32_t key, uint32_t modifiers);
	virtual bool GZOnMouseDownL(int32_t x, int32_t z, uint32_t flags);
	virtual bool GZOnMouseUpL(int32_t x, int32_t z, uint32_t flags);
	virtual bool GZOnMouseMove(int32_t x, int32_t z, uint32_t flags);
	virtual bool GZOnCaptureChanged(cIGZWin_009C4840 *oldCapture, cIGZWin_009C4840 *newCapture);
	virtual ~cGZWinSpinner_009C4840();
	virtual cIGZWin_009C4840 *AsIGZWin();
	virtual bool SetSpinnerType(int32_t type);
	virtual bool GetSpinnerType(int32_t *type);
	virtual bool SetSpinnerFlag(int32_t flag, bool enabled);
	virtual bool GetSpinnerFlag(uint32_t flag);
	virtual int32_t GetValue();
	virtual bool SetValue(int32_t value);
	virtual bool SetMinMax(int32_t min, int32_t max);
	virtual bool GetMinMax(int32_t *min, int32_t *max);
	virtual bool SetStepSize(int32_t value);
	virtual bool GetStepSize(int32_t *value);
	virtual bool SetImage(cIGZSpinnerImage_009C4840 *image, const cRZRect_009C4840 *area);
	virtual bool SetButtonImage(cIGZSpinnerImage_009C4840 *image);
	virtual bool GetButtonImage(cIGZSpinnerImage_009C4840 **image);
	virtual bool SetButtonImageArea(const cRZRect_009C4840 *area);
	virtual bool GetButtonImageArea(cRZRect_009C4840 *area);
	virtual bool SetFont(cIGZSpinnerFont_009C4840 *newFont);
	virtual bool SetFontStyle(uint32_t style);
	virtual bool GetFontStyle(uint32_t *style);
	virtual bool SetFontColorRaw(int32_t index, uint32_t color);
	virtual bool SetFontColorRef(int32_t index, uint32_t color);
	virtual bool GetFontColorRaw(int32_t index, uint32_t *color);
	virtual bool GetFontColorRef(int32_t index, uint32_t *color);
	virtual bool ClearFontColor(int32_t index);
	virtual bool SetTextAlignment(int32_t value);
	virtual bool GetTextAlignment(int32_t *value);
	virtual bool SetGutters(uint8_t x, uint8_t y);
	virtual bool GetGutters(uint8_t *x, uint8_t *y);
	virtual bool SetOutlineColors(uint32_t a, uint32_t b, uint32_t c, uint32_t d);
	virtual bool GetOutlineColors(uint32_t *a, uint32_t *b, uint32_t *c, uint32_t *d);
	virtual bool SetOutlineColor(int32_t index, const uint32_t *color);
	virtual bool GetOutlineColor(int32_t index, uint32_t *color);
	bool CalcMousePos(int32_t *pos, int32_t x, int32_t z);   // 0x009C4840
	bool SetCaptionFromValue();   // 0x009C4B19
	void RequeryArea();           // 0x009C4BBC
	void CalcImageArea();         // 0x009C4D02
	void CaptureMouse();          // 0x0099BDFE
	void ReleaseMouse();          // 0x0099BE1E
	void PaintButtons(int32_t x); // 0x009C4E36

protected:
	uint32_t spinnerFlags;                    // +0xDC
	int32_t spinnerType;                      // +0xE0
	uint32_t unknownE4;
	cSpinTimer_009C4840 timer;                         // +0xE8
	int32_t repeatDelay;                      // +0x100
	int32_t pressedButton;                    // +0x104
	int32_t hoverButton;                      // +0x108
	int32_t minValue;                         // +0x10C
	int32_t maxValue;                         // +0x110
	int32_t value;                            // +0x114
	int32_t stepSize;                         // +0x118
	cRZAutoRefCountA_009C4840<cIGZSpinnerFont_009C4840> font;   // +0x11C
	uint32_t fontStyle;                       // +0x120
	int16_t lineHeight;                       // +0x124
	uint8_t textAlignment;                    // +0x126
	uint8_t unknown127;
	cFontColor_009C4840 fontColors[3];                 // +0x128
	cRZAutoRefCountA_009C4840<cIGZSpinnerImage_009C4840> buttonImage;   // +0x134
	cRZRect_009C4840 buttonImageArea;                  // +0x138
	int16_t unknown148;
	int16_t unknown14A;
	int32_t unknown14C;
	int32_t unknown150;
	uint8_t gutterX, gutterY;                 // +0x154
	uint8_t unknown156[2];
	cFontColor_009C4840 outlineColors[4];              // +0x158
	uint16_t unknown168;
	uint16_t unknown16A;
	uint32_t bevelColor;   // +0x16C
};

class cIObjB_009C4840
{
public:
	virtual void U0() = 0;
	virtual void U1() = 0;
	virtual void U2() = 0;
	virtual void U3() = 0;
	virtual void U4() = 0;
	virtual void U5() = 0;
	virtual void U6() = 0;
	virtual void U7() = 0;
	virtual void U8() = 0;
	virtual void U9() = 0;
	virtual void U10() = 0;
	virtual void U11() = 0;
	virtual void U12() = 0;
	virtual void U13() = 0;
	virtual void U14() = 0;
	virtual void U15() = 0;
	virtual void FormatB(int64_t v, cIGZString_009C4840 *out, int32_t z) = 0;   // slot 16
	virtual void U17() = 0;
	virtual void FormatA(int64_t v, cIGZString_009C4840 *out) = 0;   // slot 18
};

class cIService913D7A_009C4840
{
public:
	virtual void S0() = 0;
	virtual void S1() = 0;
	virtual void S2() = 0;
	virtual void S3() = 0;
	virtual void S4() = 0;
	virtual void S5() = 0;
	virtual void S6() = 0;
	virtual void S7() = 0;
	virtual void S8() = 0;
	virtual void S9() = 0;
	virtual void S10() = 0;
	virtual void S11() = 0;
	virtual void S12() = 0;
	virtual void S13() = 0;
	virtual void S14() = 0;
	virtual void S15() = 0;
	virtual void S16() = 0;
	virtual void S17() = 0;
	virtual void S18() = 0;
	virtual void S19() = 0;
	virtual void S20() = 0;
	virtual void S21() = 0;
	virtual void S22() = 0;
	virtual void S23() = 0;
	virtual void S24() = 0;
	virtual void S25() = 0;
	virtual void S26() = 0;
	virtual void S27() = 0;
	virtual void S28() = 0;
	virtual void S29() = 0;
	virtual void S30() = 0;
	virtual void S31() = 0;
	virtual void S32() = 0;
	virtual void S33() = 0;
	virtual void S34() = 0;
	virtual void S35() = 0;
	virtual void S36() = 0;
	virtual void S37() = 0;
	virtual cIObjB_009C4840 *GetObj(int32_t n) = 0;   // slot 38
};

cIService913D7A_009C4840 *RZGetService913D7A();   // 0x00913D7A
void RZDrawBevelRect(cIGZWinDraw_009C4840 *draw, const cRZRect_009C4840 *rect, uint32_t color, bool raised, int32_t width);   // 0x008D9900


#pragma code_seg(".text$009C4840")
bool cGZWinSpinner_009C4840::CalcMousePos(int32_t *pos, int32_t x, int32_t z)
{
    if (!IsPointInWindowWindowCoordinates(x, z))
    {
        int32_t * c_33 = *(int32_t * volatile*)&pos;
        *c_33 = 0;
        return false;
    }
    int32_t half = GetH() / 2;
    int32_t t = spinnerType;
    if (t != 0)
    {
        if (t == 1)
        {
            if (x < GetW() - unknown14C)
            {
                goto none;
            }
        }
        else
        {
            if (x > unknown14C)
            {
                goto none;
            }
        }
    }
    *pos = (z >= half) + 1;
    return true;
    none:
    *pos = 0;
    return true;
}
#pragma code_seg()

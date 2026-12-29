// flags: o1
// cGZWin (name inferred): the framework's window base class behind the game's
// windows (its constructor is 0x0099D938, its own vtable 0x00ADC8D8), over a
// cIGZWin interface of 151 slots. Slot names follow gzcom-dll's cIGZWin where
// the code confirms them, else what the code does; the rest are numbered.
// Overloaded interface methods get distinct names here (MSVC would group
// overloads, which the numbered layout must not do).
#include <stddef.h>
#include <time.h>
#include <string>
#include <list>
#include <map>
#include <algorithm>
#include <vector>
#include "gzcom.h"
#include "cRZAutoRefCount.h"


// cIGZString: the GZCOM string interface (method order as in Scion; MSVC lays
// out each overload group in reverse).


class __declspec(novtable) cIGZString : public cIGZUnknown
{
public:
	virtual void FromChar(const char *otherStr) = 0;
	virtual void FromChar(const char *otherStr, uint32_t length) = 0;
	virtual const char *ToChar() const = 0;
	virtual const char *Data() const = 0;
	virtual uint32_t Strlen() const = 0;
	virtual bool IsEqual(const cIGZString *other, bool caseSensitive) const = 0;
	virtual bool IsEqual(const cIGZString &other, bool caseSensitive) const = 0;
	virtual bool IsEqual(const char *other, uint32_t otherLen, bool caseSensitive) const = 0;
	virtual int CompareTo(const cIGZString &other, bool caseSensitive) const = 0;
	virtual int CompareTo(const char *other, uint32_t otherLen, bool caseSensitive) const = 0;
	virtual cIGZString &operator=(const cIGZString &other) = 0;
	virtual void Copy(const cIGZString &src) = 0;
	virtual void Resize(uint32_t newLength) = 0;
	virtual cIGZString &Append(const char *src, uint32_t srcLen) = 0;
	virtual cIGZString &Append(const cIGZString &src) = 0;
	virtual cIGZString &Insert(uint32_t position, const char *src, uint32_t srcLen) = 0;
	virtual cIGZString &Insert(uint32_t position, const cIGZString &src) = 0;
	virtual cIGZString &Replace(uint32_t position, const char *src, uint32_t srcLen) = 0;
	virtual cIGZString &Replace(uint32_t position, const cIGZString &src) = 0;
	virtual cIGZString &Erase(uint32_t position, uint32_t length) = 0;
	virtual uint32_t Find(const char *needle, uint32_t position, bool caseSensitive) const = 0;
	virtual uint32_t Find(const cIGZString &needle, uint32_t position, bool caseSensitive) const = 0;
	virtual uint32_t RFind(const char *needle, uint32_t position, bool caseSensitive) const = 0;
	virtual uint32_t RFind(const cIGZString &needle, uint32_t position, bool caseSensitive) const = 0;
	virtual void Sprintf(const char *format, ...) = 0;
};


class cRZString : public cIGZString, public std::string
{
public:
	cRZString();
	// (with its default arguments, also the copy constructor)
	cRZString(const cRZString &src, uint32_t position = 0, uint32_t count = (uint32_t)-1);
	cRZString(const char *src) : std::string(src), refCount(0) {}
	cRZString(const char *src, uint32_t length);
	cRZString(const cIGZString &src);
	cRZString(char c, uint32_t count) : std::string(count, c), refCount(0) {}
	cRZString(const std::string &src);
	cRZString &operator=(const cRZString &src) { std::string::operator=(src); return *this; }
	virtual ~cRZString() {}

	void MakeLower();

	virtual bool QueryInterface(uint32_t riid, void **ppvObj);
	virtual uint32_t AddRef();
	virtual uint32_t Release();

	virtual void FromChar(const char *otherStr);
	virtual void FromChar(const char *otherStr, uint32_t length);
	virtual const char *ToChar() const;
	virtual const char *Data() const;
	virtual uint32_t Strlen() const;
	virtual bool IsEqual(const cIGZString *other, bool caseSensitive) const;
	virtual bool IsEqual(const cIGZString &other, bool caseSensitive) const;
	virtual bool IsEqual(const char *other, uint32_t otherLen, bool caseSensitive) const;
	virtual int CompareTo(const cIGZString &other, bool caseSensitive) const;
	virtual int CompareTo(const char *other, uint32_t otherLen, bool caseSensitive) const;
	virtual cIGZString &operator=(const cIGZString &other);
	virtual void Copy(const cIGZString &src);
	virtual void Resize(uint32_t newLength);
	virtual cIGZString &Append(const char *src, uint32_t srcLen);
	virtual cIGZString &Append(const cIGZString &src);
	virtual cIGZString &Insert(uint32_t position, const char *src, uint32_t srcLen);
	virtual cIGZString &Insert(uint32_t position, const cIGZString &src);
	virtual cIGZString &Replace(uint32_t position, const char *src, uint32_t srcLen);
	virtual cIGZString &Replace(uint32_t position, const cIGZString &src);
	virtual cIGZString &Erase(uint32_t position, uint32_t length);
	virtual uint32_t Find(const char *needle, uint32_t position, bool caseSensitive) const;
	virtual uint32_t Find(const cIGZString &needle, uint32_t position, bool caseSensitive) const;
	virtual uint32_t RFind(const char *needle, uint32_t position, bool caseSensitive) const;
	virtual uint32_t RFind(const cIGZString &needle, uint32_t position, bool caseSensitive) const;
	virtual void Sprintf(const char *format, ...);

protected:
	uint32_t refCount;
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

	char Unknown7C1870();   // 0x007C1870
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
	virtual void GZWinMsgPost(uint32_t a, uint32_t b, uint32_t c) = 0;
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
	virtual uint32_t ShowCursorG(uint32_t show) = 0; virtual void Unused31() = 0; virtual void Unused32() = 0;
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
	virtual cIGZWinMgr *GetWindowManager() = 0;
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
	virtual bool Slot083(cGZMessage &msg) = 0;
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
	virtual cIGZWinMgr *GetWindowManager();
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
	virtual bool Slot083(cGZMessage &msg);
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
	uint32_t GetFillColorNativeCall();   // 0x0099BF7A (direct)
	void SetFillColorRGBCall(uint8_t red, uint8_t green, uint8_t blue);   // 0x0099BFAC (direct)
	void GetFillColorRGBCall(uint8_t &red, uint8_t &green, uint8_t &blue);   // 0x0099BFC9 (direct)
	void SetFillColorNativeCall(uint32_t color);   // 0x0099BF1F (direct)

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

// ---- f45: cGZWinMgrBase (Mac symbol name): the window manager base class, cIGZWinMgr at +0 (vtable 0xAE4910).
// auto-reference with out-of-line members (copy 0x4E4BB0, from-pointer 0x4F20C0, assign 0x5447B0)
class cWinRefW
{
public:
	cWinRefW() : p(0) {}
	cWinRefW(cIGZWin *q);   // 0x004F20C0
	cWinRefW(const cWinRefW &o);   // 0x004E4BB0
	cWinRefW &operator=(cIGZWin *q);   // 0x005447B0
	operator cIGZWin *() const { return p; }
	cIGZWin *operator->() const { return p; }
	~cWinRefW()
	{
		if (p)
			p->Release();
	}
	cIGZWin *p;
};

// (the same reference copy without the destructor: the code releases by hand)
class cIGZCOM : public cIGZUnknown
{
public:
	virtual bool GetClassObject(uint32_t clsid, uint32_t iid, void **outPtr) = 0;
};
cIGZCOM *GZCOM();   // 0x0090DDF1

// (the message box window object: the interface sits 0xDC into it)
class cIGZMsgBoxW
{
public:
	virtual bool QueryInterface(uint32_t iid, void **outPtr);
	virtual uint32_t AddRef();
	virtual uint32_t Release();
	virtual cIGZWin *GetWin();   // slot 3
	virtual void Unused04();
	virtual bool Show(const cIGZString &a, const cIGZString &b, uint32_t c);   // slot 5
};
class cMsgBoxBaseW
{
public:
	virtual void Unused0();
	uint8_t pad[0xd8];
};
class cMsgBoxObjW : public cMsgBoxBaseW, public cIGZMsgBoxW
{
public:
	cMsgBoxObjW();   // 0x009CDBA5
	uint8_t pad2[0x118 - 0xe0];
};

class cWinHoldW
{
public:
	cWinHoldW(const cWinRefW &o);   // 0x004E4BB0
	cIGZWin *p;
};

class cIGZWinMgrB : public cIGZUnknown
{
public:
	virtual cIGZWin *GetMainWindow() = 0;   // 3
	virtual bool SetMainWindow(cIGZWin *win) = 0;
	virtual bool GetMainWinAs(uint32_t riid, void **ppvObj) = 0;
	virtual void Plot() = 0;
	virtual bool AppendToPlotStrategy(cIGZWin *win) = 0;
	virtual bool ExecutePlotStrategy() = 0;
	virtual bool GZWinMsgPost(uint32_t a, uint32_t b, uint32_t c) = 0;   // 9
	virtual bool GZWinMsgPost_Mouse(uint32_t a, int32_t x, int32_t z, uint32_t flags) = 0;
	virtual bool GZWinMsgPost_Keyboard(uint32_t a, uint32_t b, uint32_t c) = 0;
	virtual bool SendMessageToTarget(cIGZWin *win, uint32_t type, uint32_t d1, uint32_t d2, uint32_t d3) = 0;   // 12
	virtual bool SendMessageToTargetMsg(cIGZWin *win, cGZMessage &msg) = 0;
	virtual void PostMessageToTarget(cIGZWin *win, uint32_t type, uint32_t d1, uint32_t d2, uint32_t d3) = 0;
	virtual void PostMessageToTargetMsg(cIGZWin *win, const cGZMessage &msg) = 0;
	virtual void ProcessPostedMessages() = 0;   // 16
	virtual bool ProcessMouseMessage(cGZMessage &msg) = 0;
	virtual bool ProcessKeyboardMessage(cGZMessage &msg) = 0;
	virtual bool FlushInputMessageQueue() = 0;
	virtual bool AddWindowToValidList(cIGZWin *win) = 0;   // 20
	virtual bool RemoveWindowFromValidList(cIGZWin *win) = 0;
	virtual void CleanUpWindowReferences(cIGZWin *win) = 0;
	virtual bool DestroyWindow(cIGZWin *win) = 0;
	virtual bool IsWindowValid(cIGZWin *win) = 0;   // 24
	virtual cIGZWin *GetWindowFromPoint(int32_t x, int32_t z) = 0;
	virtual bool SetCurrentMouseWin(cIGZWin *win) = 0;
	virtual void *GetCanvas() = 0;   // 27
	virtual cIGZWin *GZGetCapture() = 0;
	virtual bool GZSetCapture(cIGZWin *win) = 0;
	virtual bool GZReleaseCapture(cIGZWin *win) = 0;
	virtual uint32_t GZShowCursor(uint32_t show) = 0;   // 31
	virtual cIGZCursorManager *GetCursorManager() = 0;
	virtual void GetCursorScreenPosition(int32_t &x, int32_t &z) = 0;
	virtual void GetCursorRelativePosition(cIGZWin *win, int32_t &x, int32_t &z) = 0;
	virtual bool SetCursorPosition(int32_t x, int32_t z) = 0;
	virtual cIGZWin *GZGetFocus() = 0;   // 36
	virtual cIGZWin *GZSetFocus(cIGZWin *win) = 0;
	virtual cIGZKeyboard *GetKeyboard() = 0;
	virtual bool GZRegisterKeyFilter(cIGZWinMessageFilter *filter) = 0;   // 39
	virtual bool GZUnregisterKeyFilter(cIGZWinMessageFilter *filter) = 0;
	virtual int32_t DoModalWin(cIGZWin *win) = 0;
	virtual bool IsModal() = 0;   // 42
	virtual int32_t GetModalNestCount() = 0;
	virtual int32_t GZMsgBox(const cIGZString &a, const cIGZString &b, uint32_t c, bool d, uint32_t e) = 0;   // 44
	virtual bool SetGZMsgBoxCMDID(uint32_t a, uint32_t b, bool c) = 0;
	virtual bool GetGZMsgBoxCMDID(uint32_t &a, uint32_t &b, bool &c) = 0;
	virtual bool DebugIsFocusGadgetVisible() = 0;   // 47
	virtual void DebugSetFocusGadgetVisible(bool v) = 0;
	virtual bool DebugIsCaptureGadgetVisible() = 0;
	virtual void DebugSetCaptureGadgetVisible(bool v) = 0;
	virtual bool DebugIsInvalidateGadgetVisible() = 0;
	virtual void DebugSetInvalidateGadgetVisible(bool v) = 0;
	virtual void DebugDumpWindowList() = 0;   // 53
	virtual bool EndModal(cIGZWin *win, uint32_t code) = 0;   // 54
	virtual void Slot55() = 0;
	virtual bool DestroyWindowAbsolute(cIGZWin *win) = 0;   // 56
	virtual bool Slot57() = 0;
	virtual bool Slot58(cIGZWin *win) = 0;
	virtual uint32_t IncrementBusyCount() = 0;   // 59
	virtual uint32_t DecrementBusyCount() = 0;
	virtual bool RunKeyFilters(cGZMessage *msg) = 0;
	virtual void Slot62() = 0;
	virtual void Slot63() = 0;
};

// (a critical section as the window manager holds it: vptr, slots 1 and 2 enter and leave)
class cCritSecW
{
public:
	virtual void S0();
	virtual void Enter();
	virtual void Leave();
};

// (a pending message with its target window; the list that holds them is the game's own)
struct cMsgTargetInfoW
{
	cMsgTargetInfoW()
	{
		win = 0;
		msg.type = 0;
		msg.data1 = 0;
		msg.data2 = 0;
		msg.data3 = 0;
	}
	cMsgTargetInfoW(cIGZWin *w, const cGZMessage &m);   // 0x009DB1A1
	cMsgTargetInfoW &operator=(const cMsgTargetInfoW &o);   // 0x009DB646
	cIGZWin *win;
	cGZMessage msg;
};
struct cMsgNodeW
{
	cMsgNodeW *next;
	cMsgNodeW *prev;
	cMsgTargetInfoW info;
};
struct cMsgListW
{
	void PushBack(const cMsgTargetInfoW &info);   // 0x009DC0AB
	void PopFront();   // 0x009D6185
	cMsgNodeW *head;
};

class cKeyboardW
{
public:
	virtual void K0();
	virtual void K1();
	virtual void K2();
	virtual void K3();
	virtual void K4();
	virtual void K5();
	virtual void K6();
	virtual void ProcessKeyDown(uint32_t key);   // slot 7
	virtual void ProcessKeyUp(uint32_t key);   // slot 8
};

// (the system-service base of the window manager at +4: a class with its own QueryInterface, the service slots 10 and 11 initialise and shut down, 12 ticks)
class cRZSysBaseW
{
public:
	virtual bool QueryInterface(uint32_t riid, void **ppvObj);   // 0x0091DD67
	virtual uint32_t AddRef();
	virtual uint32_t Release();
	virtual void Slot3();
	virtual void Slot4();
	virtual void Slot5();
	virtual void Slot6();
	virtual void Slot7();
	virtual void Slot8();
	virtual void Slot9();
	virtual bool Init();
	virtual bool Shutdown();
	virtual bool OnTick(uint32_t tick);
};

// (the tick service of the framework: slots 9 and 10 register and unregister a service)
class cIGZTickSvcW
{
public:
	virtual void S0(); virtual void S1(); virtual void S2(); virtual void S3(); virtual void S4();
	virtual void S5(); virtual void S6(); virtual void S7(); virtual void S8();
	virtual void Register(cRZSysBaseW *svc);
	virtual void Unregister(cRZSysBaseW *svc);
};
cIGZTickSvcW *GetTickSvcW();   // 0x008793EC

// (the main window and the cursor manager object, built here)
class cGZMainWinW
{
public:
	cGZMainWinW(cIGZWinMgrB *mgr, void *keyboard);   // 0x0099DA5A
	uint8_t pad[0xd8];
};
class cCursorMgrObjW
{
public:
	cCursorMgrObjW();   // 0x00892792
	uint8_t pad[0x44];
};

// (a list of windows as the manager keeps them: a circular chain with a sentinel,
// each node holds next, previous and the window)
struct cWinListW
{
	struct Node
	{
		Node *next;
		Node *prev;
		cIGZWin *win;
	};
	Node *head;
	bool Empty() const { return head->next == head; }
	cIGZWin *Front() const { return head->next->win; }
	void Clear();       // 0x0050A2A0
	void PopFront();    // 0x00427470
	void PushBack(cIGZWin *const &w);   // 0x0099D291
};
// (the set of valid windows: a hash table keyed by the window pointer)
struct cHashNodeW
{
	cHashNodeW *next;
	cIGZWin *win;
};
struct cHashIterW
{
	cHashNodeW *cur;
	void *table;
	cHashIterW &Next();   // 0x009DBC2D
};
struct cHashItW
{
	cHashNodeW *cur;
	bool operator==(const cHashItW &o) const { return cur == o.cur; }
	bool operator!=(const cHashItW &o) const { return !(*this == o); }
};
struct cWinHashW
{
	cHashNodeW *Find(cIGZWin *const *key);   // 0x009DB9B1
	uint32_t Erase(cIGZWin *const *key);   // 0x009DBCDB
	cHashIterW Begin();   // 0x0097C081
	uint8_t raw[0x14];
};
struct cFilterListW
{
	struct Node
	{
		Node *next;
		Node *prev;
		cIGZWinMessageFilter *filter;
	};
	Node *head;
};

class cGZWinMgrBase : public cIGZWinMgrB, public cRZSysBaseW
{
public:
	virtual bool QueryInterface(uint32_t riid, void **ppvObj);   // 0x009DAF24
	virtual uint32_t AddRef();
	virtual uint32_t Release();
	virtual bool Init();
	virtual bool Shutdown();
	virtual bool OnTick(uint32_t tick);
	virtual cIGZWin *GetMainWindow();
	virtual bool GetMainWinAs(uint32_t riid, void **ppvObj);
	virtual bool GZWinMsgPost_Mouse(uint32_t a, int32_t x, int32_t z, uint32_t flags);
	virtual bool GZWinMsgPost_Keyboard(uint32_t a, uint32_t b, uint32_t c);
	virtual bool SendMessageToTarget(cIGZWin *win, uint32_t type, uint32_t d1, uint32_t d2, uint32_t d3);
	virtual bool SendMessageToTargetMsg(cIGZWin *win, cGZMessage &msg);
	virtual void PostMessageToTarget(cIGZWin *win, uint32_t type, uint32_t d1, uint32_t d2, uint32_t d3);
	virtual void PostMessageToTargetMsg(cIGZWin *win, const cGZMessage &msg);
	virtual cIGZWin *GZGetCapture();
	virtual void GetCursorScreenPosition(int32_t &x, int32_t &z);
	virtual void GetCursorRelativePosition(cIGZWin *win, int32_t &x, int32_t &z);
	virtual cIGZWin *GZGetFocus();
	virtual cIGZKeyboard *GetKeyboard();
	virtual bool IsModal();
	virtual int32_t GetModalNestCount();
	virtual bool EndModal(cIGZWin *win, uint32_t code);
	virtual bool DestroyWindowAbsolute(cIGZWin *win);
	virtual bool Slot57();
	virtual void ProcessPostedMessages();
	virtual bool IsWindowValid(cIGZWin *win);
	virtual bool RemoveWindowFromValidList(cIGZWin *win);
	virtual void Slot55();
	virtual bool DestroyWindow(cIGZWin *win);
	virtual bool Slot58(cIGZWin *win);
	virtual void Plot();
	virtual bool ExecutePlotStrategy();
	virtual bool RunKeyFilters(cGZMessage *msg);
	virtual uint32_t IncrementBusyCount();
	virtual uint32_t DecrementBusyCount();
	virtual bool ProcessMouseMessage(cGZMessage &msg);
	virtual bool ProcessKeyboardMessage(cGZMessage &msg);
	virtual bool GZSetCapture(cIGZWin *win);
	virtual bool GZReleaseCapture(cIGZWin *win);
	virtual void CleanUpWindowReferences(cIGZWin *win);
	virtual cIGZWin *GetWindowFromPoint(int32_t x, int32_t z);
	virtual int32_t GZMsgBox(const cIGZString &a, const cIGZString &b, uint32_t c, bool d, uint32_t e);
	virtual uint32_t GZShowCursor(uint32_t show);
	virtual bool SetCurrentMouseWin(cIGZWin *win);
	virtual cIGZWin *GZSetFocus(cIGZWin *win);

	uint8_t pad08[0x18];
	cMsgListW pending;       // +0x20
	cCritSecW crit;          // +0x24 (holds its own vptr)
	uint8_t pad28[4];
	bool inited;             // +0x2C
	uint8_t pad2d[3];
	cWinRefW capture;        // +0x30
	cWinRefW focus;          // +0x34
	cWinRefW modalWin;       // +0x38
	cWinRefW mouseWin;       // +0x3C
	cWinRefW mainWin;        // +0x40
	cWinHashW validSet;      // +0x44
	cIGZTickSvcW *tickSvc;   // +0x58
	cKeyboardW keyboard;     // +0x5C
	uint8_t pad60[0x164 - 0x60];
	cIGZCursorManager *cursorMgr;   // +0x164
	int32_t cursorX, cursorZ;   // +0x168
	uint8_t pad170[0x178 - 0x170];
	uint32_t mouseButtons;   // +0x178
	uint32_t modalDepth;     // +0x17C
	bool plotEnabled;        // +0x180
	uint8_t pad181[3];
	cWinListW plotList;      // +0x184
	bool plotting;           // +0x188
	uint8_t pad189[3];
	int32_t busyCount;       // +0x18C
	cWinListW condemned;     // +0x190
	uint8_t pad194[0x1a4 - 0x194];
	cFilterListW keyFilters;   // +0x1A4
	bool captureAnyway;      // +0x1A8
	bool hoverFallback;      // +0x1A9
};


// (the key-message prefilter: offers a message to a window and then its parents)
#pragma code_seg(".text$009DAFA4")
static bool ProcessKeyboardMessagePrefilter(cIGZWin *win, cGZMessage *msg)
{
	if (win)
		return win->DoMessage(*msg) || ProcessKeyboardMessagePrefilter(win->GetParentWin(), msg);
	return false;
}

#pragma code_seg(".text$009DB0FD")
bool cGZWinMgrBase::DestroyWindowAbsolute(cIGZWin *win)
{
	bool valid = IsWindowValid(win);
	cIGZWin *parent = 0;
	CleanUpWindowReferences(win);
	if (valid)
		parent = win->GetParentWin();
	if (IsWindowValid(parent))
		return parent->ChildDeleteAbsolute(win);
	if (valid)
	{
		win->AddRef();
		win->Shutdown();
		win->Release();
		return true;
	}
	return false;
}

#pragma code_seg(".text$009DB16E")
uint32_t cGZWinMgrBase::DecrementBusyCount()
{
	if (busyCount <= 0)
	{
		busyCount = 0;
		return 0;
	}
	if (--busyCount == 0)
		Slot57();
	return busyCount;
}

#pragma code_seg(".text$009DB37E")
bool cGZWinMgrBase::GetMainWinAs(uint32_t riid, void **ppvObj)
{
	cIGZWin *w = mainWin;
	if (w)
		return w->QueryInterface(riid, ppvObj);
	return false;
}

#pragma code_seg(".text$009DB553")
bool cGZWinMgrBase::ProcessKeyboardMessage(cGZMessage &msg)
{
	if (msg.type == 5)
		keyboard.ProcessKeyDown(msg.data1);
	else if (msg.type == 6)
		keyboard.ProcessKeyUp(msg.data1);
	cIGZWin *w;
	cIGZWin *f = focus;
	if (f && f->IsEnabled())
		w = focus;
	else
	{
		cIGZWin *mw = mainWin;
		if (mw && mw->IsEnabled())
			w = mainWin;
		else
			return false;
	}
	if (w)
	{
		cGZMessage m;
		m.type = 0x1a;
		m.data1 = (uint32_t)w;
		m.data2 = msg.type;
		m.data3 = (uint32_t)&msg;
		if (RunKeyFilters(&m) || ProcessKeyboardMessagePrefilter(w, &m) || w->DoMessage(msg))
			return true;
		m.type = 0x1b;
		do
		{
			if (w->DoMessage(m))
				return true;
		} while (w != modalWin && (w = w->GetParentWin()) != 0);
		if (RunKeyFilters(&m))
			return true;
	}
	return false;
}

#pragma code_seg(".text$009DB6F3")
bool cGZWinMgrBase::GZReleaseCapture(cIGZWin *win)
{
	if (win != capture)
		return false;
	GZSetCapture(0);
	GZWinMsgPost_Mouse(13, cursorX, cursorZ, mouseButtons);
	return true;
}


#pragma code_seg(".text$009DB72D")
uint32_t cGZWinMgrBase::GZShowCursor(uint32_t show)
{
	cGraphicSystemPtr gs;
	return ((cIGZGraphicSystem *)gs)->ShowCursorG(show);
}

#pragma code_seg(".text$009DB756")
bool cGZWinMgrBase::SetCurrentMouseWin(cIGZWin *win)
{
	if (mouseWin.p != win)
	{
		cWinRefW keep(win);
		cGZMessage m;
		m.type = 0;
		m.data1 = 0;
		m.data2 = 0;
		m.data3 = 0;
		if (!IsWindowValid(mouseWin))
			mouseWin = 0;
		if (!IsWindowValid(win))
			win = 0;
		cIGZWin *cur = mouseWin.p;
		if (cur)
		{
			m.type = 0x14;
			m.data1 = (uint32_t)win;
			cur->DoMessage(m);
		}
		if (win)
		{
			m.data1 = (uint32_t)mouseWin.p;
			m.type = 0x13;
			win->DoMessage(m);
		}
		mouseWin = win;
		return true;
	}
	return false;
}

#pragma code_seg(".text$009DB804")
cIGZWin *cGZWinMgrBase::GZSetFocus(cIGZWin *win)
{
	if (win != focus.p && IsWindowValid(win))
	{
		cWinRefW keep(win);
		if (!win || win->GetFlag(0x8000))
		{
			cWinRefW old(focus);
			if (old.p)
				SendMessageToTarget(old.p, 0x10, (uint32_t)win, 0, 0);
			focus = win;
			if (focus.p)
				SendMessageToTarget(focus.p, 0x11, (uint32_t)old.p, 0, 0);
		}
	}
	return focus.p;
}

#pragma code_seg(".text$009DB04A")
int32_t cGZWinMgrBase::GZMsgBox(const cIGZString &a, const cIGZString &b, uint32_t c, bool d, uint32_t e)
{
	cIGZMsgBoxW *box = 0;
	int32_t result = -1;
	if (!GZCOM()->GetClassObject(0x593, 0x57c, (void **)&box))
	{
		box = new cMsgBoxObjW;
		box->AddRef();
	}
	if (box->Show(a, b, c))
	{
		cIGZWin *win = box->GetWin();
		if (win)
		{
			win->AddRef();
			result = DoModalWin(win);
			win->Shutdown();
			win->Release();
		}
	}
	box->Release();
	return result;
}

#pragma code_seg(".text$009DB957")
cIGZWin *cGZWinMgrBase::GetWindowFromPoint(int32_t x, int32_t z)
{
	if (mainWin)
		return mainWin->GetChildWindowFromPoint(x, z);
	return 0;
}

#pragma code_seg(".text$009DAF24")
bool cGZWinMgrBase::QueryInterface(uint32_t riid, void **ppvObj)
{
	if (riid != 0x5A4)
		return cRZSysBaseW::QueryInterface(riid, ppvObj);
	*ppvObj = this;
	AddRef();
	return true;
}

#pragma code_seg(".text$009DAF46")
bool cGZWinMgrBase::OnTick(uint32_t tick)
{
	ProcessPostedMessages();
	return true;
}

#pragma code_seg(".text$009DB1BC")
bool cGZWinMgrBase::Init()
{
	if (!inited)
	{
		inited = true;
		if (!mainWin.p)
		{
			mainWin = (cIGZWin *)new cGZMainWinW(this, &keyboard);
			mainWin->Init();
		}
		if (!tickSvc)
			tickSvc = GetTickSvcW();
		tickSvc->Register(this);
		if (!cursorMgr)
		{
			if (!GZCOM()->GetClassObject(0x4352FEF3, 0xA34C498A, (void **)&cursorMgr))
			{
				cursorMgr = (cIGZCursorManager *)new cCursorMgrObjW;
				cursorMgr->AddRef();
			}
			cursorMgr->Unused03();
		}
	}
	return true;
}

#pragma code_seg(".text$009DB279")
bool cGZWinMgrBase::Shutdown()
{
	if (inited)
	{
		inited = false;
		cWinRefW keepCapture(capture);
		cWinRefW keepFocus(focus);
		cWinRefW keepModal(modalWin);
		cWinRefW keepMouse(mouseWin);
		cWinRefW keepMain(mainWin);
		capture = 0;
		modalWin = 0;
		mouseWin = 0;
		if (mainWin.p)
		{
			mainWin->Shutdown();
			mainWin = 0;
		}
		if (cursorMgr)
		{
			cursorMgr->Unused04();
			cursorMgr->Release();
			cursorMgr = 0;
		}
		focus = 0;
		tickSvc->Unregister(this);
	}
	return true;
}

#pragma code_seg(".text$009DB9E3")
void cGZWinMgrBase::Plot()
{
	if (plotEnabled)
	{
		plotList.Clear();
		plotting = true;
		if (AppendToPlotStrategy(mainWin))
			ExecutePlotStrategy();
		plotting = false;
	}
}

#pragma code_seg(".text$009DBA20")
bool cGZWinMgrBase::RunKeyFilters(cGZMessage *msg)
{
	cFilterListW::Node *end = keyFilters.head;
	for (cFilterListW::Node *n = end->next; n != end; n = n->next)
	{
		if (n->filter->DoMessage(0, *msg))
			return true;
	}
	return false;
}

#pragma code_seg(".text$009DBA4F")
extern int g_condemnedGuardW;   // 0x00BAC138
extern int g_postedCountW;   // 0x00BAC13C

bool cGZWinMgrBase::Slot57()
{
	if (g_condemnedGuardW <= 0)
	{
		g_condemnedGuardW++;
		if (busyCount <= 0)
		{
			cWinListW::Node **pHead = &condemned.head;
			for (cWinListW::Node *n = (*pHead)->next; n != *pHead; n = n->next)
				DestroyWindowAbsolute(n->win);
			condemned.Clear();
		}
		g_condemnedGuardW--;
		return true;
	}
	return false;
}

#pragma code_seg(".text$009DBAA4")
bool cGZWinMgrBase::Slot58(cIGZWin *win)
{
	cWinListW::Node *end = condemned.head;
	for (cWinListW::Node *n = end->next; n != end; n = n->next)
	{
		cIGZWin *c = n->win;
		for (cIGZWin *w = win; w; w = w->GetParentWin())
		{
			if (w == c)
				return true;
		}
	}
	return false;
}

#pragma code_seg(".text$009DBD68")
bool cGZWinMgrBase::ExecutePlotStrategy()
{
	bool r = false;
	if (plotting)
	{
		while (!plotList.Empty())
		{
			cIGZWin *w = plotList.Front();
			plotList.PopFront();
			w->Plot();
		}
		r = true;
	}
	return r;
}

#pragma code_seg(".text$009DC451")
bool cGZWinMgrBase::RemoveWindowFromValidList(cIGZWin *win)
{
	cHashItW it = { validSet.Find(&win) };
	cHashItW none = { 0 };
	if (it != none)
	{
		validSet.Erase(&win);
		return true;
	}
	return false;
}

#pragma code_seg(".text$009DC47B")
void cGZWinMgrBase::Slot55()
{
	for (cHashIterW it = validSet.Begin(); it.cur; it.Next())
		it.cur->win->InvalidateSelf();
}

#pragma code_seg(".text$009DC4AC")
bool cGZWinMgrBase::DestroyWindow(cIGZWin *win)
{
	if (busyCount > 0)
	{
		if (!Slot58(win))
			condemned.PushBack(win);
		return true;
	}
	return DestroyWindowAbsolute(win);
}

#pragma code_seg()

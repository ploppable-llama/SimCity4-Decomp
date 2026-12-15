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
	cRZString &operator=(const cRZString &src);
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
	virtual void Unused07() = 0;
	virtual void Present() = 0;   // slot 8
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
	virtual void GetMousePos(int32_t *a, int32_t *b) = 0;
	virtual void Unused34() = 0;
	virtual void Unused35() = 0;
	virtual cIGZWin *Unknown36() = 0;
	virtual bool SetFocus(cIGZWin *win) = 0;   // slot 37
	virtual cIGZKeyboard *GetKeyboard() = 0;   // slot 38
	virtual void Unused39() = 0;
	virtual void Unused40() = 0;
	virtual int32_t Call41(cIGZWin *win) = 0;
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
	virtual cIGZWinMgr *GetWinMgr() = 0;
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
	virtual cIGZWinMgr *GetWinMgr();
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



class cIGZIcon : public cIGZUnknown
{
public:
	virtual cIGZWin *GetWin() = 0;   // slot 3
};


class cIVoiceI : public cIGZUnknown
{
};

// (a service with a lookup in slot 5 and a voice factory in slot 7)
class cIGZService22C2EB1F : public cIGZUnknown
{
public:
	virtual void Unused03() = 0;
	virtual void Unused04() = 0;
	virtual void *GetObj(uint32_t id) = 0;   // slot 5
	virtual void Unused06() = 0;
	virtual cIVoiceI *GetVoice(uint32_t id) = 0;   // slot 7
};
typedef cRZSysServPtrGame<cIGZService22C2EB1F, 0x22C2EB1F, 0xC2C2EB0F> cSvc22C2Ptr;   // 0x007B2480

// (an auto-reference whose assignment is out of line: 0x005447B0)
class cAutoRefV
{
public:
	cAutoRefV() : p(0) {}
	cAutoRefV &operator=(cIVoiceI *q);
	~cAutoRefV()
	{
		if (p)
			p->Release();
	}
	cIVoiceI *p;
};

// ---- f7: a popup-menu-like window (name inferred: "cGZWinItems"): a cGZWin (+0,
// vtable 0xAE3508) plus an interface at +0xD8 (vtable 0xAE3420, 57 slots), with
// a vector of 0x30-byte items at +0x18C. Offsets are absolute.
class cIGZItemsI : public cIGZUnknown
{
public:
	virtual void S03() = 0;
	virtual void S04() = 0;
	virtual void ClearItems() = 0;
	virtual bool AddItem(const cIGZString &text, cIGZIcon *icon) = 0;
	virtual bool SetSel(int32_t idx, bool notify) = 0;
	virtual void S08() = 0;
	virtual bool Layout() = 0;
	virtual bool Relayout() = 0;
	virtual int32_t GetCount() = 0;
	virtual int32_t HitTest(int32_t x, int32_t z) = 0;
	virtual void SetItemEnabled(int32_t idx, bool value) = 0;
	virtual float GetF160() = 0;
	virtual float GetF164() = 0;
	virtual void S16() = 0;
	virtual void SetI15C(int32_t v) = 0;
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
	virtual int32_t GetCenterX() = 0;
	virtual int32_t GetCenterY() = 0;
	virtual void S32() = 0;
	virtual void S33() = 0;
	virtual void S34() = 0;
	virtual void S35(void *p) = 0;
	virtual void S36() = 0;
	virtual void SetColE0(uint8_t r, uint8_t g, uint8_t b) = 0;
	virtual void S38() = 0;
	virtual void SetColE4(uint8_t r, uint8_t g, uint8_t b) = 0;
	virtual void S40() = 0;
	virtual void SetColE8(uint8_t r, uint8_t g, uint8_t b) = 0;
	virtual void S42() = 0;
	virtual void SetI158(int32_t v) = 0;
	virtual void SetI168(int32_t v) = 0;
	virtual void SetI16C(int32_t v) = 0;
	virtual void SetArea(int32_t l, int32_t t, int32_t r, int32_t b) = 0;
	virtual int32_t S47(int32_t a, int32_t b, int32_t c, int32_t d) = 0;
	virtual void S48(int32_t a, int32_t b, int32_t c, int32_t d) = 0;
	virtual int32_t S49() = 0;
	virtual void S50() = 0;
	virtual void S51(int32_t a, int32_t b, int32_t c, int32_t d) = 0;
	virtual void S52() = 0;
	virtual void SetSizes(int32_t a, int32_t b) = 0;
	virtual void SendNotify(int32_t arg) = 0;
	virtual void SendNotifyCur() = 0;
	virtual bool SetObj188(cIGZUnknown *o) = 0;
};

// (an auto-reference with out-of-line members, as in the original)
class cAutoRefI
{
public:
	cAutoRefI() : p(0) {}
	cAutoRefI(cIGZIcon *q);   // 0x004F20C0
	cAutoRefI(const cAutoRefI &o);   // 0x004E4BB0
	cAutoRefI &operator=(const cAutoRefI &o);   // 0x00997392
	~cAutoRefI()
	{
		if (p)
			p->Release();
	}
	cIGZIcon *p;
};

struct cItemI
{
	cItemI(const cIGZString &t, cIGZIcon *i);   // 0x009D57DF
	cItemI(const cItemI &o);   // 0x009D582B
	cItemI &operator=(const cItemI &o);   // 0x009D58C5
	~cItemI();   // 0x009D5814
	cRZString text;       // +0
	cAutoRefI icon;       // +0x14
	bool enabled;         // +0x18
	float f1C;
	int32_t f20, f24, f28, f2C;
};

class cGZWinItems : public cGZWin, public cIGZItemsI
{
public:
	cGZWinItems();
	virtual ~cGZWinItems();
	virtual bool QueryInterface(uint32_t iid, void **outPtr);
	virtual uint32_t AddRef();
	virtual uint32_t Release();
	virtual bool Init();
	virtual bool Shutdown();
	virtual bool GZPaint();
	virtual bool GZOnCharacter(uint8_t character);
	virtual bool GZOnKeyDown(uint32_t key, uint32_t modifiers);
	virtual bool GZOnMouseDownL(int32_t x, int32_t z, uint32_t flags);
	virtual bool GZOnMouseDownR(int32_t x, int32_t z, uint32_t flags);
	virtual bool GZOnMouseUpL(int32_t x, int32_t z, uint32_t flags);
	virtual bool GZOnMouseUpR(int32_t x, int32_t z, uint32_t flags);
	virtual bool GZOnMouseMove(int32_t x, int32_t z, uint32_t flags);
	virtual void DrawFrame(int32_t l, int32_t t, int32_t r, int32_t b);   // slot 151, 0x009D4720
	virtual void Slot152();   // 0x009D4899
	virtual void S03();
	virtual void S04();
	virtual void ClearItems();
	virtual bool AddItem(const cIGZString &text, cIGZIcon *icon);
	virtual bool SetSel(int32_t idx, bool notify);
	virtual void S08();
	virtual bool Layout();
	virtual bool Relayout();
	virtual int32_t GetCount();
	virtual int32_t HitTest(int32_t x, int32_t z);
	virtual void SetItemEnabled(int32_t idx, bool value);
	virtual float GetF160();
	virtual float GetF164();
	virtual void S16();
	virtual void SetI15C(int32_t v);
	virtual void S18();
	virtual void S19();
	virtual void S20();
	virtual void S21();
	virtual void S22();
	virtual void S23();
	virtual void S24();
	virtual void S25();
	virtual void S26();
	virtual void S27();
	virtual void S28();
	virtual void S29();
	virtual int32_t GetCenterX();
	virtual int32_t GetCenterY();
	virtual void S32();
	virtual void S33();
	virtual void S34();
	virtual void S35(void *p);
	virtual void S36();
	virtual void SetColE0(uint8_t r, uint8_t g, uint8_t b);
	virtual void S38();
	virtual void SetColE4(uint8_t r, uint8_t g, uint8_t b);
	virtual void S40();
	virtual void SetColE8(uint8_t r, uint8_t g, uint8_t b);
	virtual void S42();
	virtual void SetI158(int32_t v);
	virtual void SetI168(int32_t v);
	virtual void SetI16C(int32_t v);
	virtual void SetArea(int32_t l, int32_t t, int32_t r, int32_t b);
	virtual int32_t S47(int32_t a, int32_t b, int32_t c, int32_t d);
	virtual void S48(int32_t a, int32_t b, int32_t c, int32_t d);
	virtual int32_t S49();
	virtual void S50();
	virtual void S51(int32_t a, int32_t b, int32_t c, int32_t d);
	virtual void S52();
	virtual void SetSizes(int32_t a, int32_t b);
	virtual void SendNotify(int32_t arg);
	virtual void SendNotifyCur();
	virtual bool SetObj188(cIGZUnknown *o);
	int32_t sel;   // +0xDC
	int32_t colE0, colE4, colE8;    // +0xE0
	cAutoRefV voiceEC, voiceF0;   // +0xEC
	cRZString textF4;               // +0xF4
	int32_t i108, i10C, i110, i114, i118, i11C, i120, i124, i128;
	int32_t i12C, i130, i134, i138, i13C, i140, i144;
	bool b148, b149, b14A;
	int32_t i14C;
	bool b150, b151;
	int32_t i154, i158, i15C;
	float f160, f164;
	int32_t i168, i16C, i170, i174, i178, i17C, i180;
	bool b184;
	cIGZUnknown *obj188;
	cItemI *itemsRaw[3];   // +0x18C (a std::vector<cItemI>, set up by hand)
	int32_t Cnt() { return (cItemI *)itemsRaw[1] - (cItemI *)itemsRaw[0]; }
	std::vector<cItemI> &Items() { return *reinterpret_cast<std::vector<cItemI> *>(itemsRaw); }
};

#pragma code_seg(".text$009D57DF")
cItemI::cItemI(const cIGZString &t, cIGZIcon *i) : text(t), icon(i)
{
	f1C = 0;
	f20 = 0;
	f24 = 0;
	f28 = 0;
	f2C = 0;
	enabled = true;
}

#pragma code_seg(".text$009D5814")
cItemI::~cItemI()
{
}

#pragma code_seg(".text$009D582B")
cItemI::cItemI(const cItemI &o) : text(o.text), icon(o.icon)
{
	enabled = o.enabled;
	f1C = o.f1C;
	f20 = o.f20;
	f24 = o.f24;
	f28 = o.f28;
	f2C = o.f2C;
}

#pragma code_seg(".text$009D58C5")
cItemI &cItemI::operator=(const cItemI &o)
{
	text = o.text;
	icon = o.icon;
	enabled = o.enabled;
	f1C = o.f1C;
	f20 = o.f20;
	f24 = o.f24;
	f28 = o.f28;
	f2C = o.f2C;
	return *this;
}

#pragma code_seg(".text$009D5AF1")
cGZWinItems::~cGZWinItems()
{
	if (obj188)
	{
		obj188->Release();
		obj188 = 0;
	}
	Items().~vector();
}

#pragma code_seg(".text$009D40F2")
void cGZWinItems::SetColE0(uint8_t r, uint8_t g, uint8_t b)
{
	colE0 = MakeColor(r, g, b);
}

#pragma code_seg(".text$009D4116")
void cGZWinItems::SetColE4(uint8_t r, uint8_t g, uint8_t b)
{
	colE4 = MakeColor(r, g, b);
}

#pragma code_seg(".text$009D413A")
void cGZWinItems::SetColE8(uint8_t r, uint8_t g, uint8_t b)
{
	colE8 = MakeColor(r, g, b);
}

#pragma code_seg(".text$009D415E")
void cGZWinItems::SetI158(int32_t v)
{
	i158 = v;
}

#pragma code_seg(".text$009D416B")
void cGZWinItems::SetI168(int32_t v)
{
	i168 = v;
}

#pragma code_seg(".text$009D4178")
void cGZWinItems::SetI16C(int32_t v)
{
	i16C = v;
}

#pragma code_seg(".text$009D41CD")
bool cGZWinItems::Relayout()
{
	bool r = Layout();
	int32_t l = i128 - i130;
	int32_t t = i12C - i134;
	i138 = l;
	i13C = t;
	SetArea(l, t, l + i140, t + i144);
	return r;
}

#pragma code_seg(".text$009D4454")
void cGZWinItems::SendNotify(int32_t arg)
{
	if (b184)
	{
		winMgr->GZWinMsgPost(0xF, (uint32_t)static_cast<cGZWin *>(this), arg);
		b148 = false;
		b149 = false;
	}
	else
		S50();
}

#pragma code_seg(".text$009D4490")
void cGZWinItems::SendNotifyCur()
{
	SendNotify(sel);
}

#pragma code_seg(".text$009D4A6C")
int32_t cGZWinItems::GetCount()
{
	return Items().size();
}

#pragma code_seg(".text$009D4C30")
void cGZWinItems::SetItemEnabled(int32_t idx, bool value)
{
	if (idx >= 0 && idx < (int32_t)Items().size())
		Items()[idx].enabled = value;
}

#pragma code_seg(".text$009D5C62")
void cGZWinItems::ClearItems()
{
	Items().erase(Items().begin(), Items().end());
	sel = -1;
}

#pragma code_seg(".text$009D5CB6")
bool cGZWinItems::AddItem(const cIGZString &text, cIGZIcon *icon)
{
	cItemI item(text, icon);
	Items().push_back(item);
	return true;
}

#pragma code_seg(".text$009D40C5")
bool cGZWinItems::QueryInterface(uint32_t iid, void **outPtr)
{
	if (iid != 0x1AAD4A4A)
		return cGZWin::QueryInterface(iid, outPtr);
	*outPtr = static_cast<cIGZItemsI *>(this);
	AddRef();
	return true;
}

#pragma code_seg(".text$009D44BB")
int32_t cGZWinItems::S47(int32_t a, int32_t b, int32_t c, int32_t d)
{
	S48(a, b, c, d);
	int32_t r = S49();
	S50();
	return r;
}

#pragma code_seg(".text$009D44F4")
void cGZWinItems::S48(int32_t a, int32_t b, int32_t c, int32_t d)
{
	b184 = false;
	cIGZWin *w = winMgr->Unknown28();
	if (w)
		winMgr->Unknown30(w);
	WinMgrCall29();
	S51(a, b, c, d);
	SetSel(sel, false);
}

#pragma code_seg(".text$009D454E")
int32_t cGZWinItems::S49()
{
	b184 = true;
	return winMgr->Call41(this);
}

#pragma code_seg(".text$009D456C")
void cGZWinItems::S50()
{
	if (i178 >= 0)
		S52();
}

#pragma code_seg(".text$009D457E")
void cGZWinItems::SetSizes(int32_t a, int32_t b)
{
	i17C = a;
	i180 = b;
}

#pragma code_seg(".text$009D4595")
bool cGZWinItems::SetObj188(cIGZUnknown *o)
{
	if (obj188)
		obj188->Release();
	obj188 = o;
	if (o)
		o->AddRef();
	return true;
}

#pragma code_seg(".text$009D4E9C")
void cGZWinItems::S52()
{
	cIGZWin *parent = GetParentWin();
	for (uint32_t i = 0; i < Items().size(); i++)
	{
		cIGZIcon *icon = Items()[i].icon.p;
		if (icon)
			parent->ChildRemove(icon->GetWin());
	}
	b148 = false;
}

#pragma code_seg(".text$009D4F11")
int32_t cGZWinItems::GetCenterX()
{
	if (Items().size() > 0 && sel >= 0)
		return Items()[sel].f28 / 2 + Items()[sel].f20;
	return 0;
}

#pragma code_seg(".text$009D4F4F")
int32_t cGZWinItems::GetCenterY()
{
	if (Items().size() > 0 && sel >= 0) return Items()[sel].f2C / 2 + Items()[sel].f24;
	return 0;
}


#pragma code_seg(".text$009D45D8")
bool cGZWinItems::Init()
{
	if (!IsInitialized())
	{
		cSvc22C2Ptr svc;
		SetFlag(0, true);
		if (voiceEC.p == 0 && svc)
			S35(((cIGZService22C2EB1F *)svc)->GetObj(0x68963C4C));
		if (colE0 == 0)
			colE0 = MakeColor(0xB9, 0xB9, 0xD0);
		if (colE4 == 0)
			colE4 = MakeColor(0, 0xFF, 0xFF);
		if (colE8 == 0)
			colE8 = MakeColor(0xFF, 0xFF, 0xFF);
		if (GetFillColorPacked() == 0)
			SetFillColorNative(MakeColor(0x76, 0x76, 0x76));
		if (voiceF0.p)
			voiceF0 = ((cIGZService22C2EB1F *)svc)->GetVoice(0xA8963EE8);
	}
	return cGZWin::Init();
}

#pragma code_seg(".text$009D46E7")
bool cGZWinItems::Shutdown()
{
	voiceF0 = 0;
	voiceEC = 0;
	return cGZWin::Shutdown();
}

#pragma code_seg(".text$009D420F")
bool cGZWinItems::GZOnCharacter(uint8_t character)
{
	if (notificationTarget)
		SendMsgData(notificationTarget, 3, 0x1AAD67D8, (int8_t)character, 0);
	return cGZWin::GZOnCharacter(character);
}

#pragma code_seg(".text$009D4242")
bool cGZWinItems::GZOnKeyDown(uint32_t key, uint32_t modifiers)
{
	if (key != 0x1B)
	{
		if (notificationTarget)
			SendMsgData(notificationTarget, 3, 0x1AAD67D9, key, 0);
		return false;
	}
	sel = -1;
	if (notificationTarget)
		SendMsgData(notificationTarget, 3, 0x1AAD67D7, 0x1B, 0);
	SendNotifyCur();
	return true;
}

#pragma code_seg(".text$009D42A2")
bool cGZWinItems::GZOnMouseDownL(int32_t x, int32_t z, uint32_t flags)
{
	b151 = false;
	if (b14A && i16C)
		GZOnMouseUpL(x, z, flags);
	else
	{
		GZOnMouseMove(x, z, flags);
		b14A = true;
	}
	return true;
}

#pragma code_seg(".text$009D42F4")
bool cGZWinItems::GZOnMouseUpL(int32_t x, int32_t z, uint32_t flags)
{
	b151 = false;
	GZOnMouseMove(x, z, flags);
	if (b149)
	{
		if (!b14A)
		{
			if (b150 || !(f160 > (float)i15C))
				b14A = true;
			else
				SetSel(sel, true);
		}
		else
			SetSel(sel, true);
	}
	b150 = false;
	return true;
}

#pragma code_seg(".text$009D4988")
bool cGZWinItems::SetSel(int32_t idx, bool notify)
{
	if (idx != -1 && !(idx >= 0 && idx < (int32_t)Items().size()))
	{
		if (idx < 0)
			idx = 0;
		if (idx >= (int32_t)Items().size())
			idx = (int32_t)Items().size() - 1;
	}
	if (idx != sel)
		sel = idx;
	if (notificationTarget)
		SendMsgData(notificationTarget, 3, 0x1AAD67D5, (uint32_t)static_cast<cGZWin *>(this), 0);
	if (notify)
	{
		if (notificationTarget)
		{
			if (sel == -1)
				SendMsgData(notificationTarget, 3, 0x1AAD67D7, (uint32_t)static_cast<cGZWin *>(this), 0);
			else
				SendMsgData(notificationTarget, 3, 0x1AAD67D6, (uint32_t)static_cast<cGZWin *>(this), 0);
		}
		if (i178)
			SendNotifyCur();
	}
	else
		this->InvalidateSelf();
	return true;
}


#pragma code_seg(".text$009D4368")
bool cGZWinItems::GZOnMouseDownR(int32_t x, int32_t z, uint32_t flags)
{
	return cGZWin::GZOnMouseDownR(x, z, flags);
}


#pragma code_seg()

#include <math.h>
float __cdecl Atan2X(float y, float x);   // 0x0046B4F0

#pragma code_seg(".text$009D4A81")
int32_t cGZWinItems::HitTest(int32_t x, int32_t z)
{
	int32_t count = Items().size();
	if (count == 0)
		return -1;
	int32_t dx = i138 - i128 + x;
	int32_t dy = i13C - i12C + z;
	f160 = (float)sqrt((double)(dx * dx + dy * dy));
	if (f160 < 1.0f)
		return -1;
	float angle = Atan2X((float)dx, (float)-dy);
	f164 = angle;
	for (int32_t i = 0; i < count; i++)
	{
		cItemI &item = Items()[i];
		if (item.enabled && x >= item.f20 && x < item.f20 + item.f28 && z >= item.f24 && z < item.f24 + item.f2C)
			return i;
	}
	if ((float)i15C >= f160)
	{
		f164 = 0.0f;
		return -1;
	}
	if (i170 != 0 && (float)(uint32_t)i170 < f160)
		return -1;
	float segments = (float)i154;
	float v = (angle - i158 * 0.7853982f) * (segments * 0.15915494f) + 0.5;
	while (v >= i154)
		v -= i154;
	while (v < 0.0)
		v += i154;
	int32_t idx = (int32_t)v;
	if (idx >= count)
		idx = -1;
	if (idx != -1 && !Items()[idx].enabled)
		idx = -1;
	return idx;
}

#pragma code_seg()
// submitted: noratheexplora
// improves: 009D4A81
// needs-merge-with: src/o1/cGZWinItems/GZWinItems.cpp
// submitted: noratheexplora
// improves: 009D4A81
// needs-merge-with: src/o1/cGZWinItems/GZWinItems.cpp

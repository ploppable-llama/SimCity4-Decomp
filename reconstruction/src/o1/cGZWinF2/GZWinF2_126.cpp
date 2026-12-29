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
#include <math.h>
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
	char ContainsInclusive(int32_t x, int32_t y) const;   // 0x0043FDE0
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
	virtual void Unused08() = 0; virtual uint32_t GetWidth() = 0; virtual uint32_t GetHeight() = 0;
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

class cIGZSliderImage;
class cIGZWinSlider;
class cIGZWinScrollbarX : public cIGZUnknown
{
public:
	virtual cIGZWin *AsIGZWin() = 0;
	virtual cIGZWinSlider *AsIGZWinSlider() = 0;
	virtual bool SetValue(int32_t value) = 0;
	virtual int32_t GetValue() = 0;
	virtual bool SetMinMax(int32_t min, int32_t max) = 0;
	virtual bool GetMinMax(int32_t *min, int32_t *max) = 0;
	virtual bool SetOrientation(int32_t o) = 0;
	virtual int32_t GetOrientation() = 0;
	virtual bool SetPageSize(int32_t size) = 0;
	virtual uint32_t GetPageSize() = 0;
	virtual bool SetLineSize(int32_t size) = 0;
	virtual uint32_t GetLineSize() = 0;
	virtual void SetLineAndPageCount(uint32_t lines, uint32_t pages) = 0;
	virtual void GetLineAndPageCount(uint32_t *lines, uint32_t *pages) = 0;
	virtual bool SetImageX(cIGZSliderImage *image, const cRZRect *area) = 0;
	virtual bool GetImageX(cRZRect *area, cIGZSliderImage **image, int32_t *extra) = 0;
	virtual bool GetMinMaxInfo(cRZRect *rect) = 0;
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
	virtual bool CreateBuffer(cIGZWinSurface **surface) = 0;   // slot 3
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

// ---- f31: the grid/list/tree window cGZWinF (name inferred), second pass.
// cIGZWinF2 at +0 (vtable 0xAE3240, 60 slots), cGZWin at +4.
class cIGZObjF2 : public cIGZUnknown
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
	virtual uint32_t Measure(uint32_t a, uint32_t b) = 0;   // slot 37
	virtual void Unused38() = 0; virtual void Unused39() = 0; virtual void Unused40() = 0;
	virtual void Unused41() = 0; virtual void Unused42() = 0; virtual void Unused43() = 0;
	virtual void Unused44() = 0; virtual void Unused45() = 0; virtual void Unused46() = 0;
	virtual void Unused47() = 0;
	virtual uint32_t MeasureText(const char *text, uint32_t length) = 0;   // slot 48
};

// (a GZ string whose constructor is the game's own, 0x00578390)
class cLIText : public cRZString
{
public:
	cLIText();             // 0x00578390
	virtual ~cLIText();    // 0x00414250
};

class cIGZScrollF2 : public cIGZUnknown
{
public:
	virtual void S3() = 0; virtual void S4() = 0;
	virtual void SetPos(uint32_t pos) = 0;   // slot 5
};

// (a sized object the window lays out: width and height slots 9 and 10)
class cIGZSizedF2 : public cIGZUnknown
{
public:
	virtual void T3() = 0; virtual void T4() = 0; virtual void T5() = 0;
	virtual void T6() = 0; virtual void T7() = 0; virtual void T8() = 0;
	virtual uint32_t GetWidth() = 0;    // slot 9
	virtual uint32_t GetHeight() = 0;   // slot 10
};

struct cItemF2
{
	cItemF2();    // 0x009D2B42
	~cItemF2();   // 0x009D2BD9
	int32_t id;                  // +0
	int32_t f04;
	cLIText text;                // +8
	int32_t f1C;
	cIGZObjF2 *obj;              // +0x20
	int32_t f24, f28, f2C, f30;
	int32_t f34, f38, f3C, f40;
	bool b44, b45, b46, b47, b48, b49, b4A, b4B;
	int32_t f4C, f50, f54, f58;
	cRZRect r5C;                 // +0x5C
	cRZRect r6C;                 // +0x6C
	int32_t f7C;
	cItemF2 *parent;             // +0x80
	std::list<cItemF2 *> kids;   // +0x84
	int32_t kidCount;            // +0x88
};

struct cRecF2
{
	cIGZSizedF2 *obj;
	cRZRect rect;
};

// ---- the pool service and the list allocator over it (childIds)
class cIGZPoolServiceF : public cIGZUnknown
{
public:
	virtual void *Alloc(uint32_t size) = 0;
	virtual void Free(void *p) = 0;
};

class cPoolPtrF
{
public:
	cPoolPtrF();    // 0x00411840
	~cPoolPtrF();   // 0x00411870
	cIGZPoolServiceF *srv;
};

extern cIGZPoolServiceF *g_poolF;   // 0x00BAC09C


cIGZPoolServiceF *GetPoolF();

namespace _STL {
template <class T>
class cPoolAllocF
{
public:
	typedef T value_type;
	typedef T *pointer;
	typedef const T *const_pointer;
	typedef T &reference;
	typedef const T &const_reference;
	typedef size_t size_type;
	typedef ptrdiff_t difference_type;
	template <class U> struct rebind { typedef cPoolAllocF<U> other; };
	cPoolAllocF() {}
	template <class U> cPoolAllocF(const cPoolAllocF<U> &) {}
	pointer address(reference x) const { return &x; }
	const_pointer address(const_reference x) const { return &x; }
	T *allocate(size_type n, const void * = 0) { return (T *)GetPoolF()->Alloc(n * sizeof(T)); }
	void deallocate(pointer p, size_type) { GetPoolF()->Free(p); }
	size_type max_size() const { return size_type(-1) / sizeof(T); }
	void construct(pointer p, const T &v) { new (p) T(v); }
	void destroy(pointer p) { p->~T(); }
};
#ifdef _STLP_NO_MEMBER_TEMPLATE_CLASSES
template <class _T1, class _T2> inline cPoolAllocF<_T2>& __stl_alloc_rebind(cPoolAllocF<_T1>& __a, const _T2*) { return (cPoolAllocF<_T2>&)__a; }
template <class _T1, class _T2> inline cPoolAllocF<_T2> __stl_alloc_create(const cPoolAllocF<_T1>&, const _T2*) { return cPoolAllocF<_T2>(); }
#endif

template <class T, class U> bool operator==(const cPoolAllocF<T> &, const cPoolAllocF<U> &) { return true; }
template <class T, class U> bool operator!=(const cPoolAllocF<T> &, const cPoolAllocF<U> &) { return false; }
}

typedef std::list<int32_t, _STL::cPoolAllocF<int32_t> > ChildIdList;


// (the caller-side record SetItemInfo and GetItemInfo exchange)
struct cItemInfoF2
{
	cItemInfoF2();    // 0x009D3123
	~cItemInfoF2();   // 0x009D318C
	cIGZString *text;       // +0
	int32_t f04;
	int32_t f08, f0C, f10, f14;
	cIGZObjF2 *obj;         // +0x18
	int32_t f1C, f20, f24, f28;
	bool b2C, b2D, b2E, b2F;
	ChildIdList childIds;   // +0x30
};

// (what slot 25 takes: a position pair, then the item record)
struct cAddArgF2
{
	int32_t a, b;
	cItemInfoF2 info;
};

class __declspec(novtable) cIGZWinF2 : public cIGZUnknown
{
public:
	virtual bool QueryInterface(uint32_t iid, void **outPtr) = 0;
	virtual uint32_t AddRef() = 0;
	virtual uint32_t Release() = 0;
	virtual void SetFlagF(uint32_t mask, bool on) = 0;   // slot 3
	virtual bool GetFlagF(uint32_t mask) = 0;
	virtual void SetPair138(int32_t a, int32_t b) = 0;
	virtual void GetPair138(int32_t *a, int32_t *b) = 0;
	virtual void SetInt134(int32_t v) = 0;
	virtual void S8() = 0;
	virtual void SetPair16C(int32_t a, int32_t b) = 0;
	virtual void GetPair16C(int32_t *a, int32_t *b) = 0;
	virtual void SetInt128(int32_t v) = 0;
	virtual void S12() = 0;
	virtual void SetInt130(uint32_t v) = 0;
	virtual uint32_t GetInt130() = 0;
	virtual void SetInt124(uint32_t v) = 0;
	virtual uint32_t GetColor124() = 0;
	virtual void SetInt180(int32_t v) = 0;
	virtual int32_t GetInt180() = 0;
	virtual bool SetSlotObj(int32_t index, cIGZSizedF2 *obj, const cRZRect *rect) = 0;   // slot 19
	virtual int32_t AddSlotObj(cIGZSizedF2 *obj, const cRZRect *rect) = 0;   // slot 20
	virtual bool GetRecord(uint32_t idx, int32_t *a, cRZRect *r) = 0;   // slot 21
	virtual void ClearExtraObjs() = 0;   // slot 22
	virtual int32_t AddItemFull(int32_t a, int32_t b, const cIGZString &text, int32_t f04, int32_t f0C, int32_t f10, int32_t f14) = 0;   // slot 23
	virtual int32_t AddItemText(int32_t a, int32_t b, const cIGZString &text, int32_t f04) = 0;   // slot 24
	virtual int32_t AddItemRaw(cAddArgF2 *arg) = 0;   // slot 25
	virtual void Reparent(int32_t id, int32_t newParent, int32_t pos) = 0;   // slot 26
	virtual bool RemoveItem(int32_t id) = 0;   // slot 27
	virtual void PullBack() = 0;
	virtual bool GetItemInfo(int32_t id, cItemInfoF2 *info) = 0;   // slot 29
	virtual bool SetItemInfo(int32_t id, const cItemInfoF2 *info) = 0;   // slot 30
	virtual cIGZString *GetItemText(int32_t id) = 0;   // slot 31
	virtual bool SetItemText(int32_t id, const cIGZString &v) = 0;
	virtual int32_t GetItemInt1C(int32_t id) = 0;
	virtual bool SetItemInt1C(int32_t id, int32_t value) = 0;
	virtual int32_t GetItemField(int32_t id, int32_t which) = 0;
	virtual bool SetItemField(int32_t id, int32_t which, int32_t v) = 0;   // slot 36
	virtual void SetObj(cIGZObjF2 *obj) = 0;
	virtual cIGZObjF2 *GetItemObj(int32_t id) = 0;
	virtual bool SetItemObj(int32_t id, cIGZObjF2 *o) = 0;   // slot 39
	virtual int32_t GetArr(int32_t index) = 0;
	virtual void SetArr(int32_t index, int32_t value) = 0;
	virtual int32_t GetItemField2(int32_t id, int32_t which) = 0;
	virtual bool SetItemField2(int32_t id, int32_t which, int32_t v) = 0;   // slot 43
	virtual bool GetItemFlag44(int32_t id) = 0;
	virtual bool SetItemFlag44(int32_t id, bool v) = 0;
	virtual bool Slot46(int32_t id) = 0;
	virtual bool Slot47(int32_t id) = 0;
	virtual int32_t GetItemInt88(int32_t id) = 0;
	virtual bool GetChildIds(int32_t id, int32_t *out) = 0;   // slot 49
	virtual bool GetItemFlag46(int32_t id) = 0;
	virtual int32_t GetItemFirstChild(int32_t id) = 0;
	virtual int32_t GetItemInt4(int32_t id) = 0;
	virtual int32_t GetCount() = 0;
	virtual int32_t GetFirstId() = 0;
	virtual bool GetItemIds(int32_t *out) = 0;
	virtual bool Select(int32_t id, bool force) = 0;   // slot 56
	virtual bool Deselect(int32_t id) = 0;
	virtual bool ClearFlags46() = 0;
	virtual cGZWin *GetGZWin() = 0;   // slot 59 (0x009CFA36)
};

class cGZWinF2 : public cIGZWinF2, public cGZWin
{
public:
	virtual bool QueryInterface(uint32_t iid, void **outPtr);
	virtual uint32_t AddRef();
	virtual uint32_t Release();
	virtual void SetFlagF(uint32_t mask, bool on);
	virtual bool GetFlagF(uint32_t mask);
	virtual void SetPair138(int32_t a, int32_t b);
	virtual void GetPair138(int32_t *a, int32_t *b);
	virtual void SetInt134(int32_t v);
	virtual void S8();
	virtual void SetPair16C(int32_t a, int32_t b);
	virtual void GetPair16C(int32_t *a, int32_t *b);
	virtual void SetInt128(int32_t v);
	virtual void S12();
	virtual void SetInt130(uint32_t v);
	virtual uint32_t GetInt130();
	virtual void SetInt124(uint32_t v);
	virtual uint32_t GetColor124();
	virtual void SetInt180(int32_t v);
	virtual int32_t GetInt180();
	virtual bool SetSlotObj(int32_t index, cIGZSizedF2 *obj, const cRZRect *rect);
	virtual int32_t AddSlotObj(cIGZSizedF2 *obj, const cRZRect *rect);
	virtual bool GetRecord(uint32_t idx, int32_t *a, cRZRect *r);
	virtual void ClearExtraObjs();
	virtual int32_t AddItemFull(int32_t a, int32_t b, const cIGZString &text, int32_t f04, int32_t f0C, int32_t f10, int32_t f14);
	virtual int32_t AddItemText(int32_t a, int32_t b, const cIGZString &text, int32_t f04);
	virtual int32_t AddItemRaw(cAddArgF2 *arg);   // 0x009D3A7A
	virtual void Reparent(int32_t id, int32_t newParent, int32_t pos);
	virtual bool RemoveItem(int32_t id);
	virtual void PullBack();
	virtual bool GetItemInfo(int32_t id, cItemInfoF2 *info);
	virtual bool SetItemInfo(int32_t id, const cItemInfoF2 *info);
	virtual cIGZString *GetItemText(int32_t id);
	virtual bool SetItemText(int32_t id, const cIGZString &v);
	virtual int32_t GetItemInt1C(int32_t id);
	virtual bool SetItemInt1C(int32_t id, int32_t value);
	virtual int32_t GetItemField(int32_t id, int32_t which);
	virtual bool SetItemField(int32_t id, int32_t which, int32_t v);
	virtual void SetObj(cIGZObjF2 *obj);
	virtual cIGZObjF2 *GetItemObj(int32_t id);
	virtual bool SetItemObj(int32_t id, cIGZObjF2 *o);
	virtual int32_t GetArr(int32_t index);
	virtual void SetArr(int32_t index, int32_t value);
	virtual int32_t GetItemField2(int32_t id, int32_t which);
	virtual bool SetItemField2(int32_t id, int32_t which, int32_t v);
	virtual bool GetItemFlag44(int32_t id);
	virtual bool SetItemFlag44(int32_t id, bool v);
	virtual bool Slot46(int32_t id);
	virtual bool Slot47(int32_t id);
	virtual int32_t GetItemInt88(int32_t id);
	virtual bool GetChildIds(int32_t id, int32_t *out);
	virtual bool GetItemFlag46(int32_t id);
	virtual int32_t GetItemFirstChild(int32_t id);
	virtual int32_t GetItemInt4(int32_t id);
	virtual int32_t GetCount();
	virtual int32_t GetFirstId();
	virtual bool GetItemIds(int32_t *out);
	virtual bool Select(int32_t id, bool force);
	virtual bool Deselect(int32_t id);
	virtual bool ClearFlags46();
	virtual cGZWin *GetGZWin();

	// overrides of cGZWin virtuals the class declares itself
	virtual bool DoMessage(cGZMessage &msg);   // 0x009CFD0B
	virtual bool Shutdown();   // 0x009D320F
	virtual bool GZPaint();   // 0x009D37C6
	virtual bool GZOnKeyDown(uint32_t key, uint32_t modifiers);   // 0x009D14BF
	virtual bool GZOnKeyUp(uint32_t key, uint32_t modifiers);   // 0x009CFF04
	virtual bool GZOnMouseDownL(int32_t x, int32_t z, uint32_t flags);   // 0x009D1031
	virtual bool GZOnMouseDownR(int32_t x, int32_t z, uint32_t flags);   // 0x009D135A
	virtual bool GZOnMouseMove(int32_t x, int32_t z, uint32_t flags);   // 0x009D2577
	virtual bool Init();
	virtual void SetArea(int32_t left, int32_t top, int32_t right, int32_t bottom);
	virtual bool GZOnMouseWheel(int32_t x, int32_t z, uint32_t flags, int32_t delta);

	cItemF2 *FindItem(int32_t id);   // 0x009D1EE1
	void Layout354F();   // 0x009D354F
	cItemF2 *ItemAtPoint(int32_t x, int32_t y);   // 0x009D0626
	void SetDrop(std::vector<cItemF2 *> *src, int32_t x, int32_t y, int32_t unused);   // 0x009D067F
	void ClearFlag46Rec(cItemF2 *item, bool a, bool b);   // 0x009D0F85
	void PruneSelection();   // 0x009D0FD1
	void CreateSbA();   // 0x009D0112
	void CreateSbB();   // 0x009D01C0
	void DestroySbA();  // 0x009CFC7E
	void DestroySbB();  // 0x009CFCB3
	void PlaceBars();   // 0x009D026E
	void UpdateBars();  // 0x009D0331
	void SyncBars();    // 0x009D049B
	void EnsureRoot();   // 0x009D3312
	void Layout3956();   // 0x009D3956
	void Setup0888();   // 0x009D0888
	void UnlinkItem(cItemF2 *item);   // 0x009D1735
	void LayoutItem(cItemF2 *item, uint32_t *count, int32_t depth, uint32_t *maxWidth);   // 0x009D2FD6
	void DrawItem(cItemF2 *item, uint32_t *count, int32_t depth, std::vector<bool> *bits, int32_t flag);   // 0x009D17A8

	cGZWinF2();   // 0x009D2BD1... (ctor 0x009D2BF0)
	virtual ~cGZWinF2();   // 0x009D2D91 (body)

protected:
	uint32_t f0DC;                  // +0xDC
	std::map<int32_t, cItemF2 *> items;   // +0xE0
	std::vector<int32_t> vecEC;     // +0xEC
	std::vector<cItemF2 *> vecF8;   // +0xF8
	std::vector<cItemF2 *> vec;     // +0x104
	cItemF2 *root;                  // +0x110
	cIGZObjF2 *defObj;              // +0x114
	uint32_t count;                 // +0x118
	bool flag11C;                   // +0x11C
	bool dirty;                     // +0x11D
	bool b11E, b11F, b120, b121;
	uint8_t pad122[2];
	uint32_t int124;                // +0x124
	uint32_t int128;                // +0x128
	uint32_t int12C;                // +0x12C
	uint32_t int130;                // +0x130
	int32_t int134;                 // +0x134
	int32_t pair138a, pair138b;     // +0x138
	uint32_t f140, f144;
	uint32_t flags;                 // +0x148
	cIGZWinSurface *surf;           // +0x14C
	cIGZWinScrollbarX *sbA, *sbB;   // +0x150, +0x154
	uint32_t pos158, pad15C;
	uint32_t limit160, pad164, base168;
	int32_t pair16Ca, pair16Cb;     // +0x16C
	uint32_t f174, f178, f17C;
	int32_t int180;                 // +0x180
	cRZRect rect184;                // +0x184
	cRZRect rect194;                // +0x194
	cLIText emptyText;              // +0x1A4
	std::vector<cRecF2> recs;       // +0x1B8
};


// (the service at 0x00913C72 under a name of its own: slot 17 creates a window by class id)
class cIGZWinFactoryF : public cIGZUnknown
{
public:
	virtual void Unused03() = 0; virtual void Unused04() = 0; virtual void Unused05() = 0;
	virtual void Unused06() = 0; virtual void Unused07() = 0; virtual void Unused08() = 0;
	virtual void Unused09() = 0; virtual void Unused10() = 0; virtual void Unused11() = 0;
	virtual void Unused12() = 0; virtual void Unused13() = 0; virtual void Unused14() = 0;
	virtual void Unused15() = 0; virtual void Unused16() = 0;
	virtual cIGZWinScrollbarX *CreateWin(uint32_t clsid, uint32_t flags, uint32_t a, uint32_t b, uint32_t c) = 0;   // slot 17
};
cIGZWinFactoryF *RZGetWinFactoryF();   // 0x00913C72


#pragma code_seg(".text$009D33CD")
bool cGZWinF2::GetItemInfo(int32_t id, cItemInfoF2 *info)
{
	cItemF2 *item = FindItem(id);
	if (item)
	{
		info->b2C = item->b44;
		info->b2D = item->b45;
		info->b2F = item->b46;
		info->b2E = Slot46(id);
		info->f10 = item->f3C;
		info->f14 = item->f40;
		info->f08 = item->f34;
		info->f0C = item->f38;
		info->obj = item->obj;
		info->text->Copy(item->text);
		info->f04 = item->f1C;
		info->f24 = item->f2C;
		info->f28 = item->f30;
		info->f1C = item->f24;
		info->f20 = item->f28;
		info->childIds.erase(info->childIds.begin(), info->childIds.end());
		ChildIdList &ids = info->childIds;
		for (std::list<cItemF2 *>::iterator it = item->kids.begin(); it != item->kids.end(); ++it)
		{
			id = (*it)->id;
			ids.push_back(id);
		}
		return true;
	}
	return false;
}


#pragma code_seg(".text$009D2092")
bool cGZWinF2::SetItemInfo(int32_t id, const cItemInfoF2 *info)
{
	cItemF2 *item = FindItem(id);
	if (item)
	{
		bool v = info->b2C;
		if (v != item->b44)
		{
			item->b44 = v;
			if (v)
				SendMsgData(notificationTarget, 0x1AF5A13C, GetID(), item->id, 0);
			else
				SendMsgData(notificationTarget, 0x1AF5A13D, GetID(), item->id, 0);
		}
		if (info->b2E)
			Slot47(id);
		if (info->b2F != item->b46)
		{
			if (info->b2F)
				Select(id, false);
			else
				Deselect(id);
		}
		item->f3C = info->f10;
		item->f40 = info->f14;
		item->f34 = info->f08;
		item->f38 = info->f0C;
		SetItemObj(id, info->obj);
		item->text.Copy(*info->text);
		item->f1C = info->f04;
		item->f2C = info->f24;
		item->f30 = info->f28;
		item->f24 = info->f1C;
		item->f28 = info->f20;
		dirty = true;
		InvalidateSelfAndParents();
		return true;
	}
	return false;
}


#pragma code_seg(".text$009D2514")
bool cGZWinF2::ClearFlags46()
{
	if (!vec.empty())
	{
		std::vector<cItemF2 *>::iterator it = vec.begin();
		while (it != vec.end())
		{
			cItemF2 *p = *it;
			++it;
			p->b46 = false;
		}
		vec.clear();
		InvalidateSelfAndParents();
		SendMsgData(notificationTarget, 0x1AF5A13A, GetID(), 0, 0);
	}
	return true;
}


#pragma code_seg(".text$009D2E07")
bool cGZWinF2::RemoveItem(int32_t id)
{
	cItemF2 *item = FindItem(id);
	if (item)
	{
		cItemF2 *parent = item->parent;
		if (parent)
		{
			std::list<cItemF2 *>::iterator it = parent->kids.begin();
			std::list<cItemF2 *>::iterator end = parent->kids.end();
			if (it != end)
			{
				do
				{
					if ((*it)->id == item->id)
					{
						item->parent->kids.erase(it);
						item->parent->kidCount--;
						break;
					}
					++it;
				} while (it != end);
			}
		}
		UnlinkItem(item);
		std::map<int32_t, cItemF2 *>::iterator it = items.begin();
		std::map<int32_t, cItemF2 *>::iterator mend = items.end();
		while (it != mend)
		{
			std::map<int32_t, cItemF2 *>::iterator cur = it;
			++it;
			cItemF2 *p = cur->second;
			if (p->b4B)
			{
				delete p;
				items.erase(cur);
			}
		}
		dirty = true;
		InvalidateSelfAndParents();
		return true;
	}
	return false;
}


#pragma code_seg(".text$009D3E50")
bool cGZWinF2::Slot47(int32_t id)
{
	cItemF2 *item = FindItem(id);
	if (item)
	{
		if (dirty)
			Layout354F();
		if (!item->b47)
		{
			for (cItemF2 *p = item->parent; p; p = p->parent)
			{
				if (!p->b44)
				{
					p->b44 = true;
					SendMsgData(notificationTarget, 0x1AF5A13C, GetID(), p->id, 0);
				}
			}
			Layout354F();
			if (!item->b47)
				return false;
		}
		uint32_t v = item->f7C;
		if (v < pos158)
		{
			if (sbB)
				((cIGZScrollF2 *)sbB)->SetPos(v);
		}
		else if (v >= pos158 + base168)
		{
			if (sbB)
				((cIGZScrollF2 *)sbB)->SetPos(v - base168 + 1);
		}
		return true;
	}
	return false;
}


#pragma code_seg(".text$009D2EE6")
bool cGZWinF2::Select(int32_t id, bool force)
{
	cItemF2 *item = FindItem(id);
	if (item)
	{
		bool changed = false;
		if ((item->b46 && vec.size() > 1) || (!item->b46 && vec.size() > 0))
		{
			if (force || !GetFlagF(0x10))
			{
				std::vector<cItemF2 *>::iterator it = vec.begin();
				while (it != vec.end())
				{
					(*it)->b46 = false;
					it = vec.erase(it);
				}
				changed = true;
			}
		}
		if (!item->b46)
		{
			Slot47(id);
			item->b46 = true;
			vec.push_back(item);
			changed = true;
		}
		if (changed)
		{
			InvalidateSelfAndParents();
			SendMsgData(notificationTarget, 0x1AF5A13A, GetID(), 0, 0);
		}
		return true;
	}
	return false;
}


#pragma code_seg(".text$009D2BF0")
cGZWinF2::cGZWinF2() : f0DC(0), root(0), defObj(0), count(11), flag11C(false), dirty(false), b11E(false), b11F(false), b120(false), b121(false),
	int124(0xDEADBEEF), int128(16), int12C(0), int130(9), int134(3), pair138a(3), pair138b(3), f140(0), f144(0), flags(0x2C),
	surf(0), sbA(0), sbB(0), pos158(0), pad15C(0), limit160(0), pad164(0), base168(0), pair16Ca(0), pair16Cb(1),
	rect184(0, 0, 0, 0), rect194(0, 0, 0, 0)
{
	f174 = 0xDEADBEEF;
	f178 = 0xDEADBEEF;
	f17C = 0xDEADBEEF;
	int180 = 0xDEADBEEF;
}


#pragma code_seg(".text$009D2D91")
cGZWinF2::~cGZWinF2()
{
}


#pragma code_seg(".text$009D1FAB")
void cGZWinF2::Reparent(int32_t id, int32_t newParent, int32_t pos)
{
	cItemF2 *item = FindItem(id);
	cItemF2 *np = FindItem(newParent);
	if (item && np)
	{
		cItemF2 *old = item->parent;
		if (old)
		{
			std::list<cItemF2 *> &ok = old->kids;
			std::list<cItemF2 *>::iterator it = std::find(ok.begin(), ok.end(), item);
			std::list<cItemF2 *>::iterator end = np->kids.end();
			std::list<cItemF2 *>::iterator p = np->kids.begin();
			if (pos != -2)
			{
				if (pos == -3)
					p = end;
				else if (pos > 0)
				{
					while (p != end && (*p)->id != pos)
						++p;
					++p;
				}
			}
			np->kids.splice(p, ok, it);
			old->kidCount--;
			np->kidCount++;
			item->parent = np;
			dirty = true;
			InvalidateSelfAndParents();
		}
	}
}
#pragma code_seg(".text$009D2B42")
cItemF2::cItemF2() : id(0), f04(-3), text(), f1C(0), obj(0), f24(0), f28(0), f2C(0), f30(0), f34(0), f38(0), f3C(0), f40(0),
	b44(false), b45(false), b46(false), b47(false), b48(false), b49(false), b4A(false), b4B(false),
	f4C(0), f50(0), f54(0), f58(0), r5C(0, 0, 0, 0), r6C(0, 0, 0, 0), f7C(0),
	parent(0), kids(), kidCount(0)
{
}
bool __cdecl F126StrLess(const std::string *a, const std::string *b);   // 0x004B5CA0

#pragma code_seg(".text$009D1708")
bool F126TextCmp(cLIText *a, cLIText *b)
{
	return !F126StrLess((std::string *)b, (std::string *)a);
}

#pragma code_seg(".text$009D067F")
void cGZWinF2::SetDrop(std::vector<cItemF2 *> *src, int32_t x, int32_t y, int32_t unused)
{
	uint32_t h = int128;
	cItemF2 *item = ItemAtPoint(x, y + (h >> 2));
	bool upper = false;
	if (((h >> 2) - pair138b + y) % h < (h >> 1))
		upper = true;
	cItemF2 *first = vec.empty() ? 0 : vec[0];
	if (b121 != upper || first != item)
	{
		if (item)
			for (cItemF2 *p = item; item && p; p = p->parent)
		{
			std::vector<cItemF2 *>::iterator it = src->begin();
			std::vector<cItemF2 *>::iterator e = src->end();
			for (; it != e; ++it)
			{
				if (p == *it)
				{
					item = 0;
					break;
				}
			}
		}
		b121 = upper;
		if (item)
			Select(item->id, true);
		else
			ClearFlags46();
		InvalidateSelfAndParents();
	}
}
#pragma code_seg()

// ---- cGZWinTreeView_009D3A7A (class and named slots from the class tables)
// cIGZWinTreeView_009D3A7A at +0 (vtable 0xAE3240, 60 slots), cGZWin at +4.
class cIGZWinTreeView_009D3A7A : public cIGZUnknown
{
public:
	struct TV_NodeInsertInfo_009D3A7A
	{
		int32_t parentID;
		int32_t position;   // -2 first child, -3 last child, -4 sorted by text, else the id of the node to insert before
		cItemInfoF2 info;
	};
	virtual bool QueryInterface(uint32_t iid, void **outPtr) = 0;
	virtual uint32_t AddRef() = 0;
	virtual uint32_t Release() = 0;
	virtual void SetFlagF(uint32_t mask, bool on) = 0;   // slot 3
	virtual bool GetFlagF(uint32_t mask) = 0;
	virtual void SetPair138(int32_t a, int32_t b) = 0;
	virtual void GetPair138(int32_t *a, int32_t *b) = 0;
	virtual void SetInt134(int32_t v) = 0;
	virtual void S8() = 0;
	virtual void SetPair16C(int32_t a, int32_t b) = 0;
	virtual void GetPair16C(int32_t *a, int32_t *b) = 0;
	virtual void SetInt128(int32_t v) = 0;
	virtual void S12() = 0;
	virtual void SetInt130(uint32_t v) = 0;
	virtual uint32_t GetInt130() = 0;
	virtual void SetInt124(uint32_t v) = 0;
	virtual uint32_t GetColor124() = 0;
	virtual void SetInt180(int32_t v) = 0;
	virtual int32_t GetInt180() = 0;
	virtual bool SetSlotObj(int32_t index, cIGZSizedF2 *obj, const cRZRect *rect) = 0;   // slot 19
	virtual int32_t AddSlotObj(cIGZSizedF2 *obj, const cRZRect *rect) = 0;   // slot 20
	virtual bool GetRecord(uint32_t idx, int32_t *a, cRZRect *r) = 0;   // slot 21
	virtual void ClearExtraObjs() = 0;   // slot 22
	virtual int32_t AddItemFull(int32_t a, int32_t b, const cIGZString &text, int32_t f04, int32_t f0C, int32_t f10, int32_t f14) = 0;   // slot 23
	virtual int32_t AddItemText(int32_t a, int32_t b, const cIGZString &text, int32_t f04) = 0;   // slot 24
	virtual int32_t InsertNode(TV_NodeInsertInfo_009D3A7A *insertInfo) = 0;   // slot 25
	virtual void Reparent(int32_t id, int32_t newParent, int32_t pos) = 0;   // slot 26
	virtual bool RemoveItem(int32_t id) = 0;   // slot 27
	virtual void PullBack() = 0;
	virtual bool GetItemInfo(int32_t id, cItemInfoF2 *info) = 0;   // slot 29
	virtual bool SetItemInfo(int32_t id, const cItemInfoF2 *info) = 0;   // slot 30
	virtual cIGZString *GetItemText(int32_t id) = 0;   // slot 31
	virtual bool SetItemText(int32_t id, const cIGZString &v) = 0;
	virtual int32_t GetItemInt1C(int32_t id) = 0;
	virtual bool SetItemInt1C(int32_t id, int32_t value) = 0;
	virtual int32_t GetItemField(int32_t id, int32_t which) = 0;
	virtual bool SetItemField(int32_t id, int32_t which, int32_t v) = 0;   // slot 36
	virtual void SetObj(cIGZObjF2 *obj) = 0;
	virtual cIGZObjF2 *GetItemObj(int32_t id) = 0;
	virtual bool SetItemObj(int32_t id, cIGZObjF2 *o) = 0;   // slot 39
	virtual int32_t GetArr(int32_t index) = 0;
	virtual void SetArr(int32_t index, int32_t value) = 0;
	virtual int32_t GetItemField2(int32_t id, int32_t which) = 0;
	virtual bool SetItemField2(int32_t id, int32_t which, int32_t v) = 0;   // slot 43
	virtual bool GetItemFlag44(int32_t id) = 0;
	virtual bool SetItemFlag44(int32_t id, bool v) = 0;
	virtual bool GetNodeVisible(int32_t id) = 0;
	virtual bool SetNodeVisible(int32_t id) = 0;
	virtual int32_t GetItemInt88(int32_t id) = 0;
	virtual bool GetChildIds(int32_t id, int32_t *out) = 0;   // slot 49
	virtual bool GetItemFlag46(int32_t id) = 0;
	virtual int32_t GetItemFirstChild(int32_t id) = 0;
	virtual int32_t GetItemInt4(int32_t id) = 0;
	virtual int32_t GetCount() = 0;
	virtual int32_t GetFirstId() = 0;
	virtual bool GetItemIds(int32_t *out) = 0;
	virtual bool Select(int32_t id, bool force) = 0;   // slot 56
	virtual bool Deselect(int32_t id) = 0;
	virtual bool ClearFlags46() = 0;
	virtual cGZWin *GetGZWin() = 0;   // slot 59 (0x009CFA36)
};
class cGZWinTreeView_009D3A7A : public cIGZWinTreeView_009D3A7A, public cGZWin
{
public:
	virtual bool QueryInterface(uint32_t iid, void **outPtr);
	virtual uint32_t AddRef();
	virtual uint32_t Release();
	virtual void SetFlagF(uint32_t mask, bool on);
	virtual bool GetFlagF(uint32_t mask);
	virtual void SetPair138(int32_t a, int32_t b);
	virtual void GetPair138(int32_t *a, int32_t *b);
	virtual void SetInt134(int32_t v);
	virtual void S8();
	virtual void SetPair16C(int32_t a, int32_t b);
	virtual void GetPair16C(int32_t *a, int32_t *b);
	virtual void SetInt128(int32_t v);
	virtual void S12();
	virtual void SetInt130(uint32_t v);
	virtual uint32_t GetInt130();
	virtual void SetInt124(uint32_t v);
	virtual uint32_t GetColor124();
	virtual void SetInt180(int32_t v);
	virtual int32_t GetInt180();
	virtual bool SetSlotObj(int32_t index, cIGZSizedF2 *obj, const cRZRect *rect);
	virtual int32_t AddSlotObj(cIGZSizedF2 *obj, const cRZRect *rect);
	virtual bool GetRecord(uint32_t idx, int32_t *a, cRZRect *r);
	virtual void ClearExtraObjs();
	virtual int32_t AddItemFull(int32_t a, int32_t b, const cIGZString &text, int32_t f04, int32_t f0C, int32_t f10, int32_t f14);
	virtual int32_t AddItemText(int32_t a, int32_t b, const cIGZString &text, int32_t f04);
	virtual int32_t InsertNode(TV_NodeInsertInfo_009D3A7A *insertInfo);   // 0x009D3A7A
	virtual void Reparent(int32_t id, int32_t newParent, int32_t pos);
	virtual bool RemoveItem(int32_t id);
	virtual void PullBack();
	virtual bool GetItemInfo(int32_t id, cItemInfoF2 *info);
	virtual bool SetItemInfo(int32_t id, const cItemInfoF2 *info);
	virtual cIGZString *GetItemText(int32_t id);
	virtual bool SetItemText(int32_t id, const cIGZString &v);
	virtual int32_t GetItemInt1C(int32_t id);
	virtual bool SetItemInt1C(int32_t id, int32_t value);
	virtual int32_t GetItemField(int32_t id, int32_t which);
	virtual bool SetItemField(int32_t id, int32_t which, int32_t v);
	virtual void SetObj(cIGZObjF2 *obj);
	virtual cIGZObjF2 *GetItemObj(int32_t id);
	virtual bool SetItemObj(int32_t id, cIGZObjF2 *o);
	virtual int32_t GetArr(int32_t index);
	virtual void SetArr(int32_t index, int32_t value);
	virtual int32_t GetItemField2(int32_t id, int32_t which);
	virtual bool SetItemField2(int32_t id, int32_t which, int32_t v);
	virtual bool GetItemFlag44(int32_t id);
	virtual bool SetItemFlag44(int32_t id, bool v);
	virtual bool GetNodeVisible(int32_t id);
	virtual bool SetNodeVisible(int32_t id);
	virtual int32_t GetItemInt88(int32_t id);
	virtual bool GetChildIds(int32_t id, int32_t *out);
	virtual bool GetItemFlag46(int32_t id);
	virtual int32_t GetItemFirstChild(int32_t id);
	virtual int32_t GetItemInt4(int32_t id);
	virtual int32_t GetCount();
	virtual int32_t GetFirstId();
	virtual bool GetItemIds(int32_t *out);
	virtual bool Select(int32_t id, bool force);
	virtual bool Deselect(int32_t id);
	virtual bool ClearFlags46();
	virtual cGZWin *GetGZWin();

	// overrides of cGZWin virtuals the class declares itself
	virtual bool DoMessage(cGZMessage &msg);   // 0x009CFD0B
	virtual bool Shutdown();   // 0x009D320F
	virtual bool GZPaint();   // 0x009D37C6
	virtual bool GZOnKeyDown(uint32_t key, uint32_t modifiers);   // 0x009D14BF
	virtual bool GZOnKeyUp(uint32_t key, uint32_t modifiers);   // 0x009CFF04
	virtual bool GZOnMouseDownL(int32_t x, int32_t z, uint32_t flags);   // 0x009D1031
	virtual bool GZOnMouseDownR(int32_t x, int32_t z, uint32_t flags);   // 0x009D135A
	virtual bool GZOnMouseMove(int32_t x, int32_t z, uint32_t flags);   // 0x009D2577
	virtual bool Init();
	virtual void SetArea(int32_t left, int32_t top, int32_t right, int32_t bottom);
	virtual bool GZOnMouseWheel(int32_t x, int32_t z, uint32_t flags, int32_t delta);

	cItemF2 *FindItem(int32_t id);   // 0x009D1EE1
	void Layout354F();   // 0x009D354F
	cItemF2 *ItemAtPoint(int32_t x, int32_t y);   // 0x009D0626
	void SetDrop(std::vector<cItemF2 *> *src, int32_t x, int32_t y);   // 0x009D067F
	void ClearFlag46Rec(cItemF2 *item, bool a, bool b);   // 0x009D0F85
	void PruneSelection();   // 0x009D0FD1
	void CreateSbA();   // 0x009D0112
	void CreateSbB();   // 0x009D01C0
	void DestroySbA();  // 0x009CFC7E
	void DestroySbB();  // 0x009CFCB3
	void PlaceBars();   // 0x009D026E
	void UpdateBars();  // 0x009D0331
	void SyncBars();    // 0x009D049B
	void EnsureRoot();   // 0x009D3312
	void Layout3956();   // 0x009D3956
	void Setup0888();   // 0x009D0888
	void UnlinkItem(cItemF2 *item);   // 0x009D1735
	void LayoutItem(cItemF2 *item, uint32_t *count, int32_t depth, uint32_t *maxWidth);   // 0x009D2FD6
	void DrawItem(cItemF2 *item, uint32_t *count, int32_t depth, std::vector<bool> *bits, int32_t flag);   // 0x009D17A8

	cGZWinTreeView_009D3A7A();   // 0x009D2BD1... (ctor 0x009D2BF0)
	virtual ~cGZWinTreeView_009D3A7A();   // 0x009D2D91 (body)

protected:
	uint32_t f0DC;                  // +0xDC
	std::map<int32_t, cItemF2 *> items;   // +0xE0
	std::vector<int32_t> vecEC;     // +0xEC
	std::vector<cItemF2 *> vecF8;   // +0xF8
	std::vector<cItemF2 *> vec;     // +0x104
	cItemF2 *root;                  // +0x110
	cIGZObjF2 *defObj;              // +0x114
	uint32_t count;                 // +0x118
	bool flag11C;                   // +0x11C
	bool dirty;                     // +0x11D
	bool b11E, b11F, b120, b121;
	uint8_t pad122[2];
	uint32_t int124;                // +0x124
	uint32_t int128;                // +0x128
	uint32_t int12C;                // +0x12C
	uint32_t int130;                // +0x130
	int32_t int134;                 // +0x134
	int32_t pair138a, pair138b;     // +0x138
	uint32_t f140, f144;
	uint32_t flags;                 // +0x148
	cIGZWinSurface *surf;           // +0x14C
	cIGZWinScrollbarX *sbA, *sbB;   // +0x150, +0x154
	uint32_t pos158, pad15C;
	uint32_t limit160, pad164, base168;
	int32_t pair16Ca, pair16Cb;     // +0x16C
	uint32_t f174, f178, f17C;
	int32_t int180;                 // +0x180
	cRZRect rect184;                // +0x184
	cRZRect rect194;                // +0x194
	cLIText emptyText;              // +0x1A4
	std::vector<cRecF2> recs;       // +0x1B8
};
#pragma code_seg(".text$009D3A7A")
int32_t cGZWinTreeView_009D3A7A::InsertNode(TV_NodeInsertInfo_009D3A7A *insertInfo)
{
	if (!flag11C)
		Layout3956();
	if (items.size() != 0)
	{
		cItemF2 *parent = FindItem(insertInfo->parentID);
		if (parent)
		{
			cItemF2 *item = new cItemF2;
			item->f04 = insertInfo->position;
			item->id = f0DC++;
			item->text.Copy(*insertInfo->info.text);
			item->f1C = insertInfo->info.f04;
			item->b44 = insertInfo->info.b2C;
			item->b45 = false;
			item->b46 = false;
			item->b4B = false;
			item->f34 = insertInfo->info.f08;
			item->f38 = insertInfo->info.f0C;
			item->f3C = insertInfo->info.f10;
			item->f40 = insertInfo->info.f14;
			if (insertInfo->info.obj)
				item->obj = insertInfo->info.obj;
			else
				item->obj = defObj;
			if (int128 < item->obj->Measure(0, 0))
				int128 = item->obj->Measure(0, 0);
			item->f24 = insertInfo->info.f1C;
			item->f28 = insertInfo->info.f20;
			item->f2C = insertInfo->info.f24;
			item->f30 = insertInfo->info.f28;
			item->parent = parent;
			int32_t pos = insertInfo->position;
			if (pos == -2)
			{
				parent->kids.push_front(item);
				parent->kidCount++;
			}
			else if (pos == -3)
			{
				parent->kids.push_back(item);
				parent->kidCount++;
			}
			else if (pos == -4)
			{
				std::list<cItemF2 *>::iterator it = parent->kids.begin();
				while (it != parent->kids.end())
				{
					if (F126TextCmp(&item->text, &(*it)->text))
						break;
					++it;
				}
				if (it == parent->kids.begin())
					parent->kids.push_front(item);
				else if (it == parent->kids.end())
					parent->kids.push_back(item);
				else
					parent->kids.insert(it, item);
				parent->kidCount++;
			}
			else
			{
				cItemF2 *sib = FindItem(pos);
				if (!sib)
					return -1;
				std::list<cItemF2 *>::iterator it = parent->kids.begin();
				while (it != parent->kids.end())
				{
					if (sib->id == (*it)->id)
						break;
					++it;
				}
				if (it == parent->kids.begin())
					parent->kids.push_front(item);
				else if (it == parent->kids.end())
					parent->kids.push_back(item);
				else
					parent->kids.insert(it, item);
				parent->kidCount++;
			}
			dirty = true;
			InvalidateSelfAndParents();
			int32_t key = item->id;
			items[key] = item;
			return item->id;
		}
	}
	return -1;
}
#pragma code_seg()
// needs-merge-with: src/o1/cGZWinF2/GZWinF2_126.cpp
// submitted: noratheexplora; model Claude Opus 5.6
// merge-into: src/o1/cGZWinF2/GZWinF2_126.cpp
// merge-vas: 009D3A7A

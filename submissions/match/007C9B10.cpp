#define GZ_UNKNOWN_NOVTABLE
#include <string.h>
#include <string>
#include "gzcom.h"
// cIGZString / cRZString copied from ep1/include (cIGZString made novtable: the original stores only the cRZString vptr)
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
// cRZString: the framework's cIGZString implementation over an STLport string.
// Layout (from the inline constructors in game code): cIGZString vptr
// (vtable 0x00A80810), the string at +4, the reference count at +0x10.

class cRZString : public cIGZString, public std::string
{
public:
	cRZString() : refCount(0) {}
	// (with its default arguments, also the copy constructor)
	cRZString(const cRZString &src, uint32_t position = 0, uint32_t count = (uint32_t)-1)
		: std::string(src, position, count), refCount(0) {}   // inline (ix1, 26 Nov): out-of-line COMDAT copy at 0x408BE0
	// (inline, with an inline operator=: the original's temporaries built
	// from const char * drop the destructor's vptr store, which only an
	// inline body lets cl do; the game-code copies at 0x408480 and
	// 0x4D7ED0 are out-of-line copies of these)
	cRZString(const char *src) : std::string(src), refCount(0) {}
	cRZString(char c, uint32_t count) : std::string(count, c), refCount(0) {}
	cRZString(const std::string &src);   // 0x00408B90
	cRZString &operator=(const cRZString &src) { std::string::operator=(src); return *this; }
	cRZString(const char *src, uint32_t length);
	cRZString(const cIGZString &src) : std::string(src.Data(), src.Strlen()), refCount(0) {}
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
#include <list>
#include <vector>
// cSC43DRender::cSC43DRender (007C9B10)
struct cISC43DRender                   // vtable 0xABAB60
{
    virtual bool QueryInterface(uint32_t riid, void **ppvObj) = 0;
    virtual uint32_t AddRef() = 0;
    virtual uint32_t Release() = 0;
    virtual void vfn_0x0c() = 0; virtual void vfn_0x10() = 0; virtual void vfn_0x14() = 0; virtual void vfn_0x18() = 0;
    virtual void vfn_0x1c() = 0; virtual void vfn_0x20() = 0; virtual void vfn_0x24() = 0; virtual void vfn_0x28() = 0;
    virtual void vfn_0x2c() = 0; virtual void vfn_0x30() = 0; virtual void vfn_0x34() = 0; virtual void vfn_0x38() = 0;
    virtual void vfn_0x3c() = 0; virtual void vfn_0x40() = 0; virtual void vfn_0x44() = 0; virtual void vfn_0x48() = 0;
    virtual void vfn_0x4c() = 0; virtual void vfn_0x50() = 0; virtual void vfn_0x54() = 0; virtual void vfn_0x58() = 0;
    virtual void vfn_0x5c() = 0; virtual void vfn_0x60() = 0; virtual void vfn_0x64() = 0; virtual void vfn_0x68() = 0;
    virtual void vfn_0x6c() = 0; virtual void vfn_0x70() = 0; virtual void vfn_0x74() = 0; virtual void vfn_0x78() = 0;
    virtual void vfn_0x7c() = 0; virtual void vfn_0x80() = 0; virtual void vfn_0x84() = 0; virtual void vfn_0x88() = 0;
    virtual void vfn_0x8c() = 0; virtual void vfn_0x90() = 0; virtual void vfn_0x94() = 0; virtual void vfn_0x98() = 0;
    virtual void vfn_0x9c() = 0; virtual void vfn_0xa0() = 0; virtual void vfn_0xa4() = 0; virtual void vfn_0xa8() = 0;
    virtual void vfn_0xac() = 0; virtual void vfn_0xb0() = 0; virtual void vfn_0xb4() = 0; virtual void vfn_0xb8() = 0;
    virtual void vfn_0xbc() = 0; virtual void vfn_0xc0() = 0; virtual void vfn_0xc4() = 0; virtual void vfn_0xc8() = 0;
    virtual void vfn_0xcc() = 0; virtual void vfn_0xd0() = 0; virtual void vfn_0xd4() = 0; virtual void vfn_0xd8() = 0;
    virtual void vfn_0xdc() = 0; virtual void vfn_0xe0() = 0; virtual void vfn_0xe4() = 0;
};
struct cISecondInterface               // vtable 0xABAB50
{
    virtual bool QueryInterface(uint32_t riid, void **ppvObj) = 0;
    virtual uint32_t AddRef() = 0;
    virtual uint32_t Release() = 0;
    virtual void vfn_b_0x0c() = 0;
};
struct cIThirdInterface                // vtable 0xABAB38
{
    virtual bool QueryInterface(uint32_t riid, void **ppvObj) = 0;
    virtual uint32_t AddRef() = 0;
    virtual uint32_t Release() = 0;
    virtual void vfn_c_0x0c() = 0; virtual void vfn_c_0x10() = 0; virtual void vfn_c_0x14() = 0;
};
class cSpinTimer
{
public:
    cSpinTimer(int mode);              // 0x88FEDF
    int mode;
    int pad;
    unsigned __int64 start;
    unsigned __int64 total;
};
class cSC4Camera { public: cSC4Camera(); char pad_0x000[0x470]; };        // 0x7F6DF0
class SC4DrawContext { public: SC4DrawContext(); char pad_0x000[0x200]; }; // 0x7D5F10
struct ViewRect
{
    int left, top, right, bottom;
    ViewRect() : left(0), top(0), right(0), bottom(0) {}
};
template <class T> class cRZAutoRefCount
{
public:
    cRZAutoRefCount() : pointer(0) {}
    ~cRZAutoRefCount() { if (pointer) pointer->Release(); }
    T *pointer;
};
struct cS3DColor
{
    float red, green, blue, alpha;
    cS3DColor(float r, float g, float b, float a) : red(r), green(g), blue(b), alpha(a) {}
};
struct TileState
{
    int x, y;
    bool valid;
    TileState() : x(0), y(0), valid(false) {}
};
struct DrawItem;
struct GridEntry;
struct cPendingItem { int field_0x00, field_0x04; };
struct cQueuedItem { int field_0x00[7]; };
struct cScreenShake { int field_0x00[16]; };
// TODO(layout): member types come from how the constructor initialises them; element types of the unnamed
// vectors and pointer targets of the unnamed smart pointers are not known.
class cSC43DRender : public cISC43DRender, public cISecondInterface, public cIThirdInterface
{
public:
    cSC43DRender();
    virtual bool QueryInterface(uint32_t riid, void **ppvObj);
    virtual uint32_t AddRef();
    virtual uint32_t Release();
    virtual void vfn_0x0c(); virtual void vfn_0x10(); virtual void vfn_0x14(); virtual void vfn_0x18();
    virtual void vfn_0x1c(); virtual void vfn_0x20(); virtual void vfn_0x24(); virtual void vfn_0x28();
    virtual void vfn_0x2c(); virtual void vfn_0x30(); virtual void vfn_0x34(); virtual void vfn_0x38();
    virtual void vfn_0x3c(); virtual void vfn_0x40(); virtual void vfn_0x44(); virtual void vfn_0x48();
    virtual void vfn_0x4c(); virtual void vfn_0x50(); virtual void vfn_0x54(); virtual void vfn_0x58();
    virtual void vfn_0x5c(); virtual void vfn_0x60(); virtual void vfn_0x64(); virtual void vfn_0x68();
    virtual void vfn_0x6c(); virtual void vfn_0x70(); virtual void vfn_0x74(); virtual void vfn_0x78();
    virtual void vfn_0x7c(); virtual void vfn_0x80(); virtual void vfn_0x84(); virtual void vfn_0x88();
    virtual void vfn_0x8c(); virtual void vfn_0x90(); virtual void vfn_0x94(); virtual void vfn_0x98();
    virtual void vfn_0x9c(); virtual void vfn_0xa0(); virtual void vfn_0xa4(); virtual void vfn_0xa8();
    virtual void vfn_0xac(); virtual void vfn_0xb0(); virtual void vfn_0xb4(); virtual void vfn_0xb8();
    virtual void vfn_0xbc(); virtual void vfn_0xc0(); virtual void vfn_0xc4(); virtual void vfn_0xc8();
    virtual void vfn_0xcc(); virtual void vfn_0xd0(); virtual void vfn_0xd4(); virtual void vfn_0xd8();
    virtual void vfn_0xdc(); virtual void vfn_0xe0(); virtual void vfn_0xe4();
    virtual void vfn_b_0x0c();
    virtual void vfn_c_0x0c(); virtual void vfn_c_0x10(); virtual void vfn_c_0x14();

    bool field_0x0c;
    std::vector<int> field_0x10;
    cRZString field_0x1c;
    cRZString field_0x30;
    cRZAutoRefCount<cIGZUnknown> field_0x44;
    cRZAutoRefCount<cIGZUnknown> owner;                       // +0x48
    bool field_0x4c, field_0x4d;
    int field_0x50, field_0x54, field_0x58, field_0x5c;
    bool field_0x60, field_0x61, field_0x62, field_0x63, field_0x64;
    bool backingStoreSaved;            // +0x65
    int viewportWidth, viewportHeight; // +0x68
    int field_0x70[4];
    int cameraX, cameraY;              // +0x80
    void *camera3D;                    // +0x88
    void *cameraControl;               // +0x8c
    int field_0x90, field_0x94;
    int field_0x98[16];
    void *field_0xd8;
    int field_0xdc, field_0xe0, field_0xe4;
    bool lightingEnabled;              // +0xe8
    bool fogEnabled;                   // +0xe9
    cS3DColor fogColor;                // +0xec
    float fogDensity;                  // +0xfc
    float fogStart, fogEnd;            // +0x100
    bool inUpdate;                     // +0x108
    bool field_0x109;
    float field_0x10c, field_0x110;
    cSC4Camera *camera;                // +0x114
    int field_0x118;
    SC4DrawContext *drawContext;       // +0x11c
    void *grid;                        // +0x120
    int field_0x124, field_0x128, field_0x12c, field_0x130;
    std::vector<int> drawLists[3];     // +0x134
    TileState field_0x158;
    std::vector<int> field_0x164;
    int field_0x170;
    bool field_0x174;
    int field_0x178, field_0x17c, field_0x180, field_0x184;
    std::list<cPendingItem> field_0x188, field_0x18c, field_0x190, field_0x194;
    void *terrainView;                 // +0x198
    int field_0x19c;
    bool field_0x1a0;
    int field_0x1a4;
    int field_0x1a8, field_0x1ac, field_0x1b0, field_0x1b4;
    float field_0x1b8;
    bool field_0x1bc;
    int field_0x1c0;
    std::vector<int> visibleEntries;   // +0x1c4
    bool busy;                         // +0x1d0
    std::list<cQueuedItem> field_0x1d4;
    int field_0x1d8;
    bool field_0x1dc;
    int field_0x1e0, field_0x1e4, field_0x1e8, field_0x1ec, field_0x1f0, field_0x1f4;
    int field_0x1f8;
    bool field_0x1fc, field_0x1fd;
    ViewRect unchangedArea;            // +0x200
    int field_0x210;
    int field_0x214;
    cSpinTimer frameTimer;             // +0x218
    int field_0x230;
    std::list<cScreenShake> shakes;    // +0x234
    int shakeCount;                    // +0x238
    int field_0x23c;
    cSpinTimer shakeTimer;             // +0x240
    int shakeX, shakeY;                // +0x258
    float lastShakeTime;               // +0x260
    int field_0x264;
    int field_0x268[8];
    int field_0x288, field_0x28c, field_0x290, field_0x294, field_0x298, field_0x29c;
    int field_0x2a0, field_0x2a4, field_0x2a8, field_0x2ac, field_0x2b0;
    int field_0x2b4, field_0x2b8, field_0x2bc, field_0x2c0, field_0x2c4, field_0x2c8;
    int field_0x2cc, field_0x2d0, field_0x2d4, field_0x2d8, field_0x2dc, field_0x2e0;
};
#pragma code_seg(".text$007C9B10")
cSC43DRender::cSC43DRender()
    : field_0x0c(false), field_0x4c(false), field_0x4d(true), field_0x50(0),
      field_0x54(0), field_0x58(0), field_0x5c(0), field_0x60(true), field_0x61(false), field_0x62(false),
      field_0x63(true), field_0x64(true), backingStoreSaved(false), viewportWidth(0), viewportHeight(0),
      cameraX(0), cameraY(0), camera3D(0), cameraControl(0), field_0x90(-1), field_0x94(-1), field_0xd8(0),
      field_0xdc(0), field_0xe0(0), field_0xe4(0), lightingEnabled(true), fogEnabled(false), fogColor(1.0f, 1.0f, 1.0f, 1.0f), fogDensity(1.0f), fogStart(10000.0f), fogEnd(15000.0f),
      inUpdate(false), field_0x109(false), field_0x10c(4096.0f), field_0x110(4096.0f), camera(0),
      field_0x118(0), drawContext(0), grid(0), field_0x124(0), field_0x128(0), field_0x12c(0), field_0x130(0),
      field_0x170(0), field_0x174(false), field_0x178(0), field_0x17c(0), field_0x180(0), field_0x184(0),
      terrainView(0), field_0x19c(0), field_0x1a0(false), field_0x1a4(0x5000), field_0x1a8(0), field_0x1ac(0),
      field_0x1b0(0), field_0x1b4(0), field_0x1b8(1.0f), field_0x1bc(false), field_0x1c0(0), busy(false),
      field_0x1d8(0), field_0x1dc(false), field_0x1e0(0), field_0x1e4(0x7fffffff), field_0x1e8(0),
      field_0x1ec(0), field_0x1f0(0), field_0x1f4(0x7fffffff), field_0x1fc(true), field_0x1fd(false),
      field_0x210(0x40), frameTimer(4), field_0x230(10000), shakeCount(0), shakeTimer(5), shakeX(0), shakeY(0),
      field_0x264(1), field_0x288(0), field_0x28c(0), field_0x290(0), field_0x294(0), field_0x298(0),
      field_0x29c(0), field_0x2a0(0), field_0x2a4(0), field_0x2a8(0), field_0x2ac(0), field_0x2b4(0),
      field_0x2b8(0), field_0x2bc(0), field_0x2c0(0), field_0x2c4(0), field_0x2c8(0), field_0x2cc(0),
      field_0x2d0(0), field_0x2d4(0), field_0x2d8(0), field_0x2dc(0), field_0x2e0(0)
{
    for (int i = 0; i < 4; ++i)
        field_0x70[i] = 0;
    camera = new cSC4Camera;
    drawContext = new SC4DrawContext;
}
#pragma code_seg()
// submitted: noratheexplora; model Claude Opus 5.6

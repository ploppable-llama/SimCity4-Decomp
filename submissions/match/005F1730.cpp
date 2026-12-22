// cSC4PylonOccupant::cSC4PylonOccupant (005F1730)
#include <ctype.h>
#define GZ_UNKNOWN_NOVTABLE
#include <string.h>
#include <string>
#include "gzcom.h"
// cIGZString / cRZString copied from ep1/include (codegen-only (tested: the plain form is worse): cIGZString is novtable, the original stores only the cRZString vptr)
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
	cRZString(const char *src);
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
// default fill value of an unset vector component
extern float g_unsetComponent_00B23B7C;

struct cS3DVector3 {
    float x, y, z;
    cS3DVector3() : x(g_unsetComponent_00B23B7C), y(g_unsetComponent_00B23B7C), z(g_unsetComponent_00B23B7C) {}
    cS3DVector3(float ax, float ay, float az) : x(ax), y(ay), z(az) {}
    void Set(float ax, float ay, float az) { x = ax; y = ay; z = az; }
    float &operator[](int i) { return (&x)[i]; }
};
struct cS3DMatrix3 {
    cS3DVector3 rows[3];
    // codegen-only (tested): __forceinline because the implicit ctor stays a call; the original expands it here
    __forceinline cS3DMatrix3() {}
    void SetColumn(int i, const cS3DVector3 &v) { rows[0][i] = v.x; rows[1][i] = v.y; rows[2][i] = v.z; }
    void SetIdentity()
    {
        SetColumn(0, cS3DVector3(1.0f, 0.0f, 0.0f));
        SetColumn(1, cS3DVector3(0.0f, 1.0f, 0.0f));
        SetColumn(2, cS3DVector3(0.0f, 0.0f, 1.0f));
    }
};
struct cS3DTransform {
    unsigned char changeCount;
    unsigned char changeFlags;
    cS3DMatrix3 rotation;    // +0x04
    cS3DVector3 position;    // +0x28
    float scale;             // +0x34
    // codegen-only (tested): __forceinline because plain inline leaves a call; the original expands it here
    __forceinline cS3DTransform() : changeCount(0), changeFlags(0) { SetIdentity(); }
    void SetIdentity()
    {
        rotation.SetIdentity();
        scale = 1.0f;
        position.Set(0.0f, 0.0f, 0.0f);
        changeFlags = 0;
        changeCount = 0;
    }
};
struct cS3DBox3 {
    cS3DVector3 min;
    cS3DVector3 max;
    cS3DBox3() { min.Set(1.0f, 1.0f, 1.0f); max.Set(0.0f, 0.0f, 0.0f); }
};

struct cISC4PylonOccupant {             // vtable 0xAA4F78
    virtual void vfn_0x00() = 0;
    virtual void vfn_0x04() = 0;
    virtual void vfn_0x08() = 0;
    virtual void vfn_0x0c() = 0;
    virtual void vfn_0x10() = 0;
};
struct cISecondInterface {             // vtable 0xA81174
    virtual void vfn_b_0x00() = 0;
    virtual void vfn_b_0x04() = 0;
    virtual void vfn_b_0x08() = 0;
    virtual void vfn_b_0x0c() = 0;
};

// cSC4Occupant, laid out as in the integrated constructor 0x5E9220
struct cOccupantInterface0 { virtual void a0() = 0; };
struct cOccupantInterface1 { virtual void b0() = 0; };
struct cPropertyBase0 { virtual void c0(); int field_0x4[4]; };
struct cPropertyBase1 { virtual void e0(); };
struct cPropertyHolder : cPropertyBase0, cPropertyBase1 {
    cPropertyHolder();
    ~cPropertyHolder();
    int field_0x18;
    unsigned type;
    unsigned char field_0x20;
};
struct cOccupantFlags { short field_0x0; char field_0x2; char field_0x3; };
struct cSC4Occupant : cOccupantInterface0, cOccupantInterface1, cPropertyHolder, cOccupantFlags {
    void *field_0x30;
    cSC4Occupant();                    // 0x5E9220
    virtual void a0();
    virtual void b0();
    virtual void c0();
    virtual void e0();
};

// cS3DModelInstanceBasic, laid out as in the integrated constructor 0x801CF0
struct cS3DModelInstanceBase {
    virtual void d0() = 0;
};
struct cS3DModelInstanceBasic : public virtual cS3DModelInstanceBase {
    int field_0x8, field_0xc;
    short field_0x10;
    int kind;                          // +0x14
    bool field_0x18, field_0x19;
    float field_0x1c[3];
    float field_0x28;
    virtual void own();
    void d0();
    cS3DModelInstanceBasic();          // 0x801CF0
};

template <class T> struct cRZAutoRefCount { T *p; cRZAutoRefCount() : p(0) {} ~cRZAutoRefCount() { if (p) p->Release(); } };
struct sTextureVertex { float x, y, z, u, v; };

struct cSC4PylonOccupant : cISC4PylonOccupant, cISecondInterface, cSC4Occupant, cS3DModelInstanceBasic {
    // TODO(layout): roles of several members below are unknown
    bool needsRebuild;                 // +0x68
    int state;                         // +0x6c
    int field_0x70;
    int pylonKind;                     // +0x74
    cRZAutoRefCount<cIGZUnknown> field_0x78;
    cS3DTransform transform;           // +0x7c
    cS3DBox3 bounds;                   // +0xb4
    cS3DBox3 worldBounds;              // +0xcc
    sTextureVertex vertices[4];        // +0xe4
    int field_0x134, field_0x138, field_0x13c, field_0x140;
    void *field_0x144;
    void *field_0x148;
    short callNumber;                  // +0x14c
    void *field_0x150;
    sTextureVertex callNumberVertices[4]; // +0x154, name is a guess
    bool selected;                     // +0x1a4
    bool field_0x1a5;
    int field_0x1a8;
    cRZString name;                    // +0x1ac
    cRZAutoRefCount<cIGZUnknown> field_0x1c0;

    cSC4PylonOccupant();
    ~cSC4PylonOccupant();
    virtual void vfn_0x00();
    virtual void vfn_0x04();
    virtual void vfn_0x08();
    virtual void vfn_0x0c();
    virtual void vfn_0x10();
    virtual void vfn_b_0x00();
    virtual void vfn_b_0x04();
    virtual void vfn_b_0x08();
    virtual void vfn_b_0x0c();
    virtual void a0();
    virtual void b0();
    virtual void c0();
    virtual void e0();
    virtual void own();
    virtual void d0();
};

#pragma code_seg(".text$005F1730")
cSC4PylonOccupant::cSC4PylonOccupant()
    : needsRebuild(true), state(1), field_0x70(0),
      field_0x134(0), field_0x138(0), field_0x13c(0), field_0x140(0), field_0x144(0), field_0x148(0),
      callNumber(0), field_0x150(0), selected(false), field_0x1a5(false), field_0x1a8(0)
{
    type = 0xa9b6d7de;
    kind = 3;
}
#pragma code_seg()
// submitted: noratheexplora; model Claude Opus 5.6

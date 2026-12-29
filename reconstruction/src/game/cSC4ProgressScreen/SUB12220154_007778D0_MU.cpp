#include <vector>
#define GZ_UNKNOWN_NOVTABLE
#include <string.h>
#include <string>
#include "gzcom.h"
// cIGZString / cRZString copied from ep1/include
// cIGZString: the GZCOM string interface (method order as in Scion; MSVC lays
// out each overload group in reverse).

class cIGZString : public cIGZUnknown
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
	cRZString();   // 0x578390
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
	virtual __forceinline ~cRZString() {}   // codegen-only: __forceinline, the original inlines it here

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
// A pixel format passed by value.
struct tSurfaceFormat_007778D0 { int type, flags; tSurfaceFormat_007778D0(int t, int f) : type(t), flags(f) {} tSurfaceFormat_007778D0(const tSurfaceFormat_007778D0 &o) : type(o.type), flags(o.flags) {} };
class cIGZFont_007778D0
{
public:
	virtual void vfn_0x00_007778D0();
	virtual unsigned AddRef();   // +0x4
	virtual unsigned Release();   // +0x8
	virtual void vfn_0x0c_007778D0(); virtual void vfn_0x10_007778D0(); virtual void vfn_0x14_007778D0(); virtual void vfn_0x18_007778D0();
	virtual void vfn_0x1c_007778D0(); virtual void vfn_0x20_007778D0(); virtual void vfn_0x24_007778D0(); virtual void vfn_0x28_007778D0();
	virtual void vfn_0x2c_007778D0(); virtual void vfn_0x30_007778D0(); virtual void vfn_0x34_007778D0(); virtual void vfn_0x38_007778D0();
	virtual void vfn_0x3c_007778D0(); virtual void vfn_0x40_007778D0(); virtual void vfn_0x44_007778D0(); virtual void vfn_0x48_007778D0();
	virtual void vfn_0x4c_007778D0(); virtual void vfn_0x50_007778D0(); virtual void vfn_0x54_007778D0(); virtual void vfn_0x58_007778D0();
	virtual void vfn_0x5c_007778D0(); virtual void vfn_0x60_007778D0(); virtual void vfn_0x64_007778D0(); virtual void vfn_0x68_007778D0();
	virtual void vfn_0x6c_007778D0(); virtual void vfn_0x70_007778D0(); virtual void vfn_0x74_007778D0(); virtual void vfn_0x78_007778D0();
	virtual void vfn_0x7c_007778D0(); virtual void vfn_0x80_007778D0(); virtual void vfn_0x84_007778D0(); virtual void vfn_0x88_007778D0();
	virtual int GetLineHeight();   // +0x8C
};
class cIGZFontSystem_007778D0
{
public:
	virtual void vfn_0x00_007778D0(); virtual void vfn_0x04_007778D0(); virtual void vfn_0x08_007778D0(); virtual void vfn_0x0c_007778D0();
	virtual void vfn_0x10_007778D0();
	virtual cIGZFont_007778D0 *GetFont(unsigned id);   // +0x14
};
class cIGZBuffer
{
public:
	virtual void vfn_0x00_007778D0();
	virtual unsigned AddRef();   // +0x4
	virtual unsigned Release();   // +0x8
	virtual bool Init(int width, int height, tSurfaceFormat_007778D0 format);   // +0xC
	virtual void vfn_0x10_007778D0(); virtual void vfn_0x14_007778D0(); virtual void vfn_0x18_007778D0(); virtual void vfn_0x1c_007778D0();
	virtual void vfn_0x20_007778D0(); virtual void vfn_0x24_007778D0(); virtual void vfn_0x28_007778D0(); virtual void vfn_0x2c_007778D0();
	virtual void vfn_0x30_007778D0(); virtual void vfn_0x34_007778D0(); virtual void vfn_0x38_007778D0(); virtual void vfn_0x3c_007778D0();
	virtual void vfn_0x40_007778D0(); virtual void vfn_0x44_007778D0(); virtual void vfn_0x48_007778D0(); virtual void vfn_0x4c_007778D0();
	virtual void vfn_0x50_007778D0(); virtual void vfn_0x54_007778D0(); virtual void vfn_0x58_007778D0(); virtual void vfn_0x5c_007778D0();
	virtual void vfn_0x60_007778D0(); virtual void vfn_0x64_007778D0(); virtual void vfn_0x68_007778D0(); virtual void vfn_0x6c_007778D0();
	virtual void vfn_0x70_007778D0(); virtual void vfn_0x74_007778D0();
	virtual int ConvertRGBValueToNative(int red, int green, int blue);   // +0x78
};
class cIGZGraphicSystem
{
public:
	virtual void vfn_0x00_007778D0(); virtual void vfn_0x04_007778D0(); virtual void vfn_0x08_007778D0();
	virtual bool CreateBuffer(cIGZBuffer **buffer);   // +0xC
};
class cIGZMessageServer_007778D0
{
public:
	virtual void vfn_0x00_007778D0(); virtual void vfn_0x04_007778D0(); virtual void vfn_0x08_007778D0(); virtual void vfn_0x0c_007778D0();
	virtual void vfn_0x10_007778D0();
	virtual void AddNotification(void *target, unsigned message);   // +0x14
};
class cIGZTexture_007778D0
{
public:
	virtual void vfn_0x00_007778D0();
	virtual unsigned AddRef();   // +0x4
	virtual unsigned Release();   // +0x8
};
cIGZFontSystem_007778D0 *GetFontSystem_007778D0();            // 0x913C72
extern cIGZMessageServer_007778D0 *gMessageServer_007778D0;   // 0xB43CCC
extern cIGZGraphicSystem *gGraphicSystem_007778D0;   // 0xB43C9C
template <class T> class cRZAutoRefCount
{
public:
	T *object;
	cRZAutoRefCount &operator=(T *other)
	{
		T *old = object;
		if (other != old)
		{
			if (other)
				other->AddRef();
			object = other;
			if (old)
				old->Release();
		}
		return *this;
	}
	T **AsPtr()
	{
		T *old = object;
		if (old)
		{
			object = 0;
			old->Release();
		}
		return &object;
	}
	T *operator->() const { return object; }
	operator T *() const { return object; }
};
class cTextureRef_007778D0 { public: cIGZTexture_007778D0 *object; void Set(cIGZTexture_007778D0 *other); };   // 0x5447B0
class cTextureResource_007778D0
{
public:
	cTextureResource_007778D0(unsigned type, unsigned group, unsigned instance, bool a, int b);   // 0x602B70
	~cTextureResource_007778D0();                                                                 // 0x602BE0
	void *vftable;
	cIGZTexture_007778D0 *object;
	char pad_0x08[0x28];
};
class cRandom_007778D0 { public: cRandom_007778D0(int seed); char pad_0x00[0x18]; };   // 0x913A5C
class cRZTimer_007778D0 { public: void Restart(); void SetElapsedTime(float milliseconds); char pad_0x00[0x18]; };   // 0x8905C4, 0x890501
bool LoadStringResource_007778D0(cRZString *out, unsigned group, unsigned instance, int flags);    // 0x603040
void ShuffleStrings_007778D0(cRZString *first, cRZString *last, cRandom_007778D0 *random);                  // 0x777700
// Declared without a body: the original calls this instantiation out of line.
namespace std { template <> void vector<cRZString>::push_back(const cRZString &value); }  // 0x4522F0
class cTextTicker_007778D0
{
public:
	void Init();
	void Shutdown();                            // 0x777760
	int Width() const { return right - left; }
	int Height() const { return bottom - top; }
	char pad_0x00[0xc];
	cRZAutoRefCount<cIGZBuffer> buffer;         // +0x0C
	char pad_0x10[8];
	cRZAutoRefCount<cIGZFont_007778D0> titleFont;        // +0x18
	cRZAutoRefCount<cIGZFont_007778D0> textFont;         // +0x1C
	std::vector<cRZString> messages;            // +0x20
	char pad_0x2c[0x68 - 0x2c];
	int colors[4];                              // +0x68
	int left, top, right, bottom;               // +0x78
	char pad_0x88[4];
	int margin;                                 // +0x8C
	char pad_0x90[4];
	int lineHeight;                             // +0x94
	cTextureRef_007778D0 texture;                        // +0x98
	char pad_0x9c[4];
	cRZTimer_007778D0 timer;                             // +0xA0
	bool initialized;                           // +0xB8
	bool alternateColors;                       // +0xB9
};
#pragma code_seg(".text$007778D0")
void cTextTicker_007778D0::Init()
{
	if (initialized)
		return;
	initialized = true;
	gMessageServer_007778D0->AddNotification(this, 0x26d31ec0);
	titleFont = GetFontSystem_007778D0()->GetFont(0xa9c7973);
	textFont = GetFontSystem_007778D0()->GetFont(0x4a9c7970);
	if (titleFont && textFont)
	{
		lineHeight = titleFont->GetLineHeight() * 2 + textFont->GetLineHeight() + margin + 0xf;
		cIGZGraphicSystem *graphicSystem = gGraphicSystem_007778D0;
		if (!graphicSystem->CreateBuffer(buffer.AsPtr()))
		{
			Shutdown();
			return;
		}
		if (!buffer->Init(Width(), Height(), tSurfaceFormat_007778D0(1, 0)))
		{
			Shutdown();
			return;
		}
		if (alternateColors)
		{
			colors[0] = buffer->ConvertRGBValueToNative(0xff, 0, 0);
			colors[3] = buffer->ConvertRGBValueToNative(0xff, 0xff, 0xff);
		}
		else
		{
			colors[0] = buffer->ConvertRGBValueToNative(0xff, 0xff, 0xff);
			colors[1] = buffer->ConvertRGBValueToNative(0x8a, 0x96, 0xbe);
			colors[2] = buffer->ConvertRGBValueToNative(0x76, 0x81, 0xa3);
			colors[3] = buffer->ConvertRGBValueToNative(0xbb, 0xcc, 0xcc);
		}
		{
			cTextureResource_007778D0 resource(0x856ddbac, 0x6a1eed2c, 0x4a2805ff, true, 0);
			if (!resource.object)
			{
				Shutdown();
				return;
			}
			texture.Set(resource.object);
		}
		cRZString message;
		unsigned instance = 0xa6deb35;
		while (LoadStringResource_007778D0(&message, 0x4a5cb171, instance, 0))
		{
			messages.push_back(message);
			++instance;
		}
		cRandom_007778D0 random(-1);
		ShuffleStrings_007778D0(messages.begin(), messages.end(), &random);
		timer.Restart();
		timer.SetElapsedTime(1000.0f);
	}
}
#pragma code_seg()
// submitted: noratheexplora; model Claude Opus 5.6

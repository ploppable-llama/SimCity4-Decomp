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
	cRZString();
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
	cRZString(const cIGZString &src);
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
#include <vector>
unsigned RZCharLength_005D8570(const char *text, unsigned length, int encoding);
int GetSystemEncoding_005D8570();

struct cGZGlyphTexture_005D8570 {
    virtual bool QueryInterface(uint32_t riid, void **ppvObj);
    virtual uint32_t AddRef();
    virtual uint32_t Release();
};
// ref-counting holder of a glyph texture (cRZAutoRefCount with its copy constructor)
template <class T> struct tGlyphRef_005D8570 {
    T *p;
    tGlyphRef_005D8570() : p(0) {}
    tGlyphRef_005D8570(const tGlyphRef_005D8570 &o) : p(o.p) { if (p) p->AddRef(); }
    ~tGlyphRef_005D8570() { if (p) p->Release(); }
    tGlyphRef_005D8570 &operator=(const tGlyphRef_005D8570 &o) { if (o.p != p) { if (o.p) o.p->AddRef(); T *old = p; p = o.p; if (old) old->Release(); } return *this; }
};
// a one-character cRZString temporary (its vptr and count stores are dead)
struct sCharString_005D8570 {
    virtual void QueryInterface();
    std::string text;
    int refCount;
    sCharString_005D8570(const char *p, unsigned n) : text(p, p + n), refCount(0) {}
};
struct sGlyphKey_005D8570 {
    cRZString text;
    int font;
};
struct cIGZTextSource_005D8570 {
    virtual void vfn_0x00_005D8570(); virtual void vfn_0x04_005D8570(); virtual void vfn_0x08_005D8570(); virtual void vfn_0x0c_005D8570();
    virtual void vfn_0x10_005D8570(); virtual void vfn_0x14_005D8570();
    virtual const char *Data();
    virtual int Size();
};
class GlyphTextureManager_005D8570 {
public:
    virtual void vfn_0x00_005D8570(); virtual void vfn_0x04_005D8570(); virtual void vfn_0x08_005D8570();
    virtual bool GetGlyphTexture_005D8570(sGlyphKey_005D8570 *key, tGlyphRef_005D8570<cGZGlyphTexture_005D8570> *out);
    void StringToGlyphTextureArray(sGlyphKey_005D8570 *key, cIGZTextSource_005D8570 *src, std::vector<tGlyphRef_005D8570<cGZGlyphTexture_005D8570> > *out);
};
#pragma code_seg(".text$005D8570")
void GlyphTextureManager_005D8570::StringToGlyphTextureArray(sGlyphKey_005D8570 *key, cIGZTextSource_005D8570 *src, std::vector<tGlyphRef_005D8570<cGZGlyphTexture_005D8570> > *out)
{
    out->erase(out->begin(), out->end());
    int encoding = GetSystemEncoding_005D8570();
    int left = src->Size();
    int offset = 0;
    sGlyphKey_005D8570 charKey_005D8570(*key);
    while (left > 0) {
        const char *p = src->Data() + offset;
        unsigned n = RZCharLength_005D8570(p, left, encoding);
        sCharString_005D8570 ch_005D8570(p, n);
        charKey_005D8570.text.assign(ch_005D8570.text.begin(), ch_005D8570.text.end());
        tGlyphRef_005D8570<cGZGlyphTexture_005D8570> glyph;
        if (GetGlyphTexture_005D8570(&charKey_005D8570, &glyph))
            out->push_back(glyph);
        offset += n;
        left -= n;
    }
}
#pragma code_seg()
// submitted: ploppable-llama; model claude-opus-5-5

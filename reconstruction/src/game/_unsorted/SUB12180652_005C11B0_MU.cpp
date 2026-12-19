#include <string>
#include <vector>
// The game's STLport copies char* ranges with a __copy byte loop, not memmove.
namespace _STL { template <> struct _OKToMemCpy<char, char> { typedef __false_type _Type; static _Type _Ret() { return _Type(); } }; }
#include "gzcom.h"





#if 1
// (game-code lineage: the interface's base has no vtable store either)
class __declspec(novtable) cIGZUnknownNV { public: virtual bool QueryInterface(uint32_t riid, void **ppvObj) = 0; virtual uint32_t AddRef() = 0; virtual uint32_t Release() = 0; };
class __declspec(novtable) cIGZString : public cIGZUnknownNV
#else
class __declspec(novtable) cIGZString : public cIGZUnknown
#endif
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
	cRZString() : refCount(0) {}
	// (with its default arguments, also the copy constructor)
	cRZString(const cRZString &src, uint32_t position = 0, uint32_t count = (uint32_t)-1) : std::string(src, position, count), refCount(0) {}
	cRZString(const char *src) : std::string(src), refCount(0) {}
	cRZString(const char *src, uint32_t length) : std::string(src, length), refCount(0) {}
	cRZString(const cIGZString &src);
	cRZString(char c, uint32_t count) : std::string(count, c), refCount(0) {}
	cRZString(const std::string &src) : std::string(src), refCount(0) {}
	cRZString &operator=(const cRZString &src) { std::string::operator=(src); return *this; }
	virtual ~cRZString() {}

	void MakeLower();
	cRZString Mid(uint32_t position, uint32_t count) const;
	cRZString Left(uint32_t count) const;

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

#define VP_(a,b) a##b
#define VP(a,b) VP_(a,b)
#define V1 virtual void VP(vslot,__COUNTER__)();
#define V4 V1 V1 V1 V1
#define V16 V4 V4 V4 V4
bool RZSplitString_0092B139_005C11B0(const char *s, uint32_t len, char delim, cRZString *out, uint32_t *count);   // 0x00910BD3
int SpecAtoi_005C11B0(const char *s);   // 0x0090FE93
unsigned long RZHexToULong_005C11B0(const char *s);   // 0x0090FCEF
extern "C" int atoi(const char *s);
double RZStringToDouble_005C11B0(const char *s);   // 0x00910991
struct IGfx_005C11B0 { V16 V16 V1 V1 virtual int MakeColor(int r, char g, int b); };
struct IFw_005C11B0 { V4 V1 virtual void GetService(unsigned int a, unsigned int b, void* out); };
IFw_005C11B0* RZGetFramework();
struct GfxPtr_005C11B0 {
    IGfx_005C11B0* p;
    GfxPtr_005C11B0();
    ~GfxPtr_005C11B0();
    __forceinline IGfx_005C11B0* operator->() { return p; }
};
struct GfxPtr2_005C11B0 {
    IGfx_005C11B0* p;
    __forceinline GfxPtr2_005C11B0() {
        p = 0;
        IFw_005C11B0* f = RZGetFramework();
        if (f) f->GetService(0xc416025c, 0x73283c, &p);
    }
    ~GfxPtr2_005C11B0();
    __forceinline IGfx_005C11B0* operator->() { return p; }
};
struct IStyle_005C11B0 {
    V4 V4 V4 V1 V1
    virtual void SetColors(int c, int bg);
    V1
    virtual void SetAA(int a);
    V1
    virtual void SetGamma(float f);
    V1
    virtual void SetSharp(float f);
    V4 V4 V1
    virtual void SetScale(float x, float y);
    V1
    virtual void SetAdvance(float a, float b);
    V1
    virtual void SetSpacing(int c, int l);
};
struct IFontMgr_005C11B0 { V4 V4 V1 V1 V1 virtual IStyle_005C11B0* Create(cRZString& name, char a, unsigned int size, unsigned int flags, int b); };
IFontMgr_005C11B0* RZ_FO_005C11B0();
void* RZ_WCM_005C11B0();
#pragma code_seg(".text$005C11B0")
IStyle_005C11B0* FUN_005c11b0_005C11B0(const cRZString* spec, unsigned int* outId)
{
    IFontMgr_005C11B0* fm = RZ_FO_005C11B0();
    if (fm != 0)
    {
        int aa = 0;
        int color = 0;
        int bg = 0;
        float gamma = 0.0f;
        float sharp = 0.0f;
        float xs = 1.0f;
        float ys = 1.0f;
        int charsp = 0;
        int linesp = 0;
        float adv = 1.0f;
        bool flag = false;
        cRZString parts[4];
        unsigned int n1 = 4;
        RZSplitString_0092B139_005C11B0(spec->data(), spec->size(), ',', parts, &n1);
        unsigned int size = SpecAtoi_005C11B0(parts[1].c_str());
        cRZString kv[12];
        unsigned int n2 = 12;
        unsigned int flags = 0;
        {
            RZSplitString_0092B139_005C11B0(parts[2].data(), parts[2].size(), '|', kv, &n2);
            for (unsigned int i = 0; i < n2; ++i)
            {
                cRZString key(kv[i]);
                cRZString val;
                int pos = key.Find("=", 0, true);
                if (pos > 0)
                {
                    val = key.Mid(pos + 1, (uint32_t)-1);
                    key = key.Left(pos);
                }
                key.MakeLower();
                val.MakeLower();
                if (key == "bold")
                {
                    flags |= 1;
                }
                else
                {
                    if (key == "italic")
                    {
                        flags |= 2;
                    }
                    else
                    {
                        if (key == "under" || key == "underline")
                        {
                            flags |= 4;
                        }
                        else
                        {
                            if (key == "strike" || key == "strikethrough")
                            {
                                flags |= 8;
                            }
                            else
                            {
                                if (key == "shadow")
                                {
                                    flags |= 0x10;
                                }
                                else
                                {
                                    if (key == "aa")
                                    {
                                        if (val == "none")
                                        {
                                            aa = 1;
                                        }
                                        else
                                        {
                                            if (val == "color")
                                            {
                                                aa = 2;
                                            }
                                            else
                                            {
                                                if (val == "bg" || val == "background")
                                                {
                                                    aa = 3;
                                                }
                                            }
                                        }
                                    }
                                    else
                                    {
                                        if (key == "color" || key == "bgcolor")
                                        {
                                            cRZString cp[3];
                                            unsigned int n3 = 3;
                                            int r = 0;
                                            int g = 0;
                                            int b = 0;
                                            RZSplitString_0092B139_005C11B0(val.data(), val.size(), ',', cp, &n3);
                                            if (cp[0].Strlen() > 0)
                                            {
                                                r = atoi(cp[0].ToChar());
                                            }
                                            if (cp[1].Strlen() > 0)
                                            {
                                                g = atoi(cp[1].ToChar());
                                            }
                                            if (cp[2].Strlen() > 0)
                                            {
                                                b = atoi(cp[2].ToChar());
                                            }
                                            if (key == "color")
                                            {
                                                color = GfxPtr_005C11B0()->MakeColor(r, g, b);
                                            }
                                            else
                                            {
                                                bg = GfxPtr_005C11B0()->MakeColor(r, g, b);
                                            }
                                            flag = true;
                                        }
                                        else
                                        {
                                            if (key == "gamma")
                                            {
                                                if (val.Strlen() > 0)
                                                {
                                                    gamma = (float)RZStringToDouble_005C11B0(val.ToChar());
                                                }
                                            }
                                            else
                                            {
                                                if (key == "sharpness")
                                                {
                                                    if (val.Strlen() > 0)
                                                    {
                                                        sharp = (float)RZStringToDouble_005C11B0(val.ToChar());
                                                    }
                                                }
                                                else
                                                {
                                                    if (key == "xscale")
                                                    {
                                                        if (val.Strlen() > 0)
                                                        {
                                                            xs = (float)RZStringToDouble_005C11B0(val.ToChar());
                                                        }
                                                    }
                                                    else
                                                    {
                                                        if (key == "yscale")
                                                        {
                                                            if (val.Strlen() > 0)
                                                            {
                                                                ys = (float)RZStringToDouble_005C11B0(val.ToChar());
                                                            }
                                                        }
                                                        else
                                                        {
                                                            if (key == "linespacing")
                                                            {
                                                                if (val.Strlen() > 0)
                                                                {
                                                                    linesp = atoi(val.ToChar());
                                                                }
                                                            }
                                                            else
                                                            {
                                                                if (key == "charspacing")
                                                                {
                                                                    if (val.Strlen() > 0)
                                                                    {
                                                                        charsp = atoi(val.ToChar());
                                                                    }
                                                                }
                                                                else
                                                                {
                                                                    if (key == "xadvancescale")
                                                                    {
                                                                        if (val.Strlen() > 0)
                                                                        {
                                                                            adv = (float)RZStringToDouble_005C11B0(val.ToChar());
                                                                        }
                                                                    }
                                                                }
                                                            }
                                                        }
                                                    }
                                                }
                                            }
                                        }
                                    }
                                }
                            }
                        }
                    }
                }
            }
        }
        *outId = RZHexToULong_005C11B0(parts[3].c_str());
        IStyle_005C11B0* style;
            cRZString name(parts[0]);
            style = fm->Create(name, 0, size, flags, 1);
            if (style != 0 && RZ_WCM_005C11B0() != 0)
            {
                if (aa != 0)
                {
                    style->SetAA(aa);
                }
                if (flag)
                {
                    style->SetColors(color, bg);
                }
                else
                {
                    GfxPtr2_005C11B0 gp;
                    style->SetColors(gp->MakeColor(0, 0, 0), 0x8000000);
                }
                if (gamma != 0.0f)
                {
                    style->SetGamma(gamma);
                }
                if (sharp != 0.0f)
                {
                    style->SetSharp(sharp);
                }
                if (xs != 1.0f || ys != 1.0f)
                {
                    style->SetScale(xs, ys);
                }
                if (charsp != 0 || linesp != 0)
                {
                    style->SetSpacing(charsp, linesp);
                }
                if (adv != 1.0f)
                {
                    style->SetAdvance(adv, 1.0f);
                }
            }
        return style;
    }
    else
    {
        return 0;
    }
}
#pragma code_seg()




// submitted: ploppable-llama; model claude-opus-5-5

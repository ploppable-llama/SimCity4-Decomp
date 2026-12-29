//@@block 005E8320
#include <string>
#include <map>
typedef unsigned int uint32_t;
class __declspec(novtable) cIGZUnknown { public: virtual bool QueryInterface(uint32_t riid, void **ppvObj) = 0; virtual uint32_t AddRef() = 0; virtual uint32_t Release() = 0; };
class __declspec(novtable) cIGZString : public cIGZUnknown
{
public:
	virtual void FromChar(const char *otherStr) = 0;
	virtual void FromChar(const char *otherStr, uint32_t length) = 0;
	virtual const char *ToChar() const = 0;
	virtual const char *Data() const = 0;
	virtual uint32_t Strlen() const = 0;
	virtual uint32_t Find(const char *needle, uint32_t position, bool caseSensitive) const = 0;
};
class cRZString : public cIGZString, public std::string
{
public:
	cRZString() : refCount(0) {}
	cRZString(const cRZString &src, uint32_t position = 0, uint32_t count = (uint32_t)-1) : std::string(src, position, count), refCount(0) {}
	cRZString &operator=(const cRZString &src);
	virtual ~cRZString() {}
	virtual bool QueryInterface(uint32_t riid, void **ppvObj);
	virtual uint32_t AddRef();
	virtual uint32_t Release();
	virtual void FromChar(const char *otherStr);
	virtual void FromChar(const char *otherStr, uint32_t length);
	virtual const char *ToChar() const;
	virtual const char *Data() const;
	virtual uint32_t Strlen() const;
	virtual uint32_t Find(const char *needle, uint32_t position, bool caseSensitive) const;
	bool BeginsWith(const char *s, uint32_t n) const;
	cRZString Substr(uint32_t pos, uint32_t n) const;
	bool operator<(const cRZString &o) const;
protected:
	uint32_t refCount;
};
extern cRZString gPrefix_005E8320_005E8320;
extern "C" int __cdecl IsAlpha_9EF61D_005E8320(int c);

typedef std::map<cRZString, unsigned long> PropMap_005E8320;
struct cPropHolder_005E8320 { char pad_0xad[0x18]; PropMap_005E8320 props; };
struct cPropSrc_005E8320 { virtual void s0_005E8320(); virtual void s1(); virtual void s2(); virtual cPropHolder_005E8320 *GetProps(); };
struct cOwner_005E8320 {
    virtual void o0_005E8320(); virtual void o1(); virtual void o2_005E8320(); virtual void o3_005E8320(); virtual void o4_005E8320(); virtual void o5_005E8320();
    virtual void o6_005E8320(); virtual void o7_005E8320(); virtual void o8_005E8320(); virtual void o9_005E8320(); virtual void o10_005E8320(); virtual void o11_005E8320();
    virtual void o12_005E8320(); virtual void o13_005E8320(); virtual void o14_005E8320(); virtual void o15_005E8320(); virtual void o16_005E8320(); virtual void o17_005E8320();
    virtual cPropSrc_005E8320 *GetSrc();
};
struct Slf_005E8320 {
    virtual void v0_005E8320(); virtual void v1_005E8320(); virtual void v2_005E8320(); virtual void v3(); virtual void v4(); virtual void v5_005E8320();
    virtual void v6_005E8320(); virtual void v7_005E8320();
    virtual void OnProp_005E8320(cRZString *name, cRZString *value, unsigned long *data);
    cOwner_005E8320 *a4;
    void InitEffectsList();
};
#pragma code_seg(".text$005E8320")
void Slf_005E8320::InitEffectsList()
{
    cOwner_005E8320 *o = a4;
    if (o) {
        cPropSrc_005E8320 *src = o->GetSrc();
        if (src) {
            cPropHolder_005E8320 *h = src->GetProps();
            if (h) {
                for (PropMap_005E8320::iterator it = h->props.begin(); it != h->props.end(); ++it) {
                    cRZString name((*it).first);
                    if (name.BeginsWith(gPrefix_005E8320_005E8320.ToChar(), gPrefix_005E8320_005E8320.Strlen())) {
                        cRZString value(name.Substr(gPrefix_005E8320_005E8320.Strlen(), (uint32_t)-1));
                        if (IsAlpha_9EF61D_005E8320(*value.ToChar())) {
                            uint32_t pos = value.Find("_", 0, true);
                            if (pos != (uint32_t)-1)
                                value = value.Substr(pos + 1, (uint32_t)-1);
                        }
                        OnProp_005E8320(&name, &value, &(*it).second);
                    }
                }
            }
        }
    }
}
#pragma code_seg()

// submitted: wave19-b; model claude-opus-5-5

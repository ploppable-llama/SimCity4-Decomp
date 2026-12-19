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

// cADVString_0043EC30 (ctor 0x417A30): a cSLString, 0x20 bytes, cRZString based
class cADVString_0043EC30 : public cRZString
{
public:
    cADVString_0043EC30(const char *s);            // 0x00417A30
    bool Load(int a, int b);              // 0x00603300
    bool ConvertTokens(int a, int b);     // 0x00602FB0
    char pad_0x14[0xc];
};
struct Info { unsigned char flags; char pad_0x1; short s; cRZString text; };
struct Repo_0043EC30 { V4 V1 V1 virtual Info *Find(uint32_t id); virtual void Store(uint32_t id, Info *i); };
struct Lua_0043EC30 {
  V4 V1 V1
  virtual int GetTop();
  virtual void SetTop(int n);
  V4
  virtual int Type(int i);
  V1
  virtual char IsBool(int i);
  V4 V4
  virtual double ToNumber(int i);
  virtual const char *ToString(int i);
  V4 V1 V1
  virtual void PushNumber(double d);
  V1
  virtual void PushString(const char *s);
  V1 V1 V1
  virtual void GetGlobal(const char *s);
  virtual void GetTable(int i);
  V4 V4 V4
  virtual int Call(int a, int b);
  V4 V4 V4
  virtual void Copy(int i);
  V4 V1 V1 V1
  virtual char IsFn(int i);
};
struct Scr_0043EC30 { V4 V4 V1 V1 virtual Lua_0043EC30 *GetLua(); V4 V1 V1 V1 virtual void Lock(void *o); virtual void Unlock(); };
struct Rec_0043EC30 { char pad_0x0[0x30]; __int64 a; __int64 b; };
class cI206077D2_0043EC30 { public: V1 V1 virtual void Release(); V1 V1 V1 V1 V1 V1 V1 virtual void SetA(int v); V1 virtual void SetB(int v); };
template <class T> class cRZAutoRefCount
{
public:
    cRZAutoRefCount() : p(0) {}
    ~cRZAutoRefCount() { if (p) p->Release(); }
    void **AsPPVoid();   // 0x004F20A0
    T *operator->() const { return p; }
    operator T *() const { return p; }
    T *p;
};
struct Cat_0043EC30 { V16 V16 V4 V4 virtual Rec_0043EC30 *Get(uint32_t id); };
struct cICOMLib_0043EC30 { V1 V1 V1 virtual void Make(uint32_t a, uint32_t b, void **out); };
cICOMLib_0043EC30 *GZCOM();
extern Scr_0043EC30 *DAT_00b207c0_0043EC30;
extern Repo_0043EC30 *DAT_00b43db4_0043EC30;
extern Cat_0043EC30 *DAT_00b43d68_0043EC30;
extern const char *PTR_s_advices_00b07e5c_0043EC30;
struct Advice_0043EC30 {
  V4 V4 V4 V1 V1 V1 virtual char Has_0043EC30(int f);
  V4 V4 virtual void Show(cI206077D2_0043EC30 *d);
  char pad_0x4[0x84]; int m88; uint32_t m8c;
  char FUN_0043ec30();
};

#pragma code_seg(".text$0043EC30")
char Advice_0043EC30::FUN_0043ec30()
{
    Scr_0043EC30 *scr = DAT_00b207c0_0043EC30;
    scr->Lock(this);
    char result = 0;
    Lua_0043EC30 *L = scr->GetLua();
    Repo_0043EC30 *repo = DAT_00b43db4_0043EC30;
    Info info;
    Info *p = repo->Find(m8c);
    if (p)
    {
        info.flags = p->flags;
        info.s = p->s;
        info.text = p->text;
    }
    else
    {
        info.flags = 1;
        info.s = 0;
    }
    int top = L->GetTop();
    L->GetGlobal(PTR_s_advices_00b07e5c_0043EC30);
    L->Copy(-1);
    L->PushNumber((double)m88);
    L->GetTable(-2);
    if (!L->IsFn(-1))
    {
        L->SetTop(top);
        scr->Unlock();
        return 0;
    }
    L->PushString("condition");
    L->GetTable(-2);
    if (L->Call(0, 1) == 0)
    {
        if (L->Type(-1) == 4)
        {
            const char *s = L->ToString(-1);
            cADVString_0043EC30 tmp_0043EC30(s);
            if (tmp_0043EC30.Load(1, 0))
            {
                tmp_0043EC30.ConvertTokens(0, 1);
                info.text.Copy(tmp_0043EC30);
                info.flags &= 0xfc;
            }
            else
            {
                info.text.FromChar(s);
                info.flags &= 0xfc;
            }
        }
        else if (L->IsBool(-1))
        {
            int v = (int)L->ToNumber(-1);
            if (v == 0)
            {
                info.flags = info.flags & 0xfd | 1;
            }
            else if (v == 1)
            {
                if (!(info.flags & 4))
                {
                    result = 1;
                    Rec_0043EC30 *c = DAT_00b43d68_0043EC30->Get(m8c);
                    cRZAutoRefCount<cI206077D2_0043EC30> d;
                    GZCOM()->Make(0x6a26d049, 0x6a26d050, d.AsPPVoid());
                    __int64 a;
                    if (c)
                        a = c->a;
                    else
                        a = 0;
                    d->SetA((int)a);
                    if (c)
                        a = c->b;
                    else
                        a = 0;
                    d->SetB((int)a);
                    Show(d);
                }
                info.flags = 6;
            }
        }
    }
    else
    {
        cRZString err;
        err.Sprintf("cSC4RewardAdvice::GetTrigger() -- error while executing a trigger script.\n Script GUID %0X.", m8c);
    }
    repo->Store(m8c, &info);
    L->SetTop(top);
    scr->Unlock();
    if (result)
        result = !Has_0043EC30(0x80);
    return result;
}
#pragma code_seg()
// submitted: ploppable-llama; model claude-opus-5-5

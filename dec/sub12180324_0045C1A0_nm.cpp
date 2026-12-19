#include <string>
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
	void Trim();   // 0x0090E8A6
	cRZString *Assign(const cRZString &src);   // 0x00424380 (out-of-line operator=)
	cRZString Mid(uint32_t position, uint32_t count) const;   // 0x0090EA57
	bool BeginsWith(const char *prefix, uint32_t length);   // 0x0090E443
	cRZString SplitToken(const char *delimiters);   // 0x0090E98C (d16)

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
void __cdecl FUN_0090cf63(void*);
extern void* VT_00a80810[];
struct Vec_0045C1A0 { int x, y, z; };
struct Var_0045C1A0 {
    char d[0x14];
    Var_0045C1A0(const Vec_0045C1A0&);
    Var_0045C1A0(unsigned);
    Var_0045C1A0(int);
    ~Var_0045C1A0();
};
struct OBuf { V4 V1 virtual const char* GetStr(); V1 virtual void Set(int, const Var_0045C1A0&); V1 V1 virtual void Fn(int); };
struct E { V16 V16 V16 V4 V1 V1 V1 virtual void Get(cRZString*); };
struct F { V4 V4 V1 virtual bool Ok(); };
struct D { V4 V1 virtual E* GetE(int); virtual F* GetF(int); };
struct Msg {
    V4 virtual unsigned Id(); V4 virtual unsigned Sub(); virtual D* Data(); V4 virtual OBuf* Out();
    V4 virtual int A(); V1 V1 V1 virtual int B();
};
struct Cmd_0045C1A0 {
    V16 virtual void* Arg(int);
    char d[0x38];
    Cmd_0045C1A0(const char*);
    int Argc();
    ~Cmd_0045C1A0();
};
struct B1 {
    V4 V4 V4 V1 virtual void SetA(void*); V1 V1 V1 virtual void SetB(void*);
    V4 virtual int Get(); virtual void Do(int);
};
struct B2 { virtual bool DoMessage(Msg*); };
struct City : B1, B2 {
    char p0[0x74-8]; Vec_0045C1A0 f74; char p80[0x9c-0x80]; Vec_0045C1A0 f9c; char pa8[0x118-0xa8]; unsigned f118; unsigned f11c;
    void WriteRegionViewThumbnail(int, int, bool);
    virtual bool DoMessage(Msg*);
};
#pragma code_seg(".text$0045C1A0")
bool City::DoMessage(Msg* m)
{
    unsigned id = m->Id();
    D* d = m->Data();
    OBuf* o = m->Out();
    switch (id)
    {
    case 0x26c63343:
    {
        int a = (int)m->Data();
        int b = m->A();
        WriteRegionViewThumbnail(a, b, m->B() != 0);
        return true;
    }
    case 0x230e27ac:
    {
        Cmd_0045C1A0 cmd(m->Out()->GetStr());
        Cmd_0045C1A0* pc = &cmd;
        switch (m->Sub())
        {
        case 0xea73fcd8:
            if (cmd.Argc() >= 2)
                SetB(pc->Arg(1));
            break;
        case 0xea73fcc2:
            if (cmd.Argc() >= 2)
                SetA(pc->Arg(1));
            break;
        }
        return true;
    }
    case 0x6bac4b40:
    {
        cRZString l;
        d->GetE(0)->Get(&l);
        if (l.size())
            SetA(&l);
        break;
    }
    case 0x8bb5eae9:
        o->Set(0, Var_0045C1A0(Get()));
        return true;
    case 0xabac4a22:
        o->Set(0, Var_0045C1A0(f118));
        o->Set(1, Var_0045C1A0(f11c));
        return true;
    case 0xcbac4b3f:
        o->Set(0, Var_0045C1A0(f74));
        return true;
    case 0xabb5eaeb:
    {
        F* f = d->GetF(0);
        if (!f || f->Ok())
            Do(1);
        else
            o->Fn(2);
        return true;
    }
    case 0xebac4b41:
        o->Set(0, Var_0045C1A0(f9c));
        return true;
    case 0xebac4b42:
    {
        cRZString l;
        d->GetE(0)->Get(&l);
        if (l.size())
            SetB(&l);
        break;
    }
    }
    return true;
}
// submitted: ploppable-llama; model claude-opus-5-5
// improves: 0045C1A0
// cleaner: real cRZString (inline class) instead of a hand-built LST with manual vptr store and RZSTLFree

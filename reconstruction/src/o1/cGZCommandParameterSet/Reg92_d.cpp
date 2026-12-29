// flags: o1
// More members of unnamed framework classes (0x929600-0x929F00).
#include <string>
#include "gzcom.h"
#include "cIGZString.h"

class cRZString : public cIGZString, public std::string
{
public:
	cRZString();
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

template<int N> struct IdxF83 {};
template<int N> struct FillF83 : FillF83<N - 1> { virtual void f(IdxF83<N>) = 0; };
template<> struct FillF83<0> {};

struct sNodeF83 { unsigned color; sNodeF83 *parent, *left, *right; unsigned key; void *value; };
sNodeF83 *__cdecl TreeNextF83(sNodeF83 *n);   // 0x0040D4C0
sNodeF83 *__cdecl TreePrevF83(sNodeF83 *n);   // 0x0040D500
struct VarF83 { VarF83(int v); ~VarF83(); unsigned char d[0x14]; };   // 0x009166D4, 0x00915EB5
struct SinkF83 { void Add(const cRZString &s); void Clear(); };   // 0x004580E0, 0x0043ABA0

struct cNamesF83 : FillF83<14>
{
	virtual bool Valid(unsigned *i) = 0;                              // 14
	virtual void v15() = 0;
	virtual void GetName(cRZString *out, unsigned i) = 0;             // 16
	void Collect(SinkF83 *sink);                                      // 0x00929609
};
#pragma code_seg(".text$00929609")
void cNamesF83::Collect(SinkF83 *sink)
{
	sink->Clear();
	for (unsigned i = 1; i <= 0x2c; i++)
	{
		if (Valid(&i))
		{
			cRZString s;
			GetName(&s, i);
			sink->Add(s);
		}
	}
}

struct cSetF83 : FillF83<7>
{
	virtual void Put(unsigned iid, const VarF83 &v) = 0;     // 7
	void SetIt(int arg);                                         // 0x009296A5
};
#pragma code_seg(".text$009296A5")
void cSetF83::SetIt(int arg)
{
	Put(0x2B999D2B, VarF83(arg));
}

struct cChkF83 : FillF83<6>
{
	virtual int Get(unsigned a) = 0;      // 6
	bool Check(unsigned a, unsigned b);   // 0x009296D5
};
#pragma code_seg(".text$009296D5")
bool cChkF83::Check(unsigned a, unsigned b)
{
	if (Get(a) && b == 0xFF)
		return true;
	return false;
}

struct IFwF83 : FillF83<20> { virtual int Fw(unsigned b, cIGZUnknown *o, unsigned c) = 0; };   // 8
struct cOutF83 : FillF83<9>
{
	virtual bool Lookup(unsigned a, unsigned b, unsigned *pb, cIGZUnknown **out) = 0;   // 9
	unsigned f4;
	IFwF83 *p8;
	int Forward(unsigned a, unsigned b, unsigned c);   // 0x00929994
};
#pragma code_seg(".text$00929994")
int cOutF83::Forward(unsigned a, unsigned b, unsigned c)
{
	cIGZUnknown *out = 0;
	if (p8)
	{
		if (Lookup(a, b, &b, &out))
		{
			int r = p8->Fw(b, out, c);
			if (out)
				out->Release();
			return r;
		}
		if (out)
			out->Release();
	}
	return 2;
}

struct cSetCF83 : FillF83<7>
{
	virtual void Resize(unsigned n, unsigned arg) = 0;   // 7
	unsigned f4;
	struct { sNodeF83 *header; unsigned count; } m;       // +8, +0xC
	void Grow(unsigned arg);                              // 0x00929E19
};
#pragma code_seg(".text$00929E19")
void cSetCF83::Grow(unsigned arg)
{
	unsigned n = 0;
	if (m.count)
		n = TreePrevF83(m.header)->key + 1;
	Resize(n, arg);
}

struct IQueryF83 { virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7(); virtual void v8(); virtual void v9(); virtual void v10(); virtual void v11(); virtual int Q(unsigned a, unsigned b); };
struct cFindF83
{
	char pad_0xad[0x24];
	sNodeF83 *header;       // map header at +0x24
	void *GetCommandID(unsigned a);   // 0x00929EE0
};
#pragma code_seg(".text$00929EE0")
void *cFindF83::GetCommandID(unsigned a)
{
	sNodeF83 *e = header;
	for (sNodeF83 *it = e->left; it != e; it = TreeNextF83(it))
	{
		if (!((IQueryF83 *)((char *)it + 0x18))->Q(a, 0))
			return it->value;
	}
	return 0;
}
#pragma code_seg()

struct IItemF83 : FillF83<55> { virtual bool GetStr(cIGZString *out) = 0; };   // 55
struct IListF83 : FillF83<5>
{
	virtual IItemF83 *Item(unsigned i) = 0;     // 5
	virtual void v6() = 0; virtual void v7() = 0; virtual void v8() = 0; virtual void v9() = 0;
	virtual void v10() = 0; virtual void v11() = 0; virtual void v12() = 0;
	virtual int First() = 0;                    // 13
	virtual int Next(unsigned i) = 0;           // 14
};
struct IProvF83 : FillF83<11> { virtual bool GetById(unsigned id, cIGZString *s, unsigned z) = 0; };   // 11
struct cJoinF83
{
	char pad_0xad[8];
	IProvF83 *p8;
	bool Build(unsigned id, IListF83 *list, cIGZString *out);   // 0x0092A720
	void Quote(const cIGZString *src, cIGZString *dst);   // 0x00929740
	bool Join(IListF83 *list, cIGZString *out);           // 0x0092A810
};
#pragma code_seg(".text$0092A810")
bool cJoinF83::Join(IListF83 *list, cIGZString *out)
{
	cRZString s;
	out->Resize(0);
	int first = list->First();
	for (int i = first; i != -1; i = list->Next(i))
	{
		list->Item(i)->GetStr(&s);
		Quote(&s, &s);
		if (i != first)
			out->Append(" ", 1);
		out->Append(s);
	}
	return true;
}
#pragma code_seg(".text$0092A720")
bool cJoinF83::Build(unsigned id, IListF83 *list, cIGZString *out)
{
	out->Erase(0, (unsigned)-1);
	if (p8)
	{
		cRZString s;
		if (p8->GetById(id, &s, 0))
		{
			Quote(&s, &s);
			out->Append(s);
			if (list)
			{
				for (int i = list->First(); i != -1; i = list->Next(i))
				{
					list->Item(i)->GetStr(&s);
					Quote(&s, &s);
					out->Append(" ", 1);
					out->Append(s);
				}
			}
			return true;
		}
	}
	return false;
}
#pragma code_seg()

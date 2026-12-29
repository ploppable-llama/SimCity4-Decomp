// flags: o1
// Small methods of an HTML window class (strings "Missing.jpg"; primary
// interface vtable 0x00ACCFB8 with cGZWin at +4, names and field names
// inferred; offsets are those of the original object).
#include <string>
#include "gzcom.h"
#include "cIGZString.h"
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

struct cStrHolder { cRZString *Get();   /* 0x008216C0 */ };

struct cRZRect4
{
	int l, t, r, b;
};

struct cIfScroll
{
	virtual void v0();
	virtual void v1();
	virtual void v2();
	virtual int v3();
	virtual void v4();
	virtual void v5();
	virtual void v6();
	virtual void v7();
	virtual void v8();
	virtual void v9();
	virtual void v10();
	virtual void v11();
	virtual void v12();
	virtual void v13();
	virtual void v14();
	virtual void v15(int a);
};
struct cIfObj
{
	virtual void v0();
	virtual void v1();
	virtual void v2();
	virtual void v3();
	virtual void v4();
	virtual void v5();
	virtual void v6();
	virtual void v7();
	virtual void v8();
	virtual void v9();
	virtual void v10();
	virtual void v11();
	virtual void v12();
	virtual void *v13(int id);
};
struct sObj13
{
	virtual void v0();
	virtual void v1();
	virtual void v2();
	virtual void v3();
	virtual void v4();
	virtual void v5();
	virtual void v6();
	virtual int v7(int a, int x, int y);
	char pad_0x4[9 - 4];
	bool b9;
	char pad_0xada[2];
	cRZRect4 rect;   // +0xC
};
struct cIfM148
{
	virtual void v0();
	virtual void v1();
	virtual void v2();
	virtual void v3();
	virtual void v4();
	virtual void v5();
	virtual void v6();
	virtual void v7();
	virtual void v8();
	virtual void v9();
	virtual void v10();
	virtual void v11();
	virtual sObj13 *v12();
	virtual void v13();
	virtual void v14();
	virtual void v15(int a);
};

struct cSub94
{
	virtual void v0();
	virtual void v1();
	virtual void v2();
	virtual void v3();
	virtual void v4();
	virtual void v5();
	virtual void v6();
	virtual void v7();
	virtual void v8();
	virtual void v9();
	virtual void v10();
	virtual void v11();
	virtual void v12();
	virtual int v13();
};

class cHW
{
public:
	virtual void s0();
	virtual void s1();
	virtual void s2();
	virtual void s3();
	virtual void s4();
	virtual void s5();
	virtual void s6();
	virtual void s7();
	virtual void s8();
	virtual void s9();
	virtual void s10();
	virtual void s11();
	virtual void s12();
	virtual void s13();
	virtual void s14();
	virtual void s15(int a);
	virtual void s16(int a);
	virtual void s17();
	virtual void s18();
	virtual void s19();
	virtual void s20();
	virtual void s21();
	virtual void s22();
	virtual void s23();
	virtual void s24();
	virtual void s25();
	virtual void s26();
	virtual void s27(uint32_t flags);
	virtual void s28();
	virtual void s29();
	virtual void s30();
	virtual void s31();
	virtual void s32();
	virtual void s33();
	virtual void s34();
	virtual void s35();
	virtual void s36();
	virtual void s37();
	virtual void s38();
	virtual void s39();
	virtual void s40();
	virtual void s41();
	virtual bool SetChild388(cIfScroll *p);
	virtual uint32_t Get38c();   // 43
	virtual void Get24(int *a, int *b);
	virtual void s45();
	virtual bool GetRectOf(int id, cRZRect4 *out);
	virtual void s47();
	virtual void s48();
	virtual void s49();
	virtual void s50();
	virtual bool Get51(uint32_t *a, cRZRect4 *out);
	virtual bool Get52(uint32_t *a, cRZRect4 *out);
	virtual bool GetStr208(cRZString *out);   // 53
	virtual bool GetStr2c8(cRZString *out);   // 54
	virtual void s55();
	virtual void s56();
	virtual void s57();
	virtual void s58();
	virtual void s59();
	virtual void s60();
	virtual int SetMissingBitmapPath();   // 61
	virtual void s62();
	virtual void s63();
	virtual void SetFlagBits(uint32_t mask);
	virtual void SetFlagsRaw(uint32_t v);
	virtual void ClearFlagBits(uint32_t mask);
	virtual bool TestFlagBits(uint32_t mask);
	virtual void s68();
	virtual void GetRect(int *l, int *t, int *r, int *b);
	virtual void s70();
	virtual void s71();
	virtual void s72();
	virtual void s73();
	virtual void s74();
	virtual void s75();
	virtual void s76();
	virtual void s77();
	virtual void s78();
	virtual void s79();
	virtual void s80();
	virtual void s81();
	virtual void s82();
	virtual void s83();
	virtual void s84();
	virtual void s85();
	virtual void s86();
	virtual void s87();
	virtual void s88();
	virtual void s89();
	virtual void s90();
	virtual void s91();
	virtual void s92();
	virtual void s93();
	virtual void s94();
	virtual void s95();
	virtual void s96();
	virtual void s97();
	virtual void s98();
	virtual void s99();
	virtual void s100();
	virtual void s101();
	virtual void s102();
	virtual void s103();
	virtual void s104();
	virtual void s105();
	virtual void s106();
	virtual void s107();
	virtual void s108();
	virtual void s109();
	virtual void s110();
	virtual void s111();
	virtual void s112();
	virtual void s113();
	virtual void s114();
	virtual void s115();
	virtual void s116();
	virtual void s117();
	virtual void s118();
	virtual void s119();
	virtual void s120();
	virtual bool s121(int a, int b);

	void F559();   // 0x008FA559
	bool F57D(int a, int b, int c);   // 0x008FA57D
	void F6F3(bool a, bool b);   // 0x008FA6F3

	char pad_0x4[0x24 - 4];
	int i24, i28;
	char pad_0x2c[0x70 - 0x2c];
	cIfObj *m70;
	char pad_0x74[0xa8 - 0x74];
	uint32_t flagsA8;
	cRZRect4 rectAC;
	char pad_0xbc[0xd4 - 0xbc];
	cIfScroll *md4;
	cIfScroll *md8;
	cRZRect4 rectDC;
	cRZRect4 rectEC;
	cRZRect4 rectFC;
	char pad_10c[0x148 - 0x10c];
	cIfM148 *m148;
	char pad_0x14c[0x1a4 - 0x14c];
	cIfScroll *m1a4;
	cIfScroll *m1a8;
	char pad_0x1ac[0x208 - 0x1ac];
	cStrHolder h208;
	char pad_0x209[0x2c8 - 0x209];
	cStrHolder h2c8;
	char pad_0x2c9[0x388 - 0x2c9];
	cIfScroll *m388;
	uint32_t m38c;
};

#pragma code_seg(".text$008FA45D")
void cHW::SetFlagBits(uint32_t mask)
{
	uint32_t f = flagsA8;
	if (!(mask & f))
		s27(f | mask);
}

#pragma code_seg(".text$008FA478")
void cHW::ClearFlagBits(uint32_t mask)
{
	uint32_t f = flagsA8;
	if (mask & f)
		s27(~mask & f);
}

#pragma code_seg(".text$008FA495")
bool cHW::TestFlagBits(uint32_t mask)
{
	return (flagsA8 & mask) != 0;
}

#pragma code_seg(".text$008FA4A8")
void cHW::SetFlagsRaw(uint32_t v)
{
	if (v != flagsA8)
		flagsA8 = v;
}

#pragma code_seg(".text$008FA4BB")
void cHW::GetRect(int *l, int *t, int *r, int *b)
{
	*l = rectAC.l;
	*t = rectAC.t;
	*r = rectAC.r;
	*b = rectAC.b;
}

#pragma code_seg(".text$008FA65C")
void cHW::Get24(int *a, int *b)
{
	*a = i24;
	*b = i28;
}

#pragma code_seg(".text$008FA671")
bool cHW::GetRectOf(int id, cRZRect4 *out)
{
	sObj13 *p = (sObj13 *)m70->v13(id);
	if (p && p->b9)
	{
		*out = p->rect;
		return true;
	}
	return false;
}

#pragma code_seg(".text$008FA69F")
bool cHW::Get51(uint32_t *a, cRZRect4 *out)
{
	*a = (uint32_t)md4;
	*out = rectDC;
	return *a != 0;
}

#pragma code_seg(".text$008FA6C9")
bool cHW::Get52(uint32_t *a, cRZRect4 *out)
{
	*a = (uint32_t)md8;
	*out = rectEC;
	return *a != 0;
}

#pragma code_seg(".text$008FA5F3")
bool cHW::SetChild388(cIfScroll *p)
{
	if (m388 != p)
	{
		if (p)
			p->v1();
		if (m388)
			m388->v2();
		m388 = p;
	}
	return true;
}

#pragma code_seg(".text$008FA559")
void cHW::F559()
{
	if (m148)
	{
		m148->v15(0);
		s92();
	}
}
#pragma code_seg(".text$008FA57D")
bool cHW::F57D(int a, int b, int c)
{
	if (m148)
	{
		sObj13 *p = m148->v12();
		if (p && p->b9 && s121(b, c))
		{
			int x = rectFC.l - rectEC.l + b;
			int y = rectFC.t - rectEC.t + c;
			return p->v7(a, x, y) == 2;
		}
	}
	return false;
}

#pragma code_seg(".text$008FA6F3")
void cHW::F6F3(bool a, bool b)
{
	bool changed = false;
	if (a && m1a4)
	{
		changed = true;
		s16(m1a4->v3());
		m1a4->v2();
		m1a4 = 0;
	}
	if (b && m1a8)
	{
		changed = true;
		s16(m1a8->v3());
		m1a8->v2();
		m1a8 = 0;
	}
	if (changed)
		F559();
}
#pragma code_seg(".text$008FC327")
bool cHW::GetStr208(cRZString *out)
{
	*out = *h208.Get();
	return !out->empty();
}

#pragma code_seg(".text$008FC350")
bool cHW::GetStr2c8(cRZString *out)
{
	*out = *h2c8.Get();
	return !out->empty();
}
#pragma code_seg(".text$008FB733")
uint32_t cHW::Get38c()
{
	return m38c;
}

#pragma code_seg(".text$008FB73A")
int cHW::SetMissingBitmapPath()
{
	return ((cSub94 *)((char *)this + 0x94))->v13();
}
#pragma code_seg()

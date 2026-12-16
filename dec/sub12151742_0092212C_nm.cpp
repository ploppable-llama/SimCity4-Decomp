// flags: o1
// cGZRegistry (Mac name; vtable 0x00ACFDAC, svc id 0x25076B9E): a multimap of
// category -> (name, value) strings, plus a small ref-counting proxy (vtable 0x00ACFDCC).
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
	cRZString &operator=(const cRZString &src);   // 0x00424380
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

#include <map>
#include <string.h>

struct LR78
{
	bool operator()(const cRZString &a, const cRZString &b) const;   // 0x004B5E10
};
typedef std::pair<cRZString, cRZString> Pair78;
typedef std::multimap<cRZString, Pair78, LR78> Reg78;
template class std::multimap<cRZString, Pair78, LR78>;

void __cdecl RZSTLFree(void *p);   // 0x0090CF63
struct sStr78
{
	void *vp;
	std::string s;
	uint32_t rc;
	sStr78();                          // 0x00578390 (cRZString default constructor)
	sStr78(const char *p);             // 0x00408480
	sStr78(const std::string &p);      // 0x00408B90
	sStr78(const cIGZString &p);       // 0x0040AE00
	sStr78 &operator=(const sStr78 &o);   // 0x00424380
};
__forceinline void Assign78(sStr78 &d, const std::string &s) { sStr78 t(s); d = t; }
__forceinline void Assign78(sStr78 &d, const char *s) { sStr78 t(s); d = t; }
inline const cRZString &AsRZ78(const sStr78 &x) { return *(const cRZString *)&x; }
struct sSvc78 { void Ctor(uint32_t id, int prio); void Dtor(); };   // 0x0091DE0F, 0x0091DD53
struct cSysSvc78 { bool QI(uint32_t iid, void **out); };            // 0x0091DD67
extern std::string gRegSep1;   // 0x00B629C4
extern std::string gRegSep2;   // 0x00B629D8
typedef void (__cdecl *RegEnumProc78)(cIGZString *name, cIGZString *value, void *ud);

class cRegistry78
{
public:
	virtual bool QueryInterface(uint32_t iid, void **out);   // 0x00921BB0
	virtual uint32_t AddRef();                               // 0x0093056F
	virtual uint32_t Release();                              // 0x00930577
	virtual bool Register(const cIGZString &spec);           // 0x0092212C
	virtual bool Unregister(const cIGZString &spec);         // 0x00921D97
	virtual bool Lookup(const char *category, const cIGZString *name, cIGZString *out);   // 0x00921DD8
	virtual bool MakeRegistryName(const char *base, const cIGZString *a, const cIGZString *b, cIGZString *out);   // 0x00921C95
	virtual bool EnumCategory(const char *category, RegEnumProc78 proc, void *ud);   // 0x00921EB2

	uint8_t pad4[0x20 - 4];
	Reg78 reg;                 // +0x20
	cRegistry78 *Ctor();       // 0x00922088
	void Dtor();               // 0x00921F9B
	cRegistry78 *SDel(unsigned flags);   // 0x009220C6
};
#pragma code_seg(".text$0092212C")
bool cRegistry78::Register(const cIGZString &spec)
{
	sStr78 src(spec);
	cRZString key;
	sStr78 value2;
	sStr78 value1;
	size_t pos = src.s.find(gRegSep1);
	key.append(src.s.substr(0, pos));
	Assign78(src, src.s.substr(pos + gRegSep1.size()));
	pos = src.s.find(gRegSep2);
	Assign78(value1, src.s.substr(0, pos).c_str());
	Assign78(src, src.s.substr(pos + gRegSep2.size()));
	Assign78(value2, src.s.substr(0, src.s.find(gRegSep2)).c_str());
	{
		Pair78 values(AsRZ78(value1), AsRZ78(value2));
		reg.insert(Reg78::value_type(key, values));
	}
	return true;
}
#pragma code_seg()
// submitted: noratheexplora
// improves: 0092212C

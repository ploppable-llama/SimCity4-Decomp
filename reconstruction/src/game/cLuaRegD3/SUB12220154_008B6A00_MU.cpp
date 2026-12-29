#include <string.h>
#include <string>
#include <list>
#include <vector>
#include <hash_map>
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
#include <new>
class cRZString : public cIGZString, public std::string
{
public:
	cRZString() : refCount(0) {}
	cRZString(const char *src) : std::string(src), refCount(0) {}
	cRZString(const cRZString &src, uint32_t position = 0, uint32_t count = (uint32_t)-1) : std::string(src, position, count), refCount(0) {}
	cRZString(const std::string &src) : std::string(src), refCount(0) {}
	cRZString &operator=(const cRZString &src) { std::string::operator=(src); return *this; }
	virtual ~cRZString() {}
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

struct lua_State_008B6A00;
struct sDbgCtx_008B6A00;
typedef int (*lua_CFunction)(lua_State_008B6A00 *L);
template <int N> struct Idx_008B6A00 {};
template <int N> struct Fill : Fill<N - 1> { virtual void f(Idx_008B6A00<N>) = 0; };
template <> struct Fill<0> {};
class cSCLua_008B6A00 : public Fill<4>
{
public:
	virtual lua_State_008B6A00 *GetContext_008B6A00() = 0;      // 4
	virtual sDbgCtx_008B6A00 *GetUserContext_008B6A00() = 0;          // 5
	virtual void s6_008B6A00() = 0; virtual void s7_008B6A00() = 0; virtual void s8_008B6A00() = 0; virtual void s9_008B6A00() = 0;
	virtual int V10_008B6A00() = 0;
	virtual void s11_008B6A00() = 0; virtual void s12_008B6A00() = 0; virtual void s13_008B6A00() = 0;
	virtual int GetTop() = 0;               // 14
	virtual void SetTop(int idx) = 0;       // 15
	virtual void PushValue_008B6A00(int idx) = 0;    // 16
	virtual void Remove(int idx) = 0;       // 17
	virtual void Insert(int idx) = 0;       // 18
	virtual void Pop_008B6A00(int n) = 0;            // 19
	virtual void s20_008B6A00() = 0; virtual void s21_008B6A00() = 0; virtual void s22_008B6A00() = 0;
	virtual int Type(int idx) = 0;          // 23
	virtual void s24_008B6A00() = 0; virtual void s25_008B6A00() = 0; virtual void s26_008B6A00() = 0; virtual void s27_008B6A00() = 0;
	virtual void s28_008B6A00() = 0; virtual void s29_008B6A00() = 0; virtual void s30_008B6A00() = 0; virtual void s31_008B6A00() = 0;
	virtual void s32_008B6A00() = 0; virtual void s33_008B6A00() = 0; virtual void s34_008B6A00() = 0; virtual void s35_008B6A00() = 0;
	virtual void s36_008B6A00() = 0; virtual void s37_008B6A00() = 0; virtual void s38_008B6A00() = 0; virtual void s39_008B6A00() = 0;
	virtual void s40_008B6A00() = 0; virtual void s41_008B6A00() = 0; virtual void s42_008B6A00() = 0; virtual void s43_008B6A00() = 0;
	virtual void s44_008B6A00() = 0; virtual void s45_008B6A00() = 0; virtual void s46_008B6A00() = 0; virtual void s47_008B6A00() = 0;
	virtual void PushNil_008B6A00() = 0; virtual void PushNumber(double n) = 0; virtual void s50_008B6A00() = 0;
	virtual void PushString(const char *s) = 0;                    // 51
	virtual void PushCClosure(lua_CFunction fn, int n) = 0;        // 52
	virtual void s53_008B6A00() = 0;
	virtual void PushLightUserData(void *p) = 0;                   // 54
	virtual void *NewUserData_008B6A00(unsigned sz) = 0;                    // 55
	virtual void PushNewTable_008B6A00() = 0;                                   // 56
	virtual void s57_008B6A00() = 0;
	virtual void RawGet(int idx) = 0;                              // 58
	virtual void s59_008B6A00() = 0; virtual void s60_008B6A00() = 0; virtual void s61_008B6A00() = 0; virtual void s62_008B6A00() = 0;
	virtual void s63_008B6A00() = 0; virtual void s64_008B6A00() = 0;
	virtual void RawSet(int idx) = 0;                              // 65
	virtual void s66_008B6A00() = 0; virtual void s67_008B6A00() = 0;
	virtual void SetMetaTable_008B6A00(int idx) = 0;                        // 68
};

struct sCommandEntry_008B6A00 { int key; cRZString a; cRZString b; sCommandEntry_008B6A00(); sCommandEntry_008B6A00(const sCommandEntry_008B6A00 &o); };
typedef std::hash_map<unsigned, int> IndexMap_008B6A00;
// 0x8B69A0: resize with a default entry
struct cEntryVector_008B6A00 { void Resize(unsigned count); };
struct cGZLua5CommandGenerator_008B6A00
{
	void *vtable; void *vtable2;
	cSCLua_008B6A00 *win;                     // +8
	std::vector<sCommandEntry_008B6A00> entries;     // +0xc
	std::list<int> freeList;         // +0x18
	IndexMap_008B6A00 indexByKey;             // +0x1c
	char pad_0x30[0x3c - 0x1c - sizeof(IndexMap_008B6A00)];
	cRZString name;                  // +0x3c
	bool RegisterCommand(int key, cIGZString *a, cIGZString *b);
};
#pragma code_seg(".text$008B6A00")
bool cGZLua5CommandGenerator_008B6A00::RegisterCommand(int key, cIGZString *a, cIGZString *b)
{
	if (freeList.empty())
	{
		int n = entries.size();
		int newCount = n + 20;
		((cEntryVector_008B6A00 *)&entries)->Resize(newCount);
		while (n < newCount)
			freeList.push_back(n++);
	}
	IndexMap_008B6A00::iterator found = indexByKey.find(key);
	if (found != indexByKey.end())
	{
		int idx = (*found).second;
		if (idx < (int)entries.size() && idx >= 0)
		{
			sCommandEntry_008B6A00 &e = entries[idx];
			if (e.key == key)
				return ((cIGZString *)&e.a)->IsEqual(*a, true);
		}
	}
	bool r = true;
	int idx = freeList.front();
	freeList.pop_front();
	indexByKey[key] = idx;
	sCommandEntry_008B6A00 *e = &entries[idx];
	e->key = key;
	e->a = *a;
	e->b = *b;
	int top = win->GetTop();
	{
		cSCLua_008B6A00 *w = win;
		w->PushString(((cIGZString *)&name)->ToChar());
	}
	win->RawGet(-10001);
	if (win->Type(-1) == 5)
	{
		{
			cSCLua_008B6A00 *w = win;
			w->PushString(e->a.ToChar());
		}
		win->PushNumber((double)idx);
		// TODO(layout): this interface is the subobject at +8 of the full generator object
		win->PushLightUserData((char *)this - 8);
		win->PushLightUserData(win);
		win->PushCClosure((lua_CFunction)0x8b5b70, 3);
		win->RawSet(-3);
	}
	else
	{
		r = false;
	}
	win->SetTop(top);
	return r;
}
#pragma code_seg()
// submitted: noratheexplora; model Claude Opus 5.6

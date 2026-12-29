// Removes the command registered under a key: frees its entry, forgets the key and clears the function in the Lua table.
#include <string.h>
#include <string>
#include <list>
#include <vector>
#include <hash_map>
typedef unsigned int uint32_t;
class cIGZUnknown { public: virtual bool QueryInterface(uint32_t riid, void **ppvObj) = 0; virtual uint32_t AddRef() = 0; virtual uint32_t Release() = 0; };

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

struct lua_State_008B5A40;
struct sDbgCtx_008B5A40;
typedef int (*lua_CFunction)(lua_State_008B5A40 *L);
template <int N> struct Idx_008B5A40 {};
template <int N> struct Fill : Fill<N - 1> { virtual void f(Idx_008B5A40<N>) = 0; };
template <> struct Fill<0> {};
class cSCLua_008B5A40 : public Fill<4>
{
public:
	virtual lua_State_008B5A40 *GetContext_008B5A40() = 0;      // 4
	virtual sDbgCtx_008B5A40 *GetUserContext_008B5A40() = 0;          // 5
	virtual void s6_008B5A40() = 0; virtual void s7_008B5A40() = 0; virtual void s8_008B5A40() = 0; virtual void s9_008B5A40() = 0;
	virtual int V10_008B5A40() = 0;
	virtual void s11_008B5A40() = 0; virtual void s12_008B5A40() = 0; virtual void s13_008B5A40() = 0;
	virtual int GetTop_008B5A40() = 0;               // 14
	virtual void SetTop(int idx) = 0;       // 15
	virtual void PushValue_008B5A40(int idx) = 0;    // 16
	virtual void Remove(int idx) = 0;       // 17
	virtual void Insert(int idx) = 0;       // 18
	virtual void Pop(int n) = 0;            // 19
	virtual void s20_008B5A40() = 0; virtual void s21_008B5A40() = 0; virtual void s22_008B5A40() = 0;
	virtual int Type(int idx) = 0;          // 23
	virtual void s24_008B5A40() = 0; virtual void s25_008B5A40() = 0; virtual void s26_008B5A40() = 0; virtual void s27_008B5A40() = 0;
	virtual void s28_008B5A40() = 0; virtual void s29_008B5A40() = 0; virtual void s30_008B5A40() = 0; virtual void s31_008B5A40() = 0;
	virtual void s32_008B5A40() = 0; virtual void s33_008B5A40() = 0; virtual void s34_008B5A40() = 0; virtual void s35_008B5A40() = 0;
	virtual void s36_008B5A40() = 0; virtual void s37_008B5A40() = 0; virtual void s38_008B5A40() = 0; virtual void s39_008B5A40() = 0;
	virtual void s40_008B5A40() = 0; virtual void s41_008B5A40() = 0; virtual void s42_008B5A40() = 0; virtual void s43_008B5A40() = 0;
	virtual void s44_008B5A40() = 0; virtual void s45_008B5A40() = 0; virtual void s46_008B5A40() = 0; virtual void s47_008B5A40() = 0;
	virtual void PushNil() = 0; virtual void PushNumber_008B5A40(double n) = 0; virtual void s50_008B5A40() = 0;
	virtual void PushString(const char *s) = 0;                    // 51
	virtual void PushCClosure_008B5A40(lua_CFunction fn, int n) = 0;        // 52
	virtual void s53_008B5A40() = 0;
	virtual void PushLightUserData_008B5A40(void *p) = 0;                   // 54
	virtual void *PushNewUserData_008B5A40(unsigned sz) = 0;                    // 55
	virtual void PushNewTable_008B5A40() = 0;                                   // 56
	virtual void s57_008B5A40() = 0;
	virtual void RawGet(int idx) = 0;                              // 58
	virtual void s59_008B5A40() = 0; virtual void s60_008B5A40() = 0; virtual void s61_008B5A40() = 0; virtual void s62_008B5A40() = 0;
	virtual void s63_008B5A40() = 0; virtual void s64_008B5A40() = 0;
	virtual void RawSet(int idx) = 0;                              // 65
	virtual void s66_008B5A40() = 0; virtual void s67_008B5A40() = 0;
	virtual void SetMetaTable_008B5A40(int idx) = 0;                        // 68
};

struct sCommandEntry_008B5A40 { int key; cRZString a; cRZString b; sCommandEntry_008B5A40(); sCommandEntry_008B5A40(const sCommandEntry_008B5A40 &o); };
typedef std::hash_map<unsigned, int> IndexMap_008B5A40;
// 0x8B69A0: resize with a default entry
struct cEntryVector_008B5A40 { void Resize(unsigned count); };
struct cGZLua5CommandGenerator_008B5A40
{
	void *vtable; void *vtable2;
	cSCLua_008B5A40 *win;                     // +8
	std::vector<sCommandEntry_008B5A40> entries;     // +0xc
	std::list<long> freeList;        // +0x18 (long: its push_back is the copy at 0x004B0BE0, the int one is 0x00427640)
	IndexMap_008B5A40 indexByKey;             // +0x1c
	char pad_0x30[0x3c - 0x1c - sizeof(IndexMap_008B5A40)];
	cRZString name;                  // +0x3c
	bool RegisterCommand_008B5A40(int key, cIGZString *a, cIGZString *b);
	bool UnregisterCommand(int key, int, int);
	cSCLua_008B5A40 *GetScript_008B5A40() { return win; }
};
#pragma code_seg(".text$008B5A40")
bool cGZLua5CommandGenerator_008B5A40::UnregisterCommand(int key, int, int)
{
	IndexMap_008B5A40::iterator found = indexByKey.find(key);
	if (found != indexByKey.end())
	{
		long index = (*found).second;
		if (index < (int)entries.size() && index >= 0)
		{
			sCommandEntry_008B5A40 &entry = entries[index];
			if (entry.key == key)
			{
				freeList.push_back(index);
				indexByKey.erase(found);
				GetScript_008B5A40()->PushString(((cIGZString *)&name)->ToChar());
				GetScript_008B5A40()->RawGet(-10001);
				if (GetScript_008B5A40()->Type(-1) == 5)
				{
					GetScript_008B5A40()->PushString(((cIGZString *)&entry.a)->ToChar());
					GetScript_008B5A40()->PushNil();
					GetScript_008B5A40()->RawSet(-3);
				}
				GetScript_008B5A40()->Pop(1);
				return true;
			}
		}
	}
	return false;
}
#pragma code_seg()
// submitted: noratheexplora; model Claude Opus 5.6

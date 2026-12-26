#include <string.h>
#include <string>
#include <list>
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

struct lua_State_008B3C00;
// activation record of the script language; field order from the reads at 0x8B3C7B..0x8B3D71 (name +4,
// source +0x10, current line +0x14, line of definition +0x1c)
struct lua_Debug_008B3C00
{
	int event;
	const char *name;
	const char *namewhat;
	const char *what;
	const char *source;
	int currentline;
	int nups;
	int linedefined;
	char pad_0x20[0x40];
};
extern "C"
{
int lua_getstack_008B3C00(lua_State_008B3C00 *L, int level, lua_Debug_008B3C00 *ar);
int lua_getinfo_008B3C00(lua_State_008B3C00 *L, const char *what, lua_Debug_008B3C00 *ar);
}

// One line of the debugger's call stack (0x30 bytes). Both constructors are defined in the class: the original
// moves a load of the frame's string across the store that links the list node, so it knew that the frame's
// address does not escape.
struct Obj21_008B3C00
{
	cRZString source;      // +0x00
	int currentLine;       // +0x14
	cRZString name;        // +0x18
	int definitionLine;    // +0x2c
	Obj21_008B3C00() : currentLine(-1), definitionLine(-1) {}   // 0x8B0590
	// implicit copy constructor: 0x8B18F0
};

struct cIGZLuaThread_008B3C00
{
	virtual void vfn_0x00_008B3C00() = 0;
	virtual void vfn_0x04_008B3C00() = 0;
	virtual void vfn_0x08_008B3C00() = 0;
	virtual void vfn_0x0c_008B3C00() = 0;
	virtual lua_State_008B3C00 *GetState() = 0;   // +0x10
};

class cGZWinLuaScriptView_008B3C00
{
public:
	bool GetCallStack(cIGZLuaThread_008B3C00 *thread, std::list<Obj21_008B3C00> &frames);
};

#pragma code_seg(".text$008B3C00")
bool cGZWinLuaScriptView_008B3C00::GetCallStack(cIGZLuaThread_008B3C00 *thread, std::list<Obj21_008B3C00> &frames)
{
	bool found = false;
	lua_State_008B3C00 *L = thread->GetState();
	frames.clear();
	int level = 0;
	int valid;
	do
	{
		lua_Debug_008B3C00 record;
		valid = lua_getstack_008B3C00(L, level, &record);
		if (valid)
		{
			lua_getinfo_008B3C00(L, "nSl", &record);
			Obj21_008B3C00 frame;
			frame.source = record.source;
			frame.currentLine = record.currentline;
			frame.name = record.name;
			frame.definitionLine = record.linedefined;
			frames.push_back(frame);
			found = true;
		}
		++level;
	} while (valid);
	return found;
}
#pragma code_seg()
// submitted: noratheexplora; model Claude Opus 5.6

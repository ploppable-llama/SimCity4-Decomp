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

//@@block 005FAB10
typedef void *HKEY;
extern "C" __declspec(dllimport) long __stdcall RegOpenKeyExA(HKEY, const char *, unsigned long, unsigned long, HKEY *);
extern "C" __declspec(dllimport) long __stdcall RegQueryValueExA(HKEY, const char *, unsigned long *, unsigned long *, unsigned char *, unsigned long *);
extern "C" __declspec(dllimport) long __stdcall RegCloseKey(HKEY);

#pragma code_seg(".text$005FAB10")
bool ReadRegistryValue(cRZString *key, cRZString *out)
{
	HKEY hk = 0;
	bool result = false;
	cRZString root;
	cRZString path;
	cRZString name;
	path = *key;
	uint32_t pos = path.find('\\');
	if (pos < path.size())
	{
		root.assign(path, 0, pos);
		path.erase(0, pos + 1);
		pos = path.rfind('\\');
		uint32_t size = path.size();
		if (pos < size)
		{
			name.assign(path, pos + 1, size - pos - 1);
			path.erase(pos, size - pos);
			HKEY base;
			if (root == "HKEY_CLASSES_ROOT")
				base = (HKEY)0x80000000;
			else if (root == "HKEY_CURRENT_USER")
				base = (HKEY)0x80000001;
			else if (root == "HKEY_LOCAL_MACHINE")
				base = (HKEY)0x80000002;
			else if (root == "HKEY_USERS")
				base = (HKEY)0x80000003;
			else if (root == "HKEY_CURRENT_CONFIG")
				base = (HKEY)0x80000005;
			else
				goto done;
			if (RegOpenKeyExA(base, path.c_str(), 0, 1, &hk) == 0)
			{
				unsigned long type;
				unsigned long len;
				unsigned char buf[0x408];   // the original frame has 8 bytes above the 0x400 the reads use
				if (RegQueryValueExA(hk, name.c_str(), 0, &type, 0, 0) == 0)
				{
					if (type == 4)
					{
						len = 4;
						if (RegQueryValueExA(hk, name.c_str(), 0, &type, buf, &len) == 0)
						{
							out->Sprintf("%u", *(unsigned long *)buf);
							result = true;
							RegCloseKey(hk);
							goto done;
						}
					}
					else if (type == 1)
					{
						len = 0x400;
						if (RegQueryValueExA(hk, name.c_str(), 0, &type, buf, &len) == 0)
						{
							out->assign((char *)buf, (char *)buf + len - 1);
							result = true;
						}
					}
				}
				RegCloseKey(hk);
			}
		}
	}
done:
	return result;
}
#pragma code_seg()

// submitted: ploppable-llama; model claude-opus-5-5
// improves: 005FAB10

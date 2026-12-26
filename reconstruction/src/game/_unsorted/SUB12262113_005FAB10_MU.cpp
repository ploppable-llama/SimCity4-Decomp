#include <string>
#include "gzcom.h"

// codegen-only: novtable on both interface classes, plain form (cIGZString.h) tested:
// the original stores no interface vtable in the inline cRZString constructors.
class __declspec(novtable) cIGZUnknownNV { public: virtual bool QueryInterface(uint32_t riid, void **ppvObj) = 0; virtual uint32_t AddRef() = 0; virtual uint32_t Release() = 0; };
class __declspec(novtable) cIGZString : public cIGZUnknownNV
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

typedef void *HKEY_005FAB10;
extern "C" __declspec(dllimport) long __stdcall RegOpenKeyExA_005FAB10(HKEY_005FAB10, const char *, unsigned long, unsigned long, HKEY_005FAB10 *);
extern "C" __declspec(dllimport) long __stdcall RegQueryValueExA_005FAB10(HKEY_005FAB10, const char *, unsigned long *, unsigned long *, unsigned char *, unsigned long *);
extern "C" __declspec(dllimport) long __stdcall RegCloseKey_005FAB10(HKEY_005FAB10);

typedef void *HKEY_005FAB10;
extern "C" __declspec(dllimport) long __stdcall RegOpenKeyExA_005FAB10(HKEY_005FAB10 key, const char *subKey, unsigned long options, unsigned long access, HKEY_005FAB10 *result);
extern "C" __declspec(dllimport) long __stdcall RegQueryValueExA_005FAB10(HKEY_005FAB10 key, const char *valueName, unsigned long *reserved, unsigned long *type, unsigned char *data, unsigned long *dataSize);
extern "C" __declspec(dllimport) long __stdcall RegCloseKey_005FAB10(HKEY_005FAB10 key);

// Reads the registry value named by a full path ("HKEY_LOCAL_MACHINE\...\ValueName") as text.
#pragma code_seg(".text$005FAB10")
bool ReadRegistryValue_005FAB10(cRZString *fullPath, cRZString *out)
{
	bool result = false;
	HKEY_005FAB10 key = 0;
	cRZString rootName;
	cRZString path;
	cRZString valueName;
	path = *fullPath;
	uint32_t pos = path.find('\\');
	if (pos < path.size())
	{
		rootName.assign(path, 0, pos);
		path.erase(0, pos + 1);
		pos = path.rfind('\\');
		uint32_t size = path.size();
		if (pos < size)
		{
			valueName.assign(path, pos + 1, size - pos - 1);
			path.erase(pos, size - pos);
			HKEY_005FAB10 root;
			if (rootName == "HKEY_CLASSES_ROOT")
				root = (HKEY_005FAB10)0x80000000;
			else if (rootName == "HKEY_CURRENT_USER")
				root = (HKEY_005FAB10)0x80000001;
			else if (rootName == "HKEY_LOCAL_MACHINE")
				root = (HKEY_005FAB10)0x80000002;
			else if (rootName == "HKEY_USERS")
				root = (HKEY_005FAB10)0x80000003;
			else if (rootName == "HKEY_CURRENT_CONFIG")
				root = (HKEY_005FAB10)0x80000005;
			else
				goto done;
			if (RegOpenKeyExA_005FAB10(root, path.c_str(), 0, 1, &key) == 0)
			{
				unsigned long type;
				if (RegQueryValueExA_005FAB10(key, valueName.c_str(), 0, &type, 0, 0) == 0)
				{
					if (type == 4)
					{
						unsigned long number;
						unsigned long dataSize = 4;
						if (RegQueryValueExA_005FAB10(key, valueName.c_str(), 0, &type, (unsigned char *)&number, &dataSize) == 0)
						{
							out->Sprintf("%u", number);
							result = true;
						}
					}
					else if (type == 1)
					{
						unsigned char text[0x401];   // 0x404 bytes of frame, 0x400 of them offered to the call
						unsigned long dataSize = 0x400;
						if (RegQueryValueExA_005FAB10(key, valueName.c_str(), 0, &type, text, &dataSize) == 0)
						{
							out->assign((const char *)text, (const char *)text + dataSize - 1);
							result = true;
						}
					}
				}
				RegCloseKey_005FAB10(key);
			}
		}
	}
done:
	return result;
}
#pragma code_seg()
// submitted: noratheexplora; model Claude Opus 5.6

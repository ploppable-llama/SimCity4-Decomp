// cRZString: copy of models/RZString.h plus Trim().
// Shared class model: cIGZString (GZCOM string interface, Scion order, overload groups reversed)
// and cRZString (cIGZString + std::string + refcount; ctors/dtor bound by address).
#include <string>
#include "gzcom.h"

#ifdef SC4_MODEL_RZSTRING_NV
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
#ifdef SC4_MODEL_RZSTRING_INLINE_CTOR
	cRZString() : refCount(0) {}   // (game code inlines it)
#else
	cRZString();
#endif
	// (with its default arguments, also the copy constructor)
	cRZString(const cRZString &src, uint32_t position = 0, uint32_t count = (uint32_t)-1);
	cRZString(const char *src);   // 0x00408480
	cRZString(const char *src, uint32_t length);
	cRZString(const cIGZString &src);
	cRZString(char c, uint32_t count) : std::string(count, c), refCount(0) {}
	cRZString(const std::string &src);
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

#include <ctype.h>
#include <stdlib.h>
#undef isdigit

class cIGZOStream
{
public:
	virtual bool QueryInterface(uint32_t riid, void **ppvObj); virtual uint32_t AddRef(); virtual uint32_t Release();
	virtual void vfn_0x0c(); virtual void vfn_0x10(); virtual void vfn_0x14(); virtual void vfn_0x18(); virtual void vfn_0x1c(); virtual void vfn_0x20(); virtual void vfn_0x24(); virtual void vfn_0x28(); virtual void vfn_0x2c(); virtual void vfn_0x30(); virtual void vfn_0x34(); virtual void vfn_0x38(); virtual void vfn_0x3c(); virtual void vfn_0x40(); virtual void vfn_0x44();
	virtual bool IsError();                                     // +0x48
};
void *RZGameAlloc(size_t size);                                 // 0x005E55E0
class cLogFileStream : public cIGZOStream                       // 0x18 bytes
{
public:
	cLogFileStream(const cIGZString &path, int access, int creation, bool truncate, bool shared);   // 0x0092CE7B
	static void *operator new(size_t size) { return RZGameAlloc(size); }
private:
	char pad_0x04[0x14];                                        // TODO(layout)
};
class cIGZLog
{
public:
	virtual bool QueryInterface(uint32_t riid, void **ppvObj); virtual uint32_t AddRef(); virtual uint32_t Release();
	virtual void vfn_0x0c();
	virtual void SetLevel(const char *category, int level);     // +0x10
};
class cIGZFramework
{
public:
	virtual void vfn_0x00(); virtual void vfn_0x04(); virtual void vfn_0x08(); virtual void vfn_0x0c(); virtual void vfn_0x10();
	virtual bool GetSystemService(uint32_t clsid, uint32_t riid, void **ppvObj);   // +0x14
};
cIGZFramework *RZGetFramework();                                // 0x008793EC
class cIGZLogSystem
{
public:
	virtual void vfn_0x00(); virtual void vfn_0x04(); virtual void vfn_0x08(); virtual void vfn_0x0c(); virtual void vfn_0x10(); virtual void vfn_0x14(); virtual void vfn_0x18();
	virtual bool CreateLog(const char *name, cIGZOStream *stream, int, cIGZLog **log);   // +0x1c
};
class cLogSystemPtr                                             // system service pointer
{
public:
	cLogSystemPtr() : service(0)
	{
		cIGZFramework *framework = RZGetFramework();
		if (framework)
			framework->GetSystemService(0x9b69c4e, 0x9b69c46, (void **)&service);
	}
	~cLogSystemPtr();                                           // 0x005C3EE0
	operator cIGZLogSystem *() const { return service; }
	cIGZLogSystem *operator->() const { return service; }
private:
	cIGZLogSystem *service;
};
bool RZDeleteFile(const cIGZString &path);                      // 0x0091A1A6
bool RZSplitString(const char *text, uint32_t length, char separator, cRZString *parts, uint32_t &count);   // 0x00910BD3
extern "C" int __cdecl isdigit(int c);                          // 0x009EF61D

#pragma code_seg(".text$005C6E80")
bool SC4CreateGZLog(const cRZString &path, const cRZString &categories, bool append, bool shared)
{
	bool result = false;
	cLogSystemPtr logSystem;
	if (logSystem)
	{
		if (!shared)
			RZDeleteFile(path);
		cIGZOStream *stream = new cLogFileStream(path, 1, 0, !append, shared);
		if (stream)
			stream->AddRef();
		if (!stream->IsError())
		{
			cIGZLog *log = 0;
			if (logSystem->CreateLog(categories.c_str(), stream, 0, &log))
			{
				cRZString parts[16];
				uint32_t count = 16;
				cRZString all("all");
				log->SetLevel(0, 0);
				RZSplitString(categories.begin(), categories.size(), ',', parts, count);
				for (uint32_t i = 0; i < count; ++i)
				{
					cRZString &part = parts[i];
					part.Trim();
					if (part.size() != 0)
					{
						int level = 0x7fffffff;
						if (isdigit(part[0]))
						{
							level = atoi(part.c_str());
							while (part.size() != 0 && isdigit(part[0]))
								part.erase(0, 1);
							part.Trim();
						}
						if (part.size() > 2 && part[0] == '"' && part[part.size() - 1] == '"')
						{
							part.erase(0, 1);
							part.resize(part.size() - 1);
						}
						if (part.size() != 0)
						{
							if (part.IsEqual(all, false))
								log->SetLevel(0, level);
							else
								log->SetLevel(part.c_str(), level);
						}
					}
				}
				result = true;
			}
			if (log)
				log->Release();
		}
		stream->Release();
	}
	return result;
}
#pragma code_seg()
// submitted: noratheexplora; model Claude Opus 5.6

#include <string.h>
#include <string>
#include "cIGZString.h"

// codegen-only: as cRZString.h, with the default constructor inline, because the entry's implicit constructor (0x0081D920) holds it expanded; plain cRZString.h tested: rel 0.133.
class cRZString : public cIGZString, public std::string
{
public:
	cRZString() : refCount(0) {}
	// (with its default arguments, also the copy constructor)
	cRZString(const cRZString &src, uint32_t position = 0, uint32_t count = (uint32_t)-1)
		: std::string(src, position, count), refCount(0) {}   // inline (ix1, 26 Nov): out-of-line COMDAT copy at 0x408BE0
	cRZString(const char *src);   // 0x00408480
	cRZString(char c, uint32_t count) : std::string(count, c), refCount(0) {}
	cRZString(const std::string &src);   // 0x00408B90
	cRZString &operator=(const cRZString &src) { std::string::operator=(src); return *this; }
	cRZString(const char *src, uint32_t length) : std::string(src, length), refCount(0) {}
	cRZString(const cIGZString &src);
	virtual ~cRZString() {}

	void MakeLower();
	bool SplitTokenDelimited(char delimiter, cRZString &token);     // 0x0090F335
	void Trim();                                                    // 0x0090E8A6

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

class cRZCriticalSection
{
public:
	uint32_t Lock();     // 0x00930B35
	uint32_t Unlock();   // 0x00930B6D
};

struct hostent
{
	char *h_name;
	char **h_aliases;
	short h_addrtype;
	short h_length;
	char **h_addr_list;
};
hostent *__stdcall SKT_gethostbyname(const char *name);   // 0x00823EF4
int __stdcall SKT_WSAGetLastError();                      // 0x00823EFA

class cIGZMessageTarget : public cIGZUnknown
{
};

struct CachedAddress
{
	uint32_t address;
	uint32_t lifetime;
	uint32_t added;
};

class cRZNameLookup
{
public:
	enum { kLookupFailed = 0, kLookupDone = 1, kLookupPending = 2 };

	virtual bool QueryInterface(uint32_t iid, void **object);
	virtual uint32_t AddRef();
	virtual uint32_t Release();
	virtual void vfn_0x0c();   // called when a lookup is queued (vfn_0x10 when it is finished)
	virtual void vfn_0x10();

	int DoLookup(const cRZString *name, uint32_t *id, cIGZMessageTarget *target, uint32_t *address);

	static bool GetNameFromCache(const cRZString *name, CachedAddress *cached);              // 0x0081DCB0
	static bool AddNameToCache(cRZString *name, uint32_t address, uint32_t lifetime);        // 0x0081E020
};

struct cRZNameLookupEntry
{
	cRZNameLookup *owner;
	uint32_t id;
	cRZString name;
	uint32_t field_0x1c;
	cIGZMessageTarget *target;
	uint32_t field_0x24;
	uint32_t field_0x28;
};

bool IsNumericAddress(const char *name);     // 0x0081E720
uint32_t ParseAddress(const char *name);     // 0x0081E6D0
void WakeLookupThread();                     // 0x0081E350

extern cRZCriticalSection DAT_00b4fe14;
extern std::list<cRZNameLookupEntry> DAT_00b4fe2c;   // the queue of the lookup threads
extern uint32_t DAT_00b4fdb4;                        // last lookup ID

#pragma code_seg(".text$0081E400")
int cRZNameLookup::DoLookup(const cRZString *name, uint32_t *id, cIGZMessageTarget *target, uint32_t *address)
{
	const char *hostName = name->c_str();
	if (IsNumericAddress(hostName))
	{
		uint32_t parsed = ParseAddress(hostName);
		if (address)
			*address = parsed;
		DAT_00b4fe14.Lock();
		uint32_t newID = ++DAT_00b4fdb4;
		if (id)
			*id = newID;
		DAT_00b4fe14.Unlock();
		return parsed != 0;
	}

	// the cached address shares its stack slot with the string of the lookup below
	{
		DAT_00b4fe14.Lock();
		CachedAddress cached;
		if (GetNameFromCache(name, &cached))
		{
			if (address)
				*address = cached.address;
			uint32_t newID = ++DAT_00b4fdb4;
			if (id)
				*id = newID;
			DAT_00b4fe14.Unlock();
			return kLookupDone;
		}
		DAT_00b4fe14.Unlock();
	}

	if (target == 0)
	{
		hostent *host = SKT_gethostbyname(hostName);
		if (host)
		{
			uint32_t resolved = *reinterpret_cast<uint32_t *>(host->h_addr_list[0]);
			if (address)
				*address = resolved;
			DAT_00b4fe14.Lock();
			uint32_t newID = ++DAT_00b4fdb4;
			if (id)
				*id = newID;
			DAT_00b4fe14.Unlock();
			cRZString key(*name);
			AddNameToCache(&key, resolved, 0);
			return kLookupDone;
		}
		if (address)
			*address = 0;
		SKT_WSAGetLastError();
		return kLookupFailed;
	}

	DAT_00b4fe14.Lock();
	uint32_t newID = ++DAT_00b4fdb4;
	if (id)
		*id = newID;
	cRZNameLookupEntry entry;
	entry.owner = this;
	entry.id = DAT_00b4fdb4;
	entry.name = *name;
	entry.field_0x1c = 0;
	entry.target = target;
	entry.field_0x24 = 0;
	entry.field_0x28 = static_cast<uint32_t>(-1);
	entry.owner->vfn_0x0c();
	entry.target->AddRef();
	DAT_00b4fe2c.push_back(entry);
	WakeLookupThread();
	DAT_00b4fe14.Unlock();
	return kLookupPending;
}
#pragma code_seg()
// submitted: noratheexplora; model Claude Opus 5.6

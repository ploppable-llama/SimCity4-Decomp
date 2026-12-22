// flags: o1
// nGZLog::cService::Init (Mac name): once, makes sure the log has a back end (a new
// default one, 0x44 bytes, under the lock), then applies the "filterLevel" and "logLevel"
// settings (colon separated "group=level" lists, or a bare level) and registers the service.
#include <string>
#include "cIGZString.h"
#include <string.h>
#include <new>
typedef unsigned int u32;
class cRZString : public cIGZString, public std::string
{
public:
	cRZString();                                   // 0x00578390 (here out of line)
	cRZString(const cRZString &src, uint32_t position = 0, uint32_t count = (uint32_t)-1);   // 0x00408BE0
	cRZString(const char *src);                    // 0x00408480
	virtual ~cRZString() {}

	bool SplitTokenSeparated(char separator, cRZString &token);   // 0x0090F39D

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

void GetCurrentThreadId(uint32_t *out);   // 0x009206F6 (cRZThread::GetCurrentThreadId)
void *G20NewArray(uint32_t size);         // 0x005E55E0 (operator new)

class cLogUnknown
{
public:
	virtual bool QueryInterface(uint32_t iid, void **out);
	virtual uint32_t AddRef();
	virtual uint32_t Release();
};

struct cF99LockI
{
	virtual void v0();
	virtual u32 Lock();
	virtual u32 Unlock();
};
struct cF99Guard
{
	const void *vtable;
	cF99LockI *cs;
	cF99Guard(cF99LockI &c);   // 0x0048C9F0
	~cF99Guard() { cs->Unlock(); }
};

// the default log back end (0x44 bytes)
class cAdDerived : public cLogUnknown
{
public:
	cAdDerived();   // 0x009352E7
};

template <class T> class cRZAutoRefCount
{
public:
	cRZAutoRefCount(T *p);   // 0x004F20C0
	~cRZAutoRefCount() { if (ptr) ptr->Release(); }
	T *ptr;
};

struct sListNode { sListNode *next, *prev; };
// list<cRZAutoRefCount<cLogUnknown> > of log back ends
struct cBackEndList
{
	sListNode *node;
	bool empty() const { return node->next == node; }
	void push_back(const cRZAutoRefCount<cLogUnknown> &v);   // 0x0090DBCD
};

class cIGZFramework
{
public:
	virtual void vfn_0x00(); virtual void vfn_0x04(); virtual void vfn_0x08(); virtual void vfn_0x0c();
	virtual void vfn_0x10(); virtual void vfn_0x14(); virtual void vfn_0x18(); virtual void vfn_0x1c();
	virtual void vfn_0x20();
	virtual bool AddSystemService(void *service);   // +0x24
	virtual void vfn_0x28(); virtual void vfn_0x2c(); virtual void vfn_0x30(); virtual void vfn_0x34();
	virtual void vfn_0x38(); virtual void vfn_0x3c(); virtual void vfn_0x40(); virtual void vfn_0x44();
	virtual void vfn_0x48(); virtual void vfn_0x4c(); virtual void vfn_0x50();
	virtual class cIGZConfig *GetConfig();          // +0x54
};
cIGZFramework *RZGetFramework();   // 0x008793EC

class cIGZConfig
{
public:
	virtual void vfn_0x00(); virtual void vfn_0x04(); virtual void vfn_0x08(); virtual void vfn_0x0c();
	virtual void vfn_0x10(); virtual void vfn_0x14(); virtual void vfn_0x18(); virtual void vfn_0x1c();
	virtual bool GetValue(const cIGZString &key, cIGZString &value, bool flag);   // +0x20
};

// the log interface (vtable 0xAD20D0, at +0x1C of the service)
class cIGZLog
{
public:
	virtual bool QueryInterface(uint32_t iid, void **out);
	virtual uint32_t AddRef();
	virtual uint32_t Release();
	virtual void AddOutputBackEnd();
	virtual void RemoveBackend();
	virtual void ClearBackends();
	virtual void vfn_0x18();
	virtual void AddOutputStream();
	virtual void GetOutputBackEnd();
	virtual void SetLevel(const char *backEnd, const char *group, int level);   // +0x24
	virtual int FilterLevelFromString(const char *name);                         // +0x28
	virtual const char *StringFromFilterLevel(int level);                       // +0x2c
	virtual int LogLevelFromString(const char *name);                            // +0x30
};

class cRZSystemService
{
public:
	virtual bool Init();
	// TODO(layout): +0x04 second interface and fields
	char pad_0x4[0x18];
};

namespace nGZLog {
class cService : public cRZSystemService, public cIGZLog
{
public:
	virtual bool Init();

	char pad_0x20[0x8];
	cBackEndList backEnds;     // +0x28
	char pad_0x2c[0x10];
	bool initialized;          // +0x3C
	char pad_0x3d[0x48 - 0x3d];
	cF99LockI lock;            // +0x48 (object with a vtable)
	char pad_0x4c[0x58 - 0x4c];
	uint32_t threadId;         // +0x58
};
}

#pragma code_seg(".text$009342C9")
bool nGZLog::cService::Init()
{
	if (!initialized)
	{
		GetCurrentThreadId(&threadId);
		{
			cF99Guard holder(lock);
			if (backEnds.empty())
			{
				void *mem = G20NewArray(0x44);
				cRZAutoRefCount<cLogUnknown> backEnd(mem ? new (mem) cAdDerived : 0);
				backEnds.push_back(backEnd);
			}
		}
		cIGZConfig *config = RZGetFramework()->GetConfig();
		cRZString value;
		if (config->GetValue(cRZString("filterLevel"), value, true))
		{
			cRZString token;
			while (value.SplitTokenSeparated(':', token))
			{
				int pos = token.find("=", 0);
				if (pos != -1)
				{
					cRZString group(token, 0, pos);
					token.erase(0, pos + 1);
					SetLevel(0, group.c_str(), FilterLevelFromString(token.c_str()));
				}
				else
					SetLevel(0, 0, FilterLevelFromString(token.c_str()));
			}
		}
		if (config->GetValue(cRZString("logLevel"), value, true))
		{
			cRZString token;
			while (value.SplitTokenSeparated(':', token))
			{
				int pos = token.find("=", 0);
				if (pos != -1)
				{
					cRZString group(token, 0, pos);
					token.erase(0, pos + 1);
					SetLevel(0, group.c_str(), LogLevelFromString(token.c_str()));
				}
				else
					SetLevel(0, 0, LogLevelFromString(token.c_str()));
			}
		}
		RZGetFramework()->AddSystemService(this);
		initialized = true;
	}
	return true;
}
#pragma code_seg()
// submitted: noratheexplora; model Claude Opus 5.5
// improves: 009342C9

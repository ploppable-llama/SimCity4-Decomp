// flags: o1
// Queued log message list: std::list<sLogMsg> (message group, level, text).
#include <string.h>
#include <string>
#include "cIGZString.h"
#include <list>

class cRZString : public cIGZString, public std::string
{
public:
	cRZString();
	// (with its default arguments, also the copy constructor)
	cRZString(const cRZString &src, uint32_t position = 0, uint32_t count = (uint32_t)-1)
		: std::string(src, position, count), refCount(0) {}   // out-of-line copy at 0x00408BE0; codegen-only: visible here because the queued messages are destroyed without a vtable store, plain form tested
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

struct sLogMsg
{
	cRZString group;
	unsigned level;
	cRZString text;
	sLogMsg() : level(0) {}
	sLogMsg(const char *g, unsigned l, const char *t);   // 0x00933F85
};
#pragma code_seg(".text$00933F85")
sLogMsg::sLogMsg(const char *g, unsigned l, const char *t) : group(g), level(l), text(t)
{
}
#pragma code_seg()
inline bool operator==(const sLogMsg&, const sLogMsg&) { return false; }
inline bool operator<(const sLogMsg&, const sLogMsg&) { return false; }
template class std::list<sLogMsg>;

class cIGZCriticalSection
{
public:
	virtual uint32_t Release() = 0;
	virtual uint32_t Lock() = 0;
	virtual uint32_t Unlock() = 0;
	virtual uint32_t TryLock() = 0;
	virtual uint32_t IsValid() = 0;
	virtual uint32_t IsLocked() = 0;
};

class cRZCriticalSection : public cIGZCriticalSection
{
public:
	cRZCriticalSection();
	virtual ~cRZCriticalSection();
	virtual uint32_t Release();
	virtual uint32_t Lock();
	virtual uint32_t Unlock();
	virtual uint32_t TryLock();
	virtual uint32_t IsValid();
	virtual uint32_t IsLocked();

private:
	void *data;
};

// a log output (names inferred)
class cIGZLogBackend : public cIGZUnknown
{
public:
	virtual bool Accepts(const char *group, uint32_t level) = 0;   // +0x0C
	virtual void vfn_0x10() = 0;
	virtual void vfn_0x14() = 0;
	virtual void vfn_0x18() = 0;
	virtual void Write(const char *group, uint32_t level, const char *text) = 0;   // +0x1C
};

void RZGetCurrentThreadId(uint32_t *threadId);   // 0x009206F6

namespace nGZLog
{
// the logger service (0x00AD2130)
class cService
{
public:
	void OutputLowLevel(const char *group, uint32_t level, const char *text);   // 0x00934A6E

protected:
	uint8_t pad_0x00[0x20];
	std::list<sLogMsg> nestedMessages;          // +0x20: logged while a backend is being written
	std::list<sLogMsg> otherThreadMessages;     // +0x24
	std::list<cIGZLogBackend *> backends;       // +0x28
	uint8_t pad_0x2c[0x48 - 0x2C];
	cRZCriticalSection criticalSection;         // +0x48
	bool writing;                               // +0x50
	uint32_t depth;                             // +0x54
	uint32_t mainThreadId;                      // +0x58
};
}

#pragma code_seg(".text$00934A6E")
void nGZLog::cService::OutputLowLevel(const char *group, uint32_t level, const char *text)
{
	criticalSection.Lock();
	uint32_t threadId;
	RZGetCurrentThreadId(&threadId);
	if (threadId != mainThreadId)
	{
		sLogMsg message(group, level, text);
		otherThreadMessages.push_back(message);
		criticalSection.Unlock();
		return;
	}
	if (writing)
	{
		sLogMsg message(group, level, text);
		nestedMessages.push_back(message);
		criticalSection.Unlock();
		return;
	}
	if (++depth > 3)
	{
		criticalSection.Unlock();
		--depth;
		return;
	}
	for (std::list<cIGZLogBackend *>::iterator it = backends.begin(), end = backends.end(); it != end; ++it)
	{
		cIGZLogBackend *backend = *it;
		writing = true;
		criticalSection.Unlock();
		if (backend->Accepts(group, level))
			backend->Write(group, level, text);
		criticalSection.Lock();
		writing = false;
	}
	while (!nestedMessages.empty())
	{
		sLogMsg message(nestedMessages.front());
		criticalSection.Unlock();
		OutputLowLevel(message.group.c_str(), message.level, message.text.c_str());
		criticalSection.Lock();
		if (!nestedMessages.empty())
			nestedMessages.pop_front();
	}
	--depth;
	criticalSection.Unlock();
}
#pragma code_seg()
// @place 00933DBB ??0?$_List_base@UsLogMsg@@V?$allocator@UsLogMsg@@@_STL@@@_STL@@QAE@ABV?$allocator@UsLogMsg@@@1@@Z
// @place 00934573 ??0sLogMsg@@QAE@ABU0@@Z
// @place 0093460F ?_M_create_node@?$list@UsLogMsg@@V?$allocator@UsLogMsg@@@_STL@@@_STL@@IAEPAU?$_List_node@UsLogMsg@@@2@ABUsLogMsg@@@Z
// @place 00934177 ?erase@?$list@UsLogMsg@@V?$allocator@UsLogMsg@@@_STL@@@_STL@@QAE?AU?$_List_iterator@UsLogMsg@@U?$_Nonconst_traits@UsLogMsg@@@_STL@@@2@U32@@Z
// @place 009341D6 ?clear@?$_List_base@UsLogMsg@@V?$allocator@UsLogMsg@@@_STL@@@_STL@@QAEXXZ
// submitted: noratheexplora; model Claude Opus 5.6
// merge-into: src/o1/std/F146_loglist.cpp
// merge-vas: 00934A6E

// flags: o1
// cGZClipboardManager::Init, vtable slot 3 (names from the integrated GZClipboardManager.cpp).
#include <map>
#include "gzcom.h"

class cIGZCriticalSection78
{
public:
	virtual uint32_t Release();
	virtual uint32_t Lock();
	virtual uint32_t Unlock();
};
class cRZCriticalSection78 : public cIGZCriticalSection78
{
public:
	void *data;
};
class cRZCriticalSectionHolder
{
public:
	cRZCriticalSectionHolder(cRZCriticalSection78 &ref);   // 0x0048C9F0
	~cRZCriticalSectionHolder() { criticalSection.Unlock(); }
private:
	const void *vtable;
	cRZCriticalSection78 &criticalSection;
};
class cClip78
{
public:
	cClip78();   // 0x0092321E
	virtual bool QueryInterface(uint32_t iid, void **out);
	virtual uint32_t AddRef();
	virtual uint32_t Release();
	virtual bool Init();
	virtual bool Shutdown();
	virtual int32_t GetID();
	virtual void SetID(int32_t id);
	char data_0x04[0x30 - 0x04];
};
typedef std::map<uint32_t, cClip78 *> ClipboardMap;
class cMgr78
{
public:
	virtual bool QueryInterface(uint32_t iid, void **out);
	virtual uint32_t AddRef();
	virtual uint32_t Release();
	virtual bool Init();   // 0x00923367

	char bases_0x04[0x20 - 0x04];
	bool inited;               // +0x20
	uint32_t refCount;         // +0x24
	ClipboardMap clipboards;   // +0x28
	cRZCriticalSection78 criticalSection;   // +0x34
};

#pragma code_seg(".text$00923367")
bool cMgr78::Init()
{
	cRZCriticalSectionHolder lock(criticalSection);
	if (!inited)
	{
		inited = true;
		cClip78 *clipboard = new cClip78;
		ClipboardMap::value_type entry(0, clipboard);
		clipboard->AddRef();
		clipboard->SetID(0);
		clipboard->Init();
		clipboards.insert(entry);
	}
	return true;
}
#pragma code_seg()
// submitted: noratheexplora; model Claude Opus 5.6

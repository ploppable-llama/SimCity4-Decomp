// flags: o1
// cGZClipboardManager's clipboard (cClip78 in dec/f78_clip.cpp): SetClipboardData, vtable slot 14.
#include <map>
#include "gzcom.h"
#include "cIGZString.h"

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

struct cClipData89
{
	virtual bool QueryInterface(uint32_t iid, void **out);
	virtual uint32_t AddRef();
	virtual uint32_t Release();
	virtual uint32_t GetDataType();
	virtual bool GetData(uint32_t iid, void **out);
	virtual cIGZUnknown *GetInner();
};

typedef std::map<uint32_t, cClipData89 *> ClipDataMap;

class cWin78
{
public:
	bool SetText(cIGZUnknown *s);   // 0x00923760
};

class cClip78
{
public:
	virtual bool QueryInterface(uint32_t iid, void **out);
	virtual uint32_t AddRef();
	virtual uint32_t Release();
	virtual bool Init();
	virtual bool Shutdown();
	virtual int32_t GetID();
	virtual void SetID(int32_t id);
	virtual bool GetChangeNotificationEnabled();
	virtual void SetChangeNotificationEnabled(uint8_t b);
	virtual uint32_t GetChangeCount();
	virtual bool IsDataTypeAvailable(uint32_t type);
	virtual uint32_t GetAvailableTypes(uint32_t *arr, uint32_t *count);
	virtual bool GetData(uint32_t type, uint32_t iid, void **out);
	virtual cIGZUnknown *GetClipboardData(uint32_t type);
	virtual bool SetClipboardData(cClipData89 *d, bool notify);                  // 14 0x00923AE5
	virtual void Clear(uint32_t type);

	bool inited;            // +4
	bool changeNotif;       // +5
	uint32_t refCount;      // +8
	int32_t id;             // +0xC
	uint32_t busy;          // +0x10
	uint32_t changeCount;   // +0x14
	cWin78 *win;            // +0x18
	ClipDataMap data;         // +0x1C (type -> data)
	cRZCriticalSection78 criticalSection;   // +0x28
	void PostChange2(uint32_t t);   // 0x009226C9
};

#pragma code_seg(".text$00923AE5")
bool cClip78::SetClipboardData(cClipData89 *d, bool notify)
{
	cIGZCriticalSection78 *cs = &criticalSection;
	uint32_t type = 0;
	bool changed = false;
	cs->Lock();
	if (notify && data.size())
	{
		busy++;
		Clear(0xFFFFFFFF);
		busy--;
		type = 0xFFFFFFFF;
		changed = true;
	}
	if (d)
	{
		uint32_t t = d->GetDataType();
		if (data.size())
		{
			busy++;
			Clear(t);
			busy--;
		}
		ClipDataMap::value_type entry(t, d);
		d->AddRef();
		data.insert(entry);
		changed = true;
		type = t;
		if (id == 0 && t == 0x67EC001D && win)
		{
			cIGZUnknown *inner = d->GetInner();
			cIGZUnknown *s;
			if (inner && inner->QueryInterface(0x89B7DC8, (void **)&s))
			{
				cWin78 *w = win;
				cs->Unlock();
				w->SetText(s);
				cs->Lock();
				s->Release();
			}
		}
	}
	if (changed)
	{
		++changeCount;
		cs->Unlock();
		PostChange2(type);
		cs->Lock();
	}
	cs->Unlock();
	return true;
}
#pragma code_seg()
// submitted: noratheexplora; model Claude Opus 5.6
// improves: 00923AE5
// cleaner: real std::map and a real critical-section member instead of a hand-made map, pair and byte buffer

// flags: o1
// cPVQ (HTML view page cache): hands a downloaded page body to the view and
// notifies the listeners waiting on it.
#include <windows.h>
#include "cRZString.h"
#include "models/RZFile.h"
#include "models/RZCriticalSection.h"

class cIPageListener
{
public:
	virtual void OnPageReady(int pageId) = 0;
};

// vector<cIPageListener *> with the out-of-line erase(first, last)
struct cPageListenerVec
{
	cIPageListener **first, **last, **endOfStorage;
	cIPageListener **erase(cIPageListener **from, cIPageListener **to);   // 0x009A1ADD
};

struct cPageEntry
{
	int pageId;                      // +0x0
	cPageListenerVec listeners;      // +0x4
};

// TODO(layout): map<cRZString, cPageEntry> modelled by its header node and the out-of-line _M_find
struct cPageMapNode { char pad_0x0[0x24]; cPageEntry entry; };
struct cPageMap
{
	cPageMapNode *header;
	cPageMapNode *find(const cRZString &key);   // 0x008FEB1E _Rb_tree::_M_find
};

// cRZString whose inline destructor only frees the buffer (constructed by 0x00578390)
struct cBodyString
{
	void *vptr;
	std::string text;
	uint32_t refCount;
	cBodyString();   // 0x00578390
};

struct cPageRequest
{
	char pad_0x0[8];
	cRZString key;          // +0x8
	char pad_0x1c[0x2c - 0x1c];
	bool keepFile;          // +0x2c
	char pad_0x2d[3];
	std::string body;       // +0x30
};

class cPVQ
{
public:
	void PageLoaded(cPageRequest *request);
	void ShowPage(cRZString *path, cPageEntry *entry);   // 0x008FE71C
	char pad_0x0[0x34];
	cRZCriticalSection lock;        // +0x34
	char pad_after_lock[0x198 - 0x34 - sizeof(cRZCriticalSection)];
	cPageMap pages;                 // +0x198
};

#pragma code_seg(".text$008FFBFC")
void cPVQ::PageLoaded(cPageRequest *request)
{
	cRZString path(request->body);
	cRZCriticalSectionHolder holder(lock);
	cPageMapNode *node = pages.find(request->key);
	if (node != pages.header)
	{
		cPageEntry *entry = &node->entry;
		if (!request->keepFile)
		{
			cBodyString data;
			data.text.swap(path);
			cRZFile::MakeTempPathName(path, 0);
			cRZFile file(path);
			if (file.Open(2, 1, 0))
			{
				file.Write(data.text.data(), data.text.size());
				file.Close();
			}
		}
		ShowPage(&path, entry);
		if (!request->keepFile)
			cRZFile::Remove(path);
		if (entry->pageId)
		{
			cIPageListener **end = entry->listeners.last;
			cPageListenerVec &listeners = entry->listeners;
			for (cIPageListener **it = listeners.first; it != end; ++it)
				(*it)->OnPageReady(entry->pageId);
			listeners.erase(listeners.first, listeners.last);
		}
	}
}
#pragma code_seg()
// submitted: noratheexplora

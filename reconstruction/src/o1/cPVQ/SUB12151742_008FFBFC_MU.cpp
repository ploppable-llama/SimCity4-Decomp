// flags: o1
// cPVQ_008FFBFC (HTML view page cache): hands a downloaded page body to the view and
// notifies the listeners waiting on it.
#include <windows.h>
#include "cRZString.h"
#include "models/RZFile.h"
#include "models/RZCriticalSection.h"

class cIPageListener_008FFBFC
{
public:
	virtual void OnPageReady(int pageId) = 0;
};

// vector<cIPageListener_008FFBFC *> with the out-of-line erase(first, last)
struct cPageListenerVec_008FFBFC
{
	cIPageListener_008FFBFC **first, **last, **endOfStorage;
	cIPageListener_008FFBFC **erase(cIPageListener_008FFBFC **from, cIPageListener_008FFBFC **to);   // 0x009A1ADD
};

struct cPageEntry_008FFBFC
{
	int pageId;                      // +0x0
	cPageListenerVec_008FFBFC listeners;      // +0x4
};

// TODO(layout): map<cRZString, cPageEntry_008FFBFC> modelled by its header node and the out-of-line _M_find
struct cPageMapNode_008FFBFC { char pad_0x0[0x24]; cPageEntry_008FFBFC entry; };
struct cPageMap_008FFBFC
{
	cPageMapNode_008FFBFC *header;
	cPageMapNode_008FFBFC *find(const cRZString &key);   // 0x008FEB1E _Rb_tree::_M_find
};

// cRZString whose inline destructor only frees the buffer (constructed by 0x00578390)
struct cBodyString_008FFBFC
{
	void *vptr;
	std::string text;
	uint32_t refCount;
	cBodyString_008FFBFC();   // 0x00578390
};

struct cPageRequest_008FFBFC
{
	char pad_0x0[8];
	cRZString key;          // +0x8
	char pad_0x1c[0x2c - 0x1c];
	bool keepFile;          // +0x2c
	char pad_0x2d[3];
	std::string body;       // +0x30
};

class cPVQ_008FFBFC
{
public:
	void PageLoaded(cPageRequest_008FFBFC *request);
	void ShowPage_008FFBFC(cRZString *path, cPageEntry_008FFBFC *entry);   // 0x008FE71C
	char pad_0x0[0x34];
	cRZCriticalSection lock;        // +0x34
	char pad_after_lock[0x198 - 0x34 - sizeof(cRZCriticalSection)];
	cPageMap_008FFBFC pages;                 // +0x198
};

#pragma code_seg(".text$008FFBFC")
void cPVQ_008FFBFC::PageLoaded(cPageRequest_008FFBFC *request)
{
	cRZString path(request->body);
	cRZCriticalSectionHolder holder_008FFBFC(lock);
	cPageMapNode_008FFBFC *node = pages.find(request->key);
	if (node != pages.header)
	{
		cPageEntry_008FFBFC *entry = &node->entry;
		if (!request->keepFile)
		{
			cBodyString_008FFBFC data;
			data.text.swap(path);
			cRZFile::MakeTempPathName(path, 0);
			cRZFile file(path);
			if (file.Open(2, 1, 0))
			{
				file.Write(data.text.data(), data.text.size());
				file.Close();
			}
		}
		ShowPage_008FFBFC(&path, entry);
		if (!request->keepFile)
			cRZFile::Remove(path);
		if (entry->pageId)
		{
			cIPageListener_008FFBFC **end = entry->listeners.last;
			cPageListenerVec_008FFBFC &listeners = entry->listeners;
			for (cIPageListener_008FFBFC **it = listeners.first; it != end; ++it)
				(*it)->OnPageReady(entry->pageId);
			listeners.erase(listeners.first, listeners.last);
		}
	}
}
#pragma code_seg()
// submitted: noratheexplora

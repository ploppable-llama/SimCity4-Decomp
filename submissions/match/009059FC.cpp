// flags: o1
// cHTMLDocument: register an item under a name in the named-item map at +0x198
// (names inferred).  0x009059FC.
#include <map>
#include <vector>
#include "gzcom.h"
#include <string>
#include "cIGZString.h"
#include "cRZString.h"

struct cHtmlItem
{
	virtual bool Accepts(void *source);
};
struct NamedItems
{
	void *source;
	std::vector<cHtmlItem *> items;
	uint32_t state;
	NamedItems() : source(0), state(0) {}
};
typedef std::map<cRZString, NamedItems> NamedItemMap;
struct cLock
{
	virtual void vfn_0x00();
	virtual void Enter();
	virtual void Leave();
};
struct cSvc
{
	virtual void vfn_0x00(); virtual void vfn_0x04(); virtual void vfn_0x08(); virtual void vfn_0x0c();
	virtual void vfn_0x10(); virtual void vfn_0x14(); virtual void vfn_0x18(); virtual void vfn_0x1c();
	virtual void vfn_0x20(); virtual void vfn_0x24(); virtual void vfn_0x28(); virtual void vfn_0x2c();
	virtual void vfn_0x30(); virtual void vfn_0x34(); virtual void vfn_0x38(); virtual void vfn_0x3c();
	virtual void vfn_0x40();
	virtual void Notify(const cRZString &name, void *sender, int a, int b, int c);   // +0x44
};

class cHTMLDocument
{
public:
	virtual void vfn_0x00(); virtual void vfn_0x04(); virtual void vfn_0x08(); virtual void vfn_0x0c();
	virtual void vfn_0x10(); virtual void vfn_0x14(); virtual void vfn_0x18(); virtual void vfn_0x1c();
	virtual void vfn_0x20(); virtual void vfn_0x24(); virtual void vfn_0x28(); virtual void vfn_0x2c();
	virtual void vfn_0x30(); virtual void vfn_0x34(); virtual void vfn_0x38();
	virtual void vfn_0x3c(int value);
	void RegisterItem(cHtmlItem *item, const cRZString &name);   // vtable slot 16, called on the outer object

	char base_0x04[0x30 - 0x04];
	cSvc *service;             // +0x30
	cLock lock;                // +0x34
	char pad_0x38[0x198 - 0x38];
	NamedItemMap namedItems;   // +0x198
};

#pragma code_seg(".text$009059FC")
void cHTMLDocument::RegisterItem(cHtmlItem *item, const cRZString &name)
{
	lock.Enter();
	NamedItemMap::iterator it = namedItems.find(name);
	if (it != namedItems.end())
	{
		void *source = (*it).second.source;
		if (source)
		{
			if (item->Accepts(source))
				vfn_0x3c(0);
		}
		else
			(*it).second.items.push_back(item);
		lock.Leave();
	}
	else
	{
		std::pair<NamedItemMap::iterator, bool> result;
		result = namedItems.insert(NamedItemMap::value_type(name, NamedItems()));
		if (result.second)
			(*result.first).second.items.push_back(item);
		lock.Leave();
		service->Notify(name, base_0x04, 3, 0, 1);
	}
}
#pragma code_seg()
// submitted: noratheexplora; model Claude Opus 5.6

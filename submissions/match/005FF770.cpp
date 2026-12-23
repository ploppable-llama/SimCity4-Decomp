#include <vector>
#include <algorithm>
#include "gzcom.h"
#include "cRZAutoRefCount.h"

// the property objects come from a block pool (as in the integrated 0x005FDFD0)
struct cPoolNode { cPoolNode *next; };
struct cPoolRing { int field_0x00, field_0x04; cPoolNode *freeList; int count; };
struct cBlockPool
{
	int field_0x00;
	cPoolRing *ring;
	cPoolNode *TakeBlock();                        // 0x0090CF9A
};
extern cBlockPool DAT_00b0a9e8;

class cRZVariant                                   // constructor 0x009166D4
{
public:
	cRZVariant();
	virtual void vfn_0x00();
	virtual void vfn_0x04();
	virtual void vfn_0x08();
	virtual void vfn_0x0c();
	virtual void vfn_0x10();
	virtual void vfn_0x14();
	virtual void vfn_0x18();
	virtual void vfn_0x1c();
	virtual void vfn_0x20();
	virtual void vfn_0x24();
	virtual void vfn_0x28();
	virtual void vfn_0x2c();
	virtual void vfn_0x30();
	virtual void vfn_0x34();
	virtual void vfn_0x38();
	virtual void vfn_0x3c();
	virtual void vfn_0x40();
	virtual void vfn_0x44();
	virtual void vfn_0x48();
	virtual void vfn_0x4c();
	virtual void vfn_0x50();
	virtual void vfn_0x54();
	virtual void vfn_0x58();
	virtual void vfn_0x5c();
	virtual void vfn_0x60();
	virtual void vfn_0x64();
	virtual void SetValue(uint32_t value);     // +0x68
private:
	int field_0x04[4];
};

class cISCProperty : public cIGZUnknown            // vtable 0x00AA6C54
{
public:
	virtual uint32_t GetPropertyID() = 0;
	virtual void vfn_0x10() = 0;
	virtual cRZVariant *GetPropertyValue() = 0;    // +0x14
	virtual void vfn_0x18() = 0;
	virtual void vfn_0x1c() = 0;
	virtual void vfn_0x20() = 0;
	virtual void vfn_0x24() = 0;
	virtual void vfn_0x28() = 0;
	virtual void vfn_0x2c() = 0;
};

class cSCBaseProperty : public cISCProperty, public cRZVariant   // vtables 0x00AA6988, 0x00AA6788
{
public:
	cSCBaseProperty(uint32_t id) : propertyID(id) {}
	static void *operator new(size_t)
	{
		cPoolNode *node = DAT_00b0a9e8.ring->freeList;
		if (node == 0)
			node = DAT_00b0a9e8.TakeBlock();
		DAT_00b0a9e8.ring->freeList = node->next;
		DAT_00b0a9e8.ring->count++;
		return node;
	}
	virtual bool QueryInterface(uint32_t iid, void **outPtr);
	virtual uint32_t AddRef();
	virtual uint32_t Release();
	virtual uint32_t GetPropertyID();
	virtual void vfn_0x10();
	virtual cRZVariant *GetPropertyValue();
	virtual void vfn_0x18();
	virtual void vfn_0x1c();
	virtual void vfn_0x20();
	virtual void vfn_0x24();
	virtual void vfn_0x28();
	virtual void vfn_0x2c();
private:
	uint32_t propertyID;                           // +0x18
};

struct tPropertyEntry
{
	uint32_t id;
	cRZAutoRefCount<cISCProperty> property;

	tPropertyEntry() {}
	tPropertyEntry(const tPropertyEntry &other) : id(other.id), property(other.property.p) {}
	tPropertyEntry &operator=(const tPropertyEntry &other)
	{
		id = other.id;
		property = other.property.p;
		return *this;
	}
};
struct tPropertyEntryLess
{
	bool operator()(const tPropertyEntry &a, const tPropertyEntry &b) const { return a.id < b.id; }
};

class cSCPropertyHolder : public cIGZUnknown
{
public:
	void AddProperty(uint32_t id, uint32_t value, bool unused);
private:
	uint32_t refCount;                             // +0x04
	std::vector<tPropertyEntry> properties;        // +0x08, sorted by id
};

#pragma code_seg(".text$005FF770")
void cSCPropertyHolder::AddProperty(uint32_t id, uint32_t value, bool unused)
{
	tPropertyEntry entry;
	entry.id = id;
	// (a named object: the binary passes it without writing it first, a temporary `tPropertyEntryLess()` is zeroed)
	tPropertyEntryLess less;
	std::vector<tPropertyEntry>::iterator last = properties.end();
	std::vector<tPropertyEntry>::iterator it = std::lower_bound(properties.begin(), last, entry, less);
	if (it != last && it->id == id)
	{
		it->property->GetPropertyValue()->SetValue(value);
		return;
	}
	entry.property = new cSCBaseProperty(id);
	entry.property->GetPropertyValue()->SetValue(value);
	properties.insert(it, entry);
}
#pragma code_seg()
// submitted: noratheexplora; model Claude Opus 5.6

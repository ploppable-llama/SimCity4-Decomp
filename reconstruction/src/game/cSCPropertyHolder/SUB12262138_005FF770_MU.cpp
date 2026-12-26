#include <vector>
#include <algorithm>
#include "gzcom.h"
#include "cRZAutoRefCount.h"

// the property objects come from a block pool (as in the integrated 0x005FDFD0)
struct cPoolNode_005FF770 { cPoolNode_005FF770 *next; };
struct cPoolRing_005FF770 { int field_0x00, field_0x04; cPoolNode_005FF770 *freeList; int count; };
struct cBlockPool_005FF770
{
	int field_0x00;
	cPoolRing_005FF770 *ring;
	cPoolNode_005FF770 *TakeBlock();                        // 0x0090CF9A
};
extern cBlockPool_005FF770 DAT_00b0a9e8_005FF770;

class cRZVariant                                   // constructor 0x009166D4
{
public:
	cRZVariant();
	virtual void vfn_0x00_005FF770();
	virtual void vfn_0x04_005FF770();
	virtual void vfn_0x08_005FF770();
	virtual void vfn_0x0c_005FF770();
	virtual void vfn_0x10_005FF770();
	virtual void vfn_0x14_005FF770();
	virtual void vfn_0x18_005FF770();
	virtual void vfn_0x1c_005FF770();
	virtual void vfn_0x20_005FF770();
	virtual void vfn_0x24_005FF770();
	virtual void vfn_0x28_005FF770();
	virtual void vfn_0x2c_005FF770();
	virtual void vfn_0x30_005FF770();
	virtual void vfn_0x34_005FF770();
	virtual void vfn_0x38_005FF770();
	virtual void vfn_0x3c_005FF770();
	virtual void vfn_0x40_005FF770();
	virtual void vfn_0x44_005FF770();
	virtual void vfn_0x48_005FF770();
	virtual void vfn_0x4c_005FF770();
	virtual void vfn_0x50_005FF770();
	virtual void vfn_0x54_005FF770();
	virtual void vfn_0x58_005FF770();
	virtual void vfn_0x5c_005FF770();
	virtual void vfn_0x60_005FF770();
	virtual void vfn_0x64_005FF770();
	virtual void SetValue(uint32_t value);     // +0x68
private:
	int field_0x04[4];
};

class cISCProperty_005FF770 : public cIGZUnknown            // vtable 0x00AA6C54
{
public:
	virtual uint32_t GetPropertyID_005FF770() = 0;
	virtual void vfn_0x10_005FF770() = 0;
	virtual cRZVariant *GetPropertyValue() = 0;    // +0x14
	virtual void vfn_0x18_005FF770() = 0;
	virtual void vfn_0x1c_005FF770() = 0;
	virtual void vfn_0x20_005FF770() = 0;
	virtual void vfn_0x24_005FF770() = 0;
	virtual void vfn_0x28_005FF770() = 0;
	virtual void vfn_0x2c_005FF770() = 0;
};

class cSCBaseProperty_005FF770 : public cISCProperty_005FF770, public cRZVariant   // vtables 0x00AA6988, 0x00AA6788
{
public:
	cSCBaseProperty_005FF770(uint32_t id) : propertyID_005FF770(id) {}
	static void *operator new(size_t)
	{
		cPoolNode_005FF770 *node = DAT_00b0a9e8_005FF770.ring->freeList;
		if (node == 0)
			node = DAT_00b0a9e8_005FF770.TakeBlock();
		DAT_00b0a9e8_005FF770.ring->freeList = node->next;
		DAT_00b0a9e8_005FF770.ring->count++;
		return node;
	}
	virtual bool QueryInterface(uint32_t iid, void **outPtr);
	virtual uint32_t AddRef();
	virtual uint32_t Release();
	virtual uint32_t GetPropertyID_005FF770();
	virtual void vfn_0x10_005FF770();
	virtual cRZVariant *GetPropertyValue();
	virtual void vfn_0x18_005FF770();
	virtual void vfn_0x1c_005FF770();
	virtual void vfn_0x20_005FF770();
	virtual void vfn_0x24_005FF770();
	virtual void vfn_0x28_005FF770();
	virtual void vfn_0x2c_005FF770();
private:
	uint32_t propertyID_005FF770;                           // +0x18
};

struct tPropertyEntry_005FF770
{
	uint32_t id;
	cRZAutoRefCount<cISCProperty_005FF770> property;

	tPropertyEntry_005FF770() {}
	tPropertyEntry_005FF770(const tPropertyEntry_005FF770 &other) : id(other.id), property(other.property.p) {}
	tPropertyEntry_005FF770 &operator=(const tPropertyEntry_005FF770 &other)
	{
		id = other.id;
		property = other.property.p;
		return *this;
	}
};
struct tPropertyEntryLess_005FF770
{
	bool operator()(const tPropertyEntry_005FF770 &a, const tPropertyEntry_005FF770 &b) const { return a.id < b.id; }
};

class cSCPropertyHolder_005FF770 : public cIGZUnknown
{
public:
	void AddProperty(uint32_t id, uint32_t value, bool unused);
private:
	uint32_t refCount;                             // +0x04
	std::vector<tPropertyEntry_005FF770> properties;        // +0x08, sorted by id
};

#pragma code_seg(".text$005FF770")
void cSCPropertyHolder_005FF770::AddProperty(uint32_t id, uint32_t value, bool unused)
{
	tPropertyEntry_005FF770 entry;
	entry.id = id;
	// (a named object: the binary passes it without writing it first, a temporary `tPropertyEntryLess_005FF770()` is zeroed)
	tPropertyEntryLess_005FF770 less;
	std::vector<tPropertyEntry_005FF770>::iterator last = properties.end();
	std::vector<tPropertyEntry_005FF770>::iterator it = std::lower_bound(properties.begin(), last, entry, less);
	if (it != last && it->id == id)
	{
		it->property->GetPropertyValue()->SetValue(value);
		return;
	}
	entry.property = new cSCBaseProperty_005FF770(id);
	entry.property->GetPropertyValue()->SetValue(value);
	properties.insert(it, entry);
}
#pragma code_seg()
// submitted: noratheexplora; model Claude Opus 5.6

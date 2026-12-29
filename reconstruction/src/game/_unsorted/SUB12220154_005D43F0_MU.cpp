// 005D43F0: registers an object under its record type and instance in the save-game object store
#include <map>
#include "gzcom.h"

template <class T> class cRZAutoRefCount
{
public:
	cRZAutoRefCount() : p(0) {}
	cRZAutoRefCount(T *object) : p(object)
	{
		if (p)
			p->AddRef();
	}
	cRZAutoRefCount(const cRZAutoRefCount &other) : p(other.p)
	{
		if (p)
			p->AddRef();
	}
	~cRZAutoRefCount()
	{
		if (p)
			p->Release();
	}
	cRZAutoRefCount &operator=(T *object)
	{
		if (object != p)
		{
			T *old = p;
			if (object)
				object->AddRef();
			p = object;
			if (old)
				old->Release();
		}
		return *this;
	}
	cRZAutoRefCount &operator=(const cRZAutoRefCount &other);   // 0x0054DB10
	T *operator->() const { return p; }

	T *p;
};

// Virtual slots without a known role are named after their vtable offset.
#define SLOT_005D43F0(n) virtual void vfn_0x##n();
#define SLOT4_005D43F0(n) SLOT_005D43F0(n##0) SLOT_005D43F0(n##4) SLOT_005D43F0(n##8) SLOT_005D43F0(n##c)

class cIGZSerializable_005D43F0 : public cIGZUnknown {};

struct cGZPersistResourceKey
{
	uint32_t type, group, instance;
	cGZPersistResourceKey(uint32_t t, uint32_t g, uint32_t i) : type(t), group(g), instance(i) {}
};
class cIGZPersistDBSegment_005D43F0
{
public:
	SLOT4_005D43F0(0) SLOT4_005D43F0(1) SLOT4_005D43F0(2) SLOT4_005D43F0(3) SLOT_005D43F0(40) SLOT_005D43F0(44) SLOT_005D43F0(48)
	virtual bool TestForRecord(const cGZPersistResourceKey &key);     // +0x4c
	SLOT4_005D43F0(5) SLOT_005D43F0(60) SLOT_005D43F0(64) SLOT_005D43F0(68)
	virtual bool DeleteRecord(const cGZPersistResourceKey &key);   // +0x6c
};
class cDBSegmentOwner_005D43F0
{
public:
	SLOT_005D43F0(00) SLOT_005D43F0(04) SLOT_005D43F0(08)
	virtual cIGZPersistDBSegment_005D43F0 *GetDBSegment();                  // +0x0c
};

typedef std::map<uint32_t, cRZAutoRefCount<cIGZSerializable_005D43F0> > tObjectMap_005D43F0;
struct tObjectGroup_005D43F0
{
	uint32_t field_0x00;
	int objectCount;
	tObjectMap_005D43F0 objects;                                            // +0x08
};
typedef std::map<uint32_t, tObjectGroup_005D43F0> tObjectGroupMap_005D43F0;

class cSC4ObjectStore_005D43F0   // TODO(layout): the class name is not known
{
public:
	bool AddObject(cIGZSerializable_005D43F0 *object, uint32_t instance, uint32_t type);

	char pad_0x00[0xc];
	bool mirrorObjects;                                            // +0x0c
	tObjectGroupMap_005D43F0 mirroredGroups;                                // +0x10
	tObjectGroupMap_005D43F0 groups;                                        // +0x1c
	char pad_0x28[4];
	int objectCount;                                               // +0x2c
	int field_0x30;
	cDBSegmentOwner_005D43F0 *segmentOwner;                                 // +0x34
};
#pragma code_seg(".text$005D43F0")
bool cSC4ObjectStore_005D43F0::AddObject(cIGZSerializable_005D43F0 *object, uint32_t instance, uint32_t type)
{
	tObjectGroupMap_005D43F0::iterator group = groups.find(type);
	if (group == groups.end())
	{
		cGZPersistResourceKey key(type, 0x299b2d1b, 0);
		if (segmentOwner->GetDBSegment()->TestForRecord(key))
			segmentOwner->GetDBSegment()->DeleteRecord(key);
		std::pair<tObjectGroupMap_005D43F0::iterator, bool> inserted = groups.insert(tObjectGroupMap_005D43F0::value_type(type, tObjectGroup_005D43F0()));
		group = inserted.first;
		group->second.field_0x00 = 0;
		group->second.objectCount = 0;
	}
	tObjectMap_005D43F0 &objects = group->second.objects;
	if (objects.find(instance) == objects.end())
	{
		tObjectMap_005D43F0::iterator added = objects.insert(tObjectMap_005D43F0::value_type(instance, 0)).first;
		++group->second.objectCount;
		++objectCount;
		added->second = object;
		if (mirrorObjects)
			mirroredGroups[type].objects[instance] = added->second;
	}
	return true;
}
#pragma code_seg()
// submitted: noratheexplora; model Claude Opus 5.6

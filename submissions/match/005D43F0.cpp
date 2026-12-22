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
#define SLOT(n) virtual void vfn_0x##n();
#define SLOT4(n) SLOT(n##0) SLOT(n##4) SLOT(n##8) SLOT(n##c)

class cIGZSerializable : public cIGZUnknown {};

struct cGZPersistResourceKey
{
	uint32_t type, group, instance;
	cGZPersistResourceKey(uint32_t t, uint32_t g, uint32_t i) : type(t), group(g), instance(i) {}
};
class cIGZPersistDBSegment
{
public:
	SLOT4(0) SLOT4(1) SLOT4(2) SLOT4(3) SLOT(40) SLOT(44) SLOT(48)
	virtual bool TestForKey(const cGZPersistResourceKey &key);     // +0x4c
	SLOT4(5) SLOT(60) SLOT(64) SLOT(68)
	virtual bool DeleteRecord(const cGZPersistResourceKey &key);   // +0x6c
};
class cDBSegmentOwner
{
public:
	SLOT(00) SLOT(04) SLOT(08)
	virtual cIGZPersistDBSegment *GetDBSegment();                  // +0x0c
};

typedef std::map<uint32_t, cRZAutoRefCount<cIGZSerializable> > tObjectMap;
struct tObjectGroup
{
	uint32_t field_0x00;
	int objectCount;
	tObjectMap objects;                                            // +0x08
};
typedef std::map<uint32_t, tObjectGroup> tObjectGroupMap;

class cSC4ObjectStore   // TODO(layout): the class name is not known
{
public:
	bool AddObject(cIGZSerializable *object, uint32_t instance, uint32_t type);

	char pad_0x00[0xc];
	bool mirrorObjects;                                            // +0x0c
	tObjectGroupMap mirroredGroups;                                // +0x10
	tObjectGroupMap groups;                                        // +0x1c
	char pad_0x28[4];
	int objectCount;                                               // +0x2c
	int field_0x30;
	cDBSegmentOwner *segmentOwner;                                 // +0x34
};
#pragma code_seg(".text$005D43F0")
bool cSC4ObjectStore::AddObject(cIGZSerializable *object, uint32_t instance, uint32_t type)
{
	tObjectGroupMap::iterator group = groups.find(type);
	if (group == groups.end())
	{
		cGZPersistResourceKey key(type, 0x299b2d1b, 0);
		if (segmentOwner->GetDBSegment()->TestForKey(key))
			segmentOwner->GetDBSegment()->DeleteRecord(key);
		std::pair<tObjectGroupMap::iterator, bool> inserted = groups.insert(tObjectGroupMap::value_type(type, tObjectGroup()));
		group = inserted.first;
		group->second.field_0x00 = 0;
		group->second.objectCount = 0;
	}
	tObjectMap &objects = group->second.objects;
	if (objects.find(instance) == objects.end())
	{
		tObjectMap::iterator added = objects.insert(tObjectMap::value_type(instance, 0)).first;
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

// flags: o1
// cGZPersistCacheStrategyBasic: the resource manager's default cache (vtable
// 0x00AD9428), a hash_map of resources by key with garbage collection of
// resources nobody else references. Layout and method set follow Scion;
// methods Scion's sources reproduce exactly are linked from Scion and only
// declared here.
#include <hash_map>
#include "gzcom.h"
#include "cRZAutoRefCount.h"

struct cGZPersistResourceKey
{
	cGZPersistResourceKey(cGZPersistResourceKey const &other)
	{
		type = other.type;
		group = other.group;
		instance = other.instance;
	}
	bool operator==(cGZPersistResourceKey const &other) const;   // 0x00431180

	uint32_t type;
	uint32_t group;
	uint32_t instance;
};

// (buckets by instance)
struct ResourceKeyHash
{
	size_t operator()(cGZPersistResourceKey const key) const { return key.instance; }
};

class cIGZPersistResource : public cIGZUnknown
{
public:
	virtual cGZPersistResourceKey GetKey() const = 0;
	virtual void SetKey(cGZPersistResourceKey const &key) = 0;
	virtual uint32_t GetType() const = 0;
	virtual uint32_t GetGroup() const = 0;
	virtual uint32_t GetInstance() const = 0;
	virtual void SetType(uint32_t value) = 0;
	virtual void SetGroup(uint32_t value) = 0;
	virtual void SetInstance(uint32_t value) = 0;
	virtual uint32_t GetRefCount() = 0;
};

class cIGZPersistResourceKeyFilter : public cIGZUnknown
{
public:
	virtual bool IsKeyIncluded(cGZPersistResourceKey const &key) = 0;
};

class cGZPersistResourceKeyFilter : public cIGZPersistResourceKeyFilter
{
public:
	cGZPersistResourceKeyFilter() : refCount(0) {}
	virtual ~cGZPersistResourceKeyFilter() {}

	virtual bool QueryInterface(uint32_t iid, void **outPtr);
	virtual uint32_t AddRef();
	virtual uint32_t Release();
	virtual bool IsKeyIncluded(cGZPersistResourceKey const &key);

protected:
	uint32_t refCount;
};

class cGZPersistResourceKeyFilterByType : public cGZPersistResourceKeyFilter
{
public:
	cGZPersistResourceKeyFilterByType(uint32_t type) : type(type) {}
	virtual ~cGZPersistResourceKeyFilterByType() {}

	virtual bool IsKeyIncluded(cGZPersistResourceKey const &key);

protected:
	uint32_t type;
};

class cIGZPersistResourceKeyList : public cIGZUnknown
{
public:
	virtual bool Insert(cGZPersistResourceKey const &key) = 0;
	virtual bool Insert(cIGZPersistResourceKeyList const &list) = 0;
};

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

protected:
	virtual uint32_t GetCriticalSectionHandle(void *handleOut);

private:
	void *data;
};

class cRZCriticalSectionHolder
{
public:
	cRZCriticalSectionHolder(cRZCriticalSection &ref) : criticalSection(ref)
	{
		criticalSection.Lock();
	}
	virtual ~cRZCriticalSectionHolder()
	{
		criticalSection.Unlock();
	}

private:
	cRZCriticalSection &criticalSection;
};

class cIGZPersistCacheStrategy : public cIGZUnknown
{
public:
	virtual void Init() = 0;
	virtual void Shutdown() = 0;
	virtual void SetKeyFilter(cIGZPersistResourceKeyFilter *filter) = 0;
	virtual cIGZPersistResourceKeyFilter *GetKeyFilter() = 0;
	virtual bool GetResource(cGZPersistResourceKey const &key, cIGZPersistResource **outPtr) = 0;
	virtual bool CacheResource(cGZPersistResourceKey const &key, cIGZPersistResource &resource) = 0;
	virtual bool UncacheResource(cGZPersistResourceKey const &key) = 0;
	virtual bool HasCachedResource(cGZPersistResourceKey const &key) = 0;
	virtual bool CanCacheResource(cGZPersistResourceKey const &key) = 0;
	virtual uint32_t GetCachedResourceList(cIGZPersistResourceKeyList *list, cIGZPersistResourceKeyFilter *filter) = 0;
	virtual uint32_t GetCachedResourceListForType(cIGZPersistResourceKeyList *list, uint32_t type) = 0;
	virtual bool OnIdle(uint32_t elapsed) = 0;
	virtual bool IsGarbageCollectionActive() = 0;
	virtual void SetGarbageCollectionActive(bool active) = 0;
	virtual bool ForceGarbageCollection() = 0;
	virtual void FlushCache() = 0;
};

class cGZPersistCacheStrategyBasic : public cIGZPersistCacheStrategy
{
public:
	virtual ~cGZPersistCacheStrategyBasic();

	virtual bool QueryInterface(uint32_t iid, void **outPtr);
	virtual uint32_t AddRef();
	virtual uint32_t Release();

	virtual void Init();
	virtual void Shutdown();
	virtual void SetKeyFilter(cIGZPersistResourceKeyFilter *filter);
	virtual cIGZPersistResourceKeyFilter *GetKeyFilter();
	virtual bool GetResource(cGZPersistResourceKey const &key, cIGZPersistResource **outPtr);
	virtual bool CacheResource(cGZPersistResourceKey const &key, cIGZPersistResource &resource);
	virtual bool UncacheResource(cGZPersistResourceKey const &key);
	virtual bool HasCachedResource(cGZPersistResourceKey const &key);
	virtual bool CanCacheResource(cGZPersistResourceKey const &key);
	virtual uint32_t GetCachedResourceList(cIGZPersistResourceKeyList *list, cIGZPersistResourceKeyFilter *filter);
	virtual uint32_t GetCachedResourceListForType(cIGZPersistResourceKeyList *list, uint32_t type);
	virtual bool OnIdle(uint32_t elapsed);
	virtual bool IsGarbageCollectionActive();
	virtual void SetGarbageCollectionActive(bool active);
	virtual bool ForceGarbageCollection();
	virtual void FlushCache();

protected:
	virtual bool GarbageCollect();

	typedef std::hash_map<cGZPersistResourceKey, cIGZPersistResource *, ResourceKeyHash> ResourceCacheMap;

	cRZCriticalSection mainLock;                            // +0x04
	ResourceCacheMap cacheMap;                              // +0x0C
	cRZCriticalSection gcLock;                              // +0x20 (also guards refCount)
	int32_t ticksSinceLastGC;                               // +0x28
	bool isGCActive;                                        // +0x2C
	cRZAutoRefCount<cIGZPersistResourceKeyFilter> keyFilter;   // +0x30
	uint32_t refCount;                                      // +0x34
};

#pragma code_seg(".text$0097C48F")
bool cGZPersistCacheStrategyBasic::GarbageCollect()
{
	cRZCriticalSectionHolder lock(mainLock);
	uint32_t releasedCount = 0;
	for (ResourceCacheMap::iterator it = cacheMap.begin(); it != cacheMap.end();)
	{
		cIGZPersistResource *resource = it->second;
		if (resource)
		{
			if (resource->GetRefCount() <= 1)
			{
				++releasedCount;
				resource->Release();
				it->second = NULL;
			}
			else
			{
				++it;
				continue;
			}
		}
		ResourceCacheMap::iterator current = it;
		++it;
		cacheMap.erase(current);
	}
	return releasedCount != 0;
}
#pragma code_seg()
// submitted: noratheexplora; model Claude Opus 5.6
// improves: 0097C48F

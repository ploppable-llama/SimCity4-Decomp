// codegen-only: novtable on both interface bases, because the "nameless" temporary is built without the interface vtable
// store; plain form tested in this file: 0.003 (one extra store).
#define GZ_UNKNOWN_NOVTABLE
#include <string>
#include <list>
#include <new>
#include "gzcom.h"

class __declspec(novtable) cIGZString : public cIGZUnknown
{
public:
	virtual void FromChar(const char *otherStr) = 0;
	virtual void FromChar(const char *otherStr, uint32_t length) = 0;
	virtual const char *ToChar() const = 0;
	virtual const char *Data() const = 0;
	virtual uint32_t Strlen() const = 0;
	virtual bool IsEqual(const cIGZString *other, bool caseSensitive) const = 0;
	virtual bool IsEqual(const cIGZString &other, bool caseSensitive) const = 0;
	virtual bool IsEqual(const char *other, uint32_t otherLen, bool caseSensitive) const = 0;
	virtual int CompareTo(const cIGZString &other, bool caseSensitive) const = 0;
	virtual int CompareTo(const char *other, uint32_t otherLen, bool caseSensitive) const = 0;
	virtual cIGZString &operator=(const cIGZString &other) = 0;
	virtual void Copy(const cIGZString &src) = 0;
	virtual void Resize(uint32_t newLength) = 0;
	virtual cIGZString &Append(const char *src, uint32_t srcLen) = 0;
	virtual cIGZString &Append(const cIGZString &src) = 0;
	virtual cIGZString &Insert(uint32_t position, const char *src, uint32_t srcLen) = 0;
	virtual cIGZString &Insert(uint32_t position, const cIGZString &src) = 0;
	virtual cIGZString &Replace(uint32_t position, const char *src, uint32_t srcLen) = 0;
	virtual cIGZString &Replace(uint32_t position, const cIGZString &src) = 0;
	virtual cIGZString &Erase(uint32_t position, uint32_t length) = 0;
	virtual uint32_t Find(const char *needle, uint32_t position, bool caseSensitive) const = 0;
	virtual uint32_t Find(const cIGZString &needle, uint32_t position, bool caseSensitive) const = 0;
	virtual uint32_t RFind(const char *needle, uint32_t position, bool caseSensitive) const = 0;
	virtual uint32_t RFind(const cIGZString &needle, uint32_t position, bool caseSensitive) const = 0;
	virtual void Sprintf(const char *format, ...) = 0;
};

class cRZString : public cIGZString, public std::string
{
public:
	cRZString() : refCount(0) {}
	// (with its default arguments, also the copy constructor)
	cRZString(const cRZString &src, uint32_t position = 0, uint32_t count = (uint32_t)-1) : std::string(src, position, count), refCount(0) {}
	cRZString(const char *src) : std::string(src), refCount(0) {}
	cRZString(const char *src, uint32_t length) : std::string(src, length), refCount(0) {}
	cRZString(const cIGZString &src);
	cRZString(char c, uint32_t count) : std::string(count, c), refCount(0) {}
	cRZString(const std::string &src) : std::string(src), refCount(0) {}
	cRZString &operator=(const cRZString &src) { std::string::operator=(src); return *this; }
	virtual ~cRZString() {}

	void MakeLower();

	virtual bool QueryInterface(uint32_t riid, void **ppvObj);
	virtual uint32_t AddRef();
	virtual uint32_t Release();

	virtual void FromChar(const char *otherStr);
	virtual void FromChar(const char *otherStr, uint32_t length);
	virtual const char *ToChar() const;
	virtual const char *Data() const;
	virtual uint32_t Strlen() const;
	virtual bool IsEqual(const cIGZString *other, bool caseSensitive) const;
	virtual bool IsEqual(const cIGZString &other, bool caseSensitive) const;
	virtual bool IsEqual(const char *other, uint32_t otherLen, bool caseSensitive) const;
	virtual int CompareTo(const cIGZString &other, bool caseSensitive) const;
	virtual int CompareTo(const char *other, uint32_t otherLen, bool caseSensitive) const;
	virtual cIGZString &operator=(const cIGZString &other);
	virtual void Copy(const cIGZString &src);
	virtual void Resize(uint32_t newLength);
	virtual cIGZString &Append(const char *src, uint32_t srcLen);
	virtual cIGZString &Append(const cIGZString &src);
	virtual cIGZString &Insert(uint32_t position, const char *src, uint32_t srcLen);
	virtual cIGZString &Insert(uint32_t position, const cIGZString &src);
	virtual cIGZString &Replace(uint32_t position, const char *src, uint32_t srcLen);
	virtual cIGZString &Replace(uint32_t position, const cIGZString &src);
	virtual cIGZString &Erase(uint32_t position, uint32_t length);
	virtual uint32_t Find(const char *needle, uint32_t position, bool caseSensitive) const;
	virtual uint32_t Find(const cIGZString &needle, uint32_t position, bool caseSensitive) const;
	virtual uint32_t RFind(const char *needle, uint32_t position, bool caseSensitive) const;
	virtual uint32_t RFind(const cIGZString &needle, uint32_t position, bool caseSensitive) const;
	virtual void Sprintf(const char *format, ...);

protected:
	uint32_t refCount;
};

class cRZCriticalSection
{
public:
	virtual ~cRZCriticalSection();
	virtual void Lock();     // +0x04
	virtual void Unlock();   // +0x08
};

// Eight bytes in the frame; the first word is never written (as in the matched 004F7510).
class cAutoLock
{
public:
	cAutoLock(cRZCriticalSection *lock) : section(lock) { section->Lock(); }
	~cAutoLock() { section->Unlock(); }

private:
	uint32_t field_0x00;
	cRZCriticalSection *section;
};

struct cS3DVector3
{
	float x, y, z;

	cS3DVector3() : x(0), y(0), z(0) {}
	cS3DVector3 &operator=(const cS3DVector3 &other) { x = other.x; y = other.y; z = other.z; return *this; }
};

struct cPoolBlock
{
	cPoolBlock *next;
	cPoolBlock *prev;
	void *freeList;     // +0x08
	int usedCount;      // +0x0c
};

class cInstancePool
{
public:
	void *Allocate()
	{
		void *item = mBlock->freeList;
		if (!item)
			item = TakeBlock();
		mBlock->freeList = *static_cast<void **>(item);
		mBlock->usedCount++;
		return item;
	}
	void Free(void *item);   // 0x004F5670

private:
	void *TakeBlock();       // 0x0090CF9A

	int field_0x00;
	cPoolBlock *mBlock;      // +0x04
};
extern cInstancePool gInstancePool;   // 0x00B098A8

struct cSoundInstance
{
	uint32_t id;
	cS3DVector3 position;

	cSoundInstance() : id(0) {}
};

struct cSoundRange
{
	uint32_t minInstances;
	uint32_t maxInstances;
	uint32_t instanceCount;
	uint32_t id;             // +0x0c
	bool flag;               // +0x10
	float radius;            // +0x14
};

struct cAudioLayer
{
	char pad_0x00[0x18];
	uint32_t id;             // +0x18
	char pad_0x1c[0x08];
	uint32_t flags;          // +0x24
	char pad_0x28[0x08];
	int instanceCount;       // +0x30

	// (the binary tests the negated value: shr ecx,2; not cl; test cl,1)
	bool LacksFlag2() const { return !((flags >> 2) & 1); }
};

class cSC4AudioScapeManager
{
public:
	virtual void vfn_0x00(); virtual void vfn_0x04(); virtual void vfn_0x08(); virtual void vfn_0x0c(); virtual void vfn_0x10();
	virtual bool AddLayer(const cRZString &name, uint32_t id, bool enabled, float radius);   // +0x14
	virtual void vfn_0x18(); virtual void vfn_0x1c(); virtual void vfn_0x20(); virtual void vfn_0x24(); virtual void vfn_0x28(); virtual void vfn_0x2c();
	// (cl lays out overloads in reverse order: the four-argument one is +0x34)
	virtual bool InsertInstance(uint32_t layerId, uint32_t instanceId, const cS3DVector3 &position, float radius);
	virtual bool InsertInstance(uint32_t layerId, uint32_t rangeId, bool flag, uint32_t instanceId, const cS3DVector3 &position, float radius);

private:
	bool CanInsertInstance(cAudioLayer *layer, uint32_t instanceId);   // 0x004F5860
	bool PlaceInstance(cAudioLayer *layer, cSoundRange *range, cSoundInstance *instance, const cS3DVector3 &position, float radius,
	                   bool create);   // 0x004F6C80

	char pad_0x04[0x40];
	cRZCriticalSection section;          // +0x44
	char pad_0x48[0x0c];
	std::list<cAudioLayer *> layers;     // +0x54
};

#pragma code_seg(".text$004F7300")
bool cSC4AudioScapeManager::InsertInstance(uint32_t layerId, uint32_t rangeId, bool flag, uint32_t instanceId, const cS3DVector3 &position, float radius)
{
	cAutoLock lock(&section);
	for (std::list<cAudioLayer *>::iterator it = layers.begin(); it != layers.end(); ++it)
	{
		cAudioLayer *layer = *it;
		if (layer->id == layerId)
		{
			cSoundRange range;
			range.minInstances = 1;
			range.maxInstances = 0x7fffffff;
			range.instanceCount = 0;
			range.flag = flag;
			range.radius = radius;
			range.id = rangeId;
			cSoundRange *newRange = 0;
			if (rangeId != 0)
				newRange = &range;
			cSoundInstance *instance = 0;
			if (layer->LacksFlag2())
			{
				if (!CanInsertInstance(layer, instanceId))
					return false;
				instance = new (gInstancePool.Allocate()) cSoundInstance;
				instance->id = instanceId;
				instance->position = position;
			}
			if (!PlaceInstance(layer, newRange, instance, position, radius, true))
			{
				if (instance)
					gInstancePool.Free(instance);
				return false;
			}
			layer->instanceCount++;
			return true;
		}
	}
	if (!AddLayer(cRZString("nameless"), layerId, true, 50.0f))
		return false;
	return InsertInstance(layerId, instanceId, position, radius);
}
#pragma code_seg()
// submitted: noratheexplora; model Claude Opus 5.6

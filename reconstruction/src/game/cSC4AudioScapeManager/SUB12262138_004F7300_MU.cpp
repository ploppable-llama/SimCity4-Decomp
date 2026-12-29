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
class cAutoLock_004F7300
{
public:
	cAutoLock_004F7300(cRZCriticalSection *lock) : section(lock) { section->Lock(); }
	~cAutoLock_004F7300() { section->Unlock(); }

private:
	uint32_t field_0x00;
	cRZCriticalSection *section;
};

struct cS3DVector3_004F7300
{
	float x, y, z;

	cS3DVector3_004F7300() : x(0), y(0), z(0) {}
	cS3DVector3_004F7300 &operator=(const cS3DVector3_004F7300 &other) { x = other.x; y = other.y; z = other.z; return *this; }
};

struct cPoolBlock_004F7300
{
	cPoolBlock_004F7300 *next;
	cPoolBlock_004F7300 *prev;
	void *freeList;     // +0x08
	int usedCount;      // +0x0c
};

class cInstancePool_004F7300
{
public:
	void *Allocate()
	{
		void *item = mBlock->freeList;
		if (!item)
			item = TakeBlock_004F7300();
		mBlock->freeList = *static_cast<void **>(item);
		mBlock->usedCount++;
		return item;
	}
	void Free(void *item);   // 0x004F5670

private:
	void *TakeBlock_004F7300();       // 0x0090CF9A

	int field_0x00;
	cPoolBlock_004F7300 *mBlock;      // +0x04
};
extern cInstancePool_004F7300 gInstancePool_004F7300;   // 0x00B098A8

struct cSoundInstance_004F7300
{
	uint32_t id;
	cS3DVector3_004F7300 position;

	cSoundInstance_004F7300() : id(0) {}
};

struct cSoundRange_004F7300
{
	uint32_t minInstances;
	uint32_t maxInstances;
	uint32_t instanceCount;
	uint32_t id;             // +0x0c
	bool flag;               // +0x10
	float radius;            // +0x14
};

struct cAudioLayer_004F7300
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

class cSC4AudioScapeManager_004F7300
{
public:
	virtual void vfn_0x00_004F7300(); virtual void vfn_0x04_004F7300(); virtual void vfn_0x08_004F7300(); virtual void vfn_0x0c_004F7300(); virtual void vfn_0x10_004F7300();
	virtual bool CreateLayer_004F7300(const cRZString &name, uint32_t id, bool enabled, float radius);   // +0x14
	virtual void vfn_0x18_004F7300(); virtual void vfn_0x1c_004F7300(); virtual void vfn_0x20_004F7300(); virtual void vfn_0x24_004F7300(); virtual void vfn_0x28_004F7300(); virtual void vfn_0x2c_004F7300();
	// (cl lays out overloads in reverse order: the four-argument one is +0x34)
	virtual bool InsertInstance(uint32_t layerId, uint32_t instanceId, const cS3DVector3_004F7300 &position, float radius);
	virtual bool InsertInstance(uint32_t layerId, uint32_t rangeId, bool flag, uint32_t instanceId, const cS3DVector3_004F7300 &position, float radius);

private:
	bool CanInsertInstance_004F7300(cAudioLayer_004F7300 *layer, uint32_t instanceId);   // 0x004F5860
	bool PlaceInstance_004F7300(cAudioLayer_004F7300 *layer, cSoundRange_004F7300 *range, cSoundInstance_004F7300 *instance, const cS3DVector3_004F7300 &position, float radius,
	                   bool create);   // 0x004F6C80

	char pad_0x04[0x40];
	cRZCriticalSection section;          // +0x44
	char pad_0x48[0x0c];
	std::list<cAudioLayer_004F7300 *> layers;     // +0x54
};

#pragma code_seg(".text$004F7300")
bool cSC4AudioScapeManager_004F7300::InsertInstance(uint32_t layerId, uint32_t rangeId, bool flag, uint32_t instanceId, const cS3DVector3_004F7300 &position, float radius)
{
	cAutoLock_004F7300 lock(&section);
	for (std::list<cAudioLayer_004F7300 *>::iterator it = layers.begin(); it != layers.end(); ++it)
	{
		cAudioLayer_004F7300 *layer = *it;
		if (layer->id == layerId)
		{
			cSoundRange_004F7300 range;
			range.minInstances = 1;
			range.maxInstances = 0x7fffffff;
			range.instanceCount = 0;
			range.flag = flag;
			range.radius = radius;
			range.id = rangeId;
			cSoundRange_004F7300 *newRange = 0;
			if (rangeId != 0)
				newRange = &range;
			cSoundInstance_004F7300 *instance = 0;
			if (layer->LacksFlag2())
			{
				if (!CanInsertInstance_004F7300(layer, instanceId))
					return false;
				instance = new (gInstancePool_004F7300.Allocate()) cSoundInstance_004F7300;
				instance->id = instanceId;
				instance->position = position;
			}
			if (!PlaceInstance_004F7300(layer, newRange, instance, position, radius, true))
			{
				if (instance)
					gInstancePool_004F7300.Free(instance);
				return false;
			}
			layer->instanceCount++;
			return true;
		}
	}
	if (!CreateLayer_004F7300(cRZString("nameless"), layerId, true, 50.0f))
		return false;
	return InsertInstance(layerId, instanceId, position, radius);
}
#pragma code_seg()
// submitted: noratheexplora; model Claude Opus 5.6

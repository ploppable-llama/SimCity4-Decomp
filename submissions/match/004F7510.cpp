#include <list>
#include <math.h>
#include "gzcom.h"

class cRZCriticalSection
{
public:
	virtual ~cRZCriticalSection();
	virtual void Lock();     // +0x04
	virtual void Unlock();   // +0x08
};

// Eight bytes in the frame; the first word is never written.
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

	cS3DVector3 &operator=(const cS3DVector3 &other) { x = other.x; y = other.y; z = other.z; return *this; }
	cS3DVector3 &operator-=(const cS3DVector3 &other) { x -= other.x; y -= other.y; z -= other.z; return *this; }
	cS3DVector3 &operator*=(float scale) { x = scale * x; y = scale * y; z = scale * z; return *this; }
};

extern float kOne;   // 0x00B0989C

struct cAverageVector
{
	cS3DVector3 mean;
	cS3DVector3 sum;
	int count;

	void Add(const cS3DVector3 *sample);   // 0x004F5520
	void Remove(const cS3DVector3 &sample)
	{
		if (count != 0)
		{
			sum -= sample;
			mean = sum;
			mean *= kOne / static_cast<float>(count--);
		}
	}
};

struct cSoundInstance
{
	uint32_t id;
	cS3DVector3 position;
};

struct cSoundRange
{
	uint32_t minInstances;
	uint32_t maxInstances;
};

struct cPoolBlock
{
	cPoolBlock *next;
	cPoolBlock *prev;
	void *freeList;
	int usedCount;
};

struct cLayerSound;

class cInstancePool
{
public:
	void FreeSound(cLayerSound *sound);       // 0x004F5670
	void FreeInstance(cSoundInstance *instance)
	{
		cPoolBlock *block = reinterpret_cast<cPoolBlock *>(reinterpret_cast<uint32_t>(instance) & 0xffffe000);
		*reinterpret_cast<void **>(instance) = block->freeList;
		block->freeList = instance;
		if (--block->usedCount == 0)
			UnlinkBlock(block);
		else if (block->usedCount == 0x40000050)
			ReturnBlock(block);
	}

private:
	void UnlinkBlock(cPoolBlock *block);   // 0x0090D031
	void ReturnBlock(cPoolBlock *block);   // 0x0090CFF9
};
extern cInstancePool gInstancePool;   // 0x00B098A8

struct cLayerSound
{
	cAverageVector center;                       // +0x00
	uint32_t field_0x1c;
	float radius;                                // +0x20
	std::list<cSoundInstance *> instances;       // +0x24
	std::list<cSoundRange *> playing;            // +0x28
	uint32_t field_0x2c;
	uint32_t instanceCount;                      // +0x30

	~cLayerSound() { StopAll(); }
	void operator delete(void *sound) { gInstancePool.FreeSound(static_cast<cLayerSound *>(sound)); }

	bool Play(cSoundRange *range);   // 0x004F6050
	bool Stop(cSoundRange *range);   // 0x004F5AF0
	void UpdatePosition();           // 0x004F5900
	bool StopAll();                  // 0x004F5B80
};

struct cAudioLayer
{
	char pad_0x00[0x1c];
	std::list<cLayerSound *> sounds;   // +0x1c
	int soundCount;                    // +0x20
	uint32_t field_0x24;
	std::list<cSoundRange *> ranges;   // +0x28
};

class cSC4AudioScapeManager
{
public:
	bool UpdateInstance(uint32_t layerId, uint32_t instanceId, const cS3DVector3 *position, float radius);

private:
	bool PlaceInstance(cAudioLayer *layer, int unused, cSoundInstance *instance, const cS3DVector3 *position, float radius,
	                   int create);   // 0x004F6C80

	char pad_0x00[0x0c];
	int freeEmptySounds;                 // +0x0c
	char pad_0x10[0x34];
	cRZCriticalSection section;          // +0x44
	char pad_0x48[0x0c];
	std::list<cAudioLayer *> layers;     // +0x54
};

#pragma code_seg(".text$004F7510")
bool cSC4AudioScapeManager::UpdateInstance(uint32_t layerId, uint32_t instanceId, const cS3DVector3 *position, float radius)
{
	cAutoLock lock(&section);

	for (std::list<cAudioLayer *>::iterator l = layers.begin(), lastLayer = layers.end(); l != lastLayer; ++l)
	{
		cAudioLayer *layer = *l;
		for (std::list<cLayerSound *>::iterator s = layer->sounds.begin(), lastSound = layer->sounds.end(); s != lastSound; ++s)
		{
			cLayerSound *sound = *s;
			for (std::list<cSoundInstance *>::iterator i = sound->instances.begin(), lastInstance = sound->instances.end(); i != lastInstance; ++i)
			{
				cSoundInstance *instance = *i;
				if (instance->id == instanceId)
				{
					sound->center.Remove(instance->position);
					sound->center.Add(position);
					instance->position = *position;

					for (std::list<cSoundRange *>::iterator r = layer->ranges.begin(), lastRange = layer->ranges.end(); r != lastRange; ++r)
					{
						cSoundRange *range = *r;
						if (range)
						{
							if (sound->instanceCount < range->minInstances || sound->instanceCount > range->maxInstances)
								sound->Stop(range);
							else
								sound->Play(range);
						}
					}
					sound->UpdatePosition();

					float dx = position->x - sound->center.mean.x;
					float dy = position->y - sound->center.mean.y;
					float dz = position->z - sound->center.mean.z;
					if (sqrtf(dx * dx + dy * dy + dz * dz) <= radius + sound->radius)
						return true;

					sound->instances.erase(i);
					sound->instanceCount--;
					if (sound->instances.empty())
					{
						cLayerSound *emptySound = *s;
						if (emptySound && freeEmptySounds)
						{
							delete emptySound;
							layer->sounds.erase(s);
							layer->soundCount--;
						}
					}
					if (!PlaceInstance(layer, 0, instance, position, radius, 1))
					{
						gInstancePool.FreeInstance(instance);
						return false;
					}
					return true;
				}
			}
		}
	}
	return true;
}
#pragma code_seg()
// submitted: noratheexplora; model Claude Opus 5.6

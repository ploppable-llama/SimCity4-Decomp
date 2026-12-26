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
class cAutoLock_004F7510
{
public:
	cAutoLock_004F7510(cRZCriticalSection *lock) : section(lock) { section->Lock(); }
	~cAutoLock_004F7510() { section->Unlock(); }

private:
	uint32_t field_0x00;
	cRZCriticalSection *section;
};

struct cS3DVector3_004F7510
{
	float x, y, z;

	cS3DVector3_004F7510 &operator=(const cS3DVector3_004F7510 &other) { x = other.x; y = other.y; z = other.z; return *this; }
	cS3DVector3_004F7510 &operator-=(const cS3DVector3_004F7510 &other) { x -= other.x; y -= other.y; z -= other.z; return *this; }
	cS3DVector3_004F7510 &operator*=(float scale) { x = scale * x; y = scale * y; z = scale * z; return *this; }
};

extern float kOne_004F7510;   // 0x00B0989C

struct cAverageVector_004F7510
{
	cS3DVector3_004F7510 mean;
	cS3DVector3_004F7510 sum;
	int count;

	void Add(const cS3DVector3_004F7510 *sample);   // 0x004F5520
	void Remove(const cS3DVector3_004F7510 &sample)
	{
		if (count != 0)
		{
			sum -= sample;
			mean = sum;
			mean *= kOne_004F7510 / static_cast<float>(count--);
		}
	}
};

struct cSoundInstance_004F7510
{
	uint32_t id;
	cS3DVector3_004F7510 position;
};

struct cSoundRange_004F7510
{
	uint32_t minInstances;
	uint32_t maxInstances;
};

struct cPoolBlock_004F7510
{
	cPoolBlock_004F7510 *next;
	cPoolBlock_004F7510 *prev;
	void *freeList;
	int usedCount;
};

struct cLayerSound_004F7510;

class cInstancePool_004F7510
{
public:
	void FreeSound(cLayerSound_004F7510 *sound);       // 0x004F5670
	void FreeInstance(cSoundInstance_004F7510 *instance)
	{
		cPoolBlock_004F7510 *block = reinterpret_cast<cPoolBlock_004F7510 *>(reinterpret_cast<uint32_t>(instance) & 0xffffe000);
		*reinterpret_cast<void **>(instance) = block->freeList;
		block->freeList = instance;
		if (--block->usedCount == 0)
			UnlinkBlock_004F7510(block);
		else if (block->usedCount == 0x40000050)
			ReturnBlock_004F7510(block);
	}

private:
	void UnlinkBlock_004F7510(cPoolBlock_004F7510 *block);   // 0x0090D031
	void ReturnBlock_004F7510(cPoolBlock_004F7510 *block);   // 0x0090CFF9
};
extern cInstancePool_004F7510 gInstancePool_004F7510;   // 0x00B098A8

struct cLayerSound_004F7510
{
	cAverageVector_004F7510 center;                       // +0x00
	uint32_t field_0x1c;
	float radius;                                // +0x20
	std::list<cSoundInstance_004F7510 *> instances;       // +0x24
	std::list<cSoundRange_004F7510 *> playing;            // +0x28
	uint32_t field_0x2c;
	uint32_t instanceCount;                      // +0x30

	~cLayerSound_004F7510() { StopAll_004F7510(); }
	void operator delete(void *sound) { gInstancePool_004F7510.FreeSound(static_cast<cLayerSound_004F7510 *>(sound)); }

	bool Play(cSoundRange_004F7510 *range);   // 0x004F6050
	bool Stop(cSoundRange_004F7510 *range);   // 0x004F5AF0
	void UpdatePosition();           // 0x004F5900
	bool StopAll_004F7510();                  // 0x004F5B80
};

struct cAudioLayer_004F7510
{
	char pad_0x00[0x1c];
	std::list<cLayerSound_004F7510 *> sounds;   // +0x1c
	int soundCount;                    // +0x20
	uint32_t field_0x24;
	std::list<cSoundRange_004F7510 *> ranges;   // +0x28
};

class cSC4AudioScapeManager_004F7510
{
public:
	bool UpdateInstance(uint32_t layerId, uint32_t instanceId, const cS3DVector3_004F7510 *position, float radius);

private:
	bool PlaceInstance_004F7510(cAudioLayer_004F7510 *layer, int unused, cSoundInstance_004F7510 *instance, const cS3DVector3_004F7510 *position, float radius,
	                   int create);   // 0x004F6C80

	char pad_0x00[0x0c];
	int freeEmptySounds;                 // +0x0c
	char pad_0x10[0x34];
	cRZCriticalSection section;          // +0x44
	char pad_0x48[0x0c];
	std::list<cAudioLayer_004F7510 *> layers;     // +0x54
};

#pragma code_seg(".text$004F7510")
bool cSC4AudioScapeManager_004F7510::UpdateInstance(uint32_t layerId, uint32_t instanceId, const cS3DVector3_004F7510 *position, float radius)
{
	cAutoLock_004F7510 lock(&section);

	for (std::list<cAudioLayer_004F7510 *>::iterator l = layers.begin(), lastLayer = layers.end(); l != lastLayer; ++l)
	{
		cAudioLayer_004F7510 *layer = *l;
		for (std::list<cLayerSound_004F7510 *>::iterator s = layer->sounds.begin(), lastSound = layer->sounds.end(); s != lastSound; ++s)
		{
			cLayerSound_004F7510 *sound = *s;
			for (std::list<cSoundInstance_004F7510 *>::iterator i = sound->instances.begin(), lastInstance = sound->instances.end(); i != lastInstance; ++i)
			{
				cSoundInstance_004F7510 *instance = *i;
				if (instance->id == instanceId)
				{
					sound->center.Remove(instance->position);
					sound->center.Add(position);
					instance->position = *position;

					for (std::list<cSoundRange_004F7510 *>::iterator r = layer->ranges.begin(), lastRange = layer->ranges.end(); r != lastRange; ++r)
					{
						cSoundRange_004F7510 *range = *r;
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
						cLayerSound_004F7510 *emptySound = *s;
						if (emptySound && freeEmptySounds)
						{
							delete emptySound;
							layer->sounds.erase(s);
							layer->soundCount--;
						}
					}
					if (!PlaceInstance_004F7510(layer, 0, instance, position, radius, 1))
					{
						gInstancePool_004F7510.FreeInstance(instance);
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

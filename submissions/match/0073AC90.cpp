#include <vector>
#include "gzcom.h"
#include "cRZAutoRefCount.h"

class cIGZMessage2;
class cIGZMessageTarget2 : public cIGZUnknown
{
public:
	virtual bool DoMessage(cIGZMessage2 *message) = 0;
};
class cIGZMessageServer2 : public cIGZUnknown
{
public:
	virtual void vfn_0x0c() = 0;
	virtual void vfn_0x10() = 0;
	virtual void vfn_0x14() = 0;
	virtual bool RemoveNotification(cIGZMessageTarget2 *target, uint32_t messageId) = 0;   // +0x18
};
extern cIGZMessageServer2 *DAT_00b43ccc;

struct cS3DVector3
{
	float x, y, z;
	cS3DVector3 &operator=(const cS3DVector3 &o) { x = o.x; y = o.y; z = o.z; return *this; }
};

class cOverlayTexture
{
public:
	void Release();                                  // 0x008090E0
};
struct tOverlay                                      // 0xB4 bytes
{
	tOverlay &operator=(const tOverlay &other);      // 0x00735820
	~tOverlay() { if (resource) resource->Release(); if (texture) texture->Release(); }
	char pad_0x00[0xac];
	cOverlayTexture *texture;                        // +0xac
	cIGZUnknown *resource;                           // +0xb0
};
struct tOverlayDecal                                 // 0x30 bytes, as in the integrated 0x00735D10
{
	int field_0x00;
	cS3DVector3 field_0x04, field_0x10, field_0x1c;
	float field_0x28, field_0x2c;
};

// A pool of slots; both list ends are -1 when it is empty.
template <class T> struct tSlotPool
{
	std::vector<T> slots;
	int firstFree;
	int lastFree;

	void Clear()
	{
		slots.clear();
		firstFree = -1;
		lastFree = -1;
	}
};

class cISTEOverlayManager
{
public:
	virtual void vfn_0x00() = 0;
	char pad_0x04[0xc];
};

class cSTEOverlayManager : public cISTEOverlayManager, public cIGZMessageTarget2
{
public:
	void Shutdown();

	bool initialized;                                // +0x14
	char pad_0x15[0x88 - 0x15];
	cRZAutoRefCount<cIGZUnknown> field_0x88;
	cRZAutoRefCount<cIGZUnknown> field_0x8c;
	cRZAutoRefCount<cIGZUnknown> field_0x90;
	int field_0x94;
	tSlotPool<tOverlay> overlays;                    // +0x98
	tSlotPool<tOverlayDecal> decals;                 // +0xac
};

#pragma code_seg(".text$0073AC90")
void cSTEOverlayManager::Shutdown()
{
	if (DAT_00b43ccc)
		DAT_00b43ccc->RemoveNotification(this, 0xc9f775bb);
	field_0x8c = 0;
	field_0x88 = 0;
	field_0x90 = 0;
	overlays.Clear();
	decals.Clear();
	initialized = false;
}
#pragma code_seg()
// submitted: noratheexplora; model Claude Opus 5.6

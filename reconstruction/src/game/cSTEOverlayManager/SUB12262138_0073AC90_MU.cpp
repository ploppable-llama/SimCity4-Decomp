#include <vector>
#include "gzcom.h"
#include "cRZAutoRefCount.h"

class cIGZMessage2_0073AC90;
class cIGZMessageTarget2_0073AC90 : public cIGZUnknown
{
public:
	virtual bool DoMessage(cIGZMessage2_0073AC90 *message) = 0;
};
class cIGZMessageServer2_0073AC90 : public cIGZUnknown
{
public:
	virtual void vfn_0x0c_0073AC90() = 0;
	virtual void vfn_0x10_0073AC90() = 0;
	virtual void vfn_0x14_0073AC90() = 0;
	virtual bool RemoveNotification(cIGZMessageTarget2_0073AC90 *target, uint32_t messageId) = 0;   // +0x18
};
extern cIGZMessageServer2_0073AC90 *DAT_00b43ccc_0073AC90;

struct cS3DVector3_0073AC90
{
	float x, y, z;
	cS3DVector3_0073AC90 &operator=(const cS3DVector3_0073AC90 &o) { x = o.x; y = o.y; z = o.z; return *this; }
};

class cOverlayTexture_0073AC90
{
public:
	void Release();                                  // 0x008090E0
};
struct tOverlay_0073AC90                                      // 0xB4 bytes
{
	tOverlay_0073AC90 &operator=(const tOverlay_0073AC90 &other);      // 0x00735820
	~tOverlay_0073AC90() { if (resource) resource->Release(); if (texture) texture->Release(); }
	char pad_0x00[0xac];
	cOverlayTexture_0073AC90 *texture;                        // +0xac
	cIGZUnknown *resource;                           // +0xb0
};
struct tOverlayDecal_0073AC90                                 // 0x30 bytes, as in the integrated 0x00735D10
{
	int field_0x00;
	cS3DVector3_0073AC90 field_0x04, field_0x10, field_0x1c;
	float field_0x28, field_0x2c;
};

// A pool of slots; both list ends are -1 when it is empty.
template <class T> struct tSlotPool_0073AC90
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

class cISTEOverlayManager_0073AC90
{
public:
	virtual void vfn_0x00_0073AC90() = 0;
	char pad_0x04[0xc];
};

class cSTEOverlayManager_0073AC90 : public cISTEOverlayManager_0073AC90, public cIGZMessageTarget2_0073AC90
{
public:
	void Shutdown();

	bool initialized;                                // +0x14
	char pad_0x15[0x88 - 0x15];
	cRZAutoRefCount<cIGZUnknown> field_0x88;
	cRZAutoRefCount<cIGZUnknown> field_0x8c;
	cRZAutoRefCount<cIGZUnknown> field_0x90;
	int field_0x94;
	tSlotPool_0073AC90<tOverlay_0073AC90> overlays;                    // +0x98
	tSlotPool_0073AC90<tOverlayDecal_0073AC90> decals;                 // +0xac
};

#pragma code_seg(".text$0073AC90")
void cSTEOverlayManager_0073AC90::Shutdown()
{
	if (DAT_00b43ccc_0073AC90)
		DAT_00b43ccc_0073AC90->RemoveNotification(this, 0xc9f775bb);
	field_0x8c = 0;
	field_0x88 = 0;
	field_0x90 = 0;
	overlays.Clear();
	decals.Clear();
	initialized = false;
}
#pragma code_seg()
// submitted: noratheexplora; model Claude Opus 5.6

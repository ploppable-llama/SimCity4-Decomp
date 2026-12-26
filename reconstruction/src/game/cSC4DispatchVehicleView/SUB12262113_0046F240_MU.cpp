#include <math.h>
#include <stddef.h>
#include <map>
#include "cRZString.h"
#include "cRZAutoRefCount.h"

#define V4_0046F240(n) virtual void vfn_0x##n##0(); virtual void vfn_0x##n##4(); virtual void vfn_0x##n##8(); virtual void vfn_0x##n##c();

struct cS3DVector3_0046F240 { float x, y, z; };
struct cS3DBoundingBox_0046F240
{
	cS3DVector3_0046F240 minimum, maximum;
	cS3DBoundingBox_0046F240();                                    // 0x00466E10
};
struct SC4Rect_0046F240
{
	int left, top, right, bottom;
	SC4Rect_0046F240() {}
	SC4Rect_0046F240(int left_, int top_, int right_, int bottom_) : left(left_), top(top_), right(right_), bottom(bottom_) {}
};
struct cBillboardVertex_0046F240 { cS3DVector3_0046F240 position; float u, v; };

class cISC4Occupant_0046F240 : public cIGZUnknown
{
public:
	virtual bool Init(); virtual bool Shutdown(); virtual bool IsInitialized(); virtual void *AsPropertyHolder_0046F240();
	virtual uint32_t GetType();                           // +0x1c
};
class cISC4NetworkOccupant_0046F240 : public cIGZUnknown           // GZIID 0xA9B40F05
{
public:
	virtual void vfn_0x0c_0046F240();
	V4_0046F240(1) V4_0046F240(2) V4_0046F240(3) V4_0046F240(4) V4_0046F240(5) V4_0046F240(6)
	virtual void vfn_0x70_0046F240(); virtual void vfn_0x74_0046F240();
	virtual void SetNetworkFlag(uint32_t flag, bool set);   // +0x78
};

struct cModelDrawState_0046F240 { uint8_t flags; char pad_0x01[0x13]; };
class cISC4ModelInstance_0046F240
{
public:
	V4_0046F240(0)
	virtual void SetOccupant(cISC4Occupant_0046F240 *occupant);    // +0x10
	virtual void vfn_0x14_0046F240(); virtual void vfn_0x18_0046F240(); virtual void vfn_0x1c_0046F240();
	virtual void GetBoundingBox(cS3DBoundingBox_0046F240 &box);    // +0x20
	virtual void vfn_0x24_0046F240(); virtual void vfn_0x28_0046F240(); virtual void vfn_0x2c_0046F240();
	virtual void vfn_0x30_0046F240(); virtual void vfn_0x34_0046F240();
	virtual void SetVisibility(int visibility);           // +0x38
	virtual void GetDrawState(cModelDrawState_0046F240 &state);    // +0x3c
	virtual void SetDrawState(const cModelDrawState_0046F240 &state);   // +0x40
};
class cISC4AnimatedModel_0046F240 : public virtual cIGZUnknown
{
public:
	virtual cISC4ModelInstance_0046F240 *GetInstance();            // +0x00
	virtual void vfn_0x04_0046F240(); virtual void vfn_0x08_0046F240(); virtual void vfn_0x0c_0046F240();
	V4_0046F240(1)
	virtual void SetZoomAndRotation(int zoom, int rotation);   // +0x20
	virtual void vfn_0x24_0046F240(); virtual void vfn_0x28_0046F240(); virtual void vfn_0x2c_0046F240();
	virtual void vfn_0x30_0046F240(); virtual void vfn_0x34_0046F240();
	virtual void SetTimeStep(float seconds);              // +0x38
};
struct cGZPersistResourceKey
{
	uint32_t type, group, instance;
	cGZPersistResourceKey(uint32_t type_, uint32_t group_, uint32_t instance_) : type(type_), group(group_), instance(instance_) {}
};
bool GetAnimatedModelFromResourceKey_0046F240(const cGZPersistResourceKey &key, cISC4AnimatedModel_0046F240 **model);   // 0x007FEDE0

class cS3DModelProcessor_0046F240
{
public:
	cS3DModelProcessor_0046F240();                                 // 0x00803060
	static void *operator new(size_t size);               // 0x005E55E0
	void SetModel(cIGZUnknown *model);                    // 0x008038D0
private:
	char pad_0x00[0x40];
};
class cSC4Camera_0046F240
{
public:
	void GetZoomAndRotation(int &zoom, int &rotation);    // 0x007F66A0
};
extern cSC4Camera_0046F240 *gCamera_0046F240;                               // 0x00B43DD8

struct cDispatchMarker_0046F240
{
	enum { kOnBuilding = 1, kShowsFront = 2, kIconStrip = 4, kFlag3 = 8, kBillboardHidden = 0x40, kHasModel = 0x200 };

	cDispatchMarker_0046F240();                                    // 0x0046C5A0

	uint32_t id;                                          // +0x00
	uint32_t type;                                        // +0x04
	cISC4Occupant_0046F240 *occupant;                              // +0x08
	uint32_t texture;                                     // +0x0c
	int callNumber;                                       // +0x10
	uint32_t iconInstance;                                // +0x14
	cRZString iconFile;                                   // +0x18
	uint32_t markerTexture;                               // +0x2c
	cBillboardVertex_0046F240 front[4];                            // +0x30
	cBillboardVertex_0046F240 back[4];                             // +0x80
	float width, height;                                  // +0xd0
	SC4Rect_0046F240 screenBounds;                                 // +0xd8
	cS3DVector3_0046F240 position;                                 // +0xe8
	uint32_t frame;                                       // +0xf4
	float frameTime;                                      // +0xf8
	uint32_t flags;                                       // +0xfc
	cRZAutoRefCount<cISC4AnimatedModel_0046F240> model;            // +0x100
	float elapsed;                                        // +0x104
	float opacity;                                        // +0x108
	cS3DModelProcessor_0046F240 *modelProcessor;                   // +0x10c
};
// file-static: its load is moved above the store to mCounts (0x0046F61F), which an external variable does not allow
static uint32_t gLastMarkerID;                            // 0x00B215FC

class cSC4DispatchVehicleView_0046F240
{
public:
	uint32_t TrackOccupant(cISC4Occupant_0046F240 *occupant, uint32_t type, uint32_t iconData, const cIGZString *iconFile);
	void BuildCallNumberDisplay_0046F240(cDispatchMarker_0046F240 &marker);   // 0x0046C8B0
	void RestackMarkers_0046F240(cISC4Occupant_0046F240 *occupant);         // 0x0046C600
private:
	char pad_0x00[0x2c];
	uint32_t mTypeTextures[7];                            // +0x2c
	std::multimap<uint8_t, cDispatchMarker_0046F240> mMarkers;     // +0x48
	char pad_0x54[0xc];
	uint32_t mMaxCounts[7];                               // +0x60
	uint32_t mCounts[7];                                  // +0x7c
};

#pragma code_seg(".text$0046F240")
uint32_t cSC4DispatchVehicleView_0046F240::TrackOccupant(cISC4Occupant_0046F240 *occupant, uint32_t type, uint32_t iconData, const cIGZString *iconFile)
{
	if (occupant)
	{
		if (mMaxCounts[type] > 0 && mCounts[type] >= mMaxCounts[type])
			return 0;

		cDispatchMarker_0046F240 marker;
		marker.texture = 0;
		marker.iconInstance = 0;
		marker.callNumber = 0;
		marker.markerTexture = 0;
		marker.frame = 0;
		marker.type = type;
		marker.occupant = occupant;
		marker.elapsed = 0.0f;
		marker.opacity = 1.0f;
		marker.screenBounds = SC4Rect_0046F240(0, 0, 0, 0);
		marker.modelProcessor = 0;
		marker.frameTime = 0.0f;
		marker.flags = 0x28;
		switch (type)
		{
		case 0:
			marker.callNumber = iconData;
			marker.markerTexture = mTypeTextures[0];
			marker.flags |= cDispatchMarker_0046F240::kShowsFront;
			break;
		case 1:
			marker.callNumber = iconData;
			marker.markerTexture = mTypeTextures[1];
			marker.flags |= cDispatchMarker_0046F240::kShowsFront;
			break;
		case 3:
			if (iconFile)
			{
				marker.iconFile.Copy(*iconFile);
				marker.iconInstance = 0;
			}
			else
				marker.iconInstance = iconData;
			marker.markerTexture = mTypeTextures[2];
			marker.flags |= cDispatchMarker_0046F240::kShowsFront;
			marker.frameTime = 1.0f;
			marker.flags &= ~cDispatchMarker_0046F240::kFlag3;
			break;
		case 4:
			if (iconFile)
			{
				marker.iconFile.Copy(*iconFile);
				marker.iconInstance = 0;
			}
			else
				marker.iconInstance = iconData;
			marker.markerTexture = mTypeTextures[4];
			marker.flags |= cDispatchMarker_0046F240::kShowsFront;
			marker.flags |= cDispatchMarker_0046F240::kIconStrip;
			marker.frame = 1;
			break;
		case 5:
			marker.markerTexture = mTypeTextures[5];
			marker.flags &= ~cDispatchMarker_0046F240::kShowsFront;
			break;
		case 2:
			marker.callNumber = iconData;
			marker.markerTexture = mTypeTextures[6];
			marker.flags |= cDispatchMarker_0046F240::kShowsFront;
			break;
		case 6:
			{
				marker.flags |= cDispatchMarker_0046F240::kBillboardHidden;
				cGZPersistResourceKey key(0x5ad0e817, 0xbadb57f1, 0x8bb90000);
				cISC4AnimatedModel_0046F240 *model = 0;
				if (GetAnimatedModelFromResourceKey_0046F240(key, &model))
				{
					cISC4ModelInstance_0046F240 *instance = model->GetInstance();
					instance->SetOccupant(occupant);
					instance->SetVisibility(1);
					int zoom, rotation;
					gCamera_0046F240->GetZoomAndRotation(zoom, rotation);
					model->SetZoomAndRotation(zoom, rotation);
					marker.model = model;
					marker.modelProcessor = new cS3DModelProcessor_0046F240;
					marker.modelProcessor->SetModel(marker.model);
					marker.flags |= cDispatchMarker_0046F240::kHasModel;

					cModelDrawState_0046F240 state;
					instance->GetDrawState(state);
					state.flags |= 0x10;
					instance->SetDrawState(state);

					cS3DBoundingBox_0046F240 box;
					instance->GetBoundingBox(box);
					marker.height = fabsf(box.maximum.y - box.minimum.y);
					model->SetTimeStep(0.012f);
					model->Release();
				}
			}
			break;
		}

		if (occupant->GetType() == 0x278128a0)
			marker.flags |= cDispatchMarker_0046F240::kOnBuilding;
		else
		{
			marker.flags &= ~cDispatchMarker_0046F240::kOnBuilding;
			if (occupant->GetType() == 0x496e5783 || occupant->GetType() == 0xc7cc75f1)
			{
				cISC4NetworkOccupant_0046F240 *network = 0;
				if (occupant->QueryInterface(0xa9b40f05, (void **)&network))
				{
					network->SetNetworkFlag(0x200000, true);
					network->Release();
				}
			}
		}
		occupant->AddRef();
		BuildCallNumberDisplay_0046F240(marker);
		mCounts[type]++;
		marker.id = ++gLastMarkerID;
		mMarkers.insert(std::multimap<uint8_t, cDispatchMarker_0046F240>::value_type(marker.type, marker));
		RestackMarkers_0046F240(occupant);
		return marker.id;
	}
	return 0;
}
#pragma code_seg()
// submitted: noratheexplora; model Claude Opus 5.6

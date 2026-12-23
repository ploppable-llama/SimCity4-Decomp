#include <math.h>
#include <stddef.h>
#include <map>
#include "cRZString.h"
#include "cRZAutoRefCount.h"

#define V4(n) virtual void vfn_0x##n##0(); virtual void vfn_0x##n##4(); virtual void vfn_0x##n##8(); virtual void vfn_0x##n##c();

struct cS3DVector3 { float x, y, z; };
struct cS3DBoundingBox
{
	cS3DVector3 minimum, maximum;
	cS3DBoundingBox();                                    // 0x00466E10
};
struct SC4Rect
{
	int left, top, right, bottom;
	SC4Rect() {}
	SC4Rect(int left_, int top_, int right_, int bottom_) : left(left_), top(top_), right(right_), bottom(bottom_) {}
};
struct cBillboardVertex { cS3DVector3 position; float u, v; };

class cISC4Occupant : public cIGZUnknown
{
public:
	virtual bool Init(); virtual bool Shutdown(); virtual bool IsInitialized(); virtual void *AsPropertyHolder();
	virtual uint32_t GetType();                           // +0x1c
};
class cISC4NetworkOccupant : public cIGZUnknown           // GZIID 0xA9B40F05
{
public:
	virtual void vfn_0x0c();
	V4(1) V4(2) V4(3) V4(4) V4(5) V4(6)
	virtual void vfn_0x70(); virtual void vfn_0x74();
	virtual void SetNetworkFlag(uint32_t flag, bool set);   // +0x78
};

struct cModelDrawState { uint8_t flags; char pad_0x01[0x13]; };
class cISC4ModelInstance
{
public:
	V4(0)
	virtual void SetOccupant(cISC4Occupant *occupant);    // +0x10
	virtual void vfn_0x14(); virtual void vfn_0x18(); virtual void vfn_0x1c();
	virtual void GetBoundingBox(cS3DBoundingBox &box);    // +0x20
	virtual void vfn_0x24(); virtual void vfn_0x28(); virtual void vfn_0x2c();
	virtual void vfn_0x30(); virtual void vfn_0x34();
	virtual void SetVisibility(int visibility);           // +0x38
	virtual void GetDrawState(cModelDrawState &state);    // +0x3c
	virtual void SetDrawState(const cModelDrawState &state);   // +0x40
};
class cISC4AnimatedModel : public virtual cIGZUnknown
{
public:
	virtual cISC4ModelInstance *GetInstance();            // +0x00
	virtual void vfn_0x04(); virtual void vfn_0x08(); virtual void vfn_0x0c();
	V4(1)
	virtual void SetZoomAndRotation(int zoom, int rotation);   // +0x20
	virtual void vfn_0x24(); virtual void vfn_0x28(); virtual void vfn_0x2c();
	virtual void vfn_0x30(); virtual void vfn_0x34();
	virtual void SetTimeStep(float seconds);              // +0x38
};
struct cGZPersistResourceKey
{
	uint32_t type, group, instance;
	cGZPersistResourceKey(uint32_t type_, uint32_t group_, uint32_t instance_) : type(type_), group(group_), instance(instance_) {}
};
bool GetAnimatedModelFromResourceKey(const cGZPersistResourceKey &key, cISC4AnimatedModel **model);   // 0x007FEDE0

class cS3DModelProcessor
{
public:
	cS3DModelProcessor();                                 // 0x00803060
	static void *operator new(size_t size);               // 0x005E55E0
	void SetModel(cIGZUnknown *model);                    // 0x008038D0
private:
	char pad_0x00[0x40];
};
class cSC4Camera
{
public:
	void GetZoomAndRotation(int &zoom, int &rotation);    // 0x007F66A0
};
extern cSC4Camera *gCamera;                               // 0x00B43DD8

struct cDispatchMarker
{
	enum { kOnBuilding = 1, kShowsFront = 2, kIconStrip = 4, kFlag3 = 8, kBillboardHidden = 0x40, kHasModel = 0x200 };

	cDispatchMarker();                                    // 0x0046C5A0

	uint32_t id;                                          // +0x00
	uint32_t type;                                        // +0x04
	cISC4Occupant *occupant;                              // +0x08
	uint32_t texture;                                     // +0x0c
	int callNumber;                                       // +0x10
	uint32_t iconInstance;                                // +0x14
	cRZString iconFile;                                   // +0x18
	uint32_t markerTexture;                               // +0x2c
	cBillboardVertex front[4];                            // +0x30
	cBillboardVertex back[4];                             // +0x80
	float width, height;                                  // +0xd0
	SC4Rect screenBounds;                                 // +0xd8
	cS3DVector3 position;                                 // +0xe8
	uint32_t frame;                                       // +0xf4
	float frameTime;                                      // +0xf8
	uint32_t flags;                                       // +0xfc
	cRZAutoRefCount<cISC4AnimatedModel> model;            // +0x100
	float elapsed;                                        // +0x104
	float opacity;                                        // +0x108
	cS3DModelProcessor *modelProcessor;                   // +0x10c
};
// file-static: its load is moved above the store to mCounts (0x0046F61F), which an external variable does not allow
static uint32_t gLastMarkerID;                            // 0x00B215FC

class cSC4DispatchVehicleView
{
public:
	uint32_t TrackOccupant(cISC4Occupant *occupant, uint32_t type, uint32_t iconData, const cIGZString *iconFile);
	void BuildCallNumberDisplay(cDispatchMarker &marker);   // 0x0046C8B0
	void RestackMarkers(cISC4Occupant *occupant);         // 0x0046C600
private:
	char pad_0x00[0x2c];
	uint32_t mTypeTextures[7];                            // +0x2c
	std::multimap<uint8_t, cDispatchMarker> mMarkers;     // +0x48
	char pad_0x54[0xc];
	uint32_t mMaxCounts[7];                               // +0x60
	uint32_t mCounts[7];                                  // +0x7c
};

#pragma code_seg(".text$0046F240")
uint32_t cSC4DispatchVehicleView::TrackOccupant(cISC4Occupant *occupant, uint32_t type, uint32_t iconData, const cIGZString *iconFile)
{
	if (occupant)
	{
		if (mMaxCounts[type] > 0 && mCounts[type] >= mMaxCounts[type])
			return 0;

		cDispatchMarker marker;
		marker.texture = 0;
		marker.iconInstance = 0;
		marker.callNumber = 0;
		marker.markerTexture = 0;
		marker.frame = 0;
		marker.type = type;
		marker.occupant = occupant;
		marker.elapsed = 0.0f;
		marker.opacity = 1.0f;
		marker.screenBounds = SC4Rect(0, 0, 0, 0);
		marker.modelProcessor = 0;
		marker.frameTime = 0.0f;
		marker.flags = 0x28;
		switch (type)
		{
		case 0:
			marker.callNumber = iconData;
			marker.markerTexture = mTypeTextures[0];
			marker.flags |= cDispatchMarker::kShowsFront;
			break;
		case 1:
			marker.callNumber = iconData;
			marker.markerTexture = mTypeTextures[1];
			marker.flags |= cDispatchMarker::kShowsFront;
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
			marker.flags |= cDispatchMarker::kShowsFront;
			marker.frameTime = 1.0f;
			marker.flags &= ~cDispatchMarker::kFlag3;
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
			marker.flags |= cDispatchMarker::kShowsFront;
			marker.flags |= cDispatchMarker::kIconStrip;
			marker.frame = 1;
			break;
		case 5:
			marker.markerTexture = mTypeTextures[5];
			marker.flags &= ~cDispatchMarker::kShowsFront;
			break;
		case 2:
			marker.callNumber = iconData;
			marker.markerTexture = mTypeTextures[6];
			marker.flags |= cDispatchMarker::kShowsFront;
			break;
		case 6:
			{
				marker.flags |= cDispatchMarker::kBillboardHidden;
				cGZPersistResourceKey key(0x5ad0e817, 0xbadb57f1, 0x8bb90000);
				cISC4AnimatedModel *model = 0;
				if (GetAnimatedModelFromResourceKey(key, &model))
				{
					cISC4ModelInstance *instance = model->GetInstance();
					instance->SetOccupant(occupant);
					instance->SetVisibility(1);
					int zoom, rotation;
					gCamera->GetZoomAndRotation(zoom, rotation);
					model->SetZoomAndRotation(zoom, rotation);
					marker.model = model;
					marker.modelProcessor = new cS3DModelProcessor;
					marker.modelProcessor->SetModel(marker.model);
					marker.flags |= cDispatchMarker::kHasModel;

					cModelDrawState state;
					instance->GetDrawState(state);
					state.flags |= 0x10;
					instance->SetDrawState(state);

					cS3DBoundingBox box;
					instance->GetBoundingBox(box);
					marker.height = fabsf(box.maximum.y - box.minimum.y);
					model->SetTimeStep(0.012f);
					model->Release();
				}
			}
			break;
		}

		if (occupant->GetType() == 0x278128a0)
			marker.flags |= cDispatchMarker::kOnBuilding;
		else
		{
			marker.flags &= ~cDispatchMarker::kOnBuilding;
			if (occupant->GetType() == 0x496e5783 || occupant->GetType() == 0xc7cc75f1)
			{
				cISC4NetworkOccupant *network = 0;
				if (occupant->QueryInterface(0xa9b40f05, (void **)&network))
				{
					network->SetNetworkFlag(0x200000, true);
					network->Release();
				}
			}
		}
		occupant->AddRef();
		BuildCallNumberDisplay(marker);
		mCounts[type]++;
		marker.id = ++gLastMarkerID;
		mMarkers.insert(std::multimap<uint8_t, cDispatchMarker>::value_type(marker.type, marker));
		RestackMarkers(occupant);
		return marker.id;
	}
	return 0;
}
#pragma code_seg()
// submitted: noratheexplora; model Claude Opus 5.6

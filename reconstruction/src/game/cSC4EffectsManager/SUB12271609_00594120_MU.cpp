#include <hash_map>
#include <string>
#include <vector>
#include "gzcom.h"
#include "cRZAutoRefCount.h"
#define SLOT_00594120(n) virtual void vfn_##n();
#define SLOT4_00594120(n) SLOT_00594120(n##0) SLOT_00594120(n##4) SLOT_00594120(n##8) SLOT_00594120(n##c)
struct cS3DVector3_00594120
{
	float x, y, z;
	cS3DVector3_00594120();                                    // 0x00409670
	cS3DVector3_00594120(float px, float py, float pz) : x(px), y(py), z(pz) {}
	cS3DVector3_00594120(const cS3DVector3_00594120 &o) : x(o.x), y(o.y), z(o.z) {}
	cS3DVector3_00594120 &operator=(const cS3DVector3_00594120 &o) { x = o.x; y = o.y; z = o.z; return *this; }
};
struct cS3DMatrix3_00594120
{
	float m[3][3];
	void SetIdentity()
	{
		m[0][0] = 1.0f; m[1][0] = 0.0f; m[2][0] = 0.0f;
		m[0][1] = 0.0f; m[1][1] = 1.0f; m[2][1] = 0.0f;
		m[0][2] = 0.0f; m[1][2] = 0.0f; m[2][2] = 1.0f;
	}
};
struct cS3DTransform_00594120
{
	uint8_t serial_00594120;                                   // +0x00, change counter
	bool valid;                                       // +0x01
	cS3DMatrix3_00594120 rotation;                             // +0x04
	struct { float x, y, z; } position;               // +0x28
	float scale;                                      // +0x34
	cS3DTransform_00594120() : serial_00594120(0)
	{
		rotation.SetIdentity();
		scale = 1.0f;
	}
	void SetPosition(float x, float y, float z)
	{
		position.x = x;
		position.y = y;
		position.z = z;
		valid = true;
		++serial_00594120;
	}
};
class cISC4VisualEffect_00594120 : public cIGZUnknown
{
public:
	virtual void Start(int transition);               // +0x0c
	SLOT4_00594120(0x1)
	virtual void SetSourceTransform(const cS3DTransform_00594120 &transform);   // +0x20
};
class cISC4EffectsManager_00594120
{
public:
	SLOT4_00594120(0x0) SLOT_00594120(0x10) SLOT_00594120(0x14) SLOT_00594120(0x18)
	virtual bool CreateVisualEffect(const char *name, cISC4VisualEffect_00594120 **effect);   // +0x1c
};
extern cISC4EffectsManager_00594120 *g_b43d1c_00594120;
inline cISC4EffectsManager_00594120 *GetEffectsManager_00594120() { return g_b43d1c_00594120; }   // as in 0x005AEF20
class cISC4App_00594120
{
public:
	SLOT4_00594120(0x0) SLOT4_00594120(0x1) SLOT4_00594120(0x2) SLOT4_00594120(0x3) SLOT4_00594120(0x4) SLOT_00594120(0x50)
	virtual bool GetDebugFunctionalityEnabled() const;   // +0x54
};
extern cISC4App_00594120 *g_b43c94_00594120;
class cISC4Occupant_00594120;
typedef bool (*OccupantCallback)(cISC4Occupant_00594120 *occupant, void *context);
class cISC4OccupantManager_00594120
{
public:
	SLOT4_00594120(0x0) SLOT4_00594120(0x1) SLOT4_00594120(0x2) SLOT4_00594120(0x3) SLOT4_00594120(0x4) SLOT4_00594120(0x5) SLOT4_00594120(0x6) SLOT4_00594120(0x7) SLOT4_00594120(0x8) SLOT4_00594120(0x9) SLOT4_00594120(0xa) SLOT_00594120(0xb0)
	virtual void IterateOccupants(OccupantCallback callback, void *context, int, int, int);   // +0xb4, the name is a guess
};
extern cISC4OccupantManager_00594120 *g_b43d0c_00594120;
struct SC4ViewUtilities_00594120 { void ViewportPositionToRay(int x, int y, cS3DVector3_00594120 &origin, cS3DVector3_00594120 &direction); };   // 0x007F9080
extern SC4ViewUtilities_00594120 *g_b43dd8_00594120;
bool RemoveOccupantCallback_00594120(cISC4Occupant_00594120 *occupant, void *context);   // 0x0058F140, calls DoOccupantRemoved_00594120
class cIGZString : public cIGZUnknown { public: SLOT_00594120(0x0c) SLOT_00594120(0x10) virtual const char *ToChar() const; };   // +0x14
class cIGZMessage2_00594120 : public cIGZUnknown
{
public:
	SLOT_00594120(0x0c)
	virtual uint32_t GetType();                       // +0x10
	SLOT_00594120(0x14) SLOT_00594120(0x18) SLOT_00594120(0x1c) SLOT_00594120(0x20)
	virtual uint32_t GetData1();                      // +0x24
	virtual void *GetVoid1();                         // +0x28
	SLOT_00594120(0x2c) SLOT_00594120(0x30) SLOT_00594120(0x34)
	virtual uint32_t GetData2();                      // +0x38
	virtual void *GetVoid2();                         // +0x3c
};
class cRZCmdLine_00594120
{
public:
	cRZCmdLine_00594120(const char *text);                     // 0x00914E14
	~cRZCmdLine_00594120();                                    // 0x00419490
	bool EraseArgument(int index);                    // 0x00914C25
	char pad_0x00[0x3c];
};
class cSLString_00594120 { public: virtual ~cSLString_00594120(); std::string text; };
class cRZCallbackTimer_00594120 { public: SLOT4_00594120(0x0) SLOT_00594120(0x10) virtual void StartPeriodic(uint32_t milliseconds, cIGZUnknown *target); };   // +0x14
class cEffectSelector_00594120                                 // the name is a guess
{
public:
	SLOT4_00594120(0x0) SLOT_00594120(0x10)
	virtual bool IsActive();                          // +0x14
	SLOT_00594120(0x18) SLOT_00594120(0x1c) SLOT_00594120(0x20) SLOT_00594120(0x24) SLOT_00594120(0x28)
	virtual void Pick(int flags, const cS3DVector3_00594120 *ray, int count);   // +0x2c
};
struct cViewState_00594120 { int zoom, rotation; };            // sent before and after the view changes, the type name is a guess
struct cCellPoint_00594120 { int x, z; };
class cISC4EffectsManagerBase_00594120 : public cIGZUnknown {};   // the bases are cut down to their order
class cEffectsBase4_00594120 : public cIGZUnknown {};
class cIGZMessageTarget2_00594120 : public cIGZUnknown { public: virtual bool DoMessage(cIGZMessage2_00594120 *message) = 0; };
class cSC4EffectsManager_00594120 : public cISC4EffectsManagerBase_00594120, public cEffectsBase4_00594120, public cIGZMessageTarget2_00594120
{
public:
	virtual bool DoMessage(cIGZMessage2_00594120 *message);
	cS3DVector3_00594120 SurfacePointTo3D_00594120(const cCellPoint_00594120 &point);   // 0x0058DE30
	bool DoEffectCheat_00594120(cRZCmdLine_00594120 &arguments);        // 0x00592A10
	bool DoSnowCheat_00594120(cRZCmdLine_00594120 &arguments);          // 0x0058F160
	void DoRenderPropertiesChanged_00594120();                 // 0x00593E10
	void DoEffectsTick_00594120();                             // 0x00593D00
	void UpdateActiveVisualEffects_00594120();                 // 0x00593B90
	void DoZoomChanged_00594120(int zoom);                     // 0x00593BE0
	void DoRotationChanged_00594120();                         // 0x0058E4A0
	void UpdateSnowline_00594120();                            // 0x0058DD30
	void DoAnimationTick_00594120(uint32_t time);              // 0x0058E580
	void DoOccupantInserted_00594120(void *occupant);          // 0x00590380
	void DoOccupantRemoved_00594120(void *occupant);           // 0x0058E720

	char pad_0x00c[0x190 - 0x0c];
	std::vector<cSLString_00594120> effectNames;               // +0x190
	char pad_0x19c[0x1ad - 0x19c];
	bool field_0x1ad, field_0x1ae;
	char pad_0x1af[0xb94 - 0x1af];
	std::vector<cEffectSelector_00594120 *> selectors;         // +0xb94
	char pad_0xba0[0xbac - 0xba0];
	std::vector<uint32_t> activeSelectors;            // +0xbac
	char pad_0xbb8[0xcd8 - 0xbb8];
	cRZCallbackTimer_00594120 timer;                               // +0xcd8
	char pad_0xcdc[0xd14 - 0xcdc];
	std::hash_map<uint32_t, uint32_t> messageEffects; // +0xd14
	char pad_0xd28[0xddc - 0xd28];
	bool field_0xddc;
	char pad_0xddd[0xde4 - 0xddd];
	cCellPoint_00594120 messagePosition;                       // +0xde4
};
#pragma code_seg(".text$00594120")
bool cSC4EffectsManager_00594120::DoMessage(cIGZMessage2_00594120 *message)
{
	uint32_t type = message->GetType();
	if (!messageEffects.empty())
	{
		std::hash_map<uint32_t, uint32_t>::iterator it = messageEffects.find(type);
		if (it != messageEffects.end())
		{
			cRZAutoRefCount<cISC4VisualEffect_00594120> effect;
			if (GetEffectsManager_00594120()->CreateVisualEffect(effectNames[it->second].text.c_str(), reinterpret_cast<cISC4VisualEffect_00594120 **>(effect.AsPPVoid())))
			{
				cS3DVector3_00594120 position = SurfacePointTo3D_00594120(messagePosition);
				cS3DTransform_00594120 transform;
				transform.SetPosition(position.x, position.y + 4.0f, position.z);
				effect->SetSourceTransform(transform);
				effect->Start(0);
			}
		}
	}
	switch (type)
	{
	case 0x26d31ec2:
		field_0x1ae = true;
		return true;
	case 0x26d31ec1:
	{
		// The listing takes this into its own register (0x005942B7) before the timer address and passes that copy to both calls.
		// A pointer of its own for this, passed to StartPeriodic, as in 0x0050E4D0, 0x0050E620 and 0x0050E8B0 (0x0050E4D0 and 0x0050E620 also differ without it).
		cISC4EffectsManagerBase_00594120 *manager = this;
		timer.StartPeriodic(1000, manager);
		g_b43d0c_00594120->IterateOccupants(RemoveOccupantCallback_00594120, manager, 0, 0, 0);
		return true;
	}
	case 0x230e27ac:
		if (g_b43c94_00594120->GetDebugFunctionalityEnabled())
		{
			cRZCmdLine_00594120 arguments(static_cast<cIGZString *>(message->GetVoid2())->ToChar());
			switch (message->GetData1())
			{
			case 0x4921ff8e:
				arguments.EraseArgument(0);
				return DoEffectCheat_00594120(arguments);
			case 0x4921ff8f:
				field_0xddc = !field_0xddc;
				break;
			case 0x4921ff8d:
				arguments.EraseArgument(0);
				return DoSnowCheat_00594120(arguments);
			}
			return true;
		}
		break;
	case 0x2acd2cf3:
	{
		int x = message->GetData1();
		int y = message->GetData2();
		cS3DVector3_00594120 ray[2];
		g_b43dd8_00594120->ViewportPositionToRay(x, y, ray[0], ray[1]);
		for (uint32_t i = 0; i < activeSelectors.size(); ++i)
		{
			uint32_t index = activeSelectors[i];
			if (selectors[index]->IsActive())
				selectors[index]->Pick(14, ray, 2);
		}
		return true;
	}
	case 0x697d01ed:
		DoEffectsTick_00594120();
		return true;
	case 0x66956814:
		UpdateSnowline_00594120();
		return true;
	case 0x86ad10ee:
		DoAnimationTick_00594120(message->GetData2());
		return true;
	case 0xa6b79602:
	case 0xa6b79620:
	{
		cViewState_00594120 *previous = static_cast<cViewState_00594120 *>(message->GetVoid1());
		cViewState_00594120 *current = static_cast<cViewState_00594120 *>(message->GetVoid2());
		if (type == 0xa6b79620 || previous->zoom != current->zoom)
			DoZoomChanged_00594120(current->zoom);
		if (previous->rotation != current->rotation)
			DoRotationChanged_00594120();
		return true;
	}
	case 0x99ef1143:
		DoOccupantInserted_00594120(message->GetVoid1());
		return true;
	case 0x99ef1142:
		DoOccupantRemoved_00594120(message->GetVoid1());
		return true;
	case 0xc9f775bb:
		DoRenderPropertiesChanged_00594120();
		return true;
	case 0xab96b05f:
		field_0x1ad = true;
		UpdateActiveVisualEffects_00594120();
		break;
	}
	return true;
}
#pragma code_seg()
// submitted: noratheexplora; model Claude Opus 5.6

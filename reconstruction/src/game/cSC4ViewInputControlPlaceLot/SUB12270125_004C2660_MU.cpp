#include <math.h>
#include <vector>
#pragma intrinsic(sin, cos)
typedef unsigned char uint8_t;
typedef unsigned int uint32_t;
template <class T> class cRZAutoRefCount
{
public:
	cRZAutoRefCount() : pointer(0) {}
	cRZAutoRefCount(T *object) : pointer(object) { if (pointer) pointer->AddRef(); }
	cRZAutoRefCount(const cRZAutoRefCount &other) : pointer(other.pointer) { if (pointer) pointer->AddRef(); }
	~cRZAutoRefCount() { if (pointer) pointer->Release(); }
	void **AsPPVoid()
	{
		if (pointer)
		{
			T *old = pointer;
			pointer = 0;
			old->Release();
		}
		return reinterpret_cast<void **>(&pointer);
	}
	cRZAutoRefCount &operator=(T *object)
	{
		if (object != pointer)
		{
			T *old = pointer;
			if (object)
				object->AddRef();
			pointer = object;
			if (old)
				old->Release();
		}
		return *this;
	}
	cRZAutoRefCount &operator=(const cRZAutoRefCount &other) 
	{
		if (this != &other)
			*this = other.pointer;
		return *this;
	}
	operator T *() const { return pointer; }
	T *operator->() const { return pointer; }
	T *pointer;
};
extern const float gVectorZero_004C2660;                       // 0xB2183C
struct cS3DVector3_004C2660
{
	float x, y, z;
	cS3DVector3_004C2660() : x(gVectorZero_004C2660), y(gVectorZero_004C2660), z(gVectorZero_004C2660) {}
	cS3DVector3_004C2660(float x_, float y_, float z_) : x(x_), y(y_), z(z_) {}
	cS3DVector3_004C2660(const cS3DVector3_004C2660 &o) : x(o.x), y(o.y), z(o.z) {}
	cS3DVector3_004C2660 &operator=(const cS3DVector3_004C2660 &o) { x = o.x; y = o.y; z = o.z; return *this; }
	cS3DVector3_004C2660 operator-(const cS3DVector3_004C2660 &o) const { return cS3DVector3_004C2660(x - o.x, y - o.y, z - o.z); }
	cS3DVector3_004C2660 operator+(const cS3DVector3_004C2660 &o) const { return cS3DVector3_004C2660(x + o.x, y + o.y, z + o.z); }
	cS3DVector3_004C2660 operator*(float s) const { return cS3DVector3_004C2660(x * s, y * s, z * s); }
};
struct cS3DMatrix3_004C2660
{
	cS3DVector3_004C2660 row[3];
	// codegen-only: __forceinline (tested: plain inline leaves a call)
	__forceinline cS3DMatrix3_004C2660() {}
	cS3DVector3_004C2660 GetColumnX() const { return cS3DVector3_004C2660(row[0].x, row[1].x, row[2].x); }
	cS3DVector3_004C2660 GetColumnZ() const { return cS3DVector3_004C2660(row[0].z, row[1].z, row[2].z); }
	void SetColumnX(const cS3DVector3_004C2660 &v) { row[0].x = v.x; row[1].x = v.y; row[2].x = v.z; }
	void SetColumnY_004C2660(const cS3DVector3_004C2660 &v) { row[0].y = v.x; row[1].y = v.y; row[2].y = v.z; }
	void SetColumnZ(const cS3DVector3_004C2660 &v) { row[0].z = v.x; row[1].z = v.y; row[2].z = v.z; }
	void SetIdentity()
	{
		SetColumnX(cS3DVector3_004C2660(1.0f, 0.0f, 0.0f));
		SetColumnY_004C2660(cS3DVector3_004C2660(0.0f, 1.0f, 0.0f));
		SetColumnZ(cS3DVector3_004C2660(0.0f, 0.0f, 1.0f));
	}
};
struct cS3DTransform_004C2660
{
	uint8_t serial;           // +0x00, change counter
	uint8_t flags;            // +0x01: 1 = moved, 2 = scaled, 4 = rotated
	cS3DMatrix3_004C2660 rotation;     // +0x04
	float position[3];        // +0x28
	float scale;              // +0x34
	// codegen-only: __forceinline on the next three members (tested: plain inline leaves calls)
	__forceinline cS3DTransform_004C2660()
	{
		rotation.SetIdentity();
		scale = 1.0f;
		flags = 0;
		serial = 0;
	}
	__forceinline void SetScale(float newScale)
	{
		scale = newScale;
		if (newScale == 1.0f)
			flags &= ~2;
		else
			flags |= 2;
		serial++;
	}
	__forceinline void RotateY(float angle)
	{
		float c = (float)cos(angle);
		float s = (float)sin(angle);
		cS3DVector3_004C2660 side = rotation.GetColumnX();
		cS3DVector3_004C2660 front = rotation.GetColumnZ();
		rotation.SetColumnX(side * c - front * s);
		rotation.SetColumnZ(side * s + front * c);
		flags |= 4;
		serial++;
	}
	void SetPosition(const cS3DVector3_004C2660 &v)
	{
		position[0] = v.x;
		position[1] = v.y;
		position[2] = v.z;
		flags |= 1;
		serial++;
	}
};
extern const cS3DVector3_004C2660 gWhite_004C2660;                             // 0xB09480
struct cEffectTint_004C2660                       // names follow the use in this function
{
	cEffectTint_004C2660() : serial(0), state(0), colour(gWhite_004C2660), strength(1.0f) {}   // integrated as 0x0048EEF0
	uint8_t serial, state;
	cS3DVector3_004C2660 colour;
	float strength;
};
#define SLOT_004C2660(n) virtual void vfn_##n();
#define SLOT4_004C2660(n) SLOT_004C2660(n##0) SLOT_004C2660(n##4) SLOT_004C2660(n##8) SLOT_004C2660(n##c)
class cISC4VisualEffect_004C2660
{
public:
	virtual bool QueryInterface(uint32_t riid, void **object);
	virtual uint32_t AddRef();
	virtual uint32_t Release();
	virtual void Start(int mode);                              // +0x0c
	virtual void Stop(int mode);                               // +0x10
	virtual bool IsStarted();                                  // +0x14
	SLOT_004C2660(0x18) SLOT_004C2660(0x1c)
	virtual void SetSourceTransform(const cS3DTransform_004C2660 &transform); // +0x20
	SLOT_004C2660(0x24) SLOT_004C2660(0x28) SLOT_004C2660(0x2c) SLOT_004C2660(0x30)
	virtual void SetVoidParams(int id, const void *values, int count);   // +0x34
};
class cISC4EffectsManager_004C2660
{
public:
	SLOT4_004C2660(0x0) SLOT_004C2660(0x10) SLOT_004C2660(0x14) SLOT_004C2660(0x18)
	virtual bool CreateVisualEffect(const char *name, void **effect);   // +0x1c
};
class cNetworkInfo_004C2660
{
public:
	SLOT4_004C2660(0x0) SLOT4_004C2660(0x1) SLOT4_004C2660(0x2) SLOT4_004C2660(0x3) SLOT4_004C2660(0x4)
	virtual bool vfn_0x50();                                   // +0x50
};
class cCity_004C2660
{
public:
	SLOT4_004C2660(0x0) SLOT_004C2660(0x10) SLOT_004C2660(0x14)
	virtual float GetCellSize();                               // +0x18
	SLOT_004C2660(0x1c) SLOT4_004C2660(0x2) SLOT4_004C2660(0x3) SLOT4_004C2660(0x4) SLOT4_004C2660(0x5) SLOT4_004C2660(0x6) SLOT4_004C2660(0x7)
	SLOT4_004C2660(0x8) SLOT4_004C2660(0x9) SLOT4_004C2660(0xa) SLOT4_004C2660(0xb) SLOT4_004C2660(0xc) SLOT4_004C2660(0xd) SLOT4_004C2660(0xe) SLOT4_004C2660(0xf)
	SLOT_004C2660(0x100) SLOT_004C2660(0x104)
	virtual cNetworkInfo_004C2660 *vfn_0x108();                         // +0x108
};
class cLotConfiguration_004C2660
{
public:
	SLOT4_004C2660(0x0) SLOT_004C2660(0x10) SLOT_004C2660(0x14) SLOT_004C2660(0x18)
	virtual void GetSize(uint32_t *width, uint32_t *depth);    // +0x1c
};
class cLotConfigurationManager_004C2660
{
public:
	SLOT4_004C2660(0x0) SLOT4_004C2660(0x1)
	virtual cLotConfiguration_004C2660 *GetLotConfiguration(int id);    // +0x20
};
class cSC4LocalGridHelper_004C2660
{
public:
	void SetPosition(const cS3DVector3_004C2660 &position);             // 0x5FB360
	void Show(bool show);                                      // 0x5FB2D0
	char data[0x2c];
};
extern cCity_004C2660 *gCity_004C2660;                                           // 0xB43CF4
extern cISC4EffectsManager_004C2660 *gEffectsManager_004C2660;                   // 0xB43D1C
inline cISC4EffectsManager_004C2660 *GetEffectsManager_004C2660() { return gEffectsManager_004C2660; }
extern const cS3DVector3_004C2660 gDefaultColour_004C2660;                       // 0xB095E8
typedef std::vector<cRZAutoRefCount<cISC4VisualEffect_004C2660> > EffectVector_004C2660;
class cSC4ViewInputControlPlaceLot_004C2660
{
public:
	SLOT4_004C2660(0x0) SLOT4_004C2660(0x1)
	virtual void SetCursor(uint32_t id);                       // +0x20
	char pad_0x04[0x30 - 0x4];
	int lotType;                                               // +0x30
	char pad_0x34[0x3c - 0x34];
	int placedOrientation;                                     // +0x3c
	char pad_0x40[0x4c - 0x40];
	cLotConfigurationManager_004C2660 *lots;                            // +0x4c
	char pad_0x50[0x94 - 0x50];
	bool shownPlaceable;                                       // +0x94
	char pad_0x95[0xac - 0x95];
	cSC4LocalGridHelper_004C2660 gridHelper;                            // +0xac
	cRZAutoRefCount<cISC4VisualEffect_004C2660> radiusEffect;           // +0xd8
	cRZAutoRefCount<cISC4VisualEffect_004C2660> footprintEffect;        // +0xdc
	cRZAutoRefCount<cISC4VisualEffect_004C2660> arrowEffect;            // +0xe0
	int hasCoverage;                                           // +0xe4
	EffectVector_004C2660 buildingEffects;                              // +0xe8
	EffectVector_004C2660 coverageEffects;                              // +0xf4
	int footprintParameter;                                    // +0x100
	float footprintScale;                                      // +0x104
	char pad_0x108[0x120 - 0x108];
	float radius;                                              // +0x120

	void UpdateCoverage_004C2660(const cS3DVector3_004C2660 &position, const cEffectTint_004C2660 &tint, bool show);   // 0x4BE180
	void UpdateBuildingEffects_004C2660(const cS3DVector3_004C2660 &position);   // 0x4C2090
	void SetVisualUserFeedback(bool placeable, bool show, const cS3DVector3_004C2660 &position);
};
#pragma code_seg(".text$004C2660")
void cSC4ViewInputControlPlaceLot_004C2660::SetVisualUserFeedback(bool placeable, bool show, const cS3DVector3_004C2660 &position)
{
	if (show)
	{
		cCity_004C2660 *city = gCity_004C2660;
		cNetworkInfo_004C2660 *info = city->vfn_0x108();
		gridHelper.SetPosition(position);
		gridHelper.Show(!info->vfn_0x50());
		if (radiusEffect && radius > 0.0)
		{
			cS3DTransform_004C2660 transform;
			transform.SetScale(radius + radius);
			transform.SetPosition(position);
			radiusEffect->SetSourceTransform(transform);
			if (!radiusEffect->IsStarted())
				radiusEffect->Start(0);
		}
		if (placeable != shownPlaceable || !footprintEffect || !footprintEffect->IsStarted())
		{
			if (footprintEffect)
			{
				if (footprintEffect->IsStarted())
					footprintEffect->Stop(0);
				footprintEffect = 0;
			}
			const char *name = "building_footprint_ok";
			if (!placeable)
				name = "building_footprint_notok";
			GetEffectsManager_004C2660()->CreateVisualEffect(name, footprintEffect.AsPPVoid());
			if (footprintEffect && footprintParameter)
				footprintEffect->SetVoidParams(6, &footprintParameter, 1);
		}
		if (footprintEffect)
		{
			cLotConfiguration_004C2660 *lot = lots->GetLotConfiguration(lotType);
			if (lot)
			{
				uint32_t width, depth;
				lot->GetSize(&width, &depth);
				cS3DTransform_004C2660 transform;
				transform.SetScale(footprintScale * 0.99999f);
				transform.RotateY(placedOrientation * 1.570795f);
				transform.SetPosition(position);
				footprintEffect->SetSourceTransform(transform);
				if (!footprintEffect->IsStarted())
					footprintEffect->Start(0);
			}
		}
		if (placeable != shownPlaceable || !arrowEffect)
		{
			if (arrowEffect)
			{
				if (arrowEffect->IsStarted())
					arrowEffect->Stop(0);
				arrowEffect = 0;
			}
			GetEffectsManager_004C2660()->CreateVisualEffect("Lot_Direction_Arrow", arrowEffect.AsPPVoid());
		}
		if (arrowEffect)
		{
			cLotConfiguration_004C2660 *lot = lots->GetLotConfiguration(lotType);
			if (lot)
			{
				cS3DVector3_004C2660 arrowPosition_004C2660(position);
				uint32_t width, depth;
				lot->GetSize(&width, &depth);
				depth = (uint32_t)(city->GetCellSize() * depth * 0.5f - 6.0f);
				switch (placedOrientation)
				{
				case 2:
					arrowPosition_004C2660.z += depth;
					break;
				case 3:
					arrowPosition_004C2660.x -= depth;
					break;
				case 0:
					arrowPosition_004C2660.z -= depth;
					break;
				case 1:
					arrowPosition_004C2660.x += depth;
					break;
				}
				cS3DTransform_004C2660 transform;
				transform.RotateY(placedOrientation * -1.570795);
				transform.SetPosition(arrowPosition_004C2660);
				arrowEffect->SetSourceTransform(transform);
				if (!arrowEffect->IsStarted())
					arrowEffect->Start(0);
			}
		}
		if (hasCoverage)
		{
			cEffectTint_004C2660 tint;
			tint.colour = gDefaultColour_004C2660;
			tint.state = placeable ? 3 : 4;
			tint.serial = 3;
			tint.strength = 0.4f;
			UpdateCoverage_004C2660(position, tint, true);
		}
		UpdateBuildingEffects_004C2660(position);
	}
	else
	{
		gridHelper.Show(false);
		if (radiusEffect && radiusEffect->IsStarted())
			radiusEffect->Stop(0);
		if (footprintEffect && footprintEffect->IsStarted())
			footprintEffect->Stop(0);
		if (arrowEffect && arrowEffect->IsStarted())
			arrowEffect->Stop(0);
		if (hasCoverage)
		{
			cEffectTint_004C2660 tint;
			tint.colour = gDefaultColour_004C2660;
			tint.serial = 2;
			tint.strength = 0.0f;
			UpdateCoverage_004C2660(position, tint, false);
		}
		for (uint32_t i = 0; i < buildingEffects.size(); ++i)
		{
			if (buildingEffects[i])
				buildingEffects[i]->Stop(0);
		}
		buildingEffects.clear();
		for (uint32_t j = 0; j < coverageEffects.size(); ++j)
		{
			if (coverageEffects[j])
				coverageEffects[j]->Stop(0);
		}
		coverageEffects.clear();
	}
	if (placeable != shownPlaceable)
		SetCursor(placeable ? 0x417ee36b : 0x88e70b76);
}
#pragma code_seg()

// submitted: noratheexplora; model Claude Opus 5.6
// fixes-bug: rotation constant was pi/2 instead of the binary's 1.570795

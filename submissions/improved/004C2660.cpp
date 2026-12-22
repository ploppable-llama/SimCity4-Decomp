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
extern const float gVectorZero;                       // 0xB2183C
struct cS3DVector3
{
	float x, y, z;
	cS3DVector3() : x(gVectorZero), y(gVectorZero), z(gVectorZero) {}
	cS3DVector3(float x_, float y_, float z_) : x(x_), y(y_), z(z_) {}
	cS3DVector3(const cS3DVector3 &o) : x(o.x), y(o.y), z(o.z) {}
	cS3DVector3 &operator=(const cS3DVector3 &o) { x = o.x; y = o.y; z = o.z; return *this; }
	cS3DVector3 operator-(const cS3DVector3 &o) const { return cS3DVector3(x - o.x, y - o.y, z - o.z); }
	cS3DVector3 operator+(const cS3DVector3 &o) const { return cS3DVector3(x + o.x, y + o.y, z + o.z); }
	cS3DVector3 operator*(float s) const { return cS3DVector3(x * s, y * s, z * s); }
};
struct cS3DMatrix3
{
	cS3DVector3 row[3];
	// codegen-only: __forceinline (tested: plain inline leaves a call)
	__forceinline cS3DMatrix3() {}
	cS3DVector3 GetColumnX() const { return cS3DVector3(row[0].x, row[1].x, row[2].x); }
	cS3DVector3 GetColumnZ() const { return cS3DVector3(row[0].z, row[1].z, row[2].z); }
	void SetColumnX(const cS3DVector3 &v) { row[0].x = v.x; row[1].x = v.y; row[2].x = v.z; }
	void SetColumnY(const cS3DVector3 &v) { row[0].y = v.x; row[1].y = v.y; row[2].y = v.z; }
	void SetColumnZ(const cS3DVector3 &v) { row[0].z = v.x; row[1].z = v.y; row[2].z = v.z; }
	void SetIdentity()
	{
		SetColumnX(cS3DVector3(1.0f, 0.0f, 0.0f));
		SetColumnY(cS3DVector3(0.0f, 1.0f, 0.0f));
		SetColumnZ(cS3DVector3(0.0f, 0.0f, 1.0f));
	}
};
struct cS3DTransform
{
	uint8_t serial;           // +0x00, change counter
	uint8_t flags;            // +0x01: 1 = moved, 2 = scaled, 4 = rotated
	cS3DMatrix3 rotation;     // +0x04
	float position[3];        // +0x28
	float scale;              // +0x34
	// codegen-only: __forceinline on the next three members (tested: plain inline leaves calls)
	__forceinline cS3DTransform()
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
		cS3DVector3 side = rotation.GetColumnX();
		cS3DVector3 front = rotation.GetColumnZ();
		rotation.SetColumnX(side * c - front * s);
		rotation.SetColumnZ(side * s + front * c);
		flags |= 4;
		serial++;
	}
	void SetPosition(const cS3DVector3 &v)
	{
		position[0] = v.x;
		position[1] = v.y;
		position[2] = v.z;
		flags |= 1;
		serial++;
	}
};
struct cEffectTint                       // names follow the use in this function
{
	uint8_t serial, state;
	cS3DVector3 colour;
	float strength;
};
#define SLOT(n) virtual void vfn_##n();
#define SLOT4(n) SLOT(n##0) SLOT(n##4) SLOT(n##8) SLOT(n##c)
class cISC4VisualEffect
{
public:
	virtual bool QueryInterface(uint32_t riid, void **object);
	virtual uint32_t AddRef();
	virtual uint32_t Release();
	virtual void Start(int mode);                              // +0x0c
	virtual void Stop(int mode);                               // +0x10
	virtual bool IsRunning();                                  // +0x14
	SLOT(0x18) SLOT(0x1c)
	virtual void SetTransform(const cS3DTransform &transform); // +0x20
	SLOT(0x24) SLOT(0x28) SLOT(0x2c) SLOT(0x30)
	virtual void SetParameter(int id, const void *values, int count);   // +0x34
};
class cISC4EffectsManager
{
public:
	SLOT4(0x0) SLOT(0x10) SLOT(0x14) SLOT(0x18)
	virtual bool CreateVisualEffect(const char *name, void **effect);   // +0x1c
};
class cNetworkInfo
{
public:
	SLOT4(0x0) SLOT4(0x1) SLOT4(0x2) SLOT4(0x3) SLOT4(0x4)
	virtual bool vfn_0x50();                                   // +0x50
};
class cCity
{
public:
	SLOT4(0x0) SLOT(0x10) SLOT(0x14)
	virtual float GetCellSize();                               // +0x18
	SLOT(0x1c) SLOT4(0x2) SLOT4(0x3) SLOT4(0x4) SLOT4(0x5) SLOT4(0x6) SLOT4(0x7)
	SLOT4(0x8) SLOT4(0x9) SLOT4(0xa) SLOT4(0xb) SLOT4(0xc) SLOT4(0xd) SLOT4(0xe) SLOT4(0xf)
	SLOT(0x100) SLOT(0x104)
	virtual cNetworkInfo *vfn_0x108();                         // +0x108
};
class cLotConfiguration
{
public:
	SLOT4(0x0) SLOT(0x10) SLOT(0x14) SLOT(0x18)
	virtual void GetSize(uint32_t *width, uint32_t *depth);    // +0x1c
};
class cLotConfigurationManager
{
public:
	SLOT4(0x0) SLOT4(0x1)
	virtual cLotConfiguration *GetLotConfiguration(int id);    // +0x20
};
class cSC4LocalGridHelper
{
public:
	void SetPosition(const cS3DVector3 &position);             // 0x5FB360
	void Show(bool show);                                      // 0x5FB2D0
	char data[0x2c];
};
extern cCity *gCity;                                           // 0xB43CF4
extern cISC4EffectsManager *gEffectsManager;                   // 0xB43D1C
inline cISC4EffectsManager *GetEffectsManager() { return gEffectsManager; }
extern const cS3DVector3 gDefaultColour;                       // 0xB095E8
typedef std::vector<cRZAutoRefCount<cISC4VisualEffect> > EffectVector;
class cSC4ViewInputControlPlaceLot
{
public:
	SLOT4(0x0) SLOT4(0x1)
	virtual void SetCursor(uint32_t id);                       // +0x20
	char pad_0x04[0x30 - 0x4];
	int lotType;                                               // +0x30
	char pad_0x34[0x3c - 0x34];
	int placedOrientation;                                     // +0x3c
	char pad_0x40[0x4c - 0x40];
	cLotConfigurationManager *lots;                            // +0x4c
	char pad_0x50[0x94 - 0x50];
	bool shownPlaceable;                                       // +0x94
	char pad_0x95[0xac - 0x95];
	cSC4LocalGridHelper gridHelper;                            // +0xac
	cRZAutoRefCount<cISC4VisualEffect> radiusEffect;           // +0xd8
	cRZAutoRefCount<cISC4VisualEffect> footprintEffect;        // +0xdc
	cRZAutoRefCount<cISC4VisualEffect> arrowEffect;            // +0xe0
	int hasCoverage;                                           // +0xe4
	EffectVector buildingEffects;                              // +0xe8
	EffectVector coverageEffects;                              // +0xf4
	int footprintParameter;                                    // +0x100
	float footprintScale;                                      // +0x104
	char pad_0x108[0x120 - 0x108];
	float radius;                                              // +0x120

	void UpdateCoverage(const cS3DVector3 &position, const cEffectTint &tint, bool show);   // 0x4BE180
	void UpdateBuildingEffects(const cS3DVector3 &position);   // 0x4C2090
	void SetVisualUserFeedback(bool placeable, bool show, const cS3DVector3 &position);
};
#pragma code_seg(".text$004C2660")
void cSC4ViewInputControlPlaceLot::SetVisualUserFeedback(bool placeable, bool show, const cS3DVector3 &position)
{
	if (show)
	{
		cCity *city = gCity;
		cNetworkInfo *info = city->vfn_0x108();
		gridHelper.SetPosition(position);
		gridHelper.Show(!info->vfn_0x50());
		if (radiusEffect && radius > 0.0)
		{
			cS3DTransform transform;
			transform.SetScale(radius + radius);
			transform.SetPosition(position);
			radiusEffect->SetTransform(transform);
			if (!radiusEffect->IsRunning())
				radiusEffect->Start(0);
		}
		if (placeable != shownPlaceable || !footprintEffect || !footprintEffect->IsRunning())
		{
			if (footprintEffect)
			{
				if (footprintEffect->IsRunning())
					footprintEffect->Stop(0);
				footprintEffect = 0;
			}
			const char *name = "building_footprint_ok";
			if (!placeable)
				name = "building_footprint_notok";
			GetEffectsManager()->CreateVisualEffect(name, footprintEffect.AsPPVoid());
			if (footprintEffect && footprintParameter)
				footprintEffect->SetParameter(6, &footprintParameter, 1);
		}
		if (footprintEffect)
		{
			cLotConfiguration *lot = lots->GetLotConfiguration(lotType);
			if (lot)
			{
				uint32_t width, depth;
				lot->GetSize(&width, &depth);
				cS3DTransform transform;
				transform.SetScale(footprintScale * 0.99999f);
				transform.RotateY(placedOrientation * 1.5707964f);
				transform.SetPosition(position);
				footprintEffect->SetTransform(transform);
				if (!footprintEffect->IsRunning())
					footprintEffect->Start(0);
			}
		}
		if (placeable != shownPlaceable || !arrowEffect)
		{
			if (arrowEffect)
			{
				if (arrowEffect->IsRunning())
					arrowEffect->Stop(0);
				arrowEffect = 0;
			}
			GetEffectsManager()->CreateVisualEffect("Lot_Direction_Arrow", arrowEffect.AsPPVoid());
		}
		if (arrowEffect)
		{
			cLotConfiguration *lot = lots->GetLotConfiguration(lotType);
			if (lot)
			{
				cS3DVector3 arrowPosition(position);
				uint32_t width, depth;
				lot->GetSize(&width, &depth);
				depth = (uint32_t)(city->GetCellSize() * depth * 0.5f - 6.0f);
				switch (placedOrientation)
				{
				case 2:
					arrowPosition.z += depth;
					break;
				case 3:
					arrowPosition.x -= depth;
					break;
				case 0:
					arrowPosition.z -= depth;
					break;
				case 1:
					arrowPosition.x += depth;
					break;
				}
				cS3DTransform transform;
				transform.RotateY(placedOrientation * -1.5707963267948966);
				transform.SetPosition(arrowPosition);
				arrowEffect->SetTransform(transform);
				if (!arrowEffect->IsRunning())
					arrowEffect->Start(0);
			}
		}
		if (hasCoverage)
		{
			cEffectTint tint;
			tint.colour = gDefaultColour;
			tint.state = placeable ? 3 : 4;
			tint.serial = 3;
			tint.strength = 0.4f;
			UpdateCoverage(position, tint, true);
		}
		UpdateBuildingEffects(position);
	}
	else
	{
		gridHelper.Show(false);
		if (radiusEffect && radiusEffect->IsRunning())
			radiusEffect->Stop(0);
		if (footprintEffect && footprintEffect->IsRunning())
			footprintEffect->Stop(0);
		if (arrowEffect && arrowEffect->IsRunning())
			arrowEffect->Stop(0);
		if (hasCoverage)
		{
			cEffectTint tint;
			tint.colour = gDefaultColour;
			tint.state = 0;
			tint.serial = 2;
			tint.strength = 0.0f;
			UpdateCoverage(position, tint, false);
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
// improves: 004C2660

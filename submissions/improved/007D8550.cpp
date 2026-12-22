//@@block 007D8550
extern "C" double __cdecl fmod(double, double);
#pragma intrinsic(fmod)
inline float WrapUnit(float value)
{
	return fmod(value, 256.0) / 256.0;
}
typedef unsigned int uint32_t;
struct cS3DVector3
{
	float x, y, z;
	cS3DVector3() {}
	cS3DVector3(float newX, float newY, float newZ) : x(newX), y(newY), z(newZ) {}
	cS3DVector3(const cS3DVector3 &other) : x(other.x), y(other.y), z(other.z) {}
	cS3DVector3 &operator=(const cS3DVector3 &other) { x = other.x; y = other.y; z = other.z; return *this; }
	cS3DVector3 &operator+=(const cS3DVector3 &other) { x += other.x; y += other.y; z += other.z; return *this; }
	cS3DVector3 &operator*=(float scale) { x *= scale; y *= scale; z *= scale; return *this; }
	cS3DVector3 operator+(const cS3DVector3 &other) const { return cS3DVector3(x + other.x, y + other.y, z + other.z); }
	cS3DVector3 operator-(const cS3DVector3 &other) const { return cS3DVector3(x - other.x, y - other.y, z - other.z); }
	cS3DVector3 operator*(float scale) const { return cS3DVector3(x * scale, y * scale, z * scale); }
	cS3DVector3 operator*(const cS3DVector3 &other) const { return cS3DVector3(x * other.x, y * other.y, z * other.z); }
};
// codegen-only: __forceinline here and on GetNetworkOccupant; as plain inline each stays a call in this function (tested)
__forceinline cS3DVector3 Lerp(const cS3DVector3 &from, const cS3DVector3 &to, float amount) { return (to - from) * amount + from; }
inline const float &Max(const float &a, const float &b) { return a < b ? b : a; }
struct cS3DBoundingBox
{
	cS3DVector3 min, max;
	cS3DBoundingBox() : min(1.0f, 1.0f, 1.0f), max(0.0f, 0.0f, 0.0f) {}   // empty
	cS3DVector3 Center() const { return (max + min) * 0.5f; }
	void GetCenter(cS3DVector3 *center);                              // 0x0046FFC0
};
struct cIGZUnknown
{
	virtual bool QueryInterface(uint32_t iid, void **object);
	virtual void AddRef();
	virtual void Release();
};
template <class T> class cRZAutoRefCount
{
public:
	cRZAutoRefCount() : object(0) {}
	cRZAutoRefCount(const cRZAutoRefCount &other) : object(other.object) { if (object) object->AddRef(); }
	~cRZAutoRefCount() { if (object) object->Release(); }
	T *operator->() const { return object; }
	operator T *() const { return object; }
	void **AsPPVoidFresh() { return reinterpret_cast<void **>(&object); }   // for a pointer that is still null
private:
	T *object;
};
struct cISC4Occupant : cIGZUnknown
{
	virtual void vfn_0x0c(); virtual void vfn_0x10(); virtual void vfn_0x14(); virtual void vfn_0x18();
	virtual uint32_t GetType();                                       // +0x1c
	virtual void vfn_0x20(); virtual void vfn_0x24(); virtual void vfn_0x28(); virtual void vfn_0x2c(); virtual void vfn_0x30(); virtual void vfn_0x34(); virtual void vfn_0x38(); virtual void vfn_0x3c();
	virtual void vfn_0x40(); virtual void vfn_0x44(); virtual void vfn_0x48(); virtual void vfn_0x4c(); virtual void vfn_0x50(); virtual void vfn_0x54();
	virtual bool IsOccupantGroup(uint32_t group);                     // +0x58
};
struct cISC4NetworkOccupant : cIGZUnknown
{
	static const uint32_t kIID = 0xa821ef94;
	virtual void vfn_0x0c(); virtual void vfn_0x10(); virtual void vfn_0x14(); virtual void vfn_0x18(); virtual void vfn_0x1c();
	virtual bool HasAnyNetworkFlag(uint32_t flags);                   // +0x20
};
struct cISC4Model
{
	virtual void vfn_0x00(); virtual void vfn_0x04(); virtual void vfn_0x08();
	virtual cIGZUnknown *GetOwner();                                  // +0x0c
	virtual void vfn_0x10(); virtual void vfn_0x14(); virtual void vfn_0x18(); virtual void vfn_0x1c();
	virtual void GetBoundingBox(cS3DBoundingBox *box);                // +0x20
};
__forceinline cRZAutoRefCount<cISC4NetworkOccupant> GetNetworkOccupant(cIGZUnknown *owner)
{
	cRZAutoRefCount<cISC4NetworkOccupant> occupant;
	owner->QueryInterface(cISC4NetworkOccupant::kIID, occupant.AsPPVoidFresh());
	return occupant;
}
extern float gDefaultShade;           // 0x00B0DC60
extern float gGroupShade;             // 0x00B0DC5C
extern float gTypeShade;              // 0x00B0DC64
extern float gSmallModelSize;         // 0x00B0DC74
extern float gNormalScale;            // 0x00B0DCA0
extern cS3DVector3 gWhite;            // 0x00B0DCA4
extern bool gShowModelPositions;      // 0x00B4E32D
extern float gInitialNormal;          // 0x00B4E334
class cSC4LightingManager
{
public:
	bool GetModelLight(cISC4Model *model, cS3DVector3 *light);
	cS3DVector3 GetGlobalColor(const cS3DVector3 &normal);            // 0x007D83C0
	bool GetTerrainNormal(float x, float z, cS3DVector3 *normal);     // 0x007D8340
	float GetShadowDepth(const cS3DVector3 *position);                // 0x007D6950
	cS3DVector3 BendNormal(const cS3DVector3 *normal, float depth);   // 0x007D68B0
	char pad_0x00[0x8c];
	cS3DVector3 tint;                 // +0x8c
	char pad_0x98[0x13c - 0x98];
	float cityWidth, cityDepth;       // +0x13c
	char pad_0x144[0x1d4 - 0x144];
	bool shadowsOnModels;             // +0x1d4
};
#pragma code_seg(".text$007D8550")
bool cSC4LightingManager::GetModelLight(cISC4Model *model, cS3DVector3 *light)
{
	float shade = gDefaultShade;
	cS3DBoundingBox box;
	model->GetBoundingBox(&box);
	cS3DVector3 normal;
	cIGZUnknown *owner = model->GetOwner();
	if (owner)
	{
		cRZAutoRefCount<cISC4Occupant> occupant;
		if (owner->QueryInterface(0x26bb767e, occupant.AsPPVoidFresh()))
		{
			uint32_t type = occupant->GetType();
			cRZAutoRefCount<cISC4NetworkOccupant> network(GetNetworkOccupant(model->GetOwner()));
			if (network && network->HasAnyNetworkFlag(0x40000))
			{
				normal = cS3DVector3(0.0f, 1.0f, 0.0f);
				*light = Lerp(GetGlobalColor(normal), gWhite, 1.0 - shade) * tint;
				return true;
			}
			if (type == 0x74758926 || occupant->IsOccupantGroup(0x5004))
				shade = gGroupShade;
			else if (type == 0xc7cc75f1 || type == 0x496e5783 || type == 0x480e6151 || type == 0x897f7ec2)
				shade = gTypeShade;
		}
	}
	if (gShowModelPositions)
	{
		light->x = WrapUnit(box.Center().x);
		light->y = WrapUnit(box.Center().z);
		light->z = 1.0f;
		return true;
	}
	normal = cS3DVector3(gInitialNormal, gInitialNormal, gInitialNormal);
	if (!shadowsOnModels)
	{
		cS3DVector3 size = box.max - box.min;
		if (Max(size.x, size.z) < gSmallModelSize)
		{
			cS3DVector3 center;
			box.GetCenter(&center);
			GetTerrainNormal(center.x, center.z, &normal);
		}
		else
		{
			cS3DVector3 corner(gInitialNormal, gInitialNormal, gInitialNormal);
			cS3DVector3 low = box.min;
			cS3DVector3 high = box.max;
			GetTerrainNormal(low.x, low.z, &corner);
			normal = corner;
			GetTerrainNormal(low.x, high.z, &corner);
			normal += corner;
			GetTerrainNormal(high.x, low.z, &corner);
			normal += corner;
			GetTerrainNormal(high.x, high.z, &corner);
			normal += corner;
			normal *= gNormalScale * 0.25f;
		}
	}
	else
	{
		normal = cS3DVector3(0.0f, 1.0f, 0.0f);
		cS3DVector3 center = (box.max + box.min) * 0.5f;
		if (center.x >= 0.0f && center.z >= 0.0f && center.x < cityWidth && center.z < cityDepth)
		{
			float depth = GetShadowDepth(&center);
			if (depth > 0.0f)
				normal = BendNormal(&normal, depth);
		}
	}
	*light = Lerp(GetGlobalColor(normal), gWhite, 1.0 - shade) * tint;
	return true;
}
#pragma code_seg()
// submitted: noratheexplora; model Claude Opus 5.6
// improves: 007D8550

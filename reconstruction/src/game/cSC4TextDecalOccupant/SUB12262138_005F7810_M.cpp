//@@block 005F7810
#include <stddef.h>
#include <algorithm>
#define VP_(a,b) a##b
#define VP(a,b) VP_(a,b)
#define V1 virtual void VP(vslot,__COUNTER__)();
#define V4 V1 V1 V1 V1
#define V16 V4 V4 V4 V4

class cIGZUnknown
{
public:
	virtual bool QueryInterface(unsigned long iid, void **out);
	virtual unsigned long AddRef();
	virtual unsigned long Release();
};

template <class T> class cRZAutoRefCount
{
public:
	cRZAutoRefCount() : p(0) {}
	~cRZAutoRefCount() { if (p) p->Release(); }
	operator T *() const { return p; }
	T *operator->() const { return p; }
	T *p;
};

struct cS3DVector3
{
	float x, y, z;
	cS3DVector3() {}
	cS3DVector3(float x_, float y_, float z_) : x(x_), y(y_), z(z_) {}
	cS3DVector3(const cS3DVector3 &o) : x(o.x), y(o.y), z(o.z) {}
	void Set(float x_, float y_, float z_) { x = x_; y = y_; z = z_; }
	cS3DVector3 &operator=(const cS3DVector3 &o) { x = o.x; y = o.y; z = o.z; return *this; }
};
struct cS3DVector2 { float x, z; };
struct cTextureSize { unsigned int width, height; };

class cIGZTexture : public cIGZUnknown
{
public:
	virtual void GetDimensions(cTextureSize &size);                                  // +0x0c
};
class cISTEOverlayManager : public cIGZUnknown
{
public:
	virtual int AddDecal(cIGZTexture *texture, const cS3DVector2 &position, float width, float height);   // +0x0c
	V4 V4 V1 V1 V1
	virtual void RemoveDecal(int id);                                                // +0x3c
	V1
	virtual void SetDecalFlags(int id, int flags);                                   // +0x44
	virtual void SetDecalColor(int id, const cS3DVector3 &color);                    // +0x48
};
class cISTETerrain { public: V4 V4 V4 V1 virtual float GetAltitude(float x, float z); };     // +0x34
struct cSC4ViewInfo { int pad_0x00[6]; long zoom; };
class cISC4View { public: V4 V4 V1 V1 virtual cSC4ViewInfo *GetInfo(); };                    // +0x28
class cISC4Occupant;
class cISC4OccupantManager { public: V16 V4 V4 virtual void UpdateOccupant(cISC4Occupant *occupant, int); };   // +0x60
extern cISTETerrain *gTerrain;
extern cISC4View *gView;
extern cISC4OccupantManager *gOccupantManager;
extern float gDecalHeights[][4];

class cISC4TextDecalOccupant : public cIGZUnknown {};
class cISCPropertyHolder : public cIGZUnknown {};
class cIGZSerializable : public cIGZUnknown {};
class cISC4Occupant : public cIGZUnknown { public: V16 V4 V4 V4 V1 virtual bool IsFlagSet(int flag); };   // +0x80
class cSC4Occupant : public cISCPropertyHolder, public cIGZSerializable, public cISC4Occupant
{
public:
	char pad_0x0c[0x3c - 0x0c];
	cS3DVector3 boundsMin;                     // +0x3c, +0x40 in the text decal
	cS3DVector3 boundsMax;
	char pad_0x54[0x7c - 0x54];
};

class cSC4TextDecalOccupant : public cISC4TextDecalOccupant, public cSC4Occupant
{
public:
	void UpdateDecal();

	float size;                                // +0x80
	int decalId;
	int shadowId;
	int field_0x8c;
	float width;                               // +0x90
	cS3DVector2 position;
	cS3DVector3 color;                         // +0x9c
	int flags;
	int orientation;
	cRZAutoRefCount<cIGZTexture> texture;      // +0xb0
	cRZAutoRefCount<cISTEOverlayManager> decals;
	cRZAutoRefCount<cISTEOverlayManager> shadows;
};
typedef char sc4_assert_size[offsetof(cSC4TextDecalOccupant, texture) == 0xb0 ? 1 : -1];

#pragma code_seg(".text$005F7810")
void cSC4TextDecalOccupant::UpdateDecal()
{
	if (decalId != -1)
	{
		decals->RemoveDecal(decalId);
		decalId = -1;
	}
	if (shadowId != -1)
	{
		shadows->RemoveDecal(shadowId);
		shadowId = -1;
	}
	if (texture && IsFlagSet(2))
	{
		cTextureSize dimensions;
		texture->GetDimensions(dimensions);
		width = (float)dimensions.width / (float)dimensions.height * size * 16.0f;
		float halfWidth = width * 0.5f;
		float halfDepth = size * 8.0f;
		float altitude = gTerrain->GetAltitude(position.x, position.z);
		if (orientation == 0)
			std::swap(halfWidth, halfDepth);
		float height = gDecalHeights[gView->GetInfo()->zoom][orientation];
		boundsMin.Set(position.x - halfWidth, altitude - 0.1f, position.z - halfDepth);
		boundsMax.Set(position.x + halfWidth, altitude + 0.1f, position.z + halfDepth);
		decalId = decals->AddDecal(texture, position, width, height);
		if (decalId != -1)
		{
			decals->SetDecalColor(decalId, color);
			decals->SetDecalFlags(decalId, flags);
		}
		shadowId = shadows->AddDecal(texture, position, width, height);
		if (shadowId != -1)
		{
			shadows->SetDecalColor(shadowId, color);
			shadows->SetDecalFlags(shadowId, flags);
		}
		gOccupantManager->UpdateOccupant(this, 0);
	}
}
#pragma code_seg()
// submitted: noratheexplora; model Claude Opus 5.6

// Terrain overlay manager: adds a shadow decal and returns its handle, -1 on failure.
#include <vector>

template <class T> class cRZAutoRefCount
{
public:
	~cRZAutoRefCount() { if (p) p->Release(); }
	cRZAutoRefCount &operator=(T *q)
	{
		if (q != p)
		{
			T *old = p;
			if (q)
				q->AddRef();
			p = q;
			if (old)
				old->Release();
		}
		return *this;
	}

	T *p;
};

class cOverlayTexture
{
public:
	void AddRef();                                   // 0x004664A0
	void Release();                                  // 0x008090E0
};
class cIOverlayResource
{
public:
	virtual void vfn_0x00() = 0;
	virtual void AddRef() = 0;
	virtual void Release() = 0;                      // +0x08
};
struct tSize
{
	unsigned int width, height;
};
struct tTextureInfo
{
	char pad_0x00[0xc];
	tSize size;                                      // +0x0c
	char pad_0x14[0x8];
};
class cITextureManager
{
public:
	virtual void vfn_0x00() = 0;
	virtual void vfn_0x04() = 0;
	virtual void vfn_0x08() = 0;
	virtual void vfn_0x0c() = 0;
	virtual void vfn_0x10() = 0;
	virtual void vfn_0x14() = 0;
	virtual bool GetMaskTexture(unsigned int id, cOverlayTexture **texture) = 0;       // +0x18
	virtual void vfn_0x1c() = 0;
	virtual void GetTextureInfo(cOverlayTexture *texture, tTextureInfo &info) = 0;     // +0x20
};
struct cRZRect
{
	int left, top, right, bottom;
};
struct cS3DVector4
{
	float x, y, z, w;
	cS3DVector4 &operator=(const cS3DVector4 &o) { x = o.x; y = o.y; z = o.z; w = o.w; return *this; }
};
struct cS3DMatrix4
{
	cS3DVector4 rows[4];
};
struct tOverlay                                      // 0xB4 bytes
{
	tOverlay();                                      // 0x00735F40
	void SetFlag(unsigned int flag, bool on)
	{
		if (on)
			flags |= flag;
		else
			flags &= ~flag;
	}

	int next;
	unsigned int flags;                              // +0x04
	unsigned char drawMode;                          // +0x08
	short field_0x0a;
	cRZRect cells;                                   // +0x0c
	cS3DMatrix4 textureTransform;                    // +0x1c
	cS3DMatrix4 inverseTransform;                    // +0x5c, textureTransform * (scale .5, translation .25)
	float alpha;                                     // +0x9c
	float color[3];                                  // +0xa0
	cRZAutoRefCount<cOverlayTexture> texture;        // +0xac
	cRZAutoRefCount<cIOverlayResource> resource;     // +0xb0
};
struct tVec2
{
	float x, y;
};
struct tDecal                                        // 0x30 bytes
{
	tDecal() : heightScale(1.0f), uScale(1.0f), vScale(1.0f), offset(0.0f), field_0x24(0.0f) {}

	int next;
	tVec2 position;                                  // +0x04
	float size;                                      // +0x0c
	float rotation;                                  // +0x10, in turns
	float heightScale;                               // +0x14
	float uScale, vScale;                            // +0x18
	float offset;                                    // +0x20, added to u and v
	float field_0x24;
	float aspectRatio;                               // +0x28
	int overlay;                                     // +0x2c
};
// A pool of slots; both list ends are -1 when it is empty.
template <class T> struct tSlotPool
{
	std::vector<T> slots;
	int firstFree;
	int lastFree;

	int Add(const T &value);                         // 0x0073AEC0, 0x00739EC0
};
class cSTEOverlayManager
{
public:
	void AddOverlay(int index);                                  // 0x00738A10
	void UpdateDecal(tDecal &decal, bool updateNow);             // 0x0073A1B0
	int AddShadowDecal(unsigned int textureId, const tVec2 &position, float size, float rotation, bool flip);

	char pad_0x00[0x18];
	int detail;                                      // +0x18
	char pad_0x1c[0x90 - 0x1c];
	cITextureManager *textures;                      // +0x90
	int field_0x94;
	tSlotPool<tOverlay> overlays;                    // +0x98
	tSlotPool<tDecal> decals;                        // +0xac
};

// row * the constant matrix (scale .5, .5, 1; translation .25, .25)
// codegen-only: the casts; without them cl adds the terms in another order
__forceinline void TransformRow(const cS3DVector4 &row, cS3DVector4 *result)
{
	result->x = (float)(row.x * 0.5f + row.y * 0.0f + row.z * 0.0f + row.w * 0.25f);
	result->y = (float)(row.x * 0.0f + row.y * 0.5f + row.z * 0.0f + row.w * 0.25f);
	result->z = (float)(row.x * 0.0f + row.y * 0.0f + row.z + row.w * 0.0f);
	result->w = (float)(row.x * 0.0f + row.y * 0.0f + row.z * 0.0f + row.w);
}

#pragma code_seg(".text$0073B3B0")
int cSTEOverlayManager::AddShadowDecal(unsigned int textureId, const tVec2 &position, float size, float rotation, bool flip)
{
	tDecal decal;
	if (detail == 0)
		return -1;
	decal.position = position;
	decal.size = size;
	decal.rotation = rotation;
	cOverlayTexture *texture = 0;
	textures->GetMaskTexture(textureId, &texture);
	if (texture == 0)
		return -1;
	int handle;
	{
		tTextureInfo info;
		textures->GetTextureInfo(texture, info);
		decal.aspectRatio = (float)info.size.height / (float)info.size.width;
		tOverlay overlay;
		overlay.texture = texture;
		overlay.SetFlag(8, true);
		decal.overlay = overlays.Add(overlay);
		UpdateDecal(decal, false);
		int index = decal.overlay;
		tOverlay &added = overlays.slots[index];
		if (flip)
		{
			cS3DMatrix4 &transform = added.textureTransform;
			cS3DVector4 column1 = { transform.rows[0].y, transform.rows[1].y, transform.rows[2].y, transform.rows[3].y };
			cS3DVector4 negated = { -column1.x, -column1.y, -column1.z, -column1.w };
			cS3DVector4 column3 = { transform.rows[0].w, transform.rows[1].w, transform.rows[2].w, transform.rows[3].w };
			column1.x = column3.x + negated.x;
			column1.y = column3.y + negated.y;
			column1.z = column3.z + negated.z;
			column1.w = column3.w + negated.w;
			transform.rows[0].y = column1.x;
			transform.rows[1].y = column1.y;
			transform.rows[2].y = column1.z;
			transform.rows[3].y = column1.w;
		}
		cS3DVector4 row3, row2, row1, row0;
		TransformRow(added.textureTransform.rows[3], &row3);
		TransformRow(added.textureTransform.rows[2], &row2);
		TransformRow(added.textureTransform.rows[1], &row1);
		TransformRow(added.textureTransform.rows[0], &row0);
		added.inverseTransform.rows[0] = row0;
		added.inverseTransform.rows[1] = row1;
		added.inverseTransform.rows[2] = row2;
		added.inverseTransform.rows[3] = row3;
		AddOverlay(index);
		handle = decals.Add(decal) | 0x80000000;
	}
	if (texture)
		texture->Release();
	return handle;
}
#pragma code_seg()
// submitted: alfrothull; model claude-opus-5-6
// improves: 0073B3B0

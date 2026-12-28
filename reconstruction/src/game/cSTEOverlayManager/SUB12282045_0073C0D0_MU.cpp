// cSTEOverlayManager::AddShadow: adds the shadow of an object as an overlay on the terrain. The texture transform maps the
// bounding rectangle of its texture coordinates to the middle half of the shadow texture.
#include <algorithm>
#include <vector>
#include "gzcom.h"
#include "cRZAutoRefCount.h"


class cOverlayTexture_0073C0D0
{
public:
	void AddRef();                                   // 0x004664A0
	void Release();                                  // 0x008090E0
};
struct cRZRect
{
	int left, top, right, bottom;
};
extern const float DAT_00b4b3c8_0073C0D0;                     // fill value of an unset vector component

struct tVec2_0073C0D0
{
	float x, y;
	tVec2_0073C0D0(const tVec2_0073C0D0 &o) : x(o.x), y(o.y) {}
	// by value: the binary copies each component to a slot of its own before min and max compare references
	float X() const { return x; }
	float Y() const { return y; }
	tVec2_0073C0D0 &operator-=(const tVec2_0073C0D0 &o) { x -= o.x; y -= o.y; return *this; }
	tVec2_0073C0D0 &operator*=(float factor) { x *= factor; y *= factor; return *this; }
};
struct cS3DVector3_0073C0D0
{
	float x, y, z;
};
struct cS3DBox3_0073C0D0
{
	cS3DVector3_0073C0D0 min, max;
};
struct cS3DVector4_0073C0D0
{
	float x, y, z, w;
	cS3DVector4_0073C0D0() : x(DAT_00b4b3c8_0073C0D0), y(DAT_00b4b3c8_0073C0D0), z(DAT_00b4b3c8_0073C0D0), w(DAT_00b4b3c8_0073C0D0) {}
	cS3DVector4_0073C0D0(float ax, float ay, float az, float aw) : x(ax), y(ay), z(az), w(aw) {}
	float &operator[](int i) { return (&x)[i]; }
	const float &operator[](int i) const { return i == 0 ? x : i == 1 ? y : i == 2 ? z : w; }
	cS3DVector4_0073C0D0(const cS3DVector4_0073C0D0 &o) { x = o[0]; y = o[1]; z = o[2]; w = o[3]; }
	cS3DVector4_0073C0D0 &operator=(const cS3DVector4_0073C0D0 &o) { x = o.x; y = o.y; z = o.z; w = o.w; return *this; }
};
inline float Dot_0073C0D0(const cS3DVector4_0073C0D0 &a, const cS3DVector4_0073C0D0 &b)
{
	return (a[0] * b[0] + a[1] * b[1] + a[2] * b[2] + a[3] * b[3]);
}
struct cS3DMatrix4_0073C0D0
{
	cS3DVector4_0073C0D0 rows[4];
	__forceinline cS3DMatrix4_0073C0D0() {}
};
// The product of one matrix row with four columns; the constants are held in column vectors as in 0x0073B3B0.
// codegen-only: __forceinline as in the draft of 0x0073B3B0; the binary expands the four products
__forceinline cS3DVector4_0073C0D0 MultiplyRow_0073C0D0(const cS3DVector4_0073C0D0 &row, const cS3DVector4_0073C0D0 &columnX, const cS3DVector4_0073C0D0 &columnY,
                                      const cS3DVector4_0073C0D0 &columnZ, const cS3DVector4_0073C0D0 &columnW)
{
	cS3DVector4_0073C0D0 result;
	result[0] = Dot_0073C0D0(row, columnX);
	result[1] = Dot_0073C0D0(row, columnY);
	result[2] = Dot_0073C0D0(row, columnZ);
	result[3] = Dot_0073C0D0(row, columnW);
	return result;
}

class cISC4LightingManager_0073C0D0
{
public:
	virtual void vfn_0x00(); virtual void vfn_0x04(); virtual void vfn_0x08(); virtual void vfn_0x0c();
	virtual void vfn_0x10(); virtual void vfn_0x14(); virtual void vfn_0x18(); virtual void vfn_0x1c();
	virtual void vfn_0x20(); virtual void vfn_0x24(); virtual void vfn_0x28(); virtual void vfn_0x2c();
	virtual void vfn_0x30();
	virtual void GetLightDirection(cS3DVector3_0073C0D0 &direction);                                      // +0x34
	virtual void vfn_0x38(); virtual void vfn_0x3c(); virtual void vfn_0x40();
	virtual bool GetTextureTransform(int vertexCount, const cS3DVector3_0073C0D0 *vertices, const tVec2_0073C0D0 *textureCoords, int arg4,
	                                 cS3DMatrix4_0073C0D0 &transform);                                    // +0x44
	virtual bool GetShadowCells(int vertexCount, const cS3DVector3_0073C0D0 *vertices, const cS3DBox3_0073C0D0 &bounds, cRZRect &cells);   // +0x48
};
class cISC43DRender_0073C0D0
{
public:
	virtual void vfn_0x00(); virtual void vfn_0x04(); virtual void vfn_0x08(); virtual void vfn_0x0c();
	virtual void vfn_0x10(); virtual void vfn_0x14(); virtual void vfn_0x18(); virtual void vfn_0x1c();
	virtual void vfn_0x20();
	virtual cISC4LightingManager_0073C0D0 *GetLightingManager();                                          // +0x24
};
struct tGraphicOptions_0073C0D0
{
	char pad_0x000[0x1fc];
	int shadowDetail;                                // +0x1fc
};
struct cSC4App_0073C0D0
{
	char pad_0x00[0x18];
	tGraphicOptions_0073C0D0 *options;                        // +0x18
};
extern cISC43DRender_0073C0D0 *DAT_00b43dd0_0073C0D0;
extern cSC4App_0073C0D0 *DAT_00b43cc4_0073C0D0;

struct tOverlay_0073C0D0                                      // 0xB4 bytes
{
	tOverlay_0073C0D0();                                      // 0x00735F40
	tOverlay_0073C0D0(const tOverlay_0073C0D0 &other);                 // 0x007359F0

	int next;
	uint32_t flags;                                  // +0x04
	uint8_t drawMode;                                // +0x08
	short field_0x0a;
	cRZRect cells;                                   // +0x0c
	cS3DMatrix4_0073C0D0 textureTransform;                    // +0x1c
	cS3DMatrix4_0073C0D0 atlasTransform;                      // +0x5c
	float alpha;                                     // +0x9c
	float color[3];                                  // +0xa0
	cRZAutoRefCount<cOverlayTexture_0073C0D0> texture;        // +0xac
	cRZAutoRefCount<cIGZUnknown> resource;     // +0xb0
};
struct tDecal_0073C0D0                                        // 0x30 bytes
{
	int next;
	tVec2_0073C0D0 position;                                  // +0x04
	float size;                                      // +0x0c
	float rotation;                                  // +0x10
	float field_0x14, field_0x18, field_0x1c, field_0x20, field_0x24;
	float aspectRatio;                               // +0x28
	int overlay;                                     // +0x2c
};
struct tRingDecal_0073C0D0                                    // 0x24 bytes
{
	int next;
	int overlays[8];
};

// A pool of slots; both list ends are -1 when it is empty.
template <class T> struct tSlotPool_0073C0D0
{
	std::vector<T> slots;
	int firstFree;
	int lastFree;

	int Add(const T &value);                         // 0x0073AEC0, 0x00739EC0, 0x00739FC0
};

// passed by value as a class: the binary loads the 8 into eax before the push (name inferred)
struct tOverlayFlags_0073C0D0
{
	uint32_t value;
	tOverlayFlags_0073C0D0(uint32_t bits) : value(bits) {}
};
class cSTEOverlayManager_0073C0D0
{
public:
	virtual void vfn_0x00() = 0;
	// flags 8 marks a shadow
	int AddStaticOverlay(cOverlayTexture_0073C0D0 *texture, const cRZRect &cells, const cS3DMatrix4_0073C0D0 &transform, tOverlayFlags_0073C0D0 flags);   // 0x0073B8A0
	void GetShadowCells(const cS3DVector3_0073C0D0 &lightDirection, int vertexCount, const cS3DVector3_0073C0D0 *vertices,
	                    const cS3DBox3_0073C0D0 &bounds, cRZRect &cells);                          // 0x007354E0
	int AddShadow(cOverlayTexture_0073C0D0 *texture, int vertexCount, const cS3DVector3_0073C0D0 *vertices, const tVec2_0073C0D0 *textureCoords,
	              const cS3DBox3_0073C0D0 &bounds, int arg6);

	char pad_0x04[0x15 - 4];
	bool field_0x15;
	uint8_t layer;                                   // +0x16
	char pad_0x17;
	int shadowsEnabled;                              // +0x18
	char pad_0x1c[0x88 - 0x1c];
	cRZAutoRefCount<cIGZUnknown> view;               // +0x88
	cRZAutoRefCount<cIGZUnknown> field_0x8c;
	cRZAutoRefCount<cIGZUnknown> textures;          // +0x90
	int field_0x94;
	tSlotPool_0073C0D0<tOverlay_0073C0D0> overlays;                    // +0x98
	tSlotPool_0073C0D0<tDecal_0073C0D0> decals;                        // +0xac
	tSlotPool_0073C0D0<tRingDecal_0073C0D0> ringDecals;                // +0xc0
};

#pragma code_seg(".text$0073C0D0")
int cSTEOverlayManager_0073C0D0::AddShadow(cOverlayTexture_0073C0D0 *texture, int vertexCount, const cS3DVector3_0073C0D0 *vertices,
                                  const tVec2_0073C0D0 *textureCoords, const cS3DBox3_0073C0D0 &bounds, int arg6)
{
	if (!shadowsEnabled)
		return -1;
	cS3DMatrix4_0073C0D0 transform;
	cISC4LightingManager_0073C0D0 *projector = DAT_00b43dd0_0073C0D0->GetLightingManager();
	if (!projector->GetTextureTransform(vertexCount, vertices, textureCoords, arg6, transform))
		return -1;
	cRZRect cells;
	if (DAT_00b43cc4_0073C0D0->options->shadowDetail >= 5)
	{
		if (!projector->GetShadowCells(vertexCount, vertices, bounds, cells))
			return -1;
	}
	else
	{
		cS3DVector3_0073C0D0 lightDirection;
		projector->GetLightDirection(lightDirection);
		GetShadowCells(lightDirection, vertexCount, vertices, bounds, cells);
	}
	int index = AddStaticOverlay(texture, cells, transform, tOverlayFlags_0073C0D0(8));
	cS3DVector4_0073C0D0 row3;
	cS3DVector4_0073C0D0 row2;
	if (index != -1)
	{
		tVec2_0073C0D0 low = textureCoords[0];
		tVec2_0073C0D0 high = textureCoords[0];
		for (int i = 1; i < vertexCount; i++)
		{
			low.x = std::min(low.x, textureCoords[i].X());
			low.y = std::min(low.y, textureCoords[i].Y());
			high.x = std::max(high.x, textureCoords[i].X());
			high.y = std::max(high.y, textureCoords[i].Y());
		}
		high -= low;
		high *= 2.0f;
		cS3DVector4_0073C0D0 columnX(1.0f, 0.0f, 0.0f, 0.0f);
		cS3DVector4_0073C0D0 columnY(0.0f, 1.0f, 0.0f, 0.0f);
		cS3DVector4_0073C0D0 columnZ(0.0f, 0.0f, 1.0f, 0.0f);
		cS3DVector4_0073C0D0 columnW(0.0f, 0.0f, 0.0f, 1.0f);
		columnX[0] = 1.0f / high.x;
		columnX[3] = 0.25 - low.x / high.x;
		double scaleY = 1.0f / high.y;
		columnY[1] = scaleY;
		columnY[3] = 0.25 - scaleY * low.y;
		// row 3 is computed first in the binary
		row3 = MultiplyRow_0073C0D0(transform.rows[3], columnX, columnY, columnZ, columnW);
		row2 = MultiplyRow_0073C0D0(transform.rows[2], columnX, columnY, columnZ, columnW);
		cS3DVector4_0073C0D0 row1 = MultiplyRow_0073C0D0(transform.rows[1], columnX, columnY, columnZ, columnW);
		cS3DVector4_0073C0D0 row0 = MultiplyRow_0073C0D0(transform.rows[0], columnX, columnY, columnZ, columnW);
		cS3DMatrix4_0073C0D0 &atlasTransform = overlays.slots[index].atlasTransform;
		atlasTransform.rows[0] = row0;
		atlasTransform.rows[1] = row1;
		atlasTransform.rows[2] = row2;
		atlasTransform.rows[3] = row3;
	}
	return index;
}
#pragma code_seg()
// submitted: alfrothull; model claude-opus-5-6

// cSTEOverlayManager::DrawShadows: draws the shadow overlays in "visible" on the terrain. The mask texture is on stage 1;
// with field_0x1c == 4 it is the only texture.
#include <vector>
#include "gzcom.h"

extern float DAT_00b4b3c8;                           // start value of the vectors

template <class T> class cRZAutoRefCount
{
public:
	T *operator->() const { return p; }

	T *p;
};
struct tTextureData
{
	uint32_t handle;
};
class cOverlayTexture
{
public:
	tTextureData *data;
};
class cIOverlayResource;
#define SLOTS8(n) virtual void s##n##0() = 0; virtual void s##n##1() = 0; virtual void s##n##2() = 0; virtual void s##n##3() = 0; \
	virtual void s##n##4() = 0; virtual void s##n##5() = 0; virtual void s##n##6() = 0; virtual void s##n##7() = 0;
struct cRZRect
{
	int left, top, right, bottom;
	cRZRect(const cRZRect &o) : left(o.left), top(o.top), right(o.right), bottom(o.bottom) {}
	int VertexCount() const { return (bottom - top + 1) * (right - left + 1); }
};
class cITerrainView : public cIGZUnknown             // TODO(layout): slots 3 to 52 are placeholders
{
public:
	SLOTS8(1) SLOTS8(2) SLOTS8(3) SLOTS8(4) SLOTS8(5) SLOTS8(6)
	virtual void vfn_0xcc() = 0;
	virtual void vfn_0xd0() = 0;
	virtual int NumberOfWaterVertices(const cRZRect &area) = 0;                           // +0xd4, water above 0
};

struct cS3DVector4
{
	float x, y, z, w;
	cS3DVector4() : x(DAT_00b4b3c8), y(DAT_00b4b3c8), z(DAT_00b4b3c8), w(DAT_00b4b3c8) {}
	cS3DVector4(float ax, float ay, float az, float aw) : x(ax), y(ay), z(az), w(aw) {}
	cS3DVector4(const cS3DVector4 &o) { x = o.x; y = o.y; z = o.z; w = o.w; }
	cS3DVector4 &operator=(const cS3DVector4 &o) { x = o[0]; y = o[1]; z = o[2]; w = o[3]; return *this; }
	float operator[](int i) const { return (&x)[i]; }
};
struct cS3DMatrix4
{
	cS3DVector4 rows[4];
	__forceinline cS3DMatrix4() {}
	__forceinline cS3DMatrix4(const cS3DMatrix4 &o) { rows[0] = o.rows[0]; rows[1] = o.rows[1]; rows[2] = o.rows[2]; rows[3] = o.rows[3]; }
	// codegen-only: __forceinline (the plain form is called, not expanded)
	__forceinline cS3DMatrix4(const cS3DVector4 &row0, const cS3DVector4 &row1, const cS3DVector4 &row2, const cS3DVector4 &row3)
	{
		rows[0] = row0;
		rows[1] = row1;
		rows[2] = row2;
		rows[3] = row3;
	}
};
// codegen-only: the parentheses round each sum; they change the order in which cl adds the terms
__forceinline cS3DMatrix4 operator*(const cS3DMatrix4 &a, const cS3DMatrix4 &b)
{
	return cS3DMatrix4(
		cS3DVector4((a.rows[0][0] * b.rows[0][0] + a.rows[0][1] * b.rows[1][0] + a.rows[0][2] * b.rows[2][0] + a.rows[0][3] * b.rows[3][0]), (a.rows[0][0] * b.rows[0][1] + a.rows[0][1] * b.rows[1][1] + a.rows[0][2] * b.rows[2][1] + a.rows[0][3] * b.rows[3][1]), (a.rows[0][0] * b.rows[0][2] + a.rows[0][1] * b.rows[1][2] + a.rows[0][2] * b.rows[2][2] + a.rows[0][3] * b.rows[3][2]), (a.rows[0][0] * b.rows[0][3] + a.rows[0][1] * b.rows[1][3] + a.rows[0][2] * b.rows[2][3] + a.rows[0][3] * b.rows[3][3])),
		cS3DVector4((a.rows[1][0] * b.rows[0][0] + a.rows[1][1] * b.rows[1][0] + a.rows[1][2] * b.rows[2][0] + a.rows[1][3] * b.rows[3][0]), (a.rows[1][0] * b.rows[0][1] + a.rows[1][1] * b.rows[1][1] + a.rows[1][2] * b.rows[2][1] + a.rows[1][3] * b.rows[3][1]), (a.rows[1][0] * b.rows[0][2] + a.rows[1][1] * b.rows[1][2] + a.rows[1][2] * b.rows[2][2] + a.rows[1][3] * b.rows[3][2]), (a.rows[1][0] * b.rows[0][3] + a.rows[1][1] * b.rows[1][3] + a.rows[1][2] * b.rows[2][3] + a.rows[1][3] * b.rows[3][3])),
		cS3DVector4((a.rows[2][0] * b.rows[0][0] + a.rows[2][1] * b.rows[1][0] + a.rows[2][2] * b.rows[2][0] + a.rows[2][3] * b.rows[3][0]), (a.rows[2][0] * b.rows[0][1] + a.rows[2][1] * b.rows[1][1] + a.rows[2][2] * b.rows[2][1] + a.rows[2][3] * b.rows[3][1]), (a.rows[2][0] * b.rows[0][2] + a.rows[2][1] * b.rows[1][2] + a.rows[2][2] * b.rows[2][2] + a.rows[2][3] * b.rows[3][2]), (a.rows[2][0] * b.rows[0][3] + a.rows[2][1] * b.rows[1][3] + a.rows[2][2] * b.rows[2][3] + a.rows[2][3] * b.rows[3][3])),
		cS3DVector4((a.rows[3][0] * b.rows[0][0] + a.rows[3][1] * b.rows[1][0] + a.rows[3][2] * b.rows[2][0] + a.rows[3][3] * b.rows[3][0]), (a.rows[3][0] * b.rows[0][1] + a.rows[3][1] * b.rows[1][1] + a.rows[3][2] * b.rows[2][1] + a.rows[3][3] * b.rows[3][1]), (a.rows[3][0] * b.rows[0][2] + a.rows[3][1] * b.rows[1][2] + a.rows[3][2] * b.rows[2][2] + a.rows[3][3] * b.rows[3][2]), (a.rows[3][0] * b.rows[0][3] + a.rows[3][1] * b.rows[1][3] + a.rows[3][2] * b.rows[2][3] + a.rows[3][3] * b.rows[3][3])));
}

struct tVec2
{
	float x, y;
	tVec2(float ax, float ay) : x(ax), y(ay) {}
	tVec2 &operator*=(float factor) { x *= factor; y *= factor; return *this; }
};
struct tRenderState { int field_0x00, field_0x04; };
struct tTextureCombiner
{
	int field_0x00, field_0x04, field_0x08;
};
class SC4DrawContext
{
public:
	void SetRenderState(const tRenderState &state);                     // 0x007D4530
	void SetTexColor(const cS3DVector4 &color);                         // 0x007D30B0
	void EnableAlphaTestFlag(bool on);                                  // 0x007D3E90
	void SetAlphaFunc(int function, float reference);                   // 0x007D2F50
	void SetTexFiltering(int minimum, int magnify, int stage);          // 0x007D4280
	void SetTexCombiner(const tTextureCombiner &combiner, int stage);   // 0x007D3030
	void EnableTextureStateFlag(bool on, int stage);                    // 0x007D3EF0
	void SetTexture(uint32_t handle, int stage);                        // 0x007D4070
	void SetTexWrapModes(int u, int v, int stage);                      // 0x007D41E0
	void SetDepthOffset(int offset);                                    // 0x007D4480
	void SetTexTransform4(const cS3DMatrix4 &transform, int stage);     // 0x007D4340
};
class cISC4LightingManager
{
public:
	virtual void vfn_0x00() = 0; virtual void vfn_0x04() = 0; virtual void vfn_0x08() = 0;
	SLOTS8(1)
	virtual void vfn_0x2c() = 0; virtual void vfn_0x30() = 0; virtual void vfn_0x34() = 0;
	virtual void GetShadowParams(float &strength, float &referenceFactor, cS3DVector4 &color) = 0;   // +0x38
	virtual float GetShadowStrengthFromLocation(const tVec2 &position) = 0;                          // +0x3c
};
class cISC43DRender
{
public:
	virtual void vfn_0x00() = 0;
	SLOTS8(1)
	virtual cISC4LightingManager *GetLightingManager() = 0;                                 // +0x24
};
extern cISC43DRender *DAT_00b43dd0;
extern bool DAT_00b0d4cc;                            // shadow strength depends on the place

struct tOverlay                                      // 0xB4 bytes
{
	int next;
	bool HasFlags(uint32_t mask) const { bool all = false; if ((flags & mask) == mask) all = true; return all; }
	bool HasFlag(int bit) const { return ((flags >> bit) & 1) != 0; }
	uint32_t flags;                                  // +0x04
	uint8_t drawMode;                                // +0x08
	short field_0x0a;
	cRZRect cells;                                   // +0x0c
	cS3DMatrix4 textureTransform;                    // +0x1c
	cS3DMatrix4 inverseTransform;                    // +0x5c, textureTransform * (scale .5, translation .25)
	float alpha;                                     // +0x9c
	float color[3];                                  // +0xa0
	cRZAutoRefCount<cOverlayTexture> texture;        // +0xac
	cRZAutoRefCount<cIOverlayResource> resource;     // +0xb0
};
// A pool of slots; both list ends are -1 when it is empty.
template <class T> struct tSlotPool
{
	const T &operator[](int i) const { return slots[i]; }
	bool IsUsed(int i) const { return slots[i].next == -1; }
	std::vector<T> slots;
	int firstFree;
	int lastFree;
};

class cSTEOverlayManager
{
public:
	void DrawShadows(const cS3DMatrix4 &viewTransform, SC4DrawContext *context, const std::vector<int> &visible);
	void DrawMixedWaterAndLandRect(SC4DrawContext *context, const cRZRect &cells);   // 0x007356D0
	void DrawRect(SC4DrawContext *context, const cRZRect &cells);                    // 0x00735720

	char pad_0x00[0x16];
	uint8_t layer;                                   // +0x16, not 0 for the overlays on water
	char pad_0x17[0x1c - 0x17];
	int field_0x1c;                                  // 4: the shadows are drawn with the mask texture only
	int field_0x20;
	tRenderState *renderStates;                      // +0x24
	char pad_0x28[0x38 - 0x28];
	tTextureCombiner textureCombiner;                // +0x38
	tTextureCombiner maskCombiner;                   // +0x44
	tTextureCombiner maskOnlyCombiner;               // +0x50
	char pad_0x5c[0x64 - 0x5c];
	float cellSize;                                  // +0x64
	char pad_0x68[0x88 - 0x68];
	cRZAutoRefCount<cITerrainView> view;             // +0x88
	char pad_0x8c[0x98 - 0x8c];
	tSlotPool<tOverlay> overlays;                    // +0x98
	char pad_0xac[0xd4 - 0xac];
	cOverlayTexture *maskTexture;                    // +0xd4
	int drawnDecalCount;                             // +0xd8
	int drawnShadowCount;                            // +0xdc
};

#pragma code_seg(".text$00736BF0")
void cSTEOverlayManager::DrawShadows(const cS3DMatrix4 &viewTransform, SC4DrawContext *context, const std::vector<int> &visible)
{
	if (visible.begin() == visible.end())
		return;
	context->SetRenderState(renderStates[4]);
	cS3DVector4 color;
	float referenceFactor;
	cISC4LightingManager *lighting = DAT_00b43dd0->GetLightingManager();
	lighting->GetShadowParams(color.w, referenceFactor, color);
	context->SetTexColor(color);
	float alpha = color.w;
	if (referenceFactor > 0.0)
	{
		context->EnableAlphaTestFlag(true);
		context->SetAlphaFunc(6, alpha * referenceFactor);
	}
	else
		context->EnableAlphaTestFlag(false);

	bool maskOnly = field_0x1c == 4;
	context->SetTexFiltering(1, 1, 0);
	context->SetTexCombiner(textureCombiner, 0);
	if (maskTexture)
	{
		int stage = 1;
		if (maskOnly)
			stage = 0;
		context->EnableTextureStateFlag(true, stage);
		context->SetTexture(maskTexture->data->handle, stage);
		context->SetTexFiltering(0, 0, stage);
		context->SetTexWrapModes(2, 2, stage);
		if (maskOnly)
			context->SetTexCombiner(maskOnlyCombiner, stage);
		else
			context->SetTexCombiner(maskCombiner, stage);
	}
	context->SetDepthOffset(3);

	drawnShadowCount = 0;
	for (uint32_t i = 0; i < visible.size(); i++)
	{
		int index = visible[i];
		const tOverlay &overlay = overlays[index];
		if (!overlays.IsUsed(index) || !overlay.HasFlags(9))
			continue;
		if (!maskOnly)
		{
			cOverlayTexture *texture = overlay.texture.p;
			context->SetTexture(texture->data->handle, 0);
			if (overlay.HasFlag(1))
				context->SetTexWrapModes(3, 3, 0);
			else
				context->SetTexWrapModes(2, 2, 0);
			context->SetTexTransform4(viewTransform * overlay.textureTransform, 0);
			context->SetTexTransform4(viewTransform * overlay.inverseTransform, 1);
			if (DAT_00b0d4cc)
			{
				tVec2 center(overlay.cells.left + overlay.cells.right, overlay.cells.top + overlay.cells.bottom);
				center *= (float)(cellSize * 0.5);
				color.w = alpha;
				if (!layer)
					color.w *= lighting->GetShadowStrengthFromLocation(center);
				if (color.w < 0.05)
					continue;
				if (0.0 < referenceFactor)
				{
					float level = color.w * referenceFactor;
					context->SetAlphaFunc(6, level);
				}
				context->SetTexColor(color);
			}
		}
		else
		{
			const cS3DMatrix4 &maskTransform = overlay.inverseTransform;
			context->SetTexTransform4(viewTransform * maskTransform, 0);
		}

		if (layer)
		{
			cRZRect cells = overlay.cells;
			if (view->NumberOfWaterVertices(cells) < overlay.cells.VertexCount())
			{
				DrawMixedWaterAndLandRect(context, overlay.cells);
				drawnShadowCount++;
				continue;
			}
		}
		DrawRect(context, overlay.cells);
		drawnShadowCount++;
	}
	context->EnableTextureStateFlag(false, 1);
}
#pragma code_seg()
// submitted: noratheexplora; model Claude Opus 5.6

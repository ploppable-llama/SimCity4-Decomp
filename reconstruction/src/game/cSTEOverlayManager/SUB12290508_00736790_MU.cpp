// cSTEOverlayManager::DrawDecals: draws the decal overlays in "visible" on the terrain.
#include <vector>

typedef unsigned int uint32_t;
typedef unsigned char uint8_t;

// Vector, matrix and overlay record as in the integrated 0x00738A10
extern float DAT_00b4b3c8_00736790;                           // start value of the vectors

struct cS3DVector4_00736790
{
	float x, y, z, w;
	cS3DVector4_00736790() : x(DAT_00b4b3c8_00736790), y(DAT_00b4b3c8_00736790), z(DAT_00b4b3c8_00736790), w(DAT_00b4b3c8_00736790) {}
	cS3DVector4_00736790(float ax, float ay, float az, float aw) : x(ax), y(ay), z(az), w(aw) {}
	cS3DVector4_00736790(const cS3DVector4_00736790 &o) { x = o.x; y = o.y; z = o.z; w = o.w; }
	cS3DVector4_00736790 &operator=(const cS3DVector4_00736790 &o) { x = o[0]; y = o[1]; z = o[2]; w = o[3]; return *this; }
	float operator[](int i) const { return (&x)[i]; }
};
struct cS3DMatrix4_00736790
{
	cS3DVector4_00736790 rows[4];
	// codegen-only: __forceinline (the plain form is called, not expanded)
	__forceinline cS3DMatrix4_00736790(const cS3DVector4_00736790 &row0, const cS3DVector4_00736790 &row1, const cS3DVector4_00736790 &row2, const cS3DVector4_00736790 &row3)
	{
		rows[0] = row0;
		rows[1] = row1;
		rows[2] = row2;
		rows[3] = row3;
	}
};
// codegen-only: the parentheses round each sum; they change the order in which cl adds the terms
__forceinline cS3DMatrix4_00736790 operator*(const cS3DMatrix4_00736790 &a, const cS3DMatrix4_00736790 &b)
{
	return cS3DMatrix4_00736790(
		cS3DVector4_00736790(
			(b.rows[0][0] * a.rows[0][0] + b.rows[1][0] * a.rows[0][1] + b.rows[2][0] * a.rows[0][2] + b.rows[3][0] * a.rows[0][3]),
			(b.rows[0][1] * a.rows[0][0] + b.rows[1][1] * a.rows[0][1] + b.rows[2][1] * a.rows[0][2] + b.rows[3][1] * a.rows[0][3]),
			(b.rows[0][2] * a.rows[0][0] + b.rows[1][2] * a.rows[0][1] + b.rows[2][2] * a.rows[0][2] + b.rows[3][2] * a.rows[0][3]),
			(b.rows[0][3] * a.rows[0][0] + b.rows[1][3] * a.rows[0][1] + b.rows[2][3] * a.rows[0][2] + b.rows[3][3] * a.rows[0][3])),
		cS3DVector4_00736790(
			(b.rows[0][0] * a.rows[1][0] + b.rows[1][0] * a.rows[1][1] + b.rows[2][0] * a.rows[1][2] + b.rows[3][0] * a.rows[1][3]),
			(b.rows[0][1] * a.rows[1][0] + b.rows[1][1] * a.rows[1][1] + b.rows[2][1] * a.rows[1][2] + b.rows[3][1] * a.rows[1][3]),
			(b.rows[0][2] * a.rows[1][0] + b.rows[1][2] * a.rows[1][1] + b.rows[2][2] * a.rows[1][2] + b.rows[3][2] * a.rows[1][3]),
			(b.rows[0][3] * a.rows[1][0] + b.rows[1][3] * a.rows[1][1] + b.rows[2][3] * a.rows[1][2] + b.rows[3][3] * a.rows[1][3])),
		cS3DVector4_00736790(
			(b.rows[0][0] * a.rows[2][0] + b.rows[1][0] * a.rows[2][1] + b.rows[2][0] * a.rows[2][2] + b.rows[3][0] * a.rows[2][3]),
			(b.rows[0][1] * a.rows[2][0] + b.rows[1][1] * a.rows[2][1] + b.rows[2][1] * a.rows[2][2] + b.rows[3][1] * a.rows[2][3]),
			(b.rows[0][2] * a.rows[2][0] + b.rows[1][2] * a.rows[2][1] + b.rows[2][2] * a.rows[2][2] + b.rows[3][2] * a.rows[2][3]),
			(b.rows[0][3] * a.rows[2][0] + b.rows[1][3] * a.rows[2][1] + b.rows[2][3] * a.rows[2][2] + b.rows[3][3] * a.rows[2][3])),
		cS3DVector4_00736790(
			(b.rows[0][0] * a.rows[3][0] + b.rows[1][0] * a.rows[3][1] + b.rows[2][0] * a.rows[3][2] + b.rows[3][0] * a.rows[3][3]),
			(b.rows[0][1] * a.rows[3][0] + b.rows[1][1] * a.rows[3][1] + b.rows[2][1] * a.rows[3][2] + b.rows[3][1] * a.rows[3][3]),
			(b.rows[0][2] * a.rows[3][0] + b.rows[1][2] * a.rows[3][1] + b.rows[2][2] * a.rows[3][2] + b.rows[3][2] * a.rows[3][3]),
			(b.rows[0][3] * a.rows[3][0] + b.rows[1][3] * a.rows[3][1] + b.rows[2][3] * a.rows[3][2] + b.rows[3][3] * a.rows[3][3])));
}

struct tTextureData_00736790
{
	uint32_t handle;
};
class cOverlayTexture_00736790
{
public:
	tTextureData_00736790 *data;
};
class cIOverlayResource_00736790
{
public:
	virtual void vfn_0x00() = 0;
	virtual void vfn_0x04() = 0;
	virtual void vfn_0x08() = 0;
	virtual void vfn_0x0c() = 0;
	virtual uint32_t GetTexture() = 0;                     // +0x10
};
class cIGZGDriver
{
public:
	virtual void vfn_0x00() = 0;
	virtual void vfn_0x04() = 0;
	virtual void vfn_0x08() = 0;
	virtual void vfn_0x0c() = 0;
	virtual void vfn_0x10() = 0;
	virtual void vfn_0x14() = 0;
	virtual void vfn_0x18() = 0;
	virtual void vfn_0x1c() = 0;
	virtual void vfn_0x20() = 0;
	virtual void vfn_0x24() = 0;
	virtual void vfn_0x28() = 0;
	virtual void vfn_0x2c() = 0;
	virtual void vfn_0x30() = 0;
	virtual void vfn_0x34() = 0;
	virtual void vfn_0x38() = 0;
	virtual void vfn_0x3c() = 0;
	virtual void vfn_0x40() = 0;
	virtual void vfn_0x44() = 0;
	virtual void vfn_0x48() = 0;
	virtual void vfn_0x4c() = 0;
	virtual void vfn_0x50() = 0;
	virtual void vfn_0x54() = 0;
	virtual void vfn_0x58() = 0;
	virtual void vfn_0x5c() = 0;
	virtual void vfn_0x60() = 0;
	virtual void vfn_0x64() = 0;
	virtual void vfn_0x68() = 0;
	virtual void vfn_0x6c() = 0;
	virtual void vfn_0x70() = 0;
	virtual void vfn_0x74() = 0;
	virtual void vfn_0x78() = 0;
	virtual void vfn_0x7c() = 0;
	virtual void vfn_0x80() = 0;
	virtual void vfn_0x84() = 0;
	virtual void EnableVertexColors(bool ambient, bool diffuse) = 0;   // +0x88
};
struct tDriverCaps_00736790
{
	char pad_0x00[0x39c];
	bool field_0x39c;
};
struct tDriverHolder_00736790
{
	char pad_0x00[0xc];
	tDriverCaps_00736790 *caps;                               // +0x0c
};
struct tRenderState_00736790 { int field_0x00, field_0x04; };
class SC4DrawContext_00736790
{
public:
	void SetDepthOffset(int offset);                       // 0x007D4480
	void SetTransparency(float alpha);                      // 0x007D2A20
	void SetSelfLitShade(const float *color);              // 0x007D31B0
	void SetShade(const float *color);                     // 0x007D3140
	void SetRenderState(const tRenderState_00736790 &state);        // 0x007D4530
	void SetTexture(uint32_t handle, int stage);           // 0x007D4070
	void SetTexFiltering(int minFilter, int magFilter, int stage);   // 0x007D4280
	void SetTexWrapModes(int u, int v, int stage);         // 0x007D41E0
	void SetTexTransform4(const cS3DMatrix4_00736790 &transform, int stage);  // 0x007D4340
	void ResetTransparency();                              // 0x007D2A30
	void ResetShade();                                     // 0x007D3290

	char pad_0x00[0x30];
	cIGZGDriver *driver;                                   // +0x30
	char pad_0x34[4];
	tDriverHolder_00736790 *holder;                                 // +0x38
};
struct cRZRect { int left, top, right, bottom; };
struct tOverlay_00736790                                      // 0xB4 bytes
{
	bool HasFlag(int bit) const { return ((flags >> bit) & 1) != 0; }

	int next;
	uint32_t flags;                                  // +0x04
	uint8_t drawMode;                                // +0x08
	short field_0x0a;
	cRZRect cells;                                   // +0x0c
	cS3DMatrix4_00736790 textureTransform;                    // +0x1c
	cS3DMatrix4_00736790 inverseTransform;                    // +0x5c, textureTransform * (scale .5, translation .25)
	float alpha;                                     // +0x9c
	float color[3];                                  // +0xa0
	cOverlayTexture_00736790 *texture;                        // +0xac, counted reference
	cIOverlayResource_00736790 *resource;                      // +0xb0, counted reference
};
// A pool of slots; both list ends are -1 when it is empty.
template <class T> struct tSlotPool_00736790
{
	std::vector<T> slots;
	int firstFree;
	int lastFree;
};
class cSTEOverlayManager_00736790
{
public:
	void DrawRect(SC4DrawContext_00736790 *context, const cRZRect &cells);   // 0x00735720
	void DrawDecals(const cS3DMatrix4_00736790 &viewTransform, SC4DrawContext_00736790 *context, const std::vector<int> &visible);

	char pad_0x00[0x24];
	tRenderState_00736790 *renderStates;                            // +0x24
	char pad_0x28[0x98 - 0x28];
	tSlotPool_00736790<tOverlay_00736790> overlays;                          // +0x98
	char pad_0xac[0xd8 - 0xac];
	int drawnDecalCount;                                   // +0xd8
};

#pragma code_seg(".text$00736790")
void cSTEOverlayManager_00736790::DrawDecals(const cS3DMatrix4_00736790 &viewTransform, SC4DrawContext_00736790 *context, const std::vector<int> &visible)
{
	if (visible.empty())
		return;
	context->SetDepthOffset(2);
	uint32_t mask = 0x11;
	if (context->holder->caps->field_0x39c)
		mask = 0x91;
	drawnDecalCount = 0;
	for (uint32_t i = 0; i < visible.size(); ++i)
	{
		const tOverlay_00736790 &overlay = overlays.slots[visible[i]];
		if (overlay.next == -1 && (overlay.flags & mask) == mask)
		{
			context->SetTransparency(overlay.alpha);
			if (overlay.HasFlag(6))
			{
				context->SetSelfLitShade(overlay.color);
				context->driver->EnableVertexColors(false, false);
			}
			else
			{
				context->SetShade(overlay.color);
				context->driver->EnableVertexColors(true, false);
			}
			context->SetRenderState(renderStates[overlay.drawMode]);
			if (overlay.texture)
				context->SetTexture(overlay.texture->data->handle, 0);
			else
				context->SetTexture(overlay.resource->GetTexture(), 0);
			context->SetTexFiltering(1, 7, 0);
			if (overlay.HasFlag(5))
				context->SetTexWrapModes(3, 2, 0);
			else if (overlay.HasFlag(1))
				context->SetTexWrapModes(3, 3, 0);
			else
				context->SetTexWrapModes(2, 2, 0);
			context->SetTexTransform4(viewTransform * overlay.textureTransform, 0);
			DrawRect(context, overlay.cells);
			++drawnDecalCount;
		}
	}
	context->ResetTransparency();
	context->ResetShade();
	context->driver->EnableVertexColors(true, true);
}
#pragma code_seg()
// submitted: alfrothull; model claude-opus-5-6

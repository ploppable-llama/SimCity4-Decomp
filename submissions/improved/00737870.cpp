#include <vector>

typedef unsigned int uint32_t;
typedef unsigned char uint8_t;

struct cS3DVector3
{
	float x, y, z;
	cS3DVector3(float ax, float ay, float az) : x(ax), y(ay), z(az) {}
};

struct cS3DVector4
{
	float x, y, z, w;
	cS3DVector4() {}
	cS3DVector4 &operator=(const cS3DVector4 &o)
	{
		x = o.x;
		y = o.y;
		z = o.z;
		w = o.w;
		return *this;
	}
	cS3DVector4(float ax, float ay, float az, float aw) : x(ax), y(ay), z(az), w(aw) {}
};
struct cS3DMatrix4
{
	cS3DVector4 row[4];
	cS3DMatrix4() {}
	__forceinline cS3DMatrix4(const cS3DVector4 &a, const cS3DVector4 &b, const cS3DVector4 &c, const cS3DVector4 &d) { row[0] = a; row[1] = b; row[2] = c; row[3] = d; }
};
__forceinline cS3DVector4 operator*(const cS3DVector4 &v, const cS3DMatrix4 &m)
{
	return cS3DVector4(v.x * m.row[0].x + v.y * m.row[1].x + v.z * m.row[2].x + v.w * m.row[3].x,
		v.x * m.row[0].y + v.y * m.row[1].y + v.z * m.row[2].y + v.w * m.row[3].y,
		v.x * m.row[0].z + v.y * m.row[1].z + v.z * m.row[2].z + v.w * m.row[3].z,
		v.x * m.row[0].w + v.y * m.row[1].w + v.z * m.row[2].w + v.w * m.row[3].w);
}
__forceinline cS3DMatrix4 operator*(const cS3DMatrix4 &a, const cS3DMatrix4 &b)
{
	return cS3DMatrix4(a.row[0] * b, a.row[1] * b, a.row[2] * b, a.row[3] * b);
}

class cISGLDriver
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
	virtual void vfn_0x88() = 0;
	virtual void vfn_0x8c() = 0;
	virtual void vfn_0x90() = 0;
	virtual void vfn_0x94() = 0;
	virtual void vfn_0x98() = 0;
	virtual void vfn_0x9c() = 0;
	virtual void vfn_0xa0() = 0;
	virtual void vfn_0xa4() = 0;
	virtual void vfn_0xa8() = 0;
	virtual void vfn_0xac() = 0;
	virtual void Enable(int capability) = 0;
	virtual void Disable(int capability) = 0;
	virtual bool IsEnabled(int capability) = 0;
};

class cISC4LightingManager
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
	virtual void GetShadowSettings(float &strength, float &alpha, cS3DVector3 &color) = 0;
};
class cISC43DRender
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
	virtual cISC4LightingManager *GetLightingManager() = 0;
};
extern cISC43DRender *g3DRender;             // 0x00B43DD0
extern float gDefaultShadow;                 // 0x00B4B3C8

struct tRenderState { int pad_0x00[2]; };
class SC4DrawContext
{
public:
	void SetRenderState(const tRenderState &state);        // 0x007D4530
	void SetTexColor(const cS3DVector3 &color);            // 0x007D30B0
	void EnableAlphaTest(bool enable);                     // 0x007D3E90
	void SetAlphaFunc(int function, float reference);      // 0x007D2F50
	void SetTexture(int texture, int stage);               // 0x007D4070
	void SetTexFiltering(int minFilter, int magFilter, int stage);   // 0x007D4280
	void SetTexWrapModes(int u, int v, int stage);         // 0x007D41E0
	void SetTexCombiner(const void *combiner, int stage);  // 0x007D3030
	void SetDepthOffset(int offset);                       // 0x007D4480
	void SetTexTransform4(const cS3DMatrix4 &transform, int stage);  // 0x007D4340

	char pad_0x00[0x30];
	cISGLDriver *driver;                                   // +0x30
};

struct tOverlay
{
	int id;
	uint32_t flags;                                        // +0x04
	char pad_0x08[4];
	float rect[20];                                        // +0x0c
	cS3DMatrix4 texTransform;                              // +0x5c
	char pad_0x9c[0xb4 - 0x9c];
};

class cSTEOverlayManager
{
public:
	void DrawRect(SC4DrawContext *context, const float *rect);   // 0x00735720
	void DrawShadowsRough(const cS3DMatrix4 &viewTransform, SC4DrawContext *context, const std::vector<uint32_t> &indices);

	char pad_0x00[0x24];
	tRenderState *renderStates;                            // +0x24
	char pad_0x28[0x38 - 0x28];
	char shadowCombiner[0x60];                             // +0x38
	std::vector<tOverlay> overlays;                        // +0x98
	char pad_0xa4[0xd4 - 0xa4];
	int **shadowTextures;                                  // +0xd4
	int pad_0xd8;
	int drawnCount;                                        // +0xdc
};

#pragma code_seg(".text$00737870")
void cSTEOverlayManager::DrawShadowsRough(const cS3DMatrix4 &viewTransform, SC4DrawContext *context, const std::vector<uint32_t> &indices)
{
	if (indices.empty())
		return;
	context->SetRenderState(renderStates[4]);
	bool wasEnabled = context->driver->IsEnabled(7);
	context->driver->Enable(7);
	cS3DVector3 color(gDefaultShadow, gDefaultShadow, gDefaultShadow);
	float strength = gDefaultShadow;
	float alpha;
	g3DRender->GetLightingManager()->GetShadowSettings(strength, alpha, color);
	context->SetTexColor(color);
	if (alpha > 0.0)
	{
		context->EnableAlphaTest(true);
		context->SetAlphaFunc(6, strength * alpha);
	}
	else
	{
		context->EnableAlphaTest(false);
	}
	context->SetTexture(**shadowTextures, 0);
	context->SetTexFiltering(1, 1, 0);
	context->SetTexWrapModes(2, 2, 0);
	context->SetTexCombiner(shadowCombiner, 0);
	context->SetDepthOffset(3);
	drawnCount = 0;
	for (uint32_t i = 0; i < indices.size(); ++i)
	{
		tOverlay &overlay = overlays[indices[i]];
		if (overlay.id == -1 && (overlay.flags & 9) == 9)
		{
			context->SetTexTransform4(viewTransform * overlay.texTransform, 0);
			DrawRect(context, overlay.rect);
			++drawnCount;
		}
	}
	if (!wasEnabled)
		context->driver->Disable(7);
}
#pragma code_seg()
// submitted: noratheexplora; model Claude Opus 5.6
// improves: 00737870

// cSTEOverlayManager::Render: collects the visible terrain overlays and draws their decals and shadows with the inverse of the view transform.
#include <vector>
#include "gzcom.h"

extern const float DAT_00b4b3c8;                     // 0.0f, set at start-up
struct cS3DVector4
{
	float x, y, z, w;

	cS3DVector4() : x(DAT_00b4b3c8), y(DAT_00b4b3c8), z(DAT_00b4b3c8), w(DAT_00b4b3c8) {}   // 0x004B8860
	cS3DVector4(float x_, float y_, float z_, float w_) : x(x_), y(y_), z(z_), w(w_) {}
	cS3DVector4(const cS3DVector4 &o) : x(o[0]), y(o[1]), z(o[2]), w(o[3]) {}
	cS3DVector4 &operator=(const cS3DVector4 &o) { x = o[0]; y = o[1]; z = o[2]; w = o[3]; return *this; }
	cS3DVector4 operator-() const { return cS3DVector4(-x, -y, -z, -w); }
	float &operator[](int i) { return i == 0 ? x : i == 1 ? y : i == 2 ? z : w; }
	const float &operator[](int i) const { return i == 0 ? x : i == 1 ? y : i == 2 ? z : w; }
};
inline float Determinant(const float &a, const float &b, const float &c, const float &d)
{
	return d * a - c * b;
}
inline float Determinant(float a1, float a2, float a3, float b1, float b2, float b3, float c1, float c2, float c3)
{
	float minors[3];
	minors[0] = Determinant(b2, b3, c2, c3);
	minors[1] = Determinant(c2, c3, a2, a3);
	minors[2] = Determinant(a2, a3, b2, b3);
	return a1 * minors[0] + b1 * minors[1] + c1 * minors[2];
}
// The vector normal to three others
__forceinline cS3DVector4 Cross(const cS3DVector4 &a, const cS3DVector4 &b, const cS3DVector4 &c)
{
	cS3DVector4 result;
	result[0] = Determinant(a[1], a[2], a[3], b[1], b[2], b[3], c[1], c[2], c[3]);
	result[1] = -Determinant(a[0], a[2], a[3], b[0], b[2], b[3], c[0], c[2], c[3]);
	result[2] = Determinant(a[0], a[1], a[3], b[0], b[1], b[3], c[0], c[1], c[3]);
	result[3] = -Determinant(a[0], a[1], a[2], b[0], b[1], b[2], c[0], c[1], c[2]);
	return result;
}
// codegen-only: __forceinline on Cross and on the members below; plain they stay calls, the binary has none.
struct cS3DMatrix4
{
	cS3DVector4 rows[4];

	__forceinline cS3DMatrix4() {}
	__forceinline cS3DMatrix4(const float (&m)[16])
	{
		rows[0] = cS3DVector4(m[0], m[1], m[2], m[3]);
		rows[1] = cS3DVector4(m[4], m[5], m[6], m[7]);
		rows[2] = cS3DVector4(m[8], m[9], m[10], m[11]);
		rows[3] = cS3DVector4(m[12], m[13], m[14], m[15]);
	}
	__forceinline cS3DMatrix4 &operator=(const cS3DMatrix4 &other)
	{
		rows[0] = other.rows[0];
		rows[1] = other.rows[1];
		rows[2] = other.rows[2];
		rows[3] = other.rows[3];
		return *this;
	}
	__forceinline void Invert()
	{
		cS3DVector4 a = Cross(rows[1], rows[2], rows[3]);
		cS3DVector4 b = -Cross(rows[0], rows[2], rows[3]);
		cS3DVector4 c = Cross(rows[0], rows[1], rows[3]);
		cS3DVector4 d = -Cross(rows[0], rows[1], rows[2]);
		float determinant = rows[0].x * a.x + rows[0].y * a.y + rows[0].z * a.z + rows[0].w * a.w;
		float inverse[16] = {
			a[0] / determinant, b[0] / determinant, c[0] / determinant, d[0] / determinant,
			a[1] / determinant, b[1] / determinant, c[1] / determinant, d[1] / determinant,
			a[2] / determinant, b[2] / determinant, c[2] / determinant, d[2] / determinant,
			a[3] / determinant, b[3] / determinant, c[3] / determinant, d[3] / determinant };
		*this = cS3DMatrix4(inverse);
	}
};

struct tDriverCaps
{
	char pad_0x00[0x13c];
	bool supportsShadows;                            // +0x13c
	char pad_0x13d[0x15c - 0x13d];
	bool supportsDecals;                             // +0x15c
	char pad_0x15d[0x17c - 0x15d];
	bool supportsFullShadows;                        // +0x17c
	char pad_0x17d[0x39c - 0x17d];
	bool field_0x39c;
};
struct tDriverHolder
{
	char pad_0x00[0xc];
	tDriverCaps *caps;                               // +0x0c
};
class SC4DrawContext
{
public:
	void ResetModelViewTransform();                       // 0x007D2D20
	void GetModelViewTransform(cS3DMatrix4 *transform);   // 0x007D2730
	void ClearTexTransform(int stage);                    // 0x007D4420
	void SetDepthOffset(int offset);                      // 0x007D4480

	char pad_0x00[0x30];
	cIGZUnknown *driver;                             // +0x30
	char pad_0x34[4];
	tDriverHolder *holder;                           // +0x38
	char pad_0x3c[0xbc - 0x3c];
	int depthOffset;                                 // +0xbc
};
class cSTEVertBufExtn
{
public:
	void Release();                                  // 0x0075CA90
};
cSTEVertBufExtn *GetVertexBufferExtension(cIGZUnknown *driver);   // 0x0075CD40

struct tOverlay                                      // 0xB4 bytes
{
	int next;
	char pad_0x04[0xb4 - 4];
};
class cSTEOverlayManager
{
public:
	void CollectVisible(std::vector<int> &indices);   // 0x00738390
	void DrawDecals(const cS3DMatrix4 &viewTransform, SC4DrawContext *context, const std::vector<int> &indices);         // 0x00736790
	void DrawShadows(const cS3DMatrix4 &viewTransform, SC4DrawContext *context, const std::vector<int> &indices);        // 0x00736BF0
	void DrawShadowsRough(const cS3DMatrix4 &viewTransform, SC4DrawContext *context, const std::vector<int> &indices);   // 0x00737870
	void Render(SC4DrawContext *context);

	char pad_0x00[0x15];
	bool isStatic;                                   // +0x15
	char pad_0x16[2];
	int detail;                                      // +0x18
	char pad_0x1c[4];
	bool usesQuadTree;                               // +0x20
	char pad_0x21[0x94 - 0x21];
	cSTEVertBufExtn *vertexBuffer;                   // +0x94
	std::vector<tOverlay> overlays;                  // +0x98
};

#pragma code_seg(".text$00738A50")
void cSTEOverlayManager::Render(SC4DrawContext *context)
{
	if (isStatic && context->holder->caps->field_0x39c)
		return;

	cS3DMatrix4 transform;
	context->ResetModelViewTransform();
	context->GetModelViewTransform(&transform);
	transform.Invert();
	int depthOffset = context->depthOffset;

	static std::vector<int> visible;
	if (!isStatic && usesQuadTree)
		CollectVisible(visible);
	else
	{
		visible.clear();
		for (uint32_t i = 0; i < overlays.size(); ++i)
		{
			if (overlays[i].next == -1)
				visible.push_back(i);
		}
	}

	vertexBuffer = GetVertexBufferExtension(context->driver);
	if (!visible.empty())
	{
		if (context->holder->caps->supportsDecals)
			DrawDecals(transform, context, visible);
		if (!visible.empty())
		{
			if (context->holder->caps->supportsShadows)
			{
				if (detail > 2 && context->holder->caps->supportsFullShadows)
					DrawShadows(transform, context, visible);
				else
					DrawShadowsRough(transform, context, visible);
			}
		}
	}
	context->ClearTexTransform(0);
	context->SetDepthOffset(depthOffset);
	if (vertexBuffer)
	{
		vertexBuffer->Release();
		vertexBuffer = 0;
	}
}
#pragma code_seg()
// submitted: alfrothull; model claude-opus-5-6
// improves: 00738A50

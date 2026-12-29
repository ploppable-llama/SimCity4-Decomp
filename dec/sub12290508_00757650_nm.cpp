// cSTETerrainView3D::DrawGrid: draws the grid texture over the visible terrain cells; it is projected from above through the inverse of
// the view transform and fades out towards the water: transparent up to 2 m above its surface, opaque from 4 m.
typedef unsigned int uint32_t;
typedef unsigned char uint8_t;

extern const float DAT_00b4c7c0;                     // 0.0f, set at start-up
static float DAT_00b0d72c = 0.0625f;                 // cells per metre

struct cS3DVector4
{
	float x, y, z, w;

	cS3DVector4() : x(DAT_00b4c7c0), y(DAT_00b4c7c0), z(DAT_00b4c7c0), w(DAT_00b4c7c0) {}   // 0x004B8860
	cS3DVector4(float x, float y, float z, float w) : x(x), y(y), z(z), w(w) {}
	cS3DVector4(const cS3DVector4 &o) : x(o.x), y(o.y), z(o.z), w(o.w) {}
	cS3DVector4 &operator=(const cS3DVector4 &o) { x = o.x; y = o.y; z = o.z; w = o.w; return *this; }
	cS3DVector4 operator-() const { return cS3DVector4(-(*this)[0], -(*this)[1], -(*this)[2], -(*this)[3]); }
	float &operator[](int i) { return i == 0 ? x : i == 1 ? y : i == 2 ? z : w; }
	const float &operator[](int i) const { return i == 0 ? x : i == 1 ? y : i == 2 ? z : w; }
};
inline float Determinant(float a, float b, float c, float d)
{
	return (a * d - b * c);
}
inline float Determinant(const float &a1, const float &a2, const float &a3, const float &b1, const float &b2, const float &b3, const float &c1, const float &c2, const float &c3)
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
struct cS3DMatrix4
{
	cS3DVector4 rows[4];

	__forceinline cS3DMatrix4() {}
	__forceinline cS3DMatrix4(const cS3DVector4 &a, const cS3DVector4 &b, const cS3DVector4 &c, const cS3DVector4 &d)
	{
		rows[0] = a;
		rows[1] = b;
		rows[2] = c;
		rows[3] = d;
	}
	__forceinline cS3DMatrix4(const float (&m)[16])
	{
		rows[0] = cS3DVector4(m[0], m[1], m[2], m[3]);
		rows[1] = cS3DVector4(m[4], m[5], m[6], m[7]);
		rows[2] = cS3DVector4(m[8], m[9], m[10], m[11]);
		rows[3] = cS3DVector4(m[12], m[13], m[14], m[15]);
	}
	void SetColumn(int i, const cS3DVector4 &v) { rows[0][i] = v[0]; rows[1][i] = v[1]; rows[2][i] = v[2]; rows[3][i] = v[3]; }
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
__forceinline cS3DMatrix4 operator*(const cS3DMatrix4 &a, const cS3DMatrix4 &b)
{
	return cS3DMatrix4(
		cS3DVector4((b.rows[0].x * a.rows[0].x + b.rows[1].x * a.rows[0].y + b.rows[2].x * a.rows[0].z + b.rows[3].x * a.rows[0].w),
			(b.rows[0].y * a.rows[0].x + b.rows[1].y * a.rows[0].y + b.rows[2].y * a.rows[0].z + b.rows[3].y * a.rows[0].w),
			(b.rows[0].z * a.rows[0].x + b.rows[1].z * a.rows[0].y + b.rows[2].z * a.rows[0].z + b.rows[3].z * a.rows[0].w),
			(b.rows[0].w * a.rows[0].x + b.rows[1].w * a.rows[0].y + b.rows[2].w * a.rows[0].z + b.rows[3].w * a.rows[0].w)),
		cS3DVector4((b.rows[0].x * a.rows[1].x + b.rows[1].x * a.rows[1].y + b.rows[2].x * a.rows[1].z + b.rows[3].x * a.rows[1].w),
			(b.rows[0].y * a.rows[1].x + b.rows[1].y * a.rows[1].y + b.rows[2].y * a.rows[1].z + b.rows[3].y * a.rows[1].w),
			(b.rows[0].z * a.rows[1].x + b.rows[1].z * a.rows[1].y + b.rows[2].z * a.rows[1].z + b.rows[3].z * a.rows[1].w),
			(b.rows[0].w * a.rows[1].x + b.rows[1].w * a.rows[1].y + b.rows[2].w * a.rows[1].z + b.rows[3].w * a.rows[1].w)),
		cS3DVector4((b.rows[0].x * a.rows[2].x + b.rows[1].x * a.rows[2].y + b.rows[2].x * a.rows[2].z + b.rows[3].x * a.rows[2].w),
			(b.rows[0].y * a.rows[2].x + b.rows[1].y * a.rows[2].y + b.rows[2].y * a.rows[2].z + b.rows[3].y * a.rows[2].w),
			(b.rows[0].z * a.rows[2].x + b.rows[1].z * a.rows[2].y + b.rows[2].z * a.rows[2].z + b.rows[3].z * a.rows[2].w),
			(b.rows[0].w * a.rows[2].x + b.rows[1].w * a.rows[2].y + b.rows[2].w * a.rows[2].z + b.rows[3].w * a.rows[2].w)),
		cS3DVector4((b.rows[0].x * a.rows[3].x + b.rows[1].x * a.rows[3].y + b.rows[2].x * a.rows[3].z + b.rows[3].x * a.rows[3].w),
			(b.rows[0].y * a.rows[3].x + b.rows[1].y * a.rows[3].y + b.rows[2].y * a.rows[3].z + b.rows[3].y * a.rows[3].w),
			(b.rows[0].z * a.rows[3].x + b.rows[1].z * a.rows[3].y + b.rows[2].z * a.rows[3].z + b.rows[3].z * a.rows[3].w),
			(b.rows[0].w * a.rows[3].x + b.rows[1].w * a.rows[3].y + b.rows[2].w * a.rows[3].z + b.rows[3].w * a.rows[3].w)));
}

struct cRZRect
{
	int left, top, right, bottom;
	cRZRect(int l, int t, int r, int b) : left(l), top(t), right(r), bottom(b) {}
};
struct cSC4PackedRenderState
{
	uint32_t field_0x00;
	uint32_t field_0x04;

	cSC4PackedRenderState() : field_0x00(0), field_0x04(0) {}
	void Set(int, int, int, int, int, int, int, int, int, int, int, float, int, int);   // 0x007D2B50
};
class cISGLDriver
{
public:
	virtual void vfn_0x00(); virtual void vfn_0x04(); virtual void vfn_0x08(); virtual void vfn_0x0c();
	virtual void vfn_0x10(); virtual void vfn_0x14(); virtual void vfn_0x18(); virtual void vfn_0x1c();
	virtual void vfn_0x20(); virtual void vfn_0x24(); virtual void vfn_0x28(); virtual void vfn_0x2c();
	virtual void vfn_0x30(); virtual void vfn_0x34(); virtual void vfn_0x38(); virtual void vfn_0x3c();
	virtual void vfn_0x40(); virtual void vfn_0x44(); virtual void vfn_0x48(); virtual void vfn_0x4c();
	virtual void vfn_0x50(); virtual void vfn_0x54(); virtual void vfn_0x58(); virtual void vfn_0x5c();
	virtual void vfn_0x60(); virtual void vfn_0x64(); virtual void vfn_0x68(); virtual void vfn_0x6c();
	virtual void vfn_0x70(); virtual void vfn_0x74(); virtual void vfn_0x78(); virtual void vfn_0x7c();
	virtual void vfn_0x80(); virtual void vfn_0x84();
	virtual void vfn_0x88(uint32_t, uint32_t);       // +0x88
};
struct tDriverCaps
{
	char pad_0x00[0x39c];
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
	void GetModelViewTransform(cS3DMatrix4 *transform);   // 0x007D2730
	void ResetModelViewTransform();                       // 0x007D2D20
	void SetTexture(uint32_t texture, int stage);         // 0x007D4070
	void SetTexWrapModes(int u, int v, int stage);        // 0x007D41E0
	void SetTexCoord(int, int, int stage);                // 0x007D4280
	void SetTexTransform4(const cS3DMatrix4 &transform, int stage);   // 0x007D4340
	void ClearTexTransform(int stage);                    // 0x007D4420
	void SetRenderState(const cSC4PackedRenderState &state);   // 0x007D4530

	char pad_0x00[0x30];
	cISGLDriver *driver;                             // +0x30
	char pad_0x34[4];
	tDriverHolder *holder;                           // +0x38
};
class cSTEVertBufExtn;
struct cSurfaceVertex                                // 0x20 bytes
{
	float x, y, z;
	uint8_t blue, green, red, alpha;                 // +0x0c
	float u, v, u2, v2;
};
struct tGridTexture
{
	uint32_t *texture;
};

extern int *gVisibleRowEnd;                          // 0x00B4C6D4
extern int *gVisibleRowStart;                        // 0x00B4C6D8
extern int gVertexCountX;                            // 0x00B4C74C
extern int gVertexCountZ;                            // 0x00B4C750
extern cSurfaceVertex *gTerrainVertices;             // 0x00B4C758
extern cSurfaceVertex *gWaterVertices;              // 0x00B4C75C

// 0 to 1 becomes 0 to 255, read from the mantissa
inline uint8_t UnitFloatToByte(float value)
{
	value += 49152.0f;
	uint32_t bits = *reinterpret_cast<uint32_t *>(&value) - 0x47400000;
	return (uint8_t)(bits - (bits >> 8));
}
inline float Reciprocal(float value) { return 1.0f / value; }

class cSTETerrainView3D
{
public:
	void DrawCells(SC4DrawContext *context, cSTEVertBufExtn *vertexBuffer, cRZRect cells);   // 0x007545C0
	void DrawCells(cRZRect cells, SC4DrawContext *context);   // 0x007541C0
	bool DrawGrid(SC4DrawContext *context, cSTEVertBufExtn *vertexBuffer);

	char pad_0x00[0x88];
	tGridTexture *gridTexture;                       // +0x88
	char pad_0x8c[0xc];
	int firstVisibleRow;                             // +0x98
	int lastVisibleRow;                              // +0x9c
};
#pragma code_seg(".text$00757650")
bool cSTETerrainView3D::DrawGrid(SC4DrawContext *context, cSTEVertBufExtn *vertexBuffer)
{
	if (gridTexture == 0 || context->holder->caps->field_0x39c)
		return false;
	static cSC4PackedRenderState sState;
	static bool sStateIsSet = false;
	if (!sStateIsSet)
	{
		sState.Set(1, 0, 1, 0, 1, 1, 1, 3, 4, 5, -1, -1.0f, 1, -1);
		sStateIsSet = true;
	}
	context->SetRenderState(sState);
	context->SetTexture(*gridTexture->texture, 0);
	context->SetTexCoord(1, 7, 0);
	context->SetTexWrapModes(3, 3, 0);

	cS3DMatrix4 transform;
	context->ResetModelViewTransform();
	context->GetModelViewTransform(&transform);
	transform.Invert();
	cS3DMatrix4 projection;
	projection.SetColumn(0, cS3DVector4(DAT_00b0d72c, 0.0f, 0.0f, 0.0f));
	projection.SetColumn(1, cS3DVector4(0.0f, 0.0f, DAT_00b0d72c, 0.0f));
	projection.SetColumn(2, cS3DVector4(0.0f, 0.0f, 1.0f, 0.0f));
	projection.SetColumn(3, cS3DVector4(0.0f, 0.0f, 0.0f, 1.0f));
	cRZRect cells(0, 0, gVertexCountX, gVertexCountZ);
	context->SetTexTransform4(transform * projection, 0);

	for (int row = firstVisibleRow; row < lastVisibleRow; ++row)
	{
		int first = gVisibleRowStart[row] + row * gVertexCountX;
		int last = gVisibleRowEnd[row] + row * gVertexCountX;
		for (int i = first; i < last; ++i)
		{
			static const float sScale = Reciprocal(2.0f);
			float height = gTerrainVertices[i].y - gWaterVertices[i].y - 2.0f;
			uint32_t alpha;
			if (height >= 2.0f)
				alpha = 255;
			else if (height < 0.0f)
				alpha = 0;
			else
				alpha = UnitFloatToByte(height * sScale);
			gTerrainVertices[i].alpha = (uint8_t)alpha;
		}
	}

	context->driver->vfn_0x88(0, 1);
	if (vertexBuffer)
		DrawCells(context, vertexBuffer, cells);
	else
		DrawCells(cells, context);
	context->driver->vfn_0x88(1, 1);
	context->ClearTexTransform(0);
	return true;
}
#pragma code_seg()
// submitted: alfrothull; model claude-opus-5-6
// improves: 00757650

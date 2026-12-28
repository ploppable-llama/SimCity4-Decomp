#include <vector>
#include <math.h>
#include "gzcom.h"

extern float DAT_00b4b3c8;                           // start value of the vectors

// The assignment is the one of the integrated copy assignment of the record, 0x00735820
template <class T> class cRZAutoRefCount
{
public:
	cRZAutoRefCount() : p(0) {}
	~cRZAutoRefCount() { if (p) p->Release(); }
	cRZAutoRefCount &operator=(const cRZAutoRefCount &other)
	{
		if (&other != this)
			*this = other.p;
		return *this;
	}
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
	T *operator->() const { return p; }
	operator T *() const { return p; }

	T *p;
};

class cOverlayTexture
{
public:
	void AddRef();                                   // 0x004664A0
	void Release();                                  // 0x008090E0
};
struct tSize
{
	uint32_t width, height;
};
class cIOverlayResource : public cIGZUnknown
{
public:
	virtual void GetSize(tSize &size) = 0;           // +0x0c
};
struct tTextureInfo
{
	char pad_0x00[0xc];
	tSize size;                                      // +0x0c
	char pad_0x14[0x8];
};
class cITextureManager : public cIGZUnknown
{
public:
	virtual void vfn_0x0c() = 0;
	virtual void vfn_0x10() = 0;
	virtual bool GetTexture(uint32_t id, cOverlayTexture **texture) = 0;             // +0x14
	virtual void vfn_0x18() = 0;
	virtual void vfn_0x1c() = 0;
	virtual void GetTextureInfo(cOverlayTexture *texture, tTextureInfo &info) = 0;   // +0x20
};
#define SLOTS8(n) virtual void s##n##0() = 0; virtual void s##n##1() = 0; virtual void s##n##2() = 0; virtual void s##n##3() = 0; \
	virtual void s##n##4() = 0; virtual void s##n##5() = 0; virtual void s##n##6() = 0; virtual void s##n##7() = 0;
struct cRZRect
{
	int left, top, right, bottom;
	bool Intersect(const cRZRect &a, const cRZRect &b);   // 0x0048ED90
};
struct cS3DRect
{
	float left, top, right, bottom;
};
class cITerrainView : public cIGZUnknown             // TODO(layout): slots 3 to 67 are placeholders
{
public:
	SLOTS8(1) SLOTS8(2) SLOTS8(3) SLOTS8(4) SLOTS8(5) SLOTS8(6) SLOTS8(7) SLOTS8(8)
	virtual void vfn_0x10c() = 0;
	virtual void InvalidateCells(int, uint32_t layer, const cRZRect &cells, int) = 0;   // +0x110
};

struct cS3DVector4
{
	float x, y, z, w;
	cS3DVector4() : x(DAT_00b4b3c8), y(DAT_00b4b3c8), z(DAT_00b4b3c8), w(DAT_00b4b3c8) {}
	cS3DVector4(float ax, float ay, float az, float aw) : x(ax), y(ay), z(az), w(aw) {}
	cS3DVector4(const cS3DVector4 &o) : x(o.x), y(o.y), z(o.z), w(o.w) {}
	cS3DVector4 &operator=(const cS3DVector4 &o) { x = o[0]; y = o[1]; z = o[2]; w = o.w; return *this; }
	cS3DVector4 operator*(float s) const { return cS3DVector4(x * s, y * s, z * s, w * s); }
	float operator[](int i) const { return (&x)[i]; }
	float &operator[](int i) { return (&x)[i]; }
};
// codegen-only: __forceinline on the two constructors, the assignment and the two products of cS3DMatrix4; with plain
// inline cl leaves each of them as a call, the binary has none.
struct cS3DMatrix4
{
	cS3DVector4 rows[4];
	__forceinline cS3DMatrix4() {}
	__forceinline cS3DMatrix4(const cS3DVector4 &row0, const cS3DVector4 &row1, const cS3DVector4 &row2, const cS3DVector4 &row3)
	{
		rows[0] = row0;
		rows[1] = row1;
		rows[2] = row2;
		rows[3] = row3;
	}
	__forceinline cS3DMatrix4 &operator=(const cS3DMatrix4 &o)
	{
		rows[0] = o.rows[0];
		rows[1] = o.rows[1];
		rows[2] = o.rows[2];
		rows[3] = o.rows[3];
		return *this;
	}
	void SetIdentity()
	{
		SetColumn(0, cS3DVector4(1.0f, 0.0f, 0.0f, 0.0f));
		SetColumn(1, cS3DVector4(0.0f, 1.0f, 0.0f, 0.0f));
		SetColumn(2, cS3DVector4(0.0f, 0.0f, 1.0f, 0.0f));
		SetColumn(3, cS3DVector4(0.0f, 0.0f, 0.0f, 1.0f));
	}
	cS3DVector4 GetColumn(int i) const { return cS3DVector4(rows[0][i], rows[1][i], rows[2][i], rows[3][i]); }
	void SetColumn(int i, const cS3DVector4 &v) { rows[0][i] = v[0]; rows[1][i] = v[1]; rows[2][i] = v[2]; rows[3][i] = v.w; }
};
// the product is written as in the open draft of 0x0073C0D0: every element is row times column
// The binary adds the products of x and z before that of y in the first two rows (0x0073A3D9 on); with x + y + z + w 35 rows differ instead of 12.
inline float Dot(const cS3DVector4 &a, const cS3DVector4 &b)
{
	return a[1] * b[1] + (a[0] * b[0] + a[2] * b[2]) + a[3] * b[3];
}
__forceinline cS3DVector4 operator*(const cS3DVector4 &row, const cS3DMatrix4 &m)
{
	cS3DVector4 result;
	result.x = Dot(row, m.GetColumn(0));
	result.y = Dot(row, m.GetColumn(1));
	result.z = Dot(row, m.GetColumn(2));
	result.w = Dot(row, m.GetColumn(3));
	return result;
}
__forceinline cS3DMatrix4 operator*(const cS3DMatrix4 &a, const cS3DMatrix4 &b)
{
	return cS3DMatrix4(a.rows[0] * b, a.rows[1] * b, a.rows[2] * b, a.rows[3] * b);
}

// The flags are changed through a reference: the binary keeps "on" as a value of its own before it is tested.
inline void SetBits(uint32_t &value, uint32_t bits, int on)
{
	if (on)
		value |= bits;
	else
		value &= ~bits;
}

struct tOverlay                                      // 0xB4 bytes
{
	tOverlay();                                      // 0x00735F40
	tOverlay(const tOverlay &other);                 // 0x007359F0

	enum { kScaled = 2 };
	void SetFlag(uint32_t flag, int on) { SetBits(flags, flag, on); }

	int next;
	uint32_t flags;                                  // +0x04
	uint8_t drawMode;                                // +0x08
	short field_0x0a;
	cRZRect cells;                                   // +0x0c
	cS3DMatrix4 textureTransform;                     // +0x1c
	cS3DMatrix4 inverseTransform;                     // +0x5c
	float alpha;                                     // +0x9c
	float color[3];                                  // +0xa0
	cRZAutoRefCount<cOverlayTexture> texture;        // +0xac
	cRZAutoRefCount<cIOverlayResource> resource;     // +0xb0
};
struct tVec2
{
	float x, y;
	tVec2() {}
	tVec2(float ax, float ay) : x(ax), y(ay) {}
	tVec2(const tVec2 &o) : x(o.x), y(o.y) {}
	tVec2 &operator*=(float factor) { x *= factor; y *= factor; return *this; }
};
// The binary compares the bits of the two scales with those of 1.0f.
inline bool IsOne(const float &value)
{
	return reinterpret_cast<const int &>(value) == 0x3f800000;
}
// What a caller sets, copied field by field in the integrated 0x0073ADE0
struct tDecalInfo                                    // 0x24 bytes
{
	int HasScale() const { return !(IsOne(uScale) && IsOne(vScale)); }

	tVec2 position;
	float size;                                      // +0x08
	float rotation;                                  // +0x0c, in turns
	float heightScale;                               // +0x10
	float uScale, vScale;                            // +0x14
	float offset;                                    // +0x1c, added to u and v
	float field_0x20;
};
struct tDecal                                        // 0x30 bytes
{
	int next;
	tDecalInfo info;                                 // +0x04
	float aspectRatio;                               // +0x28
	int overlay;                                     // +0x2c
};
struct tRingDecal                                    // 0x24 bytes
{
	int next;
	int overlays[8];
};

// A pool of slots; both list ends are -1 when it is empty.
template <class T> struct tSlotPool
{
	std::vector<T> slots;
	int firstFree;
	int lastFree;

	int Add(const T &value);                         // 0x0073AEC0, 0x00739EC0, 0x00739FC0
};

class cSTEOverlayManager
{
public:
	virtual void vfn_0x00() = 0;
	int AddDecal(cIOverlayResource *resource, cOverlayTexture *texture, const tVec2 &position, float size, float rotation);
	int AddRingDecal(uint32_t textureId, const tVec2 &position, float size, float rotation);
	void UpdateDecal(tDecal &decal, bool updateNow);
	void UpdateStaticOverlayRect(int index, const cRZRect &cells);                   // 0x007393B0
	void UpdateRingDecal(tRingDecal &ring, const cS3DRect &area, bool updateNow);   // 0x007394B0
	void AddOverlay(int index);                      // 0x00738A10
	void SDSAdd(int index, const cRZRect &cells);   // 0x00738230
	void RedisplayStaticOverlay(int index);          // 0x00737D40

	char pad_0x04[0x15 - 4];
	bool field_0x15;
	uint8_t layer;                                   // +0x16
	char pad_0x17[0x68 - 0x17];
	float cellsPerMetre;                             // +0x68
	char pad_0x6c[0x78 - 0x6c];
	cRZRect bounds;                                  // +0x78
	cRZAutoRefCount<cITerrainView> view;             // +0x88
	cRZAutoRefCount<cIGZUnknown> field_0x8c;
	cRZAutoRefCount<cITextureManager> textures;      // +0x90
	int field_0x94;
	tSlotPool<tOverlay> overlays;                    // +0x98
	tSlotPool<tDecal> decals;                        // +0xac
	tSlotPool<tRingDecal> ringDecals;                // +0xc0
};
void __cdecl GetCoveredCells(const cS3DRect &area, cRZRect &cells);   // 0x00735380

// Builds the texture transform of a decal from its position, size, aspect ratio and rotation, gives it to the overlay
// of the decal (or to the eight overlays of a ring decal) and updates the cells the overlay covers.
#pragma code_seg(".text$0073A1B0")
void cSTEOverlayManager::UpdateDecal(tDecal &decal, bool updateNow)
{
	float aspect = decal.aspectRatio * decal.info.heightScale;
	cS3DMatrix4 transform;
	transform.SetIdentity();
	float scale = 1.0f / decal.info.size;
	tVec2 half(decal.info.size, aspect * decal.info.size);
	half *= 0.5f;
	cS3DVector4 columnU(1.0f, 0.0f, 0.0f, half.x - decal.info.position.x);
	transform.SetColumn(0, columnU * scale * decal.info.uScale);
	cS3DVector4 columnV(0.0f, 0.0f, 1.0f, half.y - decal.info.position.y);
	float inverseAspect = 1.0f / aspect;
	transform.SetColumn(1, columnV * (inverseAspect * scale) * decal.info.vScale);
	transform.rows[3].x += decal.info.offset;
	transform.rows[3].y += decal.info.offset;

	if (decal.info.rotation != 0.0f)
	{
		tVec2 center(decal.info.position);
		float angle = decal.info.rotation * 6.2831855f;
		float cosine = (float)cos(angle);
		float sine = (float)sin(angle);
		cS3DMatrix4 rotation;
		rotation.SetIdentity();
		rotation.rows[0].x = cosine;
		rotation.rows[0].z = sine;
		rotation.rows[2].x = -sine;
		rotation.rows[2].z = cosine;
		// keeps the centre of the decal in place
		rotation.rows[3].x = center.y * sine + center.x * (1.0 - cosine);
		rotation.rows[3][2] = center.y * (1.0 - cosine) - center.x * sine;
		transform = rotation * transform;
		if (!decal.info.HasScale())
		{
			double absCosine = fabs(cosine);
			double absSine = fabs(sine);
			half.x *= absSine * aspect + absCosine;
			half.y *= absSine * inverseAspect + absCosine;
		}
	}

	cS3DRect area;
	area.left = (decal.info.position.x - half.x) * cellsPerMetre;
	area.top = (decal.info.position.y - half.y) * cellsPerMetre;
	area.right = (half.x + decal.info.position.x) * cellsPerMetre;
	area.bottom = (half.y + decal.info.position.y) * cellsPerMetre;
	if (decal.overlay & 0x80000000)
	{
		tRingDecal &ring = ringDecals.slots[decal.overlay & 0x7fffffff];
		for (int i = 0; i < 8; i++)
		{
			tOverlay &overlay = overlays.slots[ring.overlays[i]];
			overlay.textureTransform = transform;
			overlay.SetFlag(tOverlay::kScaled, decal.info.HasScale());
		}
		UpdateRingDecal(ring, area, updateNow);
	}
	else
	{
		tOverlay &overlay = overlays.slots[decal.overlay];
		overlay.textureTransform = transform;
		overlay.SetFlag(tOverlay::kScaled, decal.info.HasScale());
		cRZRect cells;
		GetCoveredCells(area, cells);
		if (updateNow)
			UpdateStaticOverlayRect(decal.overlay, cells);
		else
			overlay.cells.Intersect(bounds, cells);
	}
}
#pragma code_seg()
// submitted: noratheexplora; model Claude Opus 5.6
// improves: 0073A1B0

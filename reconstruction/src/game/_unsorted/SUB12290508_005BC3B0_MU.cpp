// SetTransforms of an effect with a cell area (vtable 0x00AA0FF8, slot 3): keeps the world position of the effect and,
// when it enters another cell, works out the range of cells its area covers. Member names are taken from what this
// function does with them; vector, matrix and transform classes as in the matched 0x005AE6E0, Transform as in 0x005A9150.
// __forceinline: without any one of these marks cl leaves a call that the original expands.
#include <algorithm>


extern float DAT_00b22d4c_005BC3B0;                                     // fill value of an unset vector component (see 0x005B2B50)

struct cS3DVector3_005BC3B0
{
	float x, y, z;

	cS3DVector3_005BC3B0() : x(DAT_00b22d4c_005BC3B0), y(DAT_00b22d4c_005BC3B0), z(DAT_00b22d4c_005BC3B0) {}
	cS3DVector3_005BC3B0(float ax, float ay, float az) : x(ax), y(ay), z(az) {}
	cS3DVector3_005BC3B0(const cS3DVector3_005BC3B0 &o) : x(o.x), y(o.y), z(o.z) {}
	cS3DVector3_005BC3B0 &operator=(const cS3DVector3_005BC3B0 &o) { x = o[0]; y = o[1]; z = o[2]; return *this; }
	cS3DVector3_005BC3B0 &operator*=(float factor) { x *= factor; y *= factor; z *= factor; return *this; }
	cS3DVector3_005BC3B0 &operator+=(const cS3DVector3_005BC3B0 &o) { x += o.x; y += o.y; z += o.z; return *this; }
	float &operator[](int i) { return (&x)[i]; }
	float operator[](int i) const { return (&x)[i]; }
};
inline cS3DVector3_005BC3B0 operator+(const cS3DVector3_005BC3B0 &a, const cS3DVector3_005BC3B0 &b) { return cS3DVector3_005BC3B0(a.x + b.x, a.y + b.y, a.z + b.z); }
inline cS3DVector3_005BC3B0 operator*(const cS3DVector3_005BC3B0 &v, float factor) { return cS3DVector3_005BC3B0(v.x * factor, v.y * factor, v.z * factor); }
inline float Dot_005BC3B0(const cS3DVector3_005BC3B0 &a, const cS3DVector3_005BC3B0 &b) { return a.x * b.x + a.y * b.y + a.z * b.z; }

struct cS3DMatrix3_005BC3B0
{
	cS3DVector3_005BC3B0 rows[3];

	__forceinline cS3DMatrix3_005BC3B0() {}
	cS3DMatrix3_005BC3B0(const cS3DMatrix3_005BC3B0 &o) { rows[0] = o.rows[0]; rows[1] = o.rows[1]; rows[2] = o.rows[2]; }
	cS3DMatrix3_005BC3B0 &operator=(const cS3DMatrix3_005BC3B0 &o) { rows[0] = o.rows[0]; rows[1] = o.rows[1]; rows[2] = o.rows[2]; return *this; }
	__forceinline cS3DMatrix3_005BC3B0(const cS3DVector3_005BC3B0 &row0, const cS3DVector3_005BC3B0 &row1, const cS3DVector3_005BC3B0 &row2) { rows[0] = row0; rows[1] = row1; rows[2] = row2; }
};
__forceinline cS3DVector3_005BC3B0 operator*(const cS3DMatrix3_005BC3B0 &a, const cS3DVector3_005BC3B0 &v)
{
	return cS3DVector3_005BC3B0(Dot_005BC3B0(a.rows[0], v),
		Dot_005BC3B0(a.rows[1], v),
		Dot_005BC3B0(a.rows[2], v));
}
inline cS3DVector3_005BC3B0 RowTimesMatrix_005BC3B0(const cS3DVector3_005BC3B0 &row, const cS3DMatrix3_005BC3B0 &b)
{
	return cS3DVector3_005BC3B0((row.x * b.rows[0][0] + row.y * b.rows[1][0] + row.z * b.rows[2][0]),
		(row.x * b.rows[0][1] + row.y * b.rows[1][1] + row.z * b.rows[2][1]),
		(row.x * b.rows[0][2] + row.y * b.rows[1][2] + row.z * b.rows[2][2]));
}
__forceinline cS3DMatrix3_005BC3B0 operator*(const cS3DMatrix3_005BC3B0 &a, const cS3DMatrix3_005BC3B0 &b)
{
	return cS3DMatrix3_005BC3B0(RowTimesMatrix_005BC3B0(a.rows[0], b), RowTimesMatrix_005BC3B0(a.rows[1], b), RowTimesMatrix_005BC3B0(a.rows[2], b));
}

struct cS3DTransform_005BC3B0
{
	unsigned char changeCount;
	unsigned char flags;                                        // 0 while it is the identity
	cS3DMatrix3_005BC3B0 rotation;                                       // +0x04
	cS3DVector3_005BC3B0 position;                                       // +0x28
	float scale;                                                // +0x34

	__forceinline cS3DTransform_005BC3B0(const cS3DTransform_005BC3B0 &o) { changeCount = 0; rotation = o.rotation; position = o.position; scale = o.scale; flags = o.flags; }
	__forceinline cS3DTransform_005BC3B0 &operator=(const cS3DTransform_005BC3B0 &o)
	{
		++changeCount;
		rotation = o.rotation;
		position = o.position;
		scale = o.scale;
		flags = o.flags;
		return *this;
	}
	cS3DVector3_005BC3B0 GetPosition() const { return position; }
	__forceinline void Transform(cS3DVector3_005BC3B0 &v) const { v = rotation * v; v *= scale; v += position; }
	__forceinline void Multiply(const cS3DTransform_005BC3B0 &o)
	{
		if (o.flags)
		{
			if (flags)
			{
				position = rotation * o.position * scale + position;
				rotation = rotation * o.rotation;
				scale *= o.scale;
				flags |= o.flags;
				++changeCount;
			}
			else
				*this = o;
		}
	}
};

// value rounded down (as in 0x005A6520, where the plain form stays a call)
inline int FloorToInt_005BC3B0(float value)
{
	float shifted = value - 0.5f + 12582912.0f;
	int result = *reinterpret_cast<int *>(&shifted) - 0x4B400000;
	if (static_cast<float>(result + 1) == value)
		result = result + 1;
	return result;
}

struct tAreaEffectDescription_005BC3B0
{
	unsigned char pad_0x00[0x38];
	unsigned int count;                                         // +0x38
	unsigned char pad_0x3c[4];
	float sizeX;                                                // +0x40, in cells
	float sizeZ;                                                // +0x44
};

class cISC4VisualEffect_005BC3B0
{
public:
	virtual bool Start(int transition);
	virtual bool Stop(int transition);
	virtual bool IsStarted();
	virtual void SetTransforms(const cS3DTransform_005BC3B0 &local, const cS3DTransform_005BC3B0 &parent);
};
class cRZRefCount
{
public:
	virtual ~cRZRefCount();
	int mRefCount;
};

class cAreaEffect_005BC3B0 : public cISC4VisualEffect_005BC3B0, public cRZRefCount
{
public:
	virtual void SetTransforms(const cS3DTransform_005BC3B0 &local, const cS3DTransform_005BC3B0 &parent);

private:
	const tAreaEffectDescription_005BC3B0 *mDescription;                   // +0x0c
	cS3DVector3_005BC3B0 mPosition;                                      // +0x10
	int mCellX;                                                 // +0x1c
	int mCellZ;                                                 // +0x20
	bool mCellChanged;                                          // +0x24
	unsigned char pad_0x25[0x30 - 0x25];
	int mMinCellX;                                              // +0x30
	int mMinCellZ;                                              // +0x34
	int mMaxCellX;                                              // +0x38
	int mMaxCellZ;                                              // +0x3c
};

#pragma code_seg(".text$005BC3B0")
void cAreaEffect_005BC3B0::SetTransforms(const cS3DTransform_005BC3B0 &local, const cS3DTransform_005BC3B0 &parent)
{
	cS3DTransform_005BC3B0 transform(parent);
	transform.Multiply(local);
	mPosition = transform.GetPosition();

	int cellX = FloorToInt_005BC3B0(mPosition.x * 0.0625f);
	int cellZ = FloorToInt_005BC3B0(mPosition.z * 0.0625f);
	if (cellX != mCellX || cellZ != mCellZ)
	{
		mCellX = cellX;
		mCellZ = cellZ;
		mCellChanged = true;
		if (mDescription->count > 0)
		{
			cS3DVector3_005BC3B0 low(mDescription->sizeX * -16.0f, 0.0f, mDescription->sizeZ * -16.0f);
			cS3DVector3_005BC3B0 high(mDescription->sizeX * 16.0f, 0.0f, mDescription->sizeZ * 16.0f);
			transform.Transform(low);
			transform.Transform(high);
			mMinCellX = FloorToInt_005BC3B0(std::min(low[0], high[0]) * 0.0625f);
			mMaxCellX = FloorToInt_005BC3B0(std::max(low[0], high[0]) * 0.0625f);
			mMinCellZ = FloorToInt_005BC3B0(std::min(low[2], high[2]) * 0.0625f);
			mMaxCellZ = FloorToInt_005BC3B0(std::max(low[2], high[2]) * 0.0625f);
		}
	}
}
#pragma code_seg()
// submitted: alfrothull; model claude-opus-5-6

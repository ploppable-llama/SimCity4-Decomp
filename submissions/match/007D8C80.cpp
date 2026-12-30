// cSC4LightingManager::CalcShadowProjection: finds the texture matrix that carries the texture coordinates of a flat
// decal along the direction of the shadows. The points are projected onto the plane across that direction, an affine
// map from the plane to the texture coordinates is fitted by least squares, and the result is written as a 4x4 matrix.
// The vector, matrix and transform classes follow the matched 0x005AE6E0, 0x00582600 and 0x00654340 and the vector * scalar
// and matrix * vector forms of 0x0056AF90; the unset value is copied as a union as in the matched 0x005B2B50.
// codegen-only: the __forceinline functions; as plain inline functions they stay calls that the original does not have
// (cS3DTransform::operator= stays inline either way, but the code around it changes).
// The parentheses round the sums of the matrix product are codegen-only too: they set the order of the terms.
union tUnsetComponent
{
	int bits;
	float value;
};
extern tUnsetComponent DAT_00b4e334; // fill value of an unset vector component
inline float UnsetValue() { tUnsetComponent unset = DAT_00b4e334; return unset.value; }
template <class T> inline void Swap(T &a, T &b) { T t = a; a = b; b = t; }

struct cS3DVector2 { float x, y; };
struct cS3DVector3
{
	float x, y, z;
	cS3DVector3() : x(DAT_00b4e334.value), y(DAT_00b4e334.value), z(DAT_00b4e334.value) {}
	cS3DVector3(float ax, float ay, float az) : x(ax), y(ay), z(az) {}
	explicit cS3DVector3(float value) : x(value), y(value), z(value) {}
	cS3DVector3(const cS3DVector3 &o) { x = o.x; y = o.y; z = o.z; }
	cS3DVector3 &operator=(const cS3DVector3 &o) { x = o.x; y = o.y; z = o.z; return *this; }
	cS3DVector3 operator-() const { return cS3DVector3(-x, -y, -z); }
	cS3DVector3 &operator*=(float factor) { x *= factor; y *= factor; z *= factor; return *this; }
	cS3DVector3 &operator+=(const cS3DVector3 &o) { x += o[0]; y += o[1]; z += o[2]; return *this; }
	float &operator[](int i) { return (&x)[i]; }
	float operator[](int i) const { return (&x)[i]; }
};
inline cS3DVector3 operator+(const cS3DVector3 &a, const cS3DVector3 &b) { return cS3DVector3(a.x + b[0], a.y + b[1], a.z + b[2]); }
inline cS3DVector3 operator*(const cS3DVector3 &v, float factor) { return cS3DVector3(v.x * factor, v.y * factor, v.z * factor); }
inline float Dot(const cS3DVector3 &a, const cS3DVector3 &b) { return a[0] * b.x + a[1] * b.y + a[2] * b.z; }
inline cS3DVector3 Cross(const cS3DVector3 &a, const cS3DVector3 &b)
{
	return cS3DVector3(a[1] * b[2] - a[2] * b[1], a[2] * b[0] - a[0] * b[2], a[0] * b[1] - a[1] * b[0]);
}

struct cS3DMatrix3
{
	cS3DVector3 rows[3];

	cS3DMatrix3() {}
	__forceinline cS3DMatrix3(const cS3DMatrix3 &o) { rows[0] = o.rows[0]; rows[1] = o.rows[1]; rows[2] = o.rows[2]; }
	cS3DMatrix3 &operator=(const cS3DMatrix3 &o) { rows[0] = o.rows[0]; rows[1] = o.rows[1]; rows[2] = o.rows[2]; return *this; }
	__forceinline cS3DMatrix3(const cS3DVector3 &row0, const cS3DVector3 &row1, const cS3DVector3 &row2) { rows[0] = row0; rows[1] = row1; rows[2] = row2; }
	cS3DMatrix3 &operator+=(const cS3DMatrix3 &o) { rows[0] += o.rows[0]; rows[1] += o.rows[1]; rows[2] += o.rows[2]; return *this; }
	cS3DMatrix3 &operator*=(float factor) { rows[0] *= factor; rows[1] *= factor; rows[2] *= factor; return *this; }
	// column by column, as SetIdentity
	void Fill(float value) { SetColumn(0, cS3DVector3(value)); SetColumn(1, cS3DVector3(value)); SetColumn(2, cS3DVector3(value)); }
	void SetColumn(int i, const cS3DVector3 &v) { rows[0][i] = v[0]; rows[1][i] = v[1]; rows[2][i] = v[2]; }
	void SetIdentity()
	{
		SetColumn(0, cS3DVector3(1.0f, 0.0f, 0.0f));
		SetColumn(1, cS3DVector3(0.0f, 1.0f, 0.0f));
		SetColumn(2, cS3DVector3(0.0f, 0.0f, 1.0f));
	}
	void Transpose()
	{
		Swap(rows[0][1], rows[1][0]);
		Swap(rows[0][2], rows[2][0]);
		Swap(rows[1][2], rows[2][1]);
	}
};
__forceinline cS3DVector3 operator*(const cS3DMatrix3 &a, const cS3DVector3 &v)
{
	const cS3DVector3 &row0 = a.rows[0], &row1 = a.rows[1], &row2 = a.rows[2];
	cS3DVector3 result;
	result[0] = Dot(v, row0);
	result[1] = Dot(v, row1);
	result[2] = Dot(v, row2);
	return result;
}
__forceinline cS3DMatrix3 operator*(const cS3DMatrix3 &a, const cS3DMatrix3 &b)
{
	return cS3DMatrix3(
		cS3DVector3((a.rows[0][0] * b.rows[0][0] + a.rows[0][1] * b.rows[1][0] + a.rows[0][2] * b.rows[2][0]), (a.rows[0][0] * b.rows[0][1] + a.rows[0][1] * b.rows[1][1] + a.rows[0][2] * b.rows[2][1]), (a.rows[0][0] * b.rows[0][2] + a.rows[0][1] * b.rows[1][2] + a.rows[0][2] * b.rows[2][2])),
		cS3DVector3((a.rows[1][0] * b.rows[0][0] + a.rows[1][1] * b.rows[1][0] + a.rows[1][2] * b.rows[2][0]), (a.rows[1][0] * b.rows[0][1] + a.rows[1][1] * b.rows[1][1] + a.rows[1][2] * b.rows[2][1]), (a.rows[1][0] * b.rows[0][2] + a.rows[1][1] * b.rows[1][2] + a.rows[1][2] * b.rows[2][2])),
		cS3DVector3((a.rows[2][0] * b.rows[0][0] + a.rows[2][1] * b.rows[1][0] + a.rows[2][2] * b.rows[2][0]), (a.rows[2][0] * b.rows[0][1] + a.rows[2][1] * b.rows[1][1] + a.rows[2][2] * b.rows[2][1]), (a.rows[2][0] * b.rows[0][2] + a.rows[2][1] * b.rows[1][2] + a.rows[2][2] * b.rows[2][2])));
}
__forceinline cS3DMatrix3 OuterProduct(const cS3DVector3 &a, const cS3DVector3 &b)
{
	cS3DMatrix3 result;
	result.rows[0] = b * a.x;
	result.rows[1] = b * a.y;
	result.rows[2] = b * a.z;
	return result;
}

struct cS3DTransform
{
	enum { kHasPosition = 1, kHasScale = 2, kHasRotation = 4 };
	unsigned char changeCount;
	unsigned char flags;
	cS3DMatrix3 rotation; // +0x04
	cS3DVector3 position; // +0x28
	float scale; // +0x34

	cS3DTransform()
	{
		rotation.SetIdentity();
		scale = 1.0f;
		position = cS3DVector3(0.0f, 0.0f, 0.0f);
		flags = 0;
		changeCount = 0;
	}
	__forceinline cS3DTransform(const cS3DTransform &o)
		: rotation(o.rotation), position(o.position), scale(o.scale)
	{
		flags = o.flags; // the binary copies it after the scale
		changeCount = o.changeCount;
	}
	__forceinline void Invert()
	{
		position = -position;
		if (flags & kHasRotation)
		{
			rotation.Transpose();
			position = rotation * position;
		}
		if (flags & kHasScale)
		{
			scale = 1.0f / scale;
			position *= scale;
		}
	}
	void Set(const cS3DMatrix3 &r, const cS3DVector3 &p) { rotation = r; position = p; scale = 1.0f; flags = kHasPosition | kHasRotation; ++changeCount; }
	__forceinline cS3DTransform &operator=(const cS3DTransform &o)
	{
		++changeCount;
		rotation = o.rotation;
		position = o.position;
		scale = o.scale;
		flags = o.flags;
		return *this;
	}
	// Puts the other transform in front of this one (the caller has tested its flags).
	__forceinline void Multiply(const cS3DTransform &o)
	{
		if (flags)
		{
			position = rotation * o.position * scale + position;
			rotation = rotation * o.rotation;
			flags |= o.flags;
			scale *= o.scale;
			++changeCount;
		}
		else
			*this = o;
	}
	// Writes the transform as a 4x4 matrix for row vectors.
	__forceinline void GetMatrix4(float *out) const
	{
		if (flags & kHasScale)
		{
			*out++ = rotation.rows[0].x * scale;
			*out++ = rotation.rows[1].x * scale;
			*out++ = rotation.rows[2].x * scale;
			*out++ = 0.0f;
			*out++ = rotation.rows[0].y * scale;
			*out++ = rotation.rows[1].y * scale;
			*out++ = rotation.rows[2].y * scale;
			*out++ = 0.0f;
			*out++ = rotation.rows[0].z * scale;
			*out++ = rotation.rows[1].z * scale;
			*out++ = rotation.rows[2].z * scale;
		}
		else
		{
			*out++ = rotation.rows[0].x;
			*out++ = rotation.rows[1].x;
			*out++ = rotation.rows[2].x;
			*out++ = 0.0f;
			*out++ = rotation.rows[0].y;
			*out++ = rotation.rows[1].y;
			*out++ = rotation.rows[2].y;
			*out++ = 0.0f;
			*out++ = rotation.rows[0].z;
			*out++ = rotation.rows[1].z;
			*out++ = rotation.rows[2].z;
		}
		*out++ = 0.0f;
		*out++ = position.x;
		*out++ = position.y;
		*out++ = position.z;
		*out++ = 1.0f;
	}
};
void MakeBasisFromDirection(const cS3DVector3 &direction, cS3DMatrix3 *basis); // 0x0080B9F0

#define SLOT(n) virtual void vfn_0x##n();   // slots without a use here are named after their vtable offset
#define SLOT4(n) SLOT(n##0) SLOT(n##4) SLOT(n##8) SLOT(n##c)
class cSC4LightingManager
{
public:
	SLOT4(0) SLOT4(1) SLOT4(2) SLOT(30)
	virtual cS3DVector3 GetShadowDirection(); // +0x34
	SLOT(38) SLOT(3c) SLOT(40)
	virtual bool CalcShadowProjection(unsigned int count, const cS3DVector3 *points, const cS3DVector2 *texCoords, const cS3DTransform &transform, float *matrix); // +0x44
};
#pragma code_seg(".text$007D8C80")
bool cSC4LightingManager::CalcShadowProjection(unsigned int count, const cS3DVector3 *points, const cS3DVector2 *texCoords, const cS3DTransform &transform, float *matrix)
{
	cS3DTransform toLocal(transform);
	toLocal.Invert();

	cS3DMatrix3 basis;
	cS3DVector3 direction(-GetShadowDirection());
	direction = toLocal.rotation * direction;
	MakeBasisFromDirection(direction, &basis);

	cS3DVector3 sumU;
	cS3DVector3 sumV;
	cS3DMatrix3 sums;
	sums.Fill(UnsetValue());
	sumU = cS3DVector3(UnsetValue());
	sumV = cS3DVector3(UnsetValue());
	for (unsigned int i = 0; i < count; ++i)
	{
		const cS3DVector3 &source = points[i];
		cS3DVector3 point(Dot(source, basis.rows[0]), Dot(source, basis.rows[1]), 1.0f);
		sums += OuterProduct(point, point);
		sumU += point * texCoords[i].x;
		sumV += point * texCoords[i].y;
	}
	cS3DVector3 column0(Cross(sums.rows[1], sums.rows[2]));
	cS3DVector3 column1(Cross(sums.rows[2], sums.rows[0]));
	cS3DVector3 column2(Cross(sums.rows[0], sums.rows[1]));
	// inverse = adjugate / determinant; no projection when the points do not span the plane
	float determinant = Dot(sums.rows[0], column0);
	if (determinant < 0.01)
		return false;
	cS3DMatrix3 inverse;
	inverse.SetColumn(0, column0);
	inverse.SetColumn(1, column1);
	inverse.SetColumn(2, column2);
	inverse *= 1.0f / determinant;
	cS3DVector3 u = inverse * sumU;
	cS3DVector3 v = inverse * sumV;

	cS3DVector3 axisU = basis.rows[0] * u[0] + basis.rows[1] * u[1];
	cS3DVector3 axisV = basis.rows[0] * v[0] + basis.rows[1] * v[1];
	cS3DTransform projection;
	projection.Set(cS3DMatrix3(axisU, axisV, cS3DVector3(0.0f, 0.0f, 1.0f)), cS3DVector3(u.z, v.z, 0.0f));
	if (toLocal.flags)
		projection.Multiply(toLocal);
	projection.GetMatrix4(matrix);
	return true;
}
#pragma code_seg()
// submitted: noratheexplora; model Claude Opus 5.6

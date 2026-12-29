struct cS3DVector3_007D3400
{
	float x, y, z;

	cS3DVector3_007D3400() {}
	cS3DVector3_007D3400(float ax, float ay, float az) : x(ax), y(ay), z(az) {}
	cS3DVector3_007D3400(const cS3DVector3_007D3400 &o) : x(o.x), y(o.y), z(o.z) {}
	cS3DVector3_007D3400 &operator=(const cS3DVector3_007D3400 &o) { x = o.x; y = o.y; z = o.z; return *this; }
	float operator[](int i) const { return (&x)[i]; }
};
inline cS3DVector3_007D3400 operator+(const cS3DVector3_007D3400 &a, const cS3DVector3_007D3400 &b) { cS3DVector3_007D3400 sum(a.x + b.x, a.y + b.y, a.z + b.z); return sum; }
inline cS3DVector3_007D3400 operator*(const cS3DVector3_007D3400 &v, float factor)
{
	cS3DVector3_007D3400 scaled(v.x * factor, v.y * factor, v.z * factor);
	return scaled;
}
inline float Dot_007D3400(const cS3DVector3_007D3400 &a, const cS3DVector3_007D3400 &b) { return a.x * b.x + a.y * b.y + a.z * b.z; }

struct cS3DMatrix3_007D3400
{
	cS3DVector3_007D3400 rows[3];

	__forceinline cS3DMatrix3_007D3400() {}
	__forceinline cS3DMatrix3_007D3400(const cS3DMatrix3_007D3400 &o) { rows[0] = o.rows[0]; rows[1] = o.rows[1]; rows[2] = o.rows[2]; }
	cS3DMatrix3_007D3400 &operator=(const cS3DMatrix3_007D3400 &o) { rows[0] = o.rows[0]; rows[1] = o.rows[1]; rows[2] = o.rows[2]; return *this; }
	__forceinline cS3DMatrix3_007D3400(const cS3DVector3_007D3400 &row0, const cS3DVector3_007D3400 &row1, const cS3DVector3_007D3400 &row2) { rows[0] = row0; rows[1] = row1; rows[2] = row2; }
};
__forceinline cS3DVector3_007D3400 operator*(const cS3DMatrix3_007D3400 &a, const cS3DVector3_007D3400 &v)
{
	return cS3DVector3_007D3400(Dot_007D3400(v, a.rows[0]), Dot_007D3400(v, a.rows[1]), Dot_007D3400(v, a.rows[2]));
}
__forceinline cS3DMatrix3_007D3400 operator*(const cS3DMatrix3_007D3400 &a, const cS3DMatrix3_007D3400 &b)
{
	cS3DMatrix3_007D3400 product(
		cS3DVector3_007D3400((a.rows[0].x * b.rows[0][0] + a.rows[0].y * b.rows[1][0] + a.rows[0].z * b.rows[2][0]),
			(a.rows[0].x * b.rows[0][1] + a.rows[0].y * b.rows[1][1] + a.rows[0].z * b.rows[2][1]),
			(a.rows[0].x * b.rows[0][2] + a.rows[0].y * b.rows[1][2] + a.rows[0].z * b.rows[2][2])),
		cS3DVector3_007D3400((a.rows[1].x * b.rows[0][0] + a.rows[1].y * b.rows[1][0] + a.rows[1].z * b.rows[2][0]),
			(a.rows[1].x * b.rows[0][1] + a.rows[1].y * b.rows[1][1] + a.rows[1].z * b.rows[2][1]),
			(a.rows[1].x * b.rows[0][2] + a.rows[1].y * b.rows[1][2] + a.rows[1].z * b.rows[2][2])),
		cS3DVector3_007D3400((a.rows[2].x * b.rows[0][0] + a.rows[2].y * b.rows[1][0] + a.rows[2].z * b.rows[2][0]),
			(a.rows[2].x * b.rows[0][1] + a.rows[2].y * b.rows[1][1] + a.rows[2].z * b.rows[2][1]),
			(a.rows[2].x * b.rows[0][2] + a.rows[2].y * b.rows[1][2] + a.rows[2].z * b.rows[2][2])));
	return product;
}

struct cS3DTransform_007D3400
{
	enum { kTranslated = 1, kScaled = 2, kRotated = 4 };

	unsigned char changeCount;
	unsigned char flags; // 0 while it is the identity
	cS3DMatrix3_007D3400 rotation; // +0x04
	cS3DVector3_007D3400 position; // +0x28
	float scale; // +0x34

	__forceinline cS3DTransform_007D3400 &operator=(const cS3DTransform_007D3400 &o)
	{
		++changeCount;
		rotation = o.rotation;
		position = o.position;
		scale = o.scale;
		flags = o.flags;
		return *this;
	}
	// writes a 4x4 matrix, column by column
	__forceinline void GetMatrix(float *out) const
	{
		if (flags & kScaled)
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
			*out = rotation.rows[2].z * scale;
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
			*out = rotation.rows[2].z;
		}
		*++out = 0.0f;
		*++out = position.x;
		*++out = position.y;
		*++out = position.z;
		*++out = 1.0f;
	}
	// the other transform is applied first
	__forceinline void Multiply(const cS3DTransform_007D3400 &o)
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

class cS3DCamera_007D3400
{
public:
	const cS3DTransform_007D3400 &GetViewTransform(); // 0x007FFED0
};

class cIGZGDriver
{
public:
	virtual void v00(); virtual void v04(); virtual void v08(); virtual void v0c(); virtual void v10(); virtual void v14(); virtual void v18(); virtual void v1c();
	virtual void v20(); virtual void v24(); virtual void v28(); virtual void v2c(); virtual void v30(); virtual void v34(); virtual void v38(); virtual void v3c();
	virtual void v40(); virtual void v44(); virtual void v48(); virtual void v4c(); virtual void v50(); virtual void v54(); virtual void v58(); virtual void v5c();
	virtual void v60(); virtual void v64(); virtual void v68(); virtual void v6c(); virtual void v70(); virtual void v74(); virtual void v78(); virtual void v7c();
	virtual void v80(); virtual void v84(); virtual void v88(); virtual void v8c(); virtual void v90(); virtual void v94(); virtual void v98(); virtual void v9c();
	virtual void va0();
	virtual void LoadMatrix(const float *matrix); // 0xa4
};

class SC4DrawContext_007D3400
{
public:
	char pad_0x0[0x30];
	cIGZGDriver *mDriver; // 0x30
	char pad_0x34[8];
	cS3DCamera_007D3400 *mCamera; // 0x3c
	char pad_0x40[0x138 - 0x40];
	bool mViewTransformValid; // 0x138, mModelView and the driver hold the plain view transform
	char pad_0x139[3];
	cS3DTransform_007D3400 mModel; // 0x13c
	cS3DTransform_007D3400 mModelView; // 0x174
	float mModelViewMatrix[16]; // 0x1ac, column by column

	void SetModelTransform(const cS3DTransform_007D3400 *transform);
};

// Sets the model transform, multiplies it onto the view transform and loads the product into the driver, column by column.
#pragma code_seg(".text$007D3400")
void SC4DrawContext_007D3400::SetModelTransform(const cS3DTransform_007D3400 *transform)
{
	if (!mViewTransformValid)
		mModelView = mCamera->GetViewTransform();
	mModel = *transform;
	mModelView.Multiply(*transform);
	mModelView.GetMatrix(mModelViewMatrix);
	mDriver->LoadMatrix(mModelViewMatrix);
	mViewTransformValid = false;
}
#pragma code_seg()
// submitted: alfrothull; model claude-opus-5-6

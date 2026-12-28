struct cS3DVector3
{
	float x, y, z;

	cS3DVector3() {}
	cS3DVector3(float ax, float ay, float az) : x(ax), y(ay), z(az) {}
	cS3DVector3 &operator=(const cS3DVector3 &o) { x = o.x; y = o.y; z = o.z; return *this; }
	cS3DVector3 operator+(const cS3DVector3 &b) const { return cS3DVector3(x + b[0], y + b[1], z + b[2]); }

	cS3DVector3 operator*(float factor) const { return cS3DVector3((*this)[0] * factor, (*this)[1] * factor, (*this)[2] * factor); }
	float operator[](int i) const { return (&x)[i]; }
};

inline float Dot(const cS3DVector3 &a, const cS3DVector3 &b) { return a.x * b.x + a.y * b.y + a.z * b.z; }

struct cS3DMatrix3
{
	cS3DVector3 rows[3];

	cS3DMatrix3 &operator=(const cS3DMatrix3 &o) { rows[0] = o.rows[0]; rows[1] = o.rows[1]; rows[2] = o.rows[2]; return *this; }
	__forceinline cS3DMatrix3(const cS3DVector3 &row0, const cS3DVector3 &row1, const cS3DVector3 &row2) { rows[0] = row0; rows[1] = row1; rows[2] = row2; }
};
inline cS3DVector3 operator*(const cS3DMatrix3 &a, const cS3DVector3 &v)
{
	return cS3DVector3(Dot(v, a.rows[0]),
		Dot(v, a.rows[1]),
		Dot(v, a.rows[2]));
}

inline cS3DVector3 RowTimesMatrix(const cS3DVector3 &row, const cS3DMatrix3 &b)
{
	return cS3DVector3(row.x * b.rows[0][0] + row.y * b.rows[1][0] + row.z * b.rows[2][0],
		row.x * b.rows[0][1] + row.y * b.rows[1][1] + row.z * b.rows[2][1],
		row.x * b.rows[0][2] + row.y * b.rows[1][2] + row.z * b.rows[2][2]);
}
__forceinline cS3DMatrix3 operator*(const cS3DMatrix3 &a, const cS3DMatrix3 &b)
{
	return cS3DMatrix3(RowTimesMatrix(a.rows[0], b), RowTimesMatrix(a.rows[1], b), RowTimesMatrix(a.rows[2], b));
}

struct cS3DTransform
{
	enum { kTranslated = 1, kScaled = 2, kRotated = 4 };

	unsigned char changeCount;
	unsigned char flags; // 0 while it is the identity
	cS3DMatrix3 rotation; // +0x04
	cS3DVector3 position; // +0x28
	float scale; // +0x34

	__forceinline cS3DTransform &operator=(const cS3DTransform &o)
	{
		++changeCount;
		rotation = o.rotation;
		position = o.position;
		scale = o.scale;
		flags = o.flags;
		return *this;
	}
	__forceinline cS3DVector3 TransformPoint(const cS3DVector3 &point) const { return rotation * point * scale + position; }
	// the other transform is applied first
	__forceinline void Multiply(const cS3DTransform &o)
	{
		if (o.flags)
		{
			if (flags)
			{
				position = TransformPoint(o.position);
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

class cS3DCamera
{
public:
	const cS3DTransform &GetViewTransform(); // 0x007FFED0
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

class SC4DrawContext
{
public:
	char pad_0x0[0x30];
	cIGZGDriver *mDriver; // 0x30
	char pad_0x34[8];
	cS3DCamera *mCamera; // 0x3c
	char pad_0x40[0x138 - 0x40];
	bool mViewTransformValid; // 0x138, mModelView and the driver hold the plain view transform
	char pad_0x139[3];
	cS3DTransform mModel; // 0x13c
	cS3DTransform mModelView; // 0x174
	float mModelViewMatrix[16]; // 0x1ac, column by column

	void SetModelTransform(const cS3DTransform *transform);
};

// Sets the model transform, multiplies it onto the view transform and loads the product into the driver, column by column.
#pragma code_seg(".text$007D3400")
void SC4DrawContext::SetModelTransform(const cS3DTransform *transform)
{
	if (!mViewTransformValid)
		mModelView = mCamera->GetViewTransform();
	mModel = *transform;
	mModelView.Multiply(*transform);
	float *out = mModelViewMatrix;
	if (mModelView.flags & cS3DTransform::kScaled)
	{
		*out++ = mModelView.rotation.rows[0].x * mModelView.scale;
		*out++ = mModelView.rotation.rows[1].x * mModelView.scale;
		*out++ = mModelView.rotation.rows[2].x * mModelView.scale;
		*out++ = 0.0f;
		*out++ = mModelView.rotation.rows[0].y * mModelView.scale;
		*out++ = mModelView.rotation.rows[1].y * mModelView.scale;
		*out++ = mModelView.rotation.rows[2].y * mModelView.scale;
		*out++ = 0.0f;
		*out++ = mModelView.rotation.rows[0].z * mModelView.scale;
		*out++ = mModelView.rotation.rows[1].z * mModelView.scale;
		*out = mModelView.rotation.rows[2].z * mModelView.scale;
	}
	else
	{
		*out++ = mModelView.rotation.rows[0].x;
		*out++ = mModelView.rotation.rows[1].x;
		*out++ = mModelView.rotation.rows[2].x;
		*out++ = 0.0f;
		*out++ = mModelView.rotation.rows[0].y;
		*out++ = mModelView.rotation.rows[1].y;
		*out++ = mModelView.rotation.rows[2].y;
		*out++ = 0.0f;
		*out++ = mModelView.rotation.rows[0].z;
		*out++ = mModelView.rotation.rows[1].z;
		*out = mModelView.rotation.rows[2].z;
	}
	*++out = 0.0f;
	*++out = mModelView.position.x;
	*++out = mModelView.position.y;
	*++out = mModelView.position.z;
	*++out = 1.0f;
	mDriver->LoadMatrix(mModelViewMatrix);
	mViewTransformValid = false;
}
#pragma code_seg()
// submitted: alfrothull; model claude-opus-5-6
// improves: 007D3400

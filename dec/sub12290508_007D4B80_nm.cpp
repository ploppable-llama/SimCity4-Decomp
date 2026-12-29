typedef unsigned char uint8_t;

struct cS3DVector3
{
	float x;
	float y;
	float z;
	cS3DVector3 &operator=(const cS3DVector3 &other)
	{
		x = other.x;
		y = other.y;
		z = other.z;
		return *this;
	}
};

struct cS3DMatrix3
{
	float m[3][3];
	cS3DMatrix3 &operator=(const cS3DMatrix3 &other)
	{
		m[0][0] = other.m[0][0]; m[0][1] = other.m[0][1]; m[0][2] = other.m[0][2];
		m[1][0] = other.m[1][0]; m[1][1] = other.m[1][1]; m[1][2] = other.m[1][2];
		m[2][0] = other.m[2][0]; m[2][1] = other.m[2][1]; m[2][2] = other.m[2][2];
		return *this;
	}
};

struct cS3DTransform
{
	uint8_t changeCount;
	uint8_t flags;
	cS3DMatrix3 rotation; // +0x04
	cS3DVector3 position; // +0x28
	float scale; // +0x34

	__forceinline cS3DTransform &operator=(const cS3DTransform &other) // codegen-only: cl does not expand it otherwise
	{
		++changeCount;
		rotation = other.rotation;
		position = other.position;
		scale = other.scale;
		flags = other.flags;
		return *this;
	}
};

struct cS3DVector4
{
	float x, y, z, w;
	cS3DVector4() {}
	cS3DVector4(float ax, float ay, float az, float aw) : x(ax), y(ay), z(az), w(aw) {}
	cS3DVector4 &operator=(const cS3DVector4 &o) { x = o.x; y = o.y; z = o.z; w = o.w; return *this; }
	void Set(float ax, float ay, float az, float aw) { (*this)[0] = ax; (*this)[1] = ay; (*this)[2] = az; (*this)[3] = aw; }
	const float &operator[](int i) const
	{
		switch (i)
		{
		case 0: return x;
		case 1: return y;
		case 2: return z;
		default: return w;
		}
	}
	float &operator[](int i) { return i == 0 ? x : i == 1 ? y : i == 2 ? z : w; }
};

class cS3DCamera
{
public:
	const cS3DTransform &GetViewTransform(); // 0x007FFED0
};

class cIGZGDriver
{
public:
#define SLOTS8(n) virtual void s##n##0(); virtual void s##n##1(); virtual void s##n##2(); virtual void s##n##3(); \
	virtual void s##n##4(); virtual void s##n##5(); virtual void s##n##6(); virtual void s##n##7();
	SLOTS8(0) SLOTS8(1) SLOTS8(2) SLOTS8(3) SLOTS8(4)
	virtual void vfn_0xA0();
	virtual void LoadMatrix(const float *matrix); // +0xA4
};

struct cS3DMatrix4;

class SC4DrawContext
{
public:
	void SetModelTransform(const cS3DMatrix4 &model);

	uint8_t pad_0x00[0x30];
	cIGZGDriver *mDriver; // +0x30
	uint8_t pad_0x34[8];
	cS3DCamera *mCamera; // +0x3c
	uint8_t pad_0x40[0xF8];
	bool mViewTransformValid; // +0x138, mModelView and the driver hold the plain view transform
	uint8_t pad_0x139[0x3B];
	cS3DTransform mModelView; // +0x174
	float mModelViewMatrix[16]; // +0x1ac, column by column
};

struct cS3DMatrix4
{
	cS3DVector4 rows[4];

	__forceinline cS3DMatrix4(const cS3DTransform &t) // codegen-only: cl does not expand it otherwise
	{
		rows[0].Set(t.rotation.m[0][0], t.rotation.m[0][1], t.rotation.m[0][2], t.position.x);
		rows[1].Set(t.rotation.m[1][0], t.rotation.m[1][1], t.rotation.m[1][2], t.position.y);
		rows[2].Set(t.rotation.m[2][0], t.rotation.m[2][1], t.rotation.m[2][2], t.position.z);
		rows[3].Set(0.0f, 0.0f, 0.0f, 1.0f);
	}
	__forceinline cS3DMatrix4(const cS3DVector4 &row0, const cS3DVector4 &row1, const cS3DVector4 &row2, const cS3DVector4 &row3) // codegen-only: cl does not expand it otherwise
	{
		rows[0] = row0;
		rows[1] = row1;
		rows[2] = row2;
		rows[3] = row3;
	}
};
// codegen-only: the parentheses round each sum; they change the order in which cl adds the terms
__forceinline cS3DMatrix4 operator*(const cS3DMatrix4 &a, const cS3DMatrix4 &b) // codegen-only: cl does not expand it otherwise
{
	return cS3DMatrix4(
		cS3DVector4(
			(a.rows[0][0] * b.rows[0].x + a.rows[0][1] * b.rows[1].x + a.rows[0][2] * b.rows[2].x + a.rows[0][3] * b.rows[3].x),
			(a.rows[0][0] * b.rows[0].y + a.rows[0][1] * b.rows[1].y + a.rows[0][2] * b.rows[2].y + a.rows[0][3] * b.rows[3].y),
			(a.rows[0][0] * b.rows[0].z + a.rows[0][1] * b.rows[1].z + a.rows[0][2] * b.rows[2].z + a.rows[0][3] * b.rows[3].z),
			(a.rows[0][0] * b.rows[0].w + a.rows[0][1] * b.rows[1].w + a.rows[0][2] * b.rows[2].w + a.rows[0][3] * b.rows[3].w)),
		cS3DVector4(
			(a.rows[1][0] * b.rows[0].x + a.rows[1][1] * b.rows[1].x + a.rows[1][2] * b.rows[2].x + a.rows[1][3] * b.rows[3].x),
			(a.rows[1][0] * b.rows[0].y + a.rows[1][1] * b.rows[1].y + a.rows[1][2] * b.rows[2].y + a.rows[1][3] * b.rows[3].y),
			(a.rows[1][0] * b.rows[0].z + a.rows[1][1] * b.rows[1].z + a.rows[1][2] * b.rows[2].z + a.rows[1][3] * b.rows[3].z),
			(a.rows[1][0] * b.rows[0].w + a.rows[1][1] * b.rows[1].w + a.rows[1][2] * b.rows[2].w + a.rows[1][3] * b.rows[3].w)),
		cS3DVector4(
			(a.rows[2][0] * b.rows[0].x + a.rows[2][1] * b.rows[1].x + a.rows[2][2] * b.rows[2].x + a.rows[2][3] * b.rows[3].x),
			(a.rows[2][0] * b.rows[0].y + a.rows[2][1] * b.rows[1].y + a.rows[2][2] * b.rows[2].y + a.rows[2][3] * b.rows[3].y),
			(a.rows[2][0] * b.rows[0].z + a.rows[2][1] * b.rows[1].z + a.rows[2][2] * b.rows[2].z + a.rows[2][3] * b.rows[3].z),
			(a.rows[2][0] * b.rows[0].w + a.rows[2][1] * b.rows[1].w + a.rows[2][2] * b.rows[2].w + a.rows[2][3] * b.rows[3].w)),
		cS3DVector4(
			(a.rows[3][0] * b.rows[0].x + a.rows[3][1] * b.rows[1].x + a.rows[3][2] * b.rows[2].x + a.rows[3][3] * b.rows[3].x),
			(a.rows[3][0] * b.rows[0].y + a.rows[3][1] * b.rows[1].y + a.rows[3][2] * b.rows[2].y + a.rows[3][3] * b.rows[3].y),
			(a.rows[3][0] * b.rows[0].z + a.rows[3][1] * b.rows[1].z + a.rows[3][2] * b.rows[2].z + a.rows[3][3] * b.rows[3].z),
			(a.rows[3][0] * b.rows[0].w + a.rows[3][1] * b.rows[1].w + a.rows[3][2] * b.rows[2].w + a.rows[3][3] * b.rows[3].w)));
}

// Loads view * model into the driver, column by column. Clears the flag, so that the next call fetches
// the view transform from the camera again.
#pragma code_seg(".text$007D4B80")
void SC4DrawContext::SetModelTransform(const cS3DMatrix4 &model)
{
	if (!mViewTransformValid)
		mModelView = mCamera->GetViewTransform();

	cS3DMatrix4 modelView = cS3DMatrix4(mModelView) * model;

	const float *elements = &modelView.rows[0].x;
	float *out = mModelViewMatrix;
	for (int column = 0; column < 4; ++column)
	{
		for (int row = 0; row < 4; ++row)
			*out++ = elements[row * 4 + column];
	}
	mDriver->LoadMatrix(mModelViewMatrix);
	mViewTransformValid = false;
}
#pragma code_seg()
// submitted: alfrothull; model claude-opus-5-6
// improves: 007D4B80

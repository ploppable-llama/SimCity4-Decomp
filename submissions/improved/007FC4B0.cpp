extern "C" double __cdecl sin(double);
extern "C" double __cdecl cos(double);
#pragma intrinsic(sin, cos)
struct cS3DVector3
{
	float x, y, z;
	cS3DVector3() {}
	cS3DVector3(float x_, float y_, float z_) : x(x_), y(y_), z(z_) {}
	cS3DVector3(const cS3DVector3 &o) : x(o.x), y(o.y), z(o.z) {}
	cS3DVector3 &operator=(const cS3DVector3 &o) { x = o.x; y = o.y; z = o.z; return *this; }
	cS3DVector3 operator-(const cS3DVector3 &o) const { return cS3DVector3(x - o.x, y - o.y, z - o.z); }
	cS3DVector3 operator+(const cS3DVector3 &o) const { return cS3DVector3(x + o.x, y + o.y, z + o.z); }
	cS3DVector3 operator*(float s) const { return cS3DVector3(x * s, y * s, z * s); }
};
// codegen-only: __forceinline on the methods below, tested one by one: plain inline leaves calls in SetRotation
struct Matrix3
{
	float m[3][3];
	cS3DVector3 Column(int i) const { return cS3DVector3(m[0][i], m[1][i], m[2][i]); }
	void SetColumn(int i, const cS3DVector3 &v) { m[0][i] = v.x; m[1][i] = v.y; m[2][i] = v.z; }
	void SetIdentity()
	{
		SetColumn(0, cS3DVector3(1.0f, 0.0f, 0.0f));
		SetColumn(1, cS3DVector3(0.0f, 1.0f, 0.0f));
		SetColumn(2, cS3DVector3(0.0f, 0.0f, 1.0f));
	}
	__forceinline void SetRotation(float x, float y, float z)
	{
		float cosX = (float)cos(x), sinX = (float)sin(x);
		float cosY = (float)cos(y), sinY = (float)sin(y);
		float cosZ = (float)cos(z), sinZ = (float)sin(z);
		float cosXsinY = cosX * sinY, sinXsinY = sinX * sinY;
		m[0][0] = cosZ * cosY; m[0][1] = -(sinZ * cosY); m[0][2] = sinY;
		m[1][0] = sinXsinY * cosZ + sinZ * cosX; m[1][1] = cosZ * cosX - sinXsinY * sinZ; m[1][2] = -(cosY * sinX);
		m[2][0] = sinZ * sinX - cosXsinY * cosZ; m[2][1] = cosXsinY * sinZ + cosZ * sinX; m[2][2] = cosY * cosX;
	}
};
struct cS3DTransform
{
	unsigned char serial;     // +0x0, change counter
	unsigned char flags;      // +0x1: 1 = moved, 2 = scaled, 4 = rotated
	Matrix3 rotation;         // +0x4
	cS3DVector3 position;     // +0x28
	float scale;              // +0x34
	__forceinline void ClearRotation()
	{
		if (flags & 4)
		{
			rotation.SetIdentity();
			flags &= ~4;
			serial++;
		}
	}
	__forceinline void RotateX(float angle)
	{
		float c = (float)cos(angle);
		float s = (float)sin(angle);
		cS3DVector3 up = rotation.Column(1);
		cS3DVector3 front = rotation.Column(2);
		rotation.SetColumn(1, up * c + front * s);
		rotation.SetColumn(2, up * -s + front * c);
		flags |= 4;
		serial++;
	}
	__forceinline void RotateY(float angle)
	{
		float c = (float)cos(angle);
		float s = (float)sin(angle);
		cS3DVector3 side = rotation.Column(0);
		cS3DVector3 front = rotation.Column(2);
		rotation.SetColumn(0, side * c - front * s);
		rotation.SetColumn(2, side * s + front * c);
		flags |= 4;
		serial++;
	}
	__forceinline void RotateZ(float angle)
	{
		float c = (float)cos(angle);
		float s = (float)sin(angle);
		cS3DVector3 side = rotation.Column(0);
		cS3DVector3 up = rotation.Column(1);
		rotation.SetColumn(0, side * c + up * s);
		rotation.SetColumn(1, side * -s + up * c);
		flags |= 4;
		serial++;
	}
	__forceinline void SetRotation(const float *angles)
	{
		rotation.SetRotation(angles[0], angles[1], angles[2]);
		flags |= 4;
		serial++;
	}
};
// TODO(layout): only the transform is known; the class name is a guess
struct AnimatedModel
{
	char pad_0x0[0x38];
	cS3DTransform transform;  // +0x38
	int SetRotation(const float *angles);
};
#pragma code_seg(".text$007FC4B0")
// virtual slot 3; an angle of -100.0f means "keep this axis".
int AnimatedModel::SetRotation(const float *angles)
{
	int axes = 0;
	if (angles[0] != -100.0f) axes = 1;
	if (angles[1] != -100.0f) axes += 2;
	if (angles[2] != -100.0f) axes += 4;
	switch (axes)
	{
	case 1:
		transform.ClearRotation();
		transform.RotateX(angles[0]);
		break;
	case 2:
		transform.ClearRotation();
		transform.RotateY(angles[1]);
		break;
	case 3:
		transform.ClearRotation();
		transform.RotateX(angles[0]);
		transform.RotateY(angles[1]);
		break;
	case 4:
		transform.ClearRotation();
		transform.RotateZ(angles[2]);
		break;
	case 5:
		transform.ClearRotation();
		transform.RotateX(angles[0]);
		transform.RotateZ(angles[2]);
		break;
	case 6:
		transform.ClearRotation();
		transform.RotateY(angles[1]);
		transform.RotateZ(angles[2]);
		break;
	case 7:
		transform.SetRotation(angles);
		break;
	}
	return 0;
}
#pragma code_seg()
// submitted: noratheexplora; model Claude Opus 5.6
// improves: 007FC4B0

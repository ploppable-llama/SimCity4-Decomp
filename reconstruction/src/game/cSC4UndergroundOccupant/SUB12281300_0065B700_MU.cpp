// cSC4UndergroundOccupant: rebuilds the model transform and the matrix of the generated geometry from the
// orientation, the mirror flag and the position of the piece.
#include <math.h>
#include "gzcom.h"

struct cS3DVector3_0065B700
{
	float x, y, z;
	cS3DVector3_0065B700() {}
	cS3DVector3_0065B700(float ax, float ay, float az) : x(ax), y(ay), z(az) {}
	cS3DVector3_0065B700 &operator=(const cS3DVector3_0065B700 &o) { x = o.x; y = o.y; z = o.z; return *this; }
	void Set(float ax, float ay, float az) { x = ax; y = ay; z = az; }
	cS3DVector3_0065B700 operator*(float s) const { return cS3DVector3_0065B700((*this)[0] * s, (*this)[1] * s, (*this)[2] * s); }
	cS3DVector3_0065B700 operator+(const cS3DVector3_0065B700 &o) const { return cS3DVector3_0065B700( x + o.x, y + o.y, z + o.z); }
	cS3DVector3_0065B700 operator-(const cS3DVector3_0065B700 &o) const { return cS3DVector3_0065B700(x - o[0], y - o[1], z - o[2]); }
	float operator[](int i) const { return (&x)[i]; }
	float &operator[](int i) { return (&x)[i]; }
};

struct cS3DVector4_0065B700
{
	float x, y, z, w;
	cS3DVector4_0065B700() {}
	cS3DVector4_0065B700(float ax, float ay, float az, float aw) : x(ax), y(ay), z(az), w(aw) {}
	cS3DVector4_0065B700 &operator=(const cS3DVector4_0065B700 &o) { x = o[0]; y = o[1]; z = o[2]; w = o[3]; return *this; }
	float operator[](int i) const { return (&x)[i]; }
	float &operator[](int i) { return (&x)[i]; }
};

// members as in 005F5510 and 0055E550
// codegen-only: __forceinline on the two RotateY, on two constructors and the assignment of cS3DMatrix4 and on
// the two product operators; each was compiled alone as plain inline: cl then leaves a call, the binary has none.
struct cS3DMatrix3_0065B700
{
	cS3DVector3_0065B700 rows[3];
	void SetIdentity()
	{
		rows[0][0] = 1.0f; rows[1][0] = 0.0f; rows[2][0] = 0.0f;
		rows[0][1] = 0.0f; rows[1][1] = 1.0f; rows[2][1] = 0.0f;
		rows[0][2] = 0.0f; rows[1][2] = 0.0f; rows[2][2] = 1.0f;
	}
	cS3DVector3_0065B700 Column(int i) const { return cS3DVector3_0065B700(rows[0][i], rows[1][i], rows[2][i]); }
	void SetColumn(int i, const cS3DVector3_0065B700 &v) { rows[0][i] = v.x; rows[1][i] = v.y; rows[2][i] = v.z; }
	__forceinline void RotateY(float angle)
	{
		float cosine = (float)cos(angle);
		float sine = (float)sin(angle);
		cS3DVector3_0065B700 side = Column(0);
		cS3DVector3_0065B700 front = Column(2);
		SetColumn(0, side * cosine - front * sine);
		SetColumn(2, side * sine + front * cosine);
	}
};

struct cS3DMatrix4_0065B700;
struct cS3DTransform_0065B700
{
	enum { kTranslated = 1, kScaled = 2, kRotated = 4 };

	unsigned char changeCount;     // +0x00
	unsigned char changeFlags;     // +0x01
	cS3DMatrix3_0065B700 rotation;          // +0x04
	cS3DVector3_0065B700 position;          // +0x28
	float scale;                   // +0x34

	void Reset()
	{
		if (changeFlags)
		{
			rotation.SetIdentity();
			scale = 1.0f;
			position.Set(0.0f, 0.0f, 0.0f);
			changeFlags = 0;
			++changeCount;
		}
	}
	__forceinline void RotateY(float angle)
	{
		rotation.RotateY(angle);
		changeFlags |= kRotated;
		++changeCount;
	}
	inline cS3DMatrix4_0065B700 GetMatrix4() const;
	void SetPosition(const cS3DVector3_0065B700 &newPosition)
	{
		position = newPosition;
		changeFlags |= kTranslated;
		++changeCount;
	}
};

struct cS3DMatrix4_0065B700
{
	cS3DVector4_0065B700 rows[4];
	cS3DMatrix4_0065B700() {}
	void SetRow(int i, float x, float y, float z, float w) { rows[i].x = x; rows[i].y = y; rows[i].z = z; rows[i].w = w; }
	__forceinline cS3DMatrix4_0065B700(const cS3DVector4_0065B700 &row0, const cS3DVector4_0065B700 &row1, const cS3DVector4_0065B700 &row2, const cS3DVector4_0065B700 &row3)
	{
		rows[0] = row0;
		rows[1] = row1;
		rows[2] = row2;
		rows[3] = row3;
	}
	// the rotation and the position of a transform; its scale is not used
	__forceinline cS3DMatrix4_0065B700(const cS3DMatrix3_0065B700 &rotation, const cS3DVector3_0065B700 &position)
	{
		SetRow(0, rotation.rows[0][0], rotation.rows[0][1], rotation.rows[0][2], position[0]);
		SetRow(1, rotation.rows[1][0], rotation.rows[1][1], rotation.rows[1][2], position[1]);
		SetRow(2, rotation.rows[2][0], rotation.rows[2][1], rotation.rows[2][2], position[2]);
		SetRow(3, 0.0f, 0.0f, 0.0f, 1.0f);
	}
	__forceinline cS3DMatrix4_0065B700 &operator=(const cS3DMatrix4_0065B700 &o)
	{
		rows[0] = o.rows[0];
		rows[1] = o.rows[1];
		rows[2] = o.rows[2];
		rows[3] = o.rows[3];
		return *this;
	}
	inline cS3DMatrix4_0065B700 &operator*=(const cS3DMatrix4_0065B700 &m);
	void SetColumn(int i, const cS3DVector4_0065B700 &v) { rows[0][i] = v.x; rows[1][i] = v.y; rows[2][i] = v.z; rows[3][i] = v.w; }
	void SetIdentity()
	{
		rows[0][0] = 1.0f; rows[1][0] = 0.0f; rows[2][0] = 0.0f; rows[3][0] = 0.0f;
		rows[0][1] = 0.0f; rows[1][1] = 1.0f; rows[2][1] = 0.0f; rows[3][1] = 0.0f;
		rows[0][2] = 0.0f; rows[1][2] = 0.0f; rows[2][2] = 1.0f; rows[3][2] = 0.0f;
		rows[0][3] = 0.0f; rows[1][3] = 0.0f; rows[2][3] = 0.0f; rows[3][3] = 1.0f;
	}
};
__forceinline cS3DMatrix4_0065B700 cS3DTransform_0065B700::GetMatrix4() const { return cS3DMatrix4_0065B700(rotation, position); }
// The parentheses round each whole sum belong to the match: without them cl spills one more product.
__forceinline cS3DVector4_0065B700 operator*(const cS3DVector4_0065B700 &row, const cS3DMatrix4_0065B700 &m)
{
	return cS3DVector4_0065B700((row[0] * m.rows[0][0] + row[1] * m.rows[1][0] + row[2] * m.rows[2][0] + row[3] * m.rows[3][0]),
		(row[0] * m.rows[0][1] + row[1] * m.rows[1][1] + row[2] * m.rows[2][1] + row[3] * m.rows[3][1]),
		(row[0] * m.rows[0][2] + row[1] * m.rows[1][2] + row[2] * m.rows[2][2] + row[3] * m.rows[3][2]),
		(row[0] * m.rows[0][3] + row[1] * m.rows[1][3] + row[2] * m.rows[2][3] + row[3] * m.rows[3][3]));
}
__forceinline cS3DMatrix4_0065B700 operator*(const cS3DMatrix4_0065B700 &a, const cS3DMatrix4_0065B700 &b)
{
	return cS3DMatrix4_0065B700(a.rows[0] * b, a.rows[1] * b, a.rows[2] * b, a.rows[3] * b);
}
__forceinline cS3DMatrix4_0065B700 &cS3DMatrix4_0065B700::operator*=(const cS3DMatrix4_0065B700 &m)
{
	*this = *this * m;
	return *this;
}

float GetRotationAngle_0065B700(int orientation);                   // 0x007F6CB0

#define SLOT4(n) virtual void vfn_0x##n##0(); virtual void vfn_0x##n##4(); virtual void vfn_0x##n##8(); virtual void vfn_0x##n##c();
class cISC4NetworkOccupant_0065B700
{
public:
	SLOT4(0) SLOT4(1) SLOT4(2) SLOT4(3) SLOT4(4) SLOT4(5)
	virtual uint8_t GetRotation();                      // +0x60
	virtual bool GetFlip();                             // +0x64
};
class cISC4OccupantPlacement_0065B700
{
public:
	SLOT4(0) SLOT4(1)
	virtual void GetPosition(cS3DVector3_0065B700 *position);       // +0x20
};
// TODO(layout): the members in between belong to cSC4NetworkOccupant, whose
// other fields this function does not touch.
class cSC4UndergroundOccupant_0065B700 : public cISC4NetworkOccupant_0065B700, public cISC4OccupantPlacement_0065B700
{
public:
	void UpdateTransform();

	char pad_0x08[0x64 - 0x8];
	cS3DTransform_0065B700 transform;                               // +0x64
	char pad_0x9c[0x1fc - 0x9c];
	cS3DMatrix4_0065B700 matrix;                                    // +0x1fc
	char pad_0x23c[0x25c - 0x23c];
	float height;                                          // +0x25c
};

#pragma code_seg(".text$0065B700")
void cSC4UndergroundOccupant_0065B700::UpdateTransform()
{
	GetRotation();
	bool mirrored = GetFlip();
	float angle = GetRotationAngle_0065B700(GetRotation());
	transform.Reset();
	transform.RotateY(angle);
	cS3DMatrix4_0065B700 local = transform.GetMatrix4();
	matrix.SetIdentity();
	matrix *= local;
	if (mirrored)
	{
		cS3DMatrix4_0065B700 mirror;
		mirror.SetIdentity();
		mirror.rows[0][0] = -1.0f;
		matrix = mirror * matrix;
	}
	cS3DVector3_0065B700 position;
	GetPosition(&position);
	matrix.SetColumn(3, cS3DVector4_0065B700(position.x, height, position.z, 1.0f));
	transform.SetPosition(cS3DVector3_0065B700(position.x, height, position.z));
}
#pragma code_seg()
// submitted: alfrothull; model claude-opus-5-6

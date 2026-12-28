#include <math.h>

struct cS3DVector3_005D6FF0
{
	float x, y, z;

	cS3DVector3_005D6FF0() {}
	cS3DVector3_005D6FF0(float x_, float y_, float z_) : x(x_), y(y_), z(z_) {}
	float operator[](int i) const { return (&x)[i]; }
	cS3DVector3_005D6FF0 operator-(const cS3DVector3_005D6FF0 &other) const { return cS3DVector3_005D6FF0(x - other.x, y - other.y, z - other.z); }
};

inline float Dot_005D6FF0(const cS3DVector3_005D6FF0 &a, const cS3DVector3_005D6FF0 &b)
{
	return a[0] * b[0] + a[1] * b[1] + a[2] * b[2];
}

inline void Cross_005D6FF0(cS3DVector3_005D6FF0 &result, const cS3DVector3_005D6FF0 &a, const cS3DVector3_005D6FF0 &b)
{
	result.x = a.y * b.z - a.z * b.y;
	result.y = a.z * b.x - a.x * b.z;
	result.z = a.x * b.y - a.y * b.x;
}

// Tests whether the line through origin along direction hits the front or back of the triangle a, b, c; writes the point that is hit when hit is given.
#pragma code_seg(".text$005D6FF0")
bool RayIntersectsTriangle_005D6FF0(const cS3DVector3_005D6FF0 &origin, const cS3DVector3_005D6FF0 &direction, const cS3DVector3_005D6FF0 &a, const cS3DVector3_005D6FF0 &b, const cS3DVector3_005D6FF0 &c, cS3DVector3_005D6FF0 *hit)
{
	cS3DVector3_005D6FF0 edge1(b.x - a.x, b.y - a.y, b.z - a.z);
	cS3DVector3_005D6FF0 edge2(c.x - a.x, c.y - a.y, c.z - a.z);
	cS3DVector3_005D6FF0 normal;
	Cross_005D6FF0(normal, direction, edge2);
	float determinant = Dot_005D6FF0(edge1, normal);
	if ((float)fabs(determinant) < 0.01f)
		return false;

	float inverse = 1.0f / determinant;
	cS3DVector3_005D6FF0 offset = origin - a;
	float u = Dot_005D6FF0(offset, normal) * inverse;
	if (u < 0.0f || u > 1.0f)
		return false;

	cS3DVector3_005D6FF0 cross;
	Cross_005D6FF0(cross, offset, edge1);
	float v = Dot_005D6FF0(direction, cross) * inverse;
	if (v < 0.0f || u + v > 1.0f)
		return false;

	if (hit)
	{
		float distance = Dot_005D6FF0(cross, edge2) * inverse;
		hit->x = origin.x + distance * direction.x;
		hit->y = origin.y + distance * direction.y;
		hit->z = origin.z + distance * direction.z;
	}
	return true;
}
#pragma code_seg()
// submitted: alfrothull; model claude-opus-5-6

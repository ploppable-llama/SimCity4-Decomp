//@@block 0055BB10
// Intersections of the segment from..to with a sphere: returns how many there are (0 to 2), the points in first and second.
#include <math.h>
#pragma intrinsic(sqrt)

struct cS3DVector3
{
	float x, y, z;
	cS3DVector3(float x_, float y_, float z_) : x(x_), y(y_), z(z_) {}
	cS3DVector3(const cS3DVector3 &o) : x(o.x), y(o.y), z(o.z) {}
	cS3DVector3 &operator=(const cS3DVector3 &o) { x = o.x; y = o.y; z = o.z; return *this; }
	cS3DVector3 operator-(const cS3DVector3 &o) const { return cS3DVector3(x - o.x, y - o.y, z - o.z); }
	cS3DVector3 operator+(const cS3DVector3 &o) const { return cS3DVector3(x + o.x, y + o.y, z + o.z); }
	cS3DVector3 operator*(float f) const { return cS3DVector3(x * f, y * f, z * f); }
	float Dot(const cS3DVector3 &o) const { return x * o.x + y * o.y + z * o.z; }
	float LengthSquared() const { return x * x + y * y + z * z; }
};

#pragma code_seg(".text$0055BB10")
char __stdcall FUN_0055bb10(const cS3DVector3 &from, const cS3DVector3 &to, const cS3DVector3 &center, float radius,
	cS3DVector3 &first, cS3DVector3 &second)
{
	char count = 0;
	float t1 = 0.0f;
	float t2 = 0.0f;
	cS3DVector3 offset = from - center;
	cS3DVector3 along = to - from;
	float a = along.LengthSquared();
	float b = along.Dot(offset) * 2.0f;
	float c = offset.LengthSquared() - radius * radius;
	float discriminant = b * b - c * a * 4.0f;
	if (discriminant >= 0.0f)
	{
		float root = (float)sqrt(discriminant);
		t1 = (root - b) / (a * 2.0f);
		t2 = (-b - root) / (a * 2.0f);
		if (t1 >= 0.0f && t1 <= 1.0f)
		{
			count = 1;
			first = along * t1 + from;
		}
		if (t2 >= 0.0f && t2 <= 1.0f)
		{
			second = along * t2 + from;
			if (++count == 1)
				first = second;
		}
	}
	return count;
}
#pragma code_seg()
// submitted: noratheexplora; model Claude Opus 5.6

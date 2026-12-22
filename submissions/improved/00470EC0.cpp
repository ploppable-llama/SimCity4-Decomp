#include <math.h>
#pragma intrinsic(sqrt, fabs)
extern float DAT_00b21640;                            // 0.0f
extern float DAT_00b21660;
extern const float DAT_00b07fb8;                      // 1.0f
struct cS3DVector3
{
	float x, y, z;
	cS3DVector3() : x(DAT_00b21640), y(DAT_00b21640), z(DAT_00b21640) {}
	cS3DVector3(float x_, float y_, float z_) : x(x_), y(y_), z(z_) {}
	cS3DVector3 &operator=(const cS3DVector3 &o) { x = o.x; y = o.y; z = o.z; return *this; }
	cS3DVector3 operator-(const cS3DVector3 &o) const { return cS3DVector3(x - o.x, y - o.y, z - o.z); }
	float Length() const { return sqrtf(x * x + y * y + z * z); }
	void Normalize()
	{
		float inv = DAT_00b07fb8 / Length();
		x *= inv;
		y *= inv;
		z *= inv;
	}
	float Dot(const cS3DVector3 &o) const { return x * o.x + y * o.y + z * o.z; }
};
inline cS3DVector3 Cross(const cS3DVector3 &a, const cS3DVector3 &b)
{
	return cS3DVector3(a.y * b.z - a.z * b.y, a.z * b.x - a.x * b.z, a.x * b.y - a.y * b.x);
}
extern const cS3DVector3 DAT_00b07fbc;                // the up vector
float TwiceArea(const cS3DVector3 *a, const cS3DVector3 *b, const cS3DVector3 *c);   // 0x005D75D0
struct cTerrainTriangle                               // the names are guesses
{
	bool facesUp;                                     // +0x00
	float weight;                                     // +0x04
	int type;                                         // +0x08
	const cS3DVector3 *a, *b, *c;                     // +0x0c
	cS3DVector3 normal;                               // +0x18
	int direction;                                     // +0x24
	cTerrainTriangle(float bias, int type_, const cS3DVector3 *a_, const cS3DVector3 *b_, const cS3DVector3 *c_);
};
#pragma code_seg(".text$00470EC0")
cTerrainTriangle::cTerrainTriangle(float bias, int type_, const cS3DVector3 *a_, const cS3DVector3 *b_, const cS3DVector3 *c_)
	: type(type_), a(a_), b(b_), c(c_)
{
	weight = TwiceArea(a, b, c) + bias;
	normal = Cross(*b - *a, *c - *a);
	normal.Normalize();
	facesUp = normal.Dot(DAT_00b07fbc) > DAT_00b21660;
	direction = fabsf(normal.x) < fabsf(normal.z) ? 1 : 0;
	direction += normal.x < normal.z ? 2 : 0;
}
#pragma code_seg()
// submitted: noratheexplora; model Claude Opus 5.6
// improves: 00470EC0

#include <vector>
#include <math.h>
#pragma intrinsic(sqrt)
// codegen-only: __forceinline on the vector operators and Distance; the original has them all inline
struct cS3DVector3
{
	float x, y, z;
	cS3DVector3() {}
	cS3DVector3(float x_, float y_, float z_) : x(x_), y(y_), z(z_) {}
	__forceinline cS3DVector3 operator-(const cS3DVector3 &o) const { return cS3DVector3(x - o.x, y - o.y, z - o.z); }
	__forceinline cS3DVector3 operator+(const cS3DVector3 &o) const { return cS3DVector3(x + o.x, y + o.y, z + o.z); }
	__forceinline cS3DVector3 operator*(float s) const { return cS3DVector3(x * s, y * s, z * s); }
};
__forceinline float Distance(const cS3DVector3 &p, const cS3DVector3 &q)
{
	float dx = p.x - q.x;
	float dy = p.y - q.y;
	float dz = p.z - q.z;
	return sqrtf(dx * dx + dy * dy + dz * dz);
}
struct cS3DVector2
{
	float x, y;
	cS3DVector2() {}
	cS3DVector2(float x_, float y_) : x(x_), y(y_) {}
	__forceinline cS3DVector2 operator+(const cS3DVector2 &o) const { return cS3DVector2(x + o.x, y + o.y); }
	__forceinline cS3DVector2 operator*(float s) const { return cS3DVector2(x * s, y * s); }
};
struct Triangle { int corner[3]; };
struct cTriangleSplitter
{
	void AddTriangle(const cS3DVector3 *points, const cS3DVector2 *texCoords, const Triangle &triangle, int material);   // 0x5A9820
	void Subdivide(std::vector<cS3DVector3> &points, std::vector<cS3DVector2> &texCoords, const Triangle &triangle, float maxLength, int material);
};
#pragma code_seg(".text$005A9FF0")
void cTriangleSplitter::Subdivide(std::vector<cS3DVector3> &points, std::vector<cS3DVector2> &texCoords, const Triangle &triangle, float maxLength, int material)
{
	const cS3DVector3 &a = points[triangle.corner[0]];
	const cS3DVector3 &b = points[triangle.corner[1]];
	const cS3DVector3 &c = points[triangle.corner[2]];
	float lengths[3] = { Distance(b, a), Distance(c, b), Distance(a, c) };
	int longest;
	if (lengths[0] > lengths[1])
		longest = lengths[0] > lengths[2] ? 0 : 2;
	else
		longest = lengths[1] > lengths[2] ? 1 : 2;
	if (lengths[longest] < maxLength)
	{
		AddTriangle(&points[0], &texCoords[0], triangle, material);
		return;
	}
	int first = triangle.corner[longest];
	int second = triangle.corner[(longest + 1) % 3];
	int third = triangle.corner[(longest + 2) % 3];
	int middle = points.size();
	points.push_back((points[first] + points[second]) * 0.5f);
	texCoords.push_back((texCoords[first] + texCoords[second]) * 0.5f);
	Triangle half1 = { first, middle, third };
	Triangle half2 = { middle, second, third };
	Subdivide(points, texCoords, half1, maxLength, material);
	Subdivide(points, texCoords, half2, maxLength, material);
}
#pragma code_seg()
// submitted: noratheexplora; model Claude Opus 5.6
// improves: 005A9FF0

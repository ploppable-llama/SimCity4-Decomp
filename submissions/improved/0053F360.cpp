#include <math.h>
#include <vector>
#include <hash_map>
#pragma intrinsic(sqrt)
extern const float g_one_b09fe8;     // 0x00B09FE8 (1.0f)
struct cS3DVector3
{
	float x, y, z;
	cS3DVector3() {}
	cS3DVector3(float x_, float y_, float z_) : x(x_), y(y_), z(z_) {}
	cS3DVector3(const cS3DVector3 &o) : x(o.x), y(o.y), z(o.z) {}
	cS3DVector3 &operator=(const cS3DVector3 &o) { x = o.x; y = o.y; z = o.z; return *this; }
	__forceinline cS3DVector3 operator*(float s) const { return cS3DVector3(x * s, y * s, z * s); }
	__forceinline cS3DVector3 operator+(const cS3DVector3 &o) const { return cS3DVector3(x + o.x, y + o.y, z + o.z); }
	__forceinline cS3DVector3 operator-(const cS3DVector3 &o) const { return cS3DVector3(x - o.x, y - o.y, z - o.z); }
	__forceinline float Length() const { return (float)sqrt(z * z + y * y + x * x); }
	__forceinline float Dot(const cS3DVector3 &o) const { return z * o.z + y * o.y + x * o.x; }
	__forceinline void Normalize() { float inverse = g_one_b09fe8 / Length(); x *= inverse; y *= inverse; z *= inverse; }
	__forceinline cS3DVector3 Normalized() const { float inverse = g_one_b09fe8 / Length(); return cS3DVector3(x * inverse, y * inverse, z * inverse); }
};
struct cS3DVector2 { float x, y; cS3DVector2() {} cS3DVector2(float x_, float y_) : x(x_), y(y_) {} };
struct PathEntry { std::vector<cS3DVector3> points; float length; unsigned char flags; };
typedef std::hash_map<unsigned long, PathEntry> PathMap;
bool SegmentsIntersect(const cS3DVector2 &a, const cS3DVector2 &b, const cS3DVector2 &c, const cS3DVector2 &d, cS3DVector2 &hit);   // 0x005D74D0
float Distance(const cS3DVector2 &a, const cS3DVector2 &b);                                                                          // 0x005D76A0
struct cSC4PathInfo
{
	char pad_0x0[0x1c];
	PathMap paths;                       // +0x1c
	bool GetPathIntersection(unsigned long id, const cS3DVector3 &start, const cS3DVector3 &direction, float minDot, cS3DVector3 &outPoint, unsigned long &outID, int &outSegment) const;
};
#pragma code_seg(".text$0053F360")
bool cSC4PathInfo::GetPathIntersection(unsigned long id, const cS3DVector3 &start, const cS3DVector3 &direction, float minDot, cS3DVector3 &outPoint, unsigned long &outID, int &outSegment) const
{
	cS3DVector2 from(start.x, start.z);
	bool found = false;
	float best = 3.4028235e38f;
	cS3DVector3 point = direction * 16.0f * 3.0f;
	point = point + start;
	cS3DVector2 to(point.x, point.z);
	PathMap::const_iterator it;
	it = paths.find(id);
	if (it == paths.end())
		return false;
	cS3DVector3 ownHeading = ((*it).second.points.back() - (*it).second.points.front()).Normalized();
	unsigned long bestID;
	for (it = paths.begin(); it != paths.end(); ++it)
	{
		unsigned long key = (*it).first;
		if (key != id && (key & 0xf0000000) == (id & 0xf0000000) && (key & 0x0f000000) == (id & 0x0f000000))
		{
			const std::vector<cS3DVector3> &points = (*it).second.points;
			cS3DVector3 heading = points.back() - points.front();
			heading.Normalize();
			if (!(heading.Dot(ownHeading) < minDot))
			{
				std::vector<cS3DVector3>::const_iterator next = points.begin();
				cS3DVector3 previous = *next;
				++next;
				for (int segment = 0; next != points.end(); ++next, ++segment)
				{
					cS3DVector3 current = *next;
					cS3DVector2 a(previous.x, previous.z);
					cS3DVector2 b(current.x, current.z);
					cS3DVector2 hit;
					if (SegmentsIntersect(a, b, from, to, hit))
					{
						float distance = Distance(hit, from);
						if (distance < best)
						{
							best = distance;
							point.x = hit.x;
							point.y = start.y;
							point.z = hit.y;
							bestID = key;
							outSegment = segment;
							found = true;
						}
					}
					previous = current;
				}
			}
		}
	}
	if (found)
	{
		outID = bestID;
		outPoint = point;
	}
	return found;
}
#pragma code_seg()
// submitted: noratheexplora; model Claude Opus 5.6
// improves: 0053F360

// Snaps a position to a path: to the point where a line of half length 8 across the path runs through it, or to the
// nearer end of the path. Returns the index of the path's segment, -1 for an empty path.
#include <math.h>
#include <vector>
#pragma intrinsic(sqrt)
struct cS3DVector2
{
	float x, y;
	cS3DVector2() {}
	cS3DVector2(float ax, float ay) : x(ax), y(ay) {}
};
struct cS3DVector3
{
	float x, y, z;
	float &operator[](int i) { return (&x)[i]; }
	cS3DVector3() {}
	cS3DVector3(float ax, float ay, float az) : x(ax), y(ay), z(az) {}
	cS3DVector3(const cS3DVector3 &o) : x(o.x), y(o.y), z(o.z) {}
	cS3DVector3 &operator=(const cS3DVector3 &o) { x = o.x; y = o.y; z = o.z; return *this; }
	cS3DVector3 operator-(const cS3DVector3 &o) const { return cS3DVector3(x - o.x, y - o.y, z - o.z); }
	float LengthSquared() const { float sum = z * z; sum += y * y; sum += x * x; return sum; }
	double Length() const { return sqrt(LengthSquared()); }
};
typedef std::vector<cS3DVector3> cPathPoints;
bool LinesIntersect2D(const cS3DVector2 &start1, const cS3DVector2 &end1, const cS3DVector2 &start2, const cS3DVector2 &end2, cS3DVector2 &point);   // 0x005D74D0
float Distance(const cS3DVector2 &a, const cS3DVector2 &b);        // 0x005D6FC0
class cSC4PathInfo
{
public:
	int SnapPointToPath(cS3DVector3 &position, const cPathPoints *path) const;
};
#pragma code_seg(".text$0053D2E0")
int cSC4PathInfo::SnapPointToPath(cS3DVector3 &position, const cPathPoints *path) const
{
	if (!path || path->empty())
		return -1;
	cPathPoints::const_iterator point = path->begin();
	cS3DVector3 previous(*point);
	int index = 0;
	cS3DVector2 lineStart, lineEnd, segmentStart, segmentEnd, crossing;
	bool found = false;
	for (++point; point != path->end(); ++point, ++index)
	{
		cS3DVector3 step(*point - previous);
		float stepX = step.x;
		float stepZ = step[2];	// (scale * x, but z * scale in the binary; member for x and index for z found by trying)
		float lengthSquared = step.LengthSquared();
		if (lengthSquared > 0.0f)
		{
			float scale = 8.0f / sqrt(lengthSquared);
			stepX *= scale;
			stepZ *= scale;
		}
		lineStart.x = position[0] + stepZ;
		lineStart.y = position[2] - stepX;
		lineEnd.x = position[0] - stepZ;
		lineEnd.y = position[2] + stepX;
		segmentStart.x = previous.x;
		segmentStart.y = previous.z;
		segmentEnd.x = point->x;
		segmentEnd.y = point->z;
		if (LinesIntersect2D(lineStart, lineEnd, segmentStart, segmentEnd, crossing))
		{
			position[0] = crossing.x;
			position[2] = crossing.y;
			float segmentLength = Distance(segmentStart, segmentEnd);
			float crossingLength = Distance(segmentStart, crossing);
			float part = segmentLength < 0.0001f ? 0.0f : crossingLength / segmentLength;
			position[1] = (point->y - previous.y) * part + previous.y;
			found = true;
			break;
		}
		previous = *point;
	}
	if (!found)
	{
		cS3DVector3 delta(position - path->front());
		float start = delta.LengthSquared();
		delta = position - path->back();
		float end = delta.LengthSquared();
		if (sqrt(start) <= sqrt(end))
		{
			position = path->front();
			index = 0;
		}
		else
		{
			position = path->back();
			index = path->size() - 2;
		}
	}
	return index;
}
#pragma code_seg()

// submitted: noratheexplora; model Claude Opus 5.6

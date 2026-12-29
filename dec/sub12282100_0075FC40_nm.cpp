#include <vector>
#include <math.h>
#pragma intrinsic(sin, sqrt)
struct cS3DVector3 { float x, y, z; };
struct cS3DVector2 { float x, y; };
extern float *DAT_00b4d560;     // distance of the outer edge from the curve, by lightingIndex
extern float *DAT_00b4d56c;     // distance of the inner edge from the curve, by lightingIndex
extern float DAT_00b0d7c8;
class cSTEWaterRipple
{
public:
	void ComputeSplinePoints(const std::vector<cS3DVector2> &points, int i, float t);
private:
	char pad_0x00[0x40];
	int lightingIndex;        // +0x40
	int pad_0x44;
	cS3DVector3 outer;        // +0x48
	char pad_0x54[0xc];
	cS3DVector3 inner;        // +0x60
	char pad_0x6c[0x18];
	float mAmplitude;         // +0x84
	float mPhase;             // +0x88
};
// The two edges of the ripple at t in segment i (points i to i + 3) of a uniform cubic B-spline; a sine moves the outer one.
#pragma code_seg(".text$0075FC40")
void cSTEWaterRipple::ComputeSplinePoints(const std::vector<cS3DVector2> &points, int i, float t)
{
	float b0 = (((3.0f - t) * t - 3.0f) * t + 1.0f) * (1.0f / 6.0f);
	float b1 = ((3.0f * t - 6.0f) * t * t + 4.0f) * (1.0f / 6.0f);
	float b2 = (((3.0f - 3.0f * t) * t + 3.0f) * t + 1.0f) * (1.0f / 6.0f);
	float b3 = t * t * t * (1.0f / 6.0f);
	float d0 = ((2.0f - t) * t - 1.0f) * 0.5f;
	float d1 = (3.0f * t - 4.0f) * t * 0.5f;
	float d2 = ((2.0f - 3.0f * t) * t + 1.0f) * 0.5f;
	float d3 = t * t * 0.5f;
	float x, y;
	cS3DVector2 direction;
	x = b2 * points[i + 2].x;
	x += b1 * points[i + 1].x;
	x += b3 * points[i + 3].x;
	x += b0 * points[i].x;
	y = b0 * points[i].y + b1 * points[i + 1].y + b2 * points[i + 2].y + b3 * points[i + 3].y;
	direction.x = d2 * points[i + 2].x + d1 * points[i + 1].x;
	direction.x += d3 * points[i + 3].x + d0 * points[i].x;
	direction.y = d0 * points[i].y + d1 * points[i + 1].y + d2 * points[i + 2].y + d3 * points[i + 3].y;
	float scale = DAT_00b0d7c8 / sqrtf(direction.x * direction.x + direction.y * direction.y);
	direction.x *= scale;
	direction.y *= scale;
	float offset = (float)sin(mPhase) * mAmplitude + DAT_00b4d560[lightingIndex];
	mPhase += 0.1f;
	outer.x = x + offset * direction.y;
	outer.z = y - offset * direction.x;
	inner.x = x - direction.y * DAT_00b4d56c[lightingIndex];
	inner.z = y + direction.x * DAT_00b4d56c[lightingIndex];
}
#pragma code_seg()
// submitted: alfrothull; model claude-opus-5-6
// improves: 0075FC40

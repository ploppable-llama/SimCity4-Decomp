// Fixes the draft: it pushed the wrong points (left/right mixed, the third
// pair reused stale values) and copied whole vectors and the random generator
// into dead locals. Here: a start point, then three left/right pairs that step
// along the direction, each offset sideways by a random amount.
#include <vector>
#include <math.h>
#pragma intrinsic(sin, cos)

struct Q267_007C61A0   // 2-D point (integrated vector instance)
{
	float x, y;
	void SetAngle(double a) { x = (float)cos(a); y = (float)sin(a); }
	Q267_007C61A0() {}
	Q267_007C61A0(float ax, float ay) : x(ax), y(ay) {}
	Q267_007C61A0 operator*(float s) const { return Q267_007C61A0(x * s, y * s); }
	Q267_007C61A0 operator+(const Q267_007C61A0 &o) const { return Q267_007C61A0(x + o.x, y + o.y); }
	Q267_007C61A0 &operator+=(const Q267_007C61A0 &o) { x += o.x; y += o.y; return *this; }
	Q267_007C61A0 &operator-=(const Q267_007C61A0 &o) { x -= o.x; y -= o.y; return *this; }
};
typedef Q267_007C61A0 Point2;

class cRZRandom
{
public:
	double RandomDoubleRangeUniform(double lo, double hi);
};
extern cRZRandom DAT_00b22ae8;
extern bool DAT_00b22ad9;          // start angle chosen
extern float DAT_00b22adc;         // start angle
extern float DAT_00b22b40;         // angle spread
extern const float DAT_00b0a1a0;   // sideways jitter

// TODO(layout): only the members this function uses
struct MObj
{
	char pad_0x00[0x28];
	Point2 pos;
	float width;
	char pad_0x34[0x40 - 0x34];
	Point2 dir;
	std::vector<Point2> left;
	std::vector<Point2> right;

	void Gen();
};

#pragma code_seg(".text$00576640")
void MObj::Gen()
{
	if (!DAT_00b22ad9)
	{
		DAT_00b22adc = (float)DAT_00b22ae8.RandomDoubleRangeUniform(0.0, 3.14159265f);
		DAT_00b22ad9 = true;
	}
	float base = DAT_00b22adc;
	double angle = DAT_00b22ae8.RandomDoubleRangeUniform(-DAT_00b22b40, DAT_00b22b40) + base;
	dir.SetAngle(angle);
	Point2 perp;
	perp.x = -dir.y;
	perp.y = dir.x;
	float step = (width + 1.0f) * 0.33333334f;
	Point2 l = pos;
	Point2 r = l;
	Point2 side = dir * step;
	left.push_back(pos);
	right.push_back(pos);

	float offL = (float)DAT_00b22ae8.RandomDoubleRangeUniform(-DAT_00b0a1a0, DAT_00b0a1a0);
	float offR = -offL;
	l -= side;
	r += side;
	left.push_back(perp * offL + l);
	right.push_back(perp * offR + r);

	offL = (float)DAT_00b22ae8.RandomDoubleRangeUniform(-DAT_00b0a1a0, DAT_00b0a1a0);
	offR = (float)DAT_00b22ae8.RandomDoubleRangeUniform(-DAT_00b0a1a0, DAT_00b0a1a0);
	l -= side;
	r += side;
	left.push_back(perp * offL + l);
	right.push_back(perp * offR + r);

	offL = (float)DAT_00b22ae8.RandomDoubleRangeUniform(-DAT_00b0a1a0, DAT_00b0a1a0);
	offR = (float)DAT_00b22ae8.RandomDoubleRangeUniform(-DAT_00b0a1a0, DAT_00b0a1a0);
	l -= side;
	r += side;
	left.push_back(perp * offL + l);
	right.push_back(perp * offR + r);
}
#pragma code_seg()
// submitted: noratheexplora
// improves: 00576640

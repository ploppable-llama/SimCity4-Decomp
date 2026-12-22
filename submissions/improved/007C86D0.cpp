#include <vector>
#include <list>
#include <algorithm>
extern "C" double __cdecl sin(double);
#pragma intrinsic(sin)
extern const float gDefaultFloat;                      // 0xB4E1F8, fill value of a default vector
struct cS3DVector2
{
	float x, y;
	explicit cS3DVector2(float fill = gDefaultFloat) : x(fill), y(fill) {}
	cS3DVector2(float px, float py) : x(px), y(py) {}
	cS3DVector2(const cS3DVector2 &o) : x(o.x), y(o.y) {}
	cS3DVector2 &operator=(const cS3DVector2 &o) { x = o.x; y = o.y; return *this; }
	cS3DVector2 &operator+=(const cS3DVector2 &o) { x += o.x; y += o.y; return *this; }
};
inline cS3DVector2 operator+(const cS3DVector2 &a, const cS3DVector2 &b) { return cS3DVector2(a.x + b.x, a.y + b.y); }
inline cS3DVector2 operator*(const cS3DVector2 &a, float s) { return cS3DVector2(a.x * s, a.y * s); }
inline cS3DVector2 operator*(const cS3DVector2 &a, const cS3DVector2 &b) { return cS3DVector2(a.x * b.x, a.y * b.y); }
struct cRZRandom                                       // 0xB4E240
{
	void Seed(unsigned int seed);                      // 0x913667
	double RandomDoubleRangeUniform(double low, double high);   // 0x913761
};
extern cRZRandom gShakeRandom;
extern std::vector<cS3DVector2> gRandomShake;          // 0xB4E224
extern std::vector<cS3DVector2> gSineShake;            // 0xB4E230

inline int RoundToInt(float value)
{
	float biased = value + 12582912.0f;
	return *reinterpret_cast<int *>(&biased) - 0x4b400000;
}
inline int RoundDown(float value)
{
	int index = RoundToInt(value - 0.5f);
	if (value == (float)(index + 1))
		index = index + 1;
	return index;
}
// linear interpolation in a curve of equally spaced values, t from 0 to 1
// codegen-only: __forceinline, the original has all four calls expanded in UpdateShake
template <class V, class C> __forceinline V SampleCurve(const C &curve, float t)
{
	unsigned int last = curve.size() - 1;
	if (last == 0)
		return curve[0];
	float position = (float)last * t;
	unsigned int index = RoundDown(position);
	float fraction = position - (float)index;
	if (fraction > 0.0f)
		return Interpolate(curve[index], curve[index + 1], fraction);
	return curve[index];
}
inline cS3DVector2 Interpolate(const cS3DVector2 &from, const cS3DVector2 &to, float fraction) { return from * (1.0f - fraction) + to * fraction; }

struct tCurveValue                                     // element of the strength and speed curves
{
	float value;
	operator float() const { return value; }
};
void *RZSTLAlloc(unsigned int size);                    // 0x90CF54
void RZSTLFree(void *block);                            // 0x90CF63
struct tCopyTag { tCopyTag() {} };
tCurveValue *CopyCurveValues(const tCurveValue *first, const tCurveValue *last, tCurveValue *result, const tCopyTag &tag, int *distance);   // 0x48C980
// codegen-only: a std::vector written out, because cl leaves the copy constructor of the library class as a call here,
// while the original has it expanded
struct tCurve
{
	tCurveValue *first, *last, *limit;
	__forceinline tCurve(const tCurve &other)
	{
		unsigned int count = other.size();
		first = Allocate(count);
		last = CopyCurveValues(other.first, other.last, first, tCopyTag(), 0);
		limit = first + count;
	}
	~tCurve() { if (first) RZSTLFree(first); }
	unsigned int size() const { return last - first; }
	const tCurveValue &operator[](unsigned int index) const { return first[index]; }
	static tCurveValue *Allocate(unsigned int count) { return count ? static_cast<tCurveValue *>(RZSTLAlloc(count * sizeof(tCurveValue))) : 0; }
};
inline float Interpolate(const tCurveValue &from, const tCurveValue &to, float fraction) { return (to.value - from.value) * fraction + from.value; }

struct tShakeDescription
{
	// codegen-only: __forceinline copy constructor, the original has the member copies expanded
	__forceinline tShakeDescription(const tShakeDescription &other)
		: duration(other.duration), fadeOut(other.fadeOut), strength(other.strength), speed(other.speed), aspect(other.aspect), type(other.type), key(other.key) {}
	float duration;                                    // node +0x1c
	float fadeOut;                                     // node +0x20
	tCurve strength;                                   // node +0x24
	tCurve speed;                                      // node +0x30
	float aspect;                                      // node +0x3c
	int type;                                          // node +0x40, 0 random, 1 sine
	int key;                                           // node +0x44
};
struct tShake
{
	float startTime;                                   // node +0x8
	float phase;                                       // node +0xc
	bool positional;                                   // node +0x10
	float x, z;                                        // node +0x14
	tShakeDescription description;
};
struct cShakeTimer { void GetTime(float *seconds); };  // 0x890377
struct cZoomState { char pad_0x0[0x14]; int zoomLevel; };
struct cCameraState { char pad_0x0[0x134]; float distance; };
struct cViewState { char pad_0x0[0x3dc]; float x, y, z; };
class cSC43DRender
{
public:
	char pad_0x0[0x8c];
	cCameraState *camera;                              // +0x8c
	char pad_0x90[0x84];
	cViewState *view;                                  // +0x114
	char pad_0x118[4];
	cZoomState *zoom;                                  // +0x11c
	char pad_0x120[0x114];
	std::list<tShake> shakes;                          // +0x234
	char pad_0x238[8];
	cShakeTimer timer;                                 // +0x240
	char pad_0x241[0x17];
	int shakeX, shakeY;                                // +0x258
	float lastShakeTime;                               // +0x260
	void UpdateShake();
};
#pragma code_seg(".text$007C86D0")
void cSC43DRender::UpdateShake()
{
	if (gRandomShake.empty())
	{
		gShakeRandom.Seed(0x58);
		for (int i = 0; i < 64; ++i)
		{
			float x = (float)gShakeRandom.RandomDoubleRangeUniform(-10.0, 10.0);
			gRandomShake.push_back(cS3DVector2(x, (float)gShakeRandom.RandomDoubleRangeUniform(-10.0, 10.0)));
		}
		for (unsigned int i = 0; i < 64; ++i)
			gSineShake.push_back(cS3DVector2(0.0f, (float)sin((float)i * 0.09817477f) * 10.0f));
	}
	shakeX = 0;
	shakeY = 0;
	if (shakes.empty())
		return;
	int zoomSteps = 4 - zoom->zoomLevel;
	float centerX = view->x;
	float centerZ = view->z;
	float range = camera->distance * 640.0f;
	float falloff = 1.0f / (range * range);
	float now;
	timer.GetTime(&now);
	float elapsed = now - lastShakeTime;
	lastShakeTime = now;
	cS3DVector2 total;
	std::list<tShake>::iterator it = shakes.begin();
	while (it != shakes.end())
	{
		std::list<tShake>::iterator current = it;
		++it;
		float age = now - current->startTime;
		if (age > current->description.duration)
		{
			shakes.erase(current);
			continue;
		}
		tShakeDescription description = current->description;
		float strength = 1.0f;
		if (current->positional)
		{
			float dx = current->x - centerX;
			float dz = current->z - centerZ;
			strength = 1.0f - (dx * dx + dz * dz) * falloff;
			if (strength < 0.0f)
				continue;
		}
		float t = age / description.duration;
		strength *= SampleCurve<float>(description.strength, t);
		cS3DVector2 scale(strength / description.aspect, strength * description.aspect);
		current->phase += SampleCurve<float>(description.speed, t) * std::min(elapsed, age);
		float position = current->phase / (float)gRandomShake.size();
		float cycle = position - (float)RoundDown(position);
		if (description.type == 0)
		{
			cS3DVector2 offset = SampleCurve<cS3DVector2>(gRandomShake, cycle);
			total += offset * scale;
		}
		else if (description.type == 1)
		{
			cS3DVector2 offset = SampleCurve<cS3DVector2>(gSineShake, cycle);
			total += offset * scale;
		}
	}
	float zoomScale = 1.0f;
	for (int i = 0; i < zoomSteps; ++i)
		zoomScale *= 0.6f;
	total.x *= zoomScale;
	total.y *= zoomScale;
	shakeX = RoundToInt(total.x);
	shakeY = RoundToInt(total.y);
}
#pragma code_seg()







// submitted: noratheexplora; model Claude Opus 5.6
// improves: 007C86D0

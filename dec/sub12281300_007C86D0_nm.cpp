#include <vector>
#include <list>
#include <algorithm>
extern "C" double __cdecl sin(double);
#pragma intrinsic(sin)
// One component of a vector: a float with its own assignment (inferred; the binary keeps the by-value copy of the fill
// value on the stack, which a plain float never does; same in 007CC290, 005A8ED0, 005EE360).
struct cVectorComponent
{
	float value;
	cVectorComponent() {}
	cVectorComponent &operator=(const cVectorComponent &other) { value = other.value; return *this; }
};
extern cVectorComponent DAT_00b4e1f8; // fill value of an unset vector component
struct cS3DVector2
{
	cVectorComponent component[2];
	cS3DVector2() { Fill(DAT_00b4e1f8); }
	cS3DVector2(float x, float y) { component[0].value = x; component[1].value = y; }
	void Fill(cVectorComponent value)
	{
		component[0] = value;
		component[1] = value;
	}
	float &X() { return component[0].value; }
	float &Y() { return component[1].value; }
	float X() const { return component[0].value; }
	float Y() const { return component[1].value; }
	cS3DVector2(const cS3DVector2 &other) { component[0] = other.component[0]; component[1] = other.component[1]; }
	cS3DVector2 &operator=(const cS3DVector2 &other) { component[0] = other.component[0]; component[1] = other.component[1]; return *this; }
};
inline cS3DVector2 operator+(const cS3DVector2 &a, const cS3DVector2 &b) { return cS3DVector2(a.X() + b.X(), a.Y() + b.Y()); }
inline cS3DVector2 operator*(const cS3DVector2 &a, float scale)
{
	cS3DVector2 result(0.0f, 0.0f);
	result.X() = a.X() * scale;
	result.Y() = a.Y() * scale;
	return result;
}
inline cS3DVector2 operator*(const cS3DVector2 &a, const cS3DVector2 &b)
{
	cS3DVector2 result(0.0f, 0.0f);
	result.X() = a.X() * b.X();
	result.Y() = a.Y() * b.Y();
	return result;
}

struct cRZRandom // 0x00B4E240
{
	void Seed(unsigned int seed); // 0x00913667
	double RandomDoubleRangeUniform(double low, double high); // 0x00913761
};
extern cRZRandom gShakeRandom;
extern std::vector<cS3DVector2> gRandomShake; // 0x00B4E224
extern std::vector<cS3DVector2> gSineShake; // 0x00B4E230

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

struct tCurveValue // element of the strength and speed curves
{
	float value;
	operator float() const { return value; }
};
void *RZSTLAlloc(unsigned int size); // 0x0090CF54
void RZSTLFree(void *block); // 0x0090CF63
struct tCopyTag { tCopyTag() {} };
tCurveValue *CopyCurveValues(const tCurveValue *first, const tCurveValue *last, tCurveValue *result, const tCopyTag &tag, int *distance); // 0x0048C980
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
	float duration; // node +0x1c
	float fadeOut; // node +0x20
	tCurve strength; // node +0x24
	tCurve speed; // node +0x30
	float aspect; // node +0x3c
	int type; // node +0x40, 0 random, 1 sine
	int key; // node +0x44
};

struct tShake
{
	float startTime; // node +0x8
	float phase; // node +0xc
	bool positional; // node +0x10
	float x, z; // node +0x14
	tShakeDescription description;
};

struct cShakeTimer { void GetTime(float *seconds); }; // 0x00890377
struct cZoomState { char pad_0x0[0x14]; int zoomLevel; };

struct cSC4CameraControl { char pad_0x0[0x134]; float unitsPerPixel; };

struct cS3DVector3 { float x, y, z; };
struct SC4ViewUtilities { char pad_0x0[0x3dc]; cS3DVector3 terrainCentre; };

class cSC43DRender
{
public:
	char pad_0x0[0x8c];
	cSC4CameraControl *cameraControl; // +0x8c
	char pad_0x90[0x84];
	SC4ViewUtilities *viewUtilities; // +0x114
	char pad_0x118[4];
	cZoomState *zoom; // +0x11c
	char pad_0x120[0x114];
	std::list<tShake> shakes; // +0x234
	char pad_0x238[8];
	cShakeTimer timer; // +0x240
	char pad_0x241[0x17];
	int shakeX, shakeY; // +0x258
	float lastShakeTime; // +0x260

	void UpdateShake();
};

// Camera shake: moves the view by the sum of the running shakes, each following a random or a sine path.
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
	float centerX = viewUtilities->terrainCentre.x;
	float centerZ = viewUtilities->terrainCentre.z;
	float range = cameraControl->unitsPerPixel * 640.0f; // world size of 640 pixels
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
		cS3DVector2 scale;
		scale.X() = strength / description.aspect;
		scale.Y() = strength * description.aspect;
		current->phase += SampleCurve<float>(description.speed, t) * std::min(elapsed, age);
		float position = current->phase / (float)gRandomShake.size();
		float cycle = position - (float)RoundDown(position);
		if (description.type == 0)
			total = total + SampleCurve<cS3DVector2>(gRandomShake, cycle) * scale;
		else if (description.type == 1)
			total = total + SampleCurve<cS3DVector2>(gSineShake, cycle) * scale;
	}
	float zoomScale = 1.0f;
	for (int i = 0; i < zoomSteps; ++i)
		zoomScale *= 0.6f;
	total.X() *= zoomScale;
	total.Y() *= zoomScale;
	shakeX = RoundToInt(total.X());
	shakeY = RoundToInt(total.Y());
}
#pragma code_seg()
// submitted: alfrothull; model claude-opus-5-6
// improves: 007C86D0

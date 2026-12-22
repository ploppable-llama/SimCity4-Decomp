#include <vector>
#include <string>
#include <math.h>
#include "cRZString.h"
#pragma intrinsic(sqrt)
extern const float gVectorZero;                       // 0xB22CC0
extern const float gVectorOne;                        // 0xB0A508
struct cS3DVector3
{
	float x, y, z;
	cS3DVector3() : x(gVectorZero), y(gVectorZero), z(gVectorZero) {}
	cS3DVector3(float x_, float y_, float z_) : x(x_), y(y_), z(z_) {}
	cS3DVector3(const cS3DVector3 &o) : x(o.x), y(o.y), z(o.z) {}
	cS3DVector3 &operator=(const cS3DVector3 &o) { x = o.x; y = o.y; z = o.z; return *this; }
	cS3DVector3 operator-(const cS3DVector3 &o) const { return cS3DVector3(x - o.x, y - o.y, z - o.z); }
	cS3DVector3 operator+(const cS3DVector3 &o) const { return cS3DVector3(x + o.x, y + o.y, z + o.z); }
	cS3DVector3 operator*(float s) const { return cS3DVector3(x * s, y * s, z * s); }
	cS3DVector3 &operator*=(float s) { x *= s; y *= s; z *= s; return *this; }
	float LengthSquared() const { return x * x + y * y + z * z; }
	float Length() const { return (float)sqrt(LengthSquared()); }
	cS3DVector3 Normalized() const { return *this * (gVectorOne / Length()); }
	// codegen-only: __forceinline (tested: plain inline leaves two calls)
	__forceinline float Normalize()   // returns the old length
	{
		float length = 0.0f;
		float lengthSquared = z * z + y * y + x * x;
		if (lengthSquared > 0.0f)
		{
			length = (float)sqrt(lengthSquared);
			*this *= gVectorOne / length;
		}
		return length;
	}
};
struct cS3DBox
{
	cS3DVector3 low, high;
	cS3DBox() {}
	cS3DBox(const cS3DVector3 &low_, const cS3DVector3 &high_) : low(low_), high(high_) {}
};
struct FloatRange { float first, last; FloatRange() {} FloatRange(float a, float b) : first(a), last(b) {} };
// codegen-only: explicit specialisation declared without a body, because the original calls this instantiation out of line
namespace std
{
template <> float *vector<float>::erase(float *first, float *last);   // 0x464180
}
typedef std::vector<cRZString> ArgumentList;
typedef std::vector<unsigned long> ArgumentIndices;
// codegen-only: the same for the end-of-storage holder of the string vector
namespace std
{
template <> _STLP_alloc_proxy<cRZString *, cRZString, allocator<cRZString> >::_STLP_alloc_proxy(const allocator<cRZString> &allocator, cRZString *value);   // 0x423260
}
// the game's vector takes the fill value of resize by reference (0x464130)
struct FloatVector : public std::vector<float>
{
	void resize(size_t count, const float &value = 0.0f);
};
struct cParseError                                    // vptr, code, cRZString
{
	char data[0x1c];
	cParseError(const char *format, ...);             // 0x67A250
};
__declspec(noreturn) void __stdcall ThrowException(void *object, const void *throwInfo);   // 0x9EF84F
extern const char gParseErrorThrowInfo[];             // 0xB024F4
bool FindSwitch(ArgumentIndices *out, ArgumentList *arguments, const char *name, uint32_t minimumCount);   // 0x67A7D0
float ParseFloat(const cRZString &text);              // 0x67BBA0
uint32_t ParseUnsigned(const cRZString &text);        // 0x67BC70
cS3DVector3 ParseVector3(const cRZString &text);      // 0x67C060
FloatRange ParseRange(const ArgumentList &arguments, const ArgumentIndices &indices);   // 0x5965B0
bool SplitVector(ArgumentList *parts, const cRZString &text);                           // 0x67B3B0
extern ArgumentIndices gIndices;                      // 0xB22D2C
// TODO(layout): only the members used here are known
struct cParticleDescription
{
	char pad_0x000[0xf0];
	uint32_t flags;              // +0x0F0
	char pad_0x0f4[0x10];
	float cycleLength;           // +0x104
	int cycleCount;              // +0x108
	char pad_0x10c[4];
	FloatRange delay;            // +0x110
	FloatRange trigger;          // +0x118
	cS3DBox direction;           // +0x120
	float speedMin, speedMax;    // +0x138
	char pad_0x140[0x38];
	FloatVector rate;            // +0x178
};
class cParticleEmitCommand
{
public:
	virtual void vfn_0x00(); virtual void vfn_0x04(); virtual void vfn_0x08();
	virtual void Parse(ArgumentList &arguments, cParticleDescription &particle);   // +0xC
};
#pragma code_seg(".text$0059C280")
void cParticleEmitCommand::Parse(ArgumentList &arguments, cParticleDescription &particle)
{
	if (FindSwitch(&gIndices, &arguments, "inject", 1))
	{
		particle.rate.resize(1);
		particle.rate[0] = ParseFloat(arguments[gIndices[0]]);
		particle.flags |= 2;
	}
	else if (FindSwitch(&gIndices, &arguments, "rate", 1))
	{
		particle.rate.clear();
		for (unsigned i = 0; i < gIndices.size(); ++i)
			particle.rate.push_back(ParseFloat(arguments[gIndices[i]]));
	}
	if (FindSwitch(&gIndices, &arguments, "loop", 1))
	{
		particle.cycleLength = ParseFloat(arguments[gIndices[0]]);
		if (gIndices.size() > 1)
			particle.cycleCount = ParseUnsigned(arguments[gIndices[1]]);
	}
	if (FindSwitch(&gIndices, &arguments, "single", 0))
	{
		if (gIndices.size() > 0)
			particle.cycleLength = ParseFloat(arguments[gIndices[0]]);
		else
			particle.cycleLength = 0.001f;
		particle.cycleCount = 1;
	}
	if (FindSwitch(&gIndices, &arguments, "sustain", 0))
		particle.flags |= 8;
	if (FindSwitch(&gIndices, &arguments, "scale", 0))
		particle.flags |= 0x80000;
	if (FindSwitch(&gIndices, &arguments, "areaScale", 0))
		particle.flags |= 0x100000;
	if (FindSwitch(&gIndices, &arguments, "volumeScale", 0))
		particle.flags |= 0x200000;
	if (FindSwitch(&gIndices, &arguments, "delay", 1))
		particle.delay = ParseRange(arguments, gIndices);
	if (FindSwitch(&gIndices, &arguments, "trigger", 1) || FindSwitch(&gIndices, &arguments, "retrigger", 1))
		particle.trigger = ParseRange(arguments, gIndices);
	if (FindSwitch(&gIndices, &arguments, "velocity", 1))
	{
		float speed = 1.0f;
		float spread = 0.0f;
		cS3DVector3 direction;
		direction = ParseVector3(arguments[gIndices[0]]);
		if (gIndices.size() > 1)
			speed = ParseFloat(arguments[gIndices[1]]);
		if (gIndices.size() > 2)
			spread = ParseFloat(arguments[gIndices[2]]);
		cS3DVector3 unit = direction.Normalized();
		particle.direction.low.x = unit.x - spread;
		particle.direction.low.y = unit.y - spread;
		particle.direction.low.z = unit.z - spread;
		particle.direction.high.x = unit.x + spread;
		particle.direction.high.y = unit.y + spread;
		particle.direction.high.z = unit.z + spread;
		particle.speedMin = (1.0f - spread) * speed;
		particle.speedMax = (spread + 1.0f) * speed;
	}
	if (FindSwitch(&gIndices, &arguments, "speed", 1))
	{
		float spread = 0.0f;
		float speed = ParseFloat(arguments[gIndices[0]]);
		if (gIndices.size() > 1)
			spread = ParseFloat(arguments[gIndices[1]]);
		particle.speedMin = speed - spread;
		particle.speedMax = spread + speed;
	}
	if (FindSwitch(&gIndices, &arguments, "dir", 1))
	{
		cS3DVector3 direction = ParseVector3(arguments[gIndices[0]]);
		cS3DVector3 spread;
		if (gIndices.size() > 1)
		{
			ArgumentList parts;
			SplitVector(&parts, arguments[gIndices[1]]);
			if (parts.size() == 1)
			{
				float value = ParseFloat(parts[0]);
				spread = cS3DVector3(value, value, value);
			}
			else if (parts.size() == 3)
				spread = cS3DVector3(ParseFloat(parts[0]), ParseFloat(parts[1]), ParseFloat(parts[2]));
			else
			{
				cParseError error("Expecting float or vector3 for second -dir argument");
				ThrowException(&error, gParseErrorThrowInfo);
			}
		}
		direction.Normalize();
		particle.direction = cS3DBox(direction - spread, direction + spread);
	}
	if (FindSwitch(&gIndices, &arguments, "vel", 1))
	{
		cS3DVector3 velocity = ParseVector3(arguments[gIndices[0]]);
		float speed = velocity.Normalize();
		particle.speedMin = speed;
		particle.speedMax = speed;
		particle.direction.high = velocity;
		particle.direction.low = velocity;
	}
	if (FindSwitch(&gIndices, &arguments, "base", 0))
		particle.flags |= 0x20;
}
#pragma code_seg()
// submitted: noratheexplora; model Claude Opus 5.6
// improves: 0059C280

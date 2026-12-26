#include <algorithm>
#include <math.h>
#include <vector>

typedef unsigned int uint32_t;

struct cS3DVector3
{
	cS3DVector3() {}
	cS3DVector3(float x, float y, float z) : fX(x), fY(y), fZ(z) {}
	cS3DVector3 &operator=(const cS3DVector3 &other) { fX = other.fX; fY = other.fY; fZ = other.fZ; return *this; }
	cS3DVector3 &operator+=(const cS3DVector3 &other) { fX += other.fX; fY += other.fY; fZ += other.fZ; return *this; }
	cS3DVector3 &operator*=(float factor) { fX *= factor; fY *= factor; fZ *= factor; return *this; }
	float LengthSquared() const { return fX * fX + fY * fY + fZ * fZ; }
	float fX;
	float fY;
	float fZ;
};
inline cS3DVector3 operator+(const cS3DVector3 &a, const cS3DVector3 &b) { return cS3DVector3(a.fX + b.fX, a.fY + b.fY, a.fZ + b.fZ); }
inline cS3DVector3 operator-(const cS3DVector3 &a, const cS3DVector3 &b) { return cS3DVector3(a.fX - b.fX, a.fY - b.fY, a.fZ - b.fZ); }
inline cS3DVector3 operator*(const cS3DVector3 &v, float factor) { return cS3DVector3(v.fX * factor, v.fY * factor, v.fZ * factor); }
inline cS3DVector3 operator*(float factor, const cS3DVector3 &v) { return cS3DVector3(factor * v.fX, factor * v.fY, factor * v.fZ); }

struct cS3DTransform
{
	cS3DVector3 Rotate(float x, float y, float z) const
	{
		return cS3DVector3(x * rotation[0][0] + y * rotation[0][1] + z * rotation[0][2],
			x * rotation[1][0] + y * rotation[1][1] + z * rotation[1][2],
			x * rotation[2][0] + (y * rotation[2][1] + z * rotation[2][2]));	// the binary groups this row like this
	}
	float rotation[3][3];
	cS3DVector3 translation;
	float scale;
};

inline int FloorToInt(float value)
{
	// adding 1.5 * 2^23 leaves the rounded integer in the low bits of the float
	float rounded = value - 0.5f + 12582912.0f;
	int result = *reinterpret_cast<int *>(&rounded) - 0x4b400000;
	int next = result + 1;
	if (value == (float)next)
		result = next;
	return result;
}

// samples at equal distances over 0..1
struct cFloatCurve
{
	// linear interpolation
	// codegen-only: the binary expands it under three nested conditions, where the plain inline member stays a call
	__forceinline float Sample(float position) const
	{
		uint32_t last = values.size() - 1;
		if (last == 0)
			return values[0];
		float exact = (float)last * position;
		uint32_t index = FloorToInt(exact);
		float fraction = exact - (float)index;
		if (fraction > 0.0f)
			return (values[index + 1] - values[index]) * fraction + values[index];
		return values[index];
	}
	std::vector<float> values;
};

struct cSC4ParticlesDescription
{
	bool HasFlag(int bit) const { return (flags >> bit) & 1; }
	uint32_t flags;
	uint32_t flags2;
	char pad_0x08[0xf8];
	float damping;
	char pad_0x104[0xa0];
	cFloatCurve attractorStrength;	// +0x1a4
	float attractorRange;
};
struct cParticle
{
	bool alive;
	float age;
	float lifetime;
	cS3DVector3 position;
	float field_0x18;
	cS3DVector3 velocity;
};

extern float DAT_00b0a664;	// 1.0f, in the data section; the other 1.0f of this function are literals
static const float kLongestStep = 1.0f / 15.0f;

class cSC4ParticlesEffect
{
public:
	bool UpdateParticlePhysics(cParticle *particle, float time);
private:
	void MoveInTractorBeam(cParticle *particle, float step);	// 0x5B6600
	bool CollideWithTerrain(cParticle *particle, cS3DVector3 *worldPosition, float step);	// 0x5B8DC0
	void CollideWithBuildings(cParticle *particle);	// 0x5B8020

	char pad_0x00[0x24];
	cSC4ParticlesDescription *mDescription;
	char pad_0x28[0xa0];
	cS3DTransform mTransform;	// +0xc8
	char pad_0xfc[0x40];
	cS3DVector3 mAcceleration;	// +0x13c
	char pad_0x148[0x30];
	cS3DVector3 mAttractor;	// +0x178
	char pad_0x184[0x70];
	float mCitySizeX;	// +0x1f4
	float mCitySizeZ;
};

#pragma code_seg(".text$005B9790")
bool cSC4ParticlesEffect::UpdateParticlePhysics(cParticle *particle, float time)
{
	particle->age += time;
	if (particle->age >= particle->lifetime)
	{
		particle->alive = false;
		return false;
	}
	do
	{
		float step = std::min(time, kLongestStep);
		if (mDescription->HasFlag(28))
			MoveInTractorBeam(particle, step);
		else
		{
			cS3DVector3 move = step * particle->velocity;
			particle->position.fX += move.fX;
			particle->position.fY += move.fY;
			particle->position.fZ += move.fZ;
		}
		cS3DVector3 gain = step * mAcceleration;
		float velocityX = gain.fX + particle->velocity.fX;
		float velocityY = gain.fY + particle->velocity.fY;
		float velocityZ = gain.fZ + particle->velocity.fZ;
		particle->velocity.fX = velocityX;
		particle->velocity.fY = velocityY;
		particle->velocity.fZ = velocityZ;
		if (mDescription->HasFlag(27))
		{
			cS3DVector3 direction = mAttractor - particle->position;
			float lengthSquared = direction.LengthSquared();
			if (lengthSquared > 0.0f)
			{
				float length = sqrtf(lengthSquared);
				direction *= DAT_00b0a664 / length;
				float strength = mDescription->attractorStrength.Sample(std::min(length / mDescription->attractorRange, 1.0f));
				cS3DVector3 pull = direction * strength;
				particle->velocity.fX += pull.fX;
				particle->velocity.fY += pull.fY;
				particle->velocity.fZ += pull.fZ;
			}
		}
		float damping = 1.0f - time * mDescription->damping;
		particle->velocity.fX *= damping;
		particle->velocity.fY *= damping;
		particle->velocity.fZ *= damping;
		float x = particle->position.fX;
		float y = particle->position.fY;
		float z = particle->position.fZ;
		cS3DVector3 worldPosition = mTransform.Rotate(x, y, z) * mTransform.scale;
		worldPosition += mTransform.translation;
		if (worldPosition.fX > 0.0f && worldPosition.fZ > 0.0f && worldPosition.fX < mCitySizeX && worldPosition.fZ < mCitySizeZ)
		{
			if (mDescription->HasFlag(8) || mDescription->HasFlag(10))
			{
				if (!CollideWithTerrain(particle, &worldPosition, step))
				{
					particle->alive = false;
					return false;
				}
			}
		}
		else if (mDescription->HasFlag(11))
		{
			particle->alive = false;
			return false;
		}
		time -= step;
	}
	while (time > 0.0);
	if (mDescription->flags2 & 1)
		CollideWithBuildings(particle);
	return particle->alive;
}
#pragma code_seg()
// submitted: noratheexplora; model Claude Opus 5.6
// improves: 005B9790

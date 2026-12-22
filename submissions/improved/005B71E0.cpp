#include <stddef.h>
typedef unsigned int uint32_t;
typedef unsigned char uint8_t;

struct cS3DVector3
{
	float x, y, z;
	cS3DVector3() {}
	cS3DVector3(float ax, float ay, float az) : x(ax), y(ay), z(az) {}
	cS3DVector3 &operator=(const cS3DVector3 &o) { x = o.x; y = o.y; z = o.z; return *this; }
	cS3DVector3 &operator*=(float s) { x *= s; y *= s; z *= s; return *this; }
};
struct cS3DMatrix3
{
	float m[3][3];
};
// Bit set. The one-word array is inferred: the original shifts the word and tests bit 0,
// and it keeps the masked copy in memory, which a plain uint32_t member does not give.
struct cParticleFlags
{
	uint32_t words[1];
	bool Test(int bit) const { return (words[bit >> 5] >> (bit & 31)) & 1; }
	cParticleFlags operator&(const cParticleFlags &o) const
	{
		cParticleFlags result = *this;
		result.words[0] &= o.words[0];
		return result;
	}
	bool Any() const { return words[0] != 0; }
};
struct sParticleDescription
{
	cParticleFlags flags;     // +0x00
	char pad_0x04[0x154];     // TODO(layout): only the members used here are named
	float minAltitude;        // +0x158
	float maxAltitude;        // +0x15c
};
struct sParticle
{
	bool alive;               // +0x00
	char pad_0x01[0xb];
	cS3DVector3 position;     // +0x0c
};
struct cISTETerrain { virtual void vfn_0x00(); virtual void vfn_0x04(); virtual void vfn_0x08(); virtual void vfn_0x0c(); virtual void vfn_0x10(); virtual void vfn_0x14(); virtual void vfn_0x18(); virtual void vfn_0x1c(); virtual void vfn_0x20(); virtual void vfn_0x24(); virtual void vfn_0x28(); virtual void vfn_0x2c(); virtual void vfn_0x30(); virtual float GetAltitude(float x, float z); };           // +0x34
struct cISC4ZoneManager { virtual void vfn_0x00(); virtual void vfn_0x04(); virtual void vfn_0x08(); virtual void vfn_0x0c(); virtual void vfn_0x10(); virtual void vfn_0x14(); virtual void vfn_0x18(); virtual void vfn_0x1c(); virtual void vfn_0x20(); virtual void vfn_0x24(); virtual void vfn_0x28(); virtual void vfn_0x2c(); virtual void vfn_0x30(); virtual void vfn_0x34(); virtual void vfn_0x38(); virtual void vfn_0x3c(); virtual uint8_t GetZoneType(int cellX, int cellZ); };  // +0x40
struct cISC4City
{
	virtual void vfn_0x00(); virtual void vfn_0x04(); virtual void vfn_0x08(); virtual void vfn_0x0c(); virtual void vfn_0x10(); virtual void vfn_0x14(); virtual void vfn_0x18(); virtual void vfn_0x1c(); virtual void vfn_0x20(); virtual void vfn_0x24(); virtual void vfn_0x28(); virtual void vfn_0x2c(); virtual void vfn_0x30(); virtual void vfn_0x34(); virtual void vfn_0x38(); virtual void vfn_0x3c(); virtual void vfn_0x40(); virtual void vfn_0x44(); virtual void vfn_0x48(); virtual void vfn_0x4c(); virtual void vfn_0x50(); virtual void vfn_0x54(); virtual void vfn_0x58(); virtual void vfn_0x5c(); virtual void vfn_0x60(); virtual void vfn_0x64(); virtual void vfn_0x68(); virtual void vfn_0x6c(); virtual void vfn_0x70(); virtual void vfn_0x74(); virtual void vfn_0x78(); virtual void vfn_0x7c(); virtual void vfn_0x80(); virtual void vfn_0x84(); virtual void vfn_0x88(); virtual void vfn_0x8c(); virtual void vfn_0x90(); virtual void vfn_0x94(); virtual void vfn_0x98(); virtual void vfn_0x9c(); virtual void vfn_0xa0(); virtual void vfn_0xa4(); virtual void vfn_0xa8(); virtual void vfn_0xac(); virtual void vfn_0xb0(); virtual void vfn_0xb4(); virtual void vfn_0xb8(); virtual void vfn_0xbc(); virtual void vfn_0xc0(); virtual void vfn_0xc4(); virtual void vfn_0xc8(); virtual void vfn_0xcc(); virtual void vfn_0xd0(); virtual void vfn_0xd4(); virtual void vfn_0xd8(); virtual void vfn_0xdc(); virtual void vfn_0xe0(); virtual void vfn_0xe4(); virtual void vfn_0xe8(); virtual void vfn_0xec(); virtual void vfn_0xf0(); virtual void vfn_0xf4(); virtual void vfn_0xf8(); virtual void vfn_0xfc(); virtual void vfn_0x100(); virtual void vfn_0x104(); virtual void vfn_0x108(); virtual void vfn_0x10c(); virtual void vfn_0x110(); virtual void vfn_0x114(); virtual void vfn_0x118(); virtual void vfn_0x11c(); virtual void vfn_0x120(); virtual void vfn_0x124(); virtual void vfn_0x128(); virtual void vfn_0x12c();
	virtual cISC4ZoneManager *GetZoneManager();                                      // +0x130
	virtual void vfn_0x134(); virtual void vfn_0x138(); virtual void vfn_0x13c(); virtual void vfn_0x140(); virtual void vfn_0x144(); virtual void vfn_0x148(); virtual void vfn_0x14c(); virtual void vfn_0x150(); virtual void vfn_0x154(); virtual void vfn_0x158(); virtual void vfn_0x15c(); virtual void vfn_0x160(); virtual void vfn_0x164(); virtual void vfn_0x168(); virtual void vfn_0x16c(); virtual void vfn_0x170(); virtual void vfn_0x174(); virtual void vfn_0x178();
	virtual bool PositionToCell(float x, float z, int &cellX, int &cellZ);           // +0x17c
};
class cRZRandom { public: double RandomDoubleRangeUniform(double low, double high); };   // 0x913761
extern cISC4City *gCity;                    // 0xB43CEC
extern cParticleFlags gZoneTestFlags;       // 0xB22E1C
extern cRZRandom gParticleRandom;           // 0xB22DF8
extern float gUnitScale;                    // 0xB0A664
class cSC4ParticlesEffect
{
public:
	char pad_0x00[0x24];                    // TODO(layout): only the members used here are named
	sParticleDescription *description;      // +0x24
	char pad_0x28[0xa0];
	cS3DMatrix3 rotation;                   // +0xc8
	cS3DVector3 translation;                // +0xec
	float scale;                            // +0xf8
	char pad_0xfc[0xf4];
	cISTETerrain *terrain;                  // +0x1f0
	float citySizeX;                        // +0x1f4
	float citySizeZ;                        // +0x1f8
	float baseAltitude;                     // +0x1fc
	cS3DVector3 emitBoxMin;                 // +0x200
	cS3DVector3 emitBoxMax;                 // +0x20c
	bool PlaceParticle(sParticle *particle);
};
#pragma code_seg(".text$005B71E0")
bool cSC4ParticlesEffect::PlaceParticle(sParticle *particle)
{
	float x = particle->position.x, y = particle->position.y, z = particle->position.z;
	cS3DVector3 position(z * rotation.m[0][2] + y * rotation.m[0][1] + x * rotation.m[0][0],
		z * rotation.m[1][2] + y * rotation.m[1][1] + x * rotation.m[1][0],
		z * rotation.m[2][2] + y * rotation.m[2][1] + x * rotation.m[2][0]);
	position *= scale;
	position.x += translation.x;
	position.y += translation.y;
	position.z += translation.z;
	if (position.x >= 0.0f && position.z >= 0.0f && position.x < citySizeX && position.z < citySizeZ)
	{
		float altitude = terrain->GetAltitude(position.x, position.z);
		if (description->flags.Test(16))
		{
			float height = altitude - baseAltitude;
			if (height < description->minAltitude || height > description->maxAltitude)
				goto reject;
		}
		if ((description->flags & gZoneTestFlags).Any())
		{
			int cellX, cellZ;
			cISC4City *city = gCity;
			city->PositionToCell(position.x, position.z, cellX, cellZ);
			int zoneType = city->GetZoneManager()->GetZoneType(cellX, cellZ);
			bool wrongZone;
			if (description->flags.Test(17))
				wrongZone = (zoneType & 0xf) == 0;
			else
				wrongZone = zoneType != 0x80;
			if (wrongZone)
				goto reject;
		}
		if (description->flags.Test(14))
		{
			position.y = altitude;
			if (description->flags.Test(15) && altitude < baseAltitude)
				position.y = baseAltitude;
		}
		else if (description->flags.Test(15))
			position.y = baseAltitude;
		else
			return true;
		position.y += gParticleRandom.RandomDoubleRangeUniform(emitBoxMin.y, emitBoxMax.y);
		position.x -= translation.x;
		position.y -= translation.y;
		position.z -= translation.z;
		float inverseScale = gUnitScale / scale;
		position.x *= inverseScale;
		position.y *= inverseScale;
		position.z *= inverseScale;
		particle->position = cS3DVector3(
			position.z * rotation.m[2][0] + position.y * rotation.m[1][0] + position.x * rotation.m[0][0],
			position.z * rotation.m[2][1] + position.y * rotation.m[1][1] + position.x * rotation.m[0][1],
			position.z * rotation.m[2][2] + position.y * rotation.m[1][2] + position.x * rotation.m[0][2]);
		return true;
	}
reject:
	particle->alive = false;
	return false;
}
#pragma code_seg()
// submitted: noratheexplora; model Claude Opus 5.6
// improves: 005B71E0

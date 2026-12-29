//@@block 005B8B50
#include <vector>

typedef unsigned int uint32_t;

inline int RoundToInt_005B8B50(float value)
{
	// adding 1.5 * 2^23 leaves the rounded integer in the low bits of the float
	float rounded = value + 0.5f;
	rounded += 12582912.0f;
	int result = *reinterpret_cast<int *>(&rounded) - 0x4b400000;
	int previous = result - 1;
	if (value == (float)previous)
		result = previous;
	return result;
}

class cRZRandom_005B8B50
{
public:
	double RandomDoubleRangeUniform(double low, double high);   // 0x00913761
};
extern cRZRandom_005B8B50 DAT_00b22df8_005B8B50;
// the binary reads both limits before it pushes the first argument, so they are parameters of an expanded helper
inline double RandomInRange_005B8B50(double low, double high) { return DAT_00b22df8_005B8B50.RandomDoubleRangeUniform(low, high); }

struct cSC4ParticlesDescription_005B8B50
{
	bool HasFlag(int bit) const { return (flags >> bit) & 1; }
	uint32_t flags;
	uint32_t flags2;
	uint32_t flags3;                    // +0x08
	int field_0x0c;
	float maxLifetime;                  // +0x10
	float emitInterval;                 // +0x14
	uint32_t maxEmissions;              // +0x18
	char pad_0x1c[0x28 - 0x1c];
	float minEmitDelay;                 // +0x28
	float maxEmitDelay;                 // +0x2c
	char pad_0x30[0x88 - 0x30];
	std::vector<float> emitCount;       // +0x88
};

struct cParticle_005B8B50 { bool alive; };

class cParticlePool_005B8B50
{
public:
	virtual void vfn_0x00_005B8B50(); virtual void vfn_0x04_005B8B50(); virtual void vfn_0x08_005B8B50(); virtual void vfn_0x0c_005B8B50();
	virtual void vfn_0x10_005B8B50(); virtual void vfn_0x14_005B8B50(); virtual void vfn_0x18_005B8B50(); virtual void vfn_0x1c_005B8B50();
	virtual void vfn_0x20_005B8B50(); virtual void vfn_0x24_005B8B50(); virtual void vfn_0x28_005B8B50();
	virtual void Activate(cParticle_005B8B50 *particle);        // +0x2c
	virtual void vfn_0x30_005B8B50(); virtual void vfn_0x34_005B8B50(); virtual void vfn_0x38_005B8B50();
	virtual cParticle_005B8B50 *Allocate();                     // +0x3c
	virtual void Free(cParticle_005B8B50 *particle);            // +0x40
	char pad_0x04[0x20 - 0x04];
};

class cISC4ParticlesEffect_005B8B50
{
public:
	virtual void vfn_0x00_005B8B50();
	virtual void Stop_005B8B50(int);                            // +0x04
	virtual void vfn_0x08_005B8B50(); virtual void vfn_0x0c_005B8B50(); virtual void vfn_0x10_005B8B50(); virtual void vfn_0x14_005B8B50();
	virtual void vfn_0x18_005B8B50(); virtual void vfn_0x1c_005B8B50(); virtual void vfn_0x20_005B8B50(); virtual void vfn_0x24_005B8B50();
	virtual void vfn_0x28_005B8B50(); virtual void vfn_0x2c_005B8B50(); virtual void vfn_0x30_005B8B50(); virtual void vfn_0x34_005B8B50();
	virtual void vfn_0x38_005B8B50(); virtual void vfn_0x3c_005B8B50(); virtual void vfn_0x40_005B8B50(); virtual void vfn_0x44_005B8B50();
	virtual void vfn_0x48_005B8B50(); virtual void vfn_0x4c_005B8B50();
	virtual bool UpdateParticlePhysics_005B8B50(cParticle_005B8B50 *particle, float age);   // +0x50
};
class cSC4ParticlesEffect_005B8B50 : public cISC4ParticlesEffect_005B8B50
{
public:
	void EmitParticles(float time);
private:
	void LaunchTimeZeroEffects_005B8B50(cParticle_005B8B50 *particle);   // 0x005B84C0

	cParticlePool_005B8B50 mPool;                               // +0x004
	cSC4ParticlesDescription_005B8B50 *mDescription;            // +0x024
	char pad_0x028[0x120 - 0x28];
	double mEmissionsDue;                              // +0x120
	uint32_t mEmissions;                               // +0x128
	double mEmitRate;                                  // +0x130
	char pad_0x138[0x190 - 0x138];
	float mEmitWait;                                   // +0x190
	char pad_0x194[0x1c4 - 0x194];
	float mDetailScale;                                // +0x1c4
	char pad_0x1c8[0x1e0 - 0x1c8];
	float mIntensity;                                  // +0x1e0
	char pad_0x1e4[0x1e8 - 0x1e4];
	std::vector<float> mCountScale;                    // +0x1e8
};

#pragma code_seg(".text$005B8B50")
void cSC4ParticlesEffect_005B8B50::EmitParticles(float time)
{
	mEmissionsDue += time * mEmitRate;
	if (mEmissionsDue <= mEmissions)
		return;
	float amount = mDescription->emitCount[0];
	if (amount > 20.0f && !(mDescription->flags3 & 1))
		amount *= mCountScale[0] * mIntensity * mDetailScale;
	uint32_t count = RoundToInt_005B8B50(amount);
	while (mEmissionsDue > mEmissions)
	{
		float age = (mEmissionsDue - mEmissions) * mDescription->emitInterval;
		if (age < mDescription->maxLifetime)
		{
			for (uint32_t i = 0; i < count; ++i)
			{
				cParticle_005B8B50 *particle = mPool.Allocate();
				if (particle)
				{
					if (particle->alive && UpdateParticlePhysics_005B8B50(particle, age))
					{
						if (mDescription->HasFlag(31))
							LaunchTimeZeroEffects_005B8B50(particle);
						mPool.Activate(particle);
					}
					else
						mPool.Free(particle);
				}
			}
		}
		++mEmissions;
		if (mDescription->maxEmissions > 0 && mEmissions >= mDescription->maxEmissions)
		{
			Stop_005B8B50(0);
			return;
		}
		if (mDescription->minEmitDelay >= 0.0f)
		{
			mEmissionsDue -= RandomInRange_005B8B50(mDescription->minEmitDelay, mDescription->maxEmitDelay) * mEmitRate;
			if (mEmissionsDue < mEmissions)
			{
				mEmitWait = (mEmissions - mEmissionsDue) * mDescription->emitInterval;
				mEmissionsDue = mEmissions;
				return;
			}
		}
	}
}
#pragma code_seg()
// submitted: noratheexplora; model Claude Opus 5.6

//@@block 005B8B50
#include <vector>

typedef unsigned int uint32_t;

inline int RoundToInt(float value)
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

class cRZRandom
{
public:
	double RandomDoubleRangeUniform(double low, double high);   // 0x00913761
};
extern cRZRandom DAT_00b22df8;
// the binary reads both limits before it pushes the first argument, so they are parameters of an expanded helper
inline double RandomInRange(double low, double high) { return DAT_00b22df8.RandomDoubleRangeUniform(low, high); }

struct cSC4ParticlesDescription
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

struct cParticle { bool alive; };

class cParticlePool
{
public:
	virtual void vfn_0x00(); virtual void vfn_0x04(); virtual void vfn_0x08(); virtual void vfn_0x0c();
	virtual void vfn_0x10(); virtual void vfn_0x14(); virtual void vfn_0x18(); virtual void vfn_0x1c();
	virtual void vfn_0x20(); virtual void vfn_0x24(); virtual void vfn_0x28();
	virtual void Activate(cParticle *particle);        // +0x2c
	virtual void vfn_0x30(); virtual void vfn_0x34(); virtual void vfn_0x38();
	virtual cParticle *Allocate();                     // +0x3c
	virtual void Free(cParticle *particle);            // +0x40
	char pad_0x04[0x20 - 0x04];
};

class cISC4ParticlesEffect
{
public:
	virtual void vfn_0x00();
	virtual void Stop(int);                            // +0x04
	virtual void vfn_0x08(); virtual void vfn_0x0c(); virtual void vfn_0x10(); virtual void vfn_0x14();
	virtual void vfn_0x18(); virtual void vfn_0x1c(); virtual void vfn_0x20(); virtual void vfn_0x24();
	virtual void vfn_0x28(); virtual void vfn_0x2c(); virtual void vfn_0x30(); virtual void vfn_0x34();
	virtual void vfn_0x38(); virtual void vfn_0x3c(); virtual void vfn_0x40(); virtual void vfn_0x44();
	virtual void vfn_0x48(); virtual void vfn_0x4c();
	virtual bool InitParticle(cParticle *particle, float age);   // +0x50
};
class cSC4ParticlesEffect : public cISC4ParticlesEffect
{
public:
	void EmitParticles(float time);
private:
	void LaunchTimeZeroEffects(cParticle *particle);   // 0x005B84C0

	cParticlePool mPool;                               // +0x004
	cSC4ParticlesDescription *mDescription;            // +0x024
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
void cSC4ParticlesEffect::EmitParticles(float time)
{
	mEmissionsDue += time * mEmitRate;
	if (mEmissionsDue <= mEmissions)
		return;
	float amount = mDescription->emitCount[0];
	if (amount > 20.0f && !(mDescription->flags3 & 1))
		amount *= mCountScale[0] * mIntensity * mDetailScale;
	uint32_t count = RoundToInt(amount);
	while (mEmissionsDue > mEmissions)
	{
		float age = (mEmissionsDue - mEmissions) * mDescription->emitInterval;
		if (age < mDescription->maxLifetime)
		{
			for (uint32_t i = 0; i < count; ++i)
			{
				cParticle *particle = mPool.Allocate();
				if (particle)
				{
					if (particle->alive && InitParticle(particle, age))
					{
						if (mDescription->HasFlag(31))
							LaunchTimeZeroEffects(particle);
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
			Stop(0);
			return;
		}
		if (mDescription->minEmitDelay >= 0.0f)
		{
			mEmissionsDue -= RandomInRange(mDescription->minEmitDelay, mDescription->maxEmitDelay) * mEmitRate;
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

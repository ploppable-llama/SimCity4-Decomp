#include <math.h>
#include "gzcom.h"

struct cS3DVector3_00508740
{
	float x, y, z;

	cS3DVector3_00508740() {}
	cS3DVector3_00508740(float x, float y, float z) : x(x), y(y), z(z) {}
	cS3DVector3_00508740(const cS3DVector3_00508740 &other) : x(other.x), y(other.y), z(other.z) {}

	cS3DVector3_00508740 &operator=(const cS3DVector3_00508740 &other) { x = other.x; y = other.y; z = other.z; return *this; }
	cS3DVector3_00508740 &operator*=(float scale) { x *= scale; y *= scale; z *= scale; return *this; }
	cS3DVector3_00508740 operator+(const cS3DVector3_00508740 &other) const { return cS3DVector3_00508740(x + other.x, y + other.y, z + other.z); }
	cS3DVector3_00508740 operator-(const cS3DVector3_00508740 &other) const { return cS3DVector3_00508740(x - other.x, y - other.y, z - other.z); }
	cS3DVector3_00508740 operator*(float scale) const { return cS3DVector3_00508740(x * scale, y * scale, z * scale); }
	float Length() const { return sqrtf(x * x + y * y + z * z); }
};

extern float kOne_00508740;   // 0x00B09978

class cISC4OccupantManager_00508740 : public cIGZUnknown
{
public:
	virtual void vfn_0x0c_00508740() = 0;
	virtual void vfn_0x10_00508740() = 0;
	virtual void vfn_0x14_00508740() = 0;
	virtual void vfn_0x18_00508740() = 0;
	virtual void vfn_0x1c_00508740() = 0;
	virtual void vfn_0x20_00508740() = 0;
	virtual void vfn_0x24_00508740() = 0;
	virtual void vfn_0x28_00508740() = 0;
	virtual void vfn_0x2c_00508740() = 0;
	virtual void vfn_0x30_00508740() = 0;
	virtual void vfn_0x34_00508740() = 0;
	virtual void vfn_0x38_00508740() = 0;
	virtual void vfn_0x3c_00508740() = 0;
	virtual void vfn_0x40_00508740() = 0;
	virtual void vfn_0x44_00508740() = 0;
	virtual void vfn_0x48_00508740() = 0;
	virtual void vfn_0x4c_00508740() = 0;
	virtual void vfn_0x50_00508740() = 0;
	virtual void vfn_0x54_00508740() = 0;
	virtual void vfn_0x58_00508740() = 0;
	virtual void vfn_0x5c_00508740() = 0;
	virtual void vfn_0x60_00508740() = 0;
	virtual void vfn_0x64_00508740() = 0;
	virtual void vfn_0x68_00508740() = 0;
	virtual void vfn_0x6c_00508740() = 0;
	virtual void vfn_0x70_00508740() = 0;
	virtual void vfn_0x74_00508740() = 0;
	virtual void vfn_0x78_00508740() = 0;
	virtual void vfn_0x7c_00508740() = 0;
	virtual void vfn_0x80_00508740() = 0;
	virtual void vfn_0x84_00508740() = 0;
	virtual void vfn_0x88_00508740() = 0;
	virtual void vfn_0x8c_00508740() = 0;
	virtual void vfn_0x90_00508740() = 0;
	virtual void vfn_0x94_00508740() = 0;
	virtual void vfn_0x98_00508740() = 0;
	virtual void vfn_0x9c_00508740() = 0;
	virtual void vfn_0xa0_00508740() = 0;
	virtual void vfn_0xa4_00508740() = 0;
	virtual void vfn_0xa8_00508740() = 0;
	virtual void vfn_0xac_00508740() = 0;
	virtual void MoveOccupant(const cS3DVector3_00508740 &from, const cS3DVector3_00508740 &to, uint32_t type) = 0;   // +0xb0
};

class cISC4City_00508740 : public cIGZUnknown
{
public:
	virtual void vfn_0x0c_00508740() = 0;
	virtual void vfn_0x10_00508740() = 0;
	virtual void vfn_0x14_00508740() = 0;
	virtual void vfn_0x18_00508740() = 0;
	virtual void vfn_0x1c_00508740() = 0;
	virtual void vfn_0x20_00508740() = 0;
	virtual void vfn_0x24_00508740() = 0;
	virtual void vfn_0x28_00508740() = 0;
	virtual void vfn_0x2c_00508740() = 0;
	virtual void vfn_0x30_00508740() = 0;
	virtual void vfn_0x34_00508740() = 0;
	virtual void vfn_0x38_00508740() = 0;
	virtual void vfn_0x3c_00508740() = 0;
	virtual void vfn_0x40_00508740() = 0;
	virtual void vfn_0x44_00508740() = 0;
	virtual void vfn_0x48_00508740() = 0;
	virtual void vfn_0x4c_00508740() = 0;
	virtual void vfn_0x50_00508740() = 0;
	virtual void vfn_0x54_00508740() = 0;
	virtual void vfn_0x58_00508740() = 0;
	virtual void vfn_0x5c_00508740() = 0;
	virtual void vfn_0x60_00508740() = 0;
	virtual void vfn_0x64_00508740() = 0;
	virtual void vfn_0x68_00508740() = 0;
	virtual void vfn_0x6c_00508740() = 0;
	virtual void vfn_0x70_00508740() = 0;
	virtual void vfn_0x74_00508740() = 0;
	virtual void vfn_0x78_00508740() = 0;
	virtual void vfn_0x7c_00508740() = 0;
	virtual void vfn_0x80_00508740() = 0;
	virtual void vfn_0x84_00508740() = 0;
	virtual void vfn_0x88_00508740() = 0;
	virtual void vfn_0x8c_00508740() = 0;
	virtual void vfn_0x90_00508740() = 0;
	virtual void vfn_0x94_00508740() = 0;
	virtual void vfn_0x98_00508740() = 0;
	virtual void vfn_0x9c_00508740() = 0;
	virtual cISC4OccupantManager_00508740 *GetOccupantManager() = 0;   // +0xa0
};
extern cISC4City_00508740 *gCity_00508740;   // 0x00B43CEC

// A value that moves from start to target over the duration.
struct cTimedValue_00508740
{
	float start;
	float target;
	float duration;
	float elapsed;

	void Advance(float time)
	{
		if (elapsed < duration)
		{
			elapsed += time;
			if (elapsed >= duration)
			{
				elapsed = 0.0f;
				duration = 0.0f;
				start = target;
			}
		}
	}
};

class cISC4Automaton_00508740 : public cIGZUnknown
{
public:
	virtual void vfn_0x0c_00508740() = 0;
	virtual void vfn_0x10_00508740() = 0;
	virtual void vfn_0x14_00508740() = 0;
	virtual void vfn_0x18_00508740() = 0;
	virtual void vfn_0x1c_00508740() = 0;
	virtual void vfn_0x20_00508740() = 0;
	virtual void vfn_0x24_00508740() = 0;
	virtual void vfn_0x28_00508740() = 0;
	virtual void vfn_0x2c_00508740() = 0;
	virtual void vfn_0x30_00508740() = 0;
	virtual void vfn_0x34_00508740() = 0;
	virtual void vfn_0x38_00508740() = 0;
	virtual void vfn_0x3c_00508740() = 0;
	virtual void MoveTo_00508740(const cS3DVector3_00508740 &position, const cS3DVector3_00508740 &direction) = 0;   // +0x40
	virtual void vfn_0x44_00508740() = 0;
	virtual void vfn_0x48_00508740() = 0;
	virtual void vfn_0x4c_00508740() = 0;
	virtual void vfn_0x50_00508740() = 0;
	virtual void vfn_0x54_00508740() = 0;
	virtual void vfn_0x58_00508740() = 0;
	virtual void vfn_0x5c_00508740() = 0;
	virtual void vfn_0x60_00508740() = 0;
	virtual void vfn_0x64_00508740() = 0;
	virtual void vfn_0x68_00508740() = 0;
	virtual void vfn_0x6c_00508740() = 0;
	virtual void vfn_0x70_00508740() = 0;
	virtual void vfn_0x74_00508740() = 0;
	virtual void SetAutomataFlag(uint32_t flag, bool on) = 0;   // +0x78
	virtual bool CheckAutomataFlag_00508740(uint32_t flag) = 0;   // +0x7c
	virtual void vfn_0x80_00508740() = 0;
	virtual void vfn_0x84_00508740() = 0;
	virtual float GetCurrentSpeed_00508740() = 0;   // +0x88
	virtual void vfn_0x8c_00508740() = 0;
	virtual void vfn_0x90_00508740() = 0;
	virtual void vfn_0x94_00508740() = 0;
	virtual void vfn_0x98_00508740() = 0;
	virtual void vfn_0x9c_00508740() = 0;
	virtual void vfn_0xa0_00508740() = 0;
	virtual void vfn_0xa4_00508740() = 0;
	virtual void vfn_0xa8_00508740() = 0;
	virtual void vfn_0xac_00508740() = 0;
	virtual void vfn_0xb0_00508740() = 0;
	virtual void vfn_0xb4_00508740() = 0;
	virtual void vfn_0xb8_00508740() = 0;
	virtual void vfn_0xbc_00508740() = 0;
	virtual void vfn_0xc0_00508740() = 0;
	virtual void vfn_0xc4_00508740() = 0;
	virtual void vfn_0xc8_00508740() = 0;
	virtual void vfn_0xcc_00508740() = 0;
	virtual void vfn_0xd0_00508740() = 0;
	virtual void vfn_0xd4_00508740() = 0;
	virtual void vfn_0xd8_00508740() = 0;
	virtual void vfn_0xdc_00508740() = 0;
	virtual void vfn_0xe0_00508740() = 0;
	virtual void vfn_0xe4_00508740() = 0;
	virtual void vfn_0xe8_00508740() = 0;
	virtual void vfn_0xec_00508740() = 0;
	virtual void vfn_0xf0_00508740() = 0;
	virtual void vfn_0xf4_00508740() = 0;
	virtual void vfn_0xf8_00508740() = 0;
	virtual void vfn_0xfc_00508740() = 0;
	virtual void vfn_0x100_00508740() = 0;
	virtual void vfn_0x104_00508740() = 0;
	virtual void vfn_0x108_00508740() = 0;
	virtual void vfn_0x10c_00508740() = 0;
	virtual void vfn_0x110_00508740() = 0;
	virtual void vfn_0x114_00508740() = 0;
	virtual void vfn_0x118_00508740() = 0;
	virtual void vfn_0x11c_00508740() = 0;
	virtual bool DoAnimationTick(int time, float elapsed) = 0;   // +0x120
	virtual void vfn_0x124_00508740() = 0;
	virtual void vfn_0x128_00508740() = 0;
	virtual void vfn_0x12c_00508740() = 0;
	virtual void vfn_0x130_00508740() = 0;
	virtual void vfn_0x134_00508740() = 0;
	virtual void vfn_0x138_00508740() = 0;
	virtual void vfn_0x13c_00508740() = 0;
	virtual void vfn_0x140_00508740() = 0;
	virtual void vfn_0x144_00508740() = 0;
	virtual void vfn_0x148_00508740() = 0;
	virtual void vfn_0x14c_00508740(float elapsed) = 0;
	virtual void vfn_0x150_00508740() = 0;
	virtual void vfn_0x154_00508740() = 0;
	virtual bool vfn_0x158_00508740() = 0;
	virtual bool vfn_0x15c_00508740() = 0;
	virtual void vfn_0x160_00508740() = 0;
	virtual void vfn_0x164_00508740() = 0;
	virtual void vfn_0x168_00508740() = 0;
	virtual void vfn_0x16c_00508740() = 0;
	virtual void vfn_0x170_00508740() = 0;
	virtual void vfn_0x174_00508740() = 0;
	virtual void vfn_0x178_00508740() = 0;
	virtual void vfn_0x17c_00508740() = 0;
	virtual void vfn_0x180_00508740() = 0;
	virtual void vfn_0x184_00508740() = 0;
	virtual void vfn_0x188_00508740() = 0;
	virtual void vfn_0x18c_00508740() = 0;
	virtual void vfn_0x190_00508740() = 0;
	virtual void vfn_0x194_00508740() = 0;
	virtual void vfn_0x198_00508740(uint32_t state, int arg) = 0;
	virtual void vfn_0x19c_00508740(float elapsed) = 0;
	virtual void vfn_0x1a0_00508740() = 0;
	virtual void vfn_0x1a4_00508740() = 0;
	virtual void vfn_0x1a8_00508740() = 0;
	virtual void vfn_0x1ac_00508740() = 0;
	virtual void vfn_0x1b0_00508740() = 0;
	virtual bool vfn_0x1b4_00508740(float elapsed) = 0;
	virtual void vfn_0x1b8_00508740() = 0;
	virtual void vfn_0x1bc_00508740() = 0;
	virtual void vfn_0x1c0_00508740() = 0;
	virtual void vfn_0x1c4_00508740() = 0;
	virtual void vfn_0x1c8_00508740() = 0;
	virtual void vfn_0x1cc_00508740() = 0;
	virtual void vfn_0x1d0_00508740() = 0;
	virtual void vfn_0x1d4_00508740() = 0;
	virtual void vfn_0x1d8_00508740() = 0;
	virtual void vfn_0x1dc_00508740() = 0;
	virtual void vfn_0x1e0_00508740() = 0;
	virtual void vfn_0x1e4_00508740() = 0;
	virtual void vfn_0x1e8_00508740() = 0;
	virtual void vfn_0x1ec_00508740() = 0;
	virtual void vfn_0x1f0_00508740() = 0;
	virtual float GetSpeedModifier_00508740() = 0;   // +0x1f4
};

class cSC4Automaton_00508740 : public cISC4Automaton_00508740
{
public:
	virtual bool DoAnimationTick(int time, float elapsed);

private:
	char pad_0x04[0x3c];
	cS3DVector3_00508740 position;      // +0x40
	cS3DVector3_00508740 destination;   // +0x4c
	cS3DVector3_00508740 direction;     // +0x58
	char pad_0x64[0x30];
	float actualSpeed;         // +0x94
	char pad_0x98[0x108];
	cTimedValue_00508740 timedValue;    // +0x1a0
};

#pragma code_seg(".text$00508740")
bool cSC4Automaton_00508740::DoAnimationTick(int time, float elapsed)
{
	timedValue.Advance(elapsed * 0.001f);
	vfn_0x14c_00508740(elapsed);
	vfn_0x19c_00508740(elapsed);

	if (vfn_0x158_00508740() && !vfn_0x1b4_00508740(elapsed) && !vfn_0x15c_00508740())
	{
		if (destination.x < 0.0f || destination.y < 0.0f || destination.z < 0.0f)
			destination = position;

		cS3DVector3_00508740 toDestination = destination - position;
		cS3DVector3_00508740 oldPosition = position;
		float distance = toDestination.Length();
		if (distance > 0.01f)
		{
			toDestination *= kOne_00508740 / distance;
			direction = toDestination;

			cS3DVector3_00508740 velocity = direction * GetCurrentSpeed_00508740();
			cS3DVector3_00508740 newPosition = velocity * GetSpeedModifier_00508740() * elapsed + position;
			if (!CheckAutomataFlag_00508740(0x20000))
				gCity_00508740->GetOccupantManager()->MoveOccupant(position, newPosition, 0xc49);
			MoveTo_00508740(newPosition, direction);
			actualSpeed = (newPosition - oldPosition).Length() / elapsed;
		}
		else
		{
			SetAutomataFlag(4, true);
			vfn_0x198_00508740(4, 0);
		}
	}
	vfn_0x198_00508740(0, 0);
	return true;
}
#pragma code_seg()
// submitted: noratheexplora; model Claude Opus 5.6

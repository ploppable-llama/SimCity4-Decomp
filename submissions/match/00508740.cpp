#include <math.h>
#include "gzcom.h"

struct cS3DVector3
{
	float x, y, z;

	cS3DVector3() {}
	cS3DVector3(float x, float y, float z) : x(x), y(y), z(z) {}
	cS3DVector3(const cS3DVector3 &other) : x(other.x), y(other.y), z(other.z) {}

	cS3DVector3 &operator=(const cS3DVector3 &other) { x = other.x; y = other.y; z = other.z; return *this; }
	cS3DVector3 &operator*=(float scale) { x *= scale; y *= scale; z *= scale; return *this; }
	cS3DVector3 operator+(const cS3DVector3 &other) const { return cS3DVector3(x + other.x, y + other.y, z + other.z); }
	cS3DVector3 operator-(const cS3DVector3 &other) const { return cS3DVector3(x - other.x, y - other.y, z - other.z); }
	cS3DVector3 operator*(float scale) const { return cS3DVector3(x * scale, y * scale, z * scale); }
	float Length() const { return sqrtf(x * x + y * y + z * z); }
};

extern float kOne;   // 0x00B09978

class cISC4OccupantManager : public cIGZUnknown
{
public:
	virtual void vfn_0x0c() = 0;
	virtual void vfn_0x10() = 0;
	virtual void vfn_0x14() = 0;
	virtual void vfn_0x18() = 0;
	virtual void vfn_0x1c() = 0;
	virtual void vfn_0x20() = 0;
	virtual void vfn_0x24() = 0;
	virtual void vfn_0x28() = 0;
	virtual void vfn_0x2c() = 0;
	virtual void vfn_0x30() = 0;
	virtual void vfn_0x34() = 0;
	virtual void vfn_0x38() = 0;
	virtual void vfn_0x3c() = 0;
	virtual void vfn_0x40() = 0;
	virtual void vfn_0x44() = 0;
	virtual void vfn_0x48() = 0;
	virtual void vfn_0x4c() = 0;
	virtual void vfn_0x50() = 0;
	virtual void vfn_0x54() = 0;
	virtual void vfn_0x58() = 0;
	virtual void vfn_0x5c() = 0;
	virtual void vfn_0x60() = 0;
	virtual void vfn_0x64() = 0;
	virtual void vfn_0x68() = 0;
	virtual void vfn_0x6c() = 0;
	virtual void vfn_0x70() = 0;
	virtual void vfn_0x74() = 0;
	virtual void vfn_0x78() = 0;
	virtual void vfn_0x7c() = 0;
	virtual void vfn_0x80() = 0;
	virtual void vfn_0x84() = 0;
	virtual void vfn_0x88() = 0;
	virtual void vfn_0x8c() = 0;
	virtual void vfn_0x90() = 0;
	virtual void vfn_0x94() = 0;
	virtual void vfn_0x98() = 0;
	virtual void vfn_0x9c() = 0;
	virtual void vfn_0xa0() = 0;
	virtual void vfn_0xa4() = 0;
	virtual void vfn_0xa8() = 0;
	virtual void vfn_0xac() = 0;
	virtual void MoveOccupant(const cS3DVector3 &from, const cS3DVector3 &to, uint32_t type) = 0;   // +0xb0
};

class cISC4City : public cIGZUnknown
{
public:
	virtual void vfn_0x0c() = 0;
	virtual void vfn_0x10() = 0;
	virtual void vfn_0x14() = 0;
	virtual void vfn_0x18() = 0;
	virtual void vfn_0x1c() = 0;
	virtual void vfn_0x20() = 0;
	virtual void vfn_0x24() = 0;
	virtual void vfn_0x28() = 0;
	virtual void vfn_0x2c() = 0;
	virtual void vfn_0x30() = 0;
	virtual void vfn_0x34() = 0;
	virtual void vfn_0x38() = 0;
	virtual void vfn_0x3c() = 0;
	virtual void vfn_0x40() = 0;
	virtual void vfn_0x44() = 0;
	virtual void vfn_0x48() = 0;
	virtual void vfn_0x4c() = 0;
	virtual void vfn_0x50() = 0;
	virtual void vfn_0x54() = 0;
	virtual void vfn_0x58() = 0;
	virtual void vfn_0x5c() = 0;
	virtual void vfn_0x60() = 0;
	virtual void vfn_0x64() = 0;
	virtual void vfn_0x68() = 0;
	virtual void vfn_0x6c() = 0;
	virtual void vfn_0x70() = 0;
	virtual void vfn_0x74() = 0;
	virtual void vfn_0x78() = 0;
	virtual void vfn_0x7c() = 0;
	virtual void vfn_0x80() = 0;
	virtual void vfn_0x84() = 0;
	virtual void vfn_0x88() = 0;
	virtual void vfn_0x8c() = 0;
	virtual void vfn_0x90() = 0;
	virtual void vfn_0x94() = 0;
	virtual void vfn_0x98() = 0;
	virtual void vfn_0x9c() = 0;
	virtual cISC4OccupantManager *GetOccupantManager() = 0;   // +0xa0
};
extern cISC4City *gCity;   // 0x00B43CEC

// A value that moves from start to target over the duration.
struct cTimedValue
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

class cISC4Automaton : public cIGZUnknown
{
public:
	virtual void vfn_0x0c() = 0;
	virtual void vfn_0x10() = 0;
	virtual void vfn_0x14() = 0;
	virtual void vfn_0x18() = 0;
	virtual void vfn_0x1c() = 0;
	virtual void vfn_0x20() = 0;
	virtual void vfn_0x24() = 0;
	virtual void vfn_0x28() = 0;
	virtual void vfn_0x2c() = 0;
	virtual void vfn_0x30() = 0;
	virtual void vfn_0x34() = 0;
	virtual void vfn_0x38() = 0;
	virtual void vfn_0x3c() = 0;
	virtual void SetPosition(const cS3DVector3 &position, const cS3DVector3 &direction) = 0;   // +0x40
	virtual void vfn_0x44() = 0;
	virtual void vfn_0x48() = 0;
	virtual void vfn_0x4c() = 0;
	virtual void vfn_0x50() = 0;
	virtual void vfn_0x54() = 0;
	virtual void vfn_0x58() = 0;
	virtual void vfn_0x5c() = 0;
	virtual void vfn_0x60() = 0;
	virtual void vfn_0x64() = 0;
	virtual void vfn_0x68() = 0;
	virtual void vfn_0x6c() = 0;
	virtual void vfn_0x70() = 0;
	virtual void vfn_0x74() = 0;
	virtual void SetFlag(uint32_t flag, bool on) = 0;   // +0x78
	virtual bool HasFlag(uint32_t flag) = 0;   // +0x7c
	virtual void vfn_0x80() = 0;
	virtual void vfn_0x84() = 0;
	virtual float GetSpeed() = 0;   // +0x88
	virtual void vfn_0x8c() = 0;
	virtual void vfn_0x90() = 0;
	virtual void vfn_0x94() = 0;
	virtual void vfn_0x98() = 0;
	virtual void vfn_0x9c() = 0;
	virtual void vfn_0xa0() = 0;
	virtual void vfn_0xa4() = 0;
	virtual void vfn_0xa8() = 0;
	virtual void vfn_0xac() = 0;
	virtual void vfn_0xb0() = 0;
	virtual void vfn_0xb4() = 0;
	virtual void vfn_0xb8() = 0;
	virtual void vfn_0xbc() = 0;
	virtual void vfn_0xc0() = 0;
	virtual void vfn_0xc4() = 0;
	virtual void vfn_0xc8() = 0;
	virtual void vfn_0xcc() = 0;
	virtual void vfn_0xd0() = 0;
	virtual void vfn_0xd4() = 0;
	virtual void vfn_0xd8() = 0;
	virtual void vfn_0xdc() = 0;
	virtual void vfn_0xe0() = 0;
	virtual void vfn_0xe4() = 0;
	virtual void vfn_0xe8() = 0;
	virtual void vfn_0xec() = 0;
	virtual void vfn_0xf0() = 0;
	virtual void vfn_0xf4() = 0;
	virtual void vfn_0xf8() = 0;
	virtual void vfn_0xfc() = 0;
	virtual void vfn_0x100() = 0;
	virtual void vfn_0x104() = 0;
	virtual void vfn_0x108() = 0;
	virtual void vfn_0x10c() = 0;
	virtual void vfn_0x110() = 0;
	virtual void vfn_0x114() = 0;
	virtual void vfn_0x118() = 0;
	virtual void vfn_0x11c() = 0;
	virtual bool DoAnimationTick(int time, float elapsed) = 0;   // +0x120
	virtual void vfn_0x124() = 0;
	virtual void vfn_0x128() = 0;
	virtual void vfn_0x12c() = 0;
	virtual void vfn_0x130() = 0;
	virtual void vfn_0x134() = 0;
	virtual void vfn_0x138() = 0;
	virtual void vfn_0x13c() = 0;
	virtual void vfn_0x140() = 0;
	virtual void vfn_0x144() = 0;
	virtual void vfn_0x148() = 0;
	virtual void vfn_0x14c(float elapsed) = 0;
	virtual void vfn_0x150() = 0;
	virtual void vfn_0x154() = 0;
	virtual bool vfn_0x158() = 0;
	virtual bool vfn_0x15c() = 0;
	virtual void vfn_0x160() = 0;
	virtual void vfn_0x164() = 0;
	virtual void vfn_0x168() = 0;
	virtual void vfn_0x16c() = 0;
	virtual void vfn_0x170() = 0;
	virtual void vfn_0x174() = 0;
	virtual void vfn_0x178() = 0;
	virtual void vfn_0x17c() = 0;
	virtual void vfn_0x180() = 0;
	virtual void vfn_0x184() = 0;
	virtual void vfn_0x188() = 0;
	virtual void vfn_0x18c() = 0;
	virtual void vfn_0x190() = 0;
	virtual void vfn_0x194() = 0;
	virtual void vfn_0x198(uint32_t state, int arg) = 0;
	virtual void vfn_0x19c(float elapsed) = 0;
	virtual void vfn_0x1a0() = 0;
	virtual void vfn_0x1a4() = 0;
	virtual void vfn_0x1a8() = 0;
	virtual void vfn_0x1ac() = 0;
	virtual void vfn_0x1b0() = 0;
	virtual bool vfn_0x1b4(float elapsed) = 0;
	virtual void vfn_0x1b8() = 0;
	virtual void vfn_0x1bc() = 0;
	virtual void vfn_0x1c0() = 0;
	virtual void vfn_0x1c4() = 0;
	virtual void vfn_0x1c8() = 0;
	virtual void vfn_0x1cc() = 0;
	virtual void vfn_0x1d0() = 0;
	virtual void vfn_0x1d4() = 0;
	virtual void vfn_0x1d8() = 0;
	virtual void vfn_0x1dc() = 0;
	virtual void vfn_0x1e0() = 0;
	virtual void vfn_0x1e4() = 0;
	virtual void vfn_0x1e8() = 0;
	virtual void vfn_0x1ec() = 0;
	virtual void vfn_0x1f0() = 0;
	virtual float GetSpeedFactor() = 0;   // +0x1f4
};

class cSC4Automaton : public cISC4Automaton
{
public:
	virtual bool DoAnimationTick(int time, float elapsed);

private:
	char pad_0x04[0x3c];
	cS3DVector3 position;      // +0x40
	cS3DVector3 destination;   // +0x4c
	cS3DVector3 direction;     // +0x58
	char pad_0x64[0x30];
	float actualSpeed;         // +0x94
	char pad_0x98[0x108];
	cTimedValue timedValue;    // +0x1a0
};

#pragma code_seg(".text$00508740")
bool cSC4Automaton::DoAnimationTick(int time, float elapsed)
{
	timedValue.Advance(elapsed * 0.001f);
	vfn_0x14c(elapsed);
	vfn_0x19c(elapsed);

	if (vfn_0x158() && !vfn_0x1b4(elapsed) && !vfn_0x15c())
	{
		if (destination.x < 0.0f || destination.y < 0.0f || destination.z < 0.0f)
			destination = position;

		cS3DVector3 toDestination = destination - position;
		cS3DVector3 oldPosition = position;
		float distance = toDestination.Length();
		if (distance > 0.01f)
		{
			toDestination *= kOne / distance;
			direction = toDestination;

			cS3DVector3 velocity = direction * GetSpeed();
			cS3DVector3 newPosition = velocity * GetSpeedFactor() * elapsed + position;
			if (!HasFlag(0x20000))
				gCity->GetOccupantManager()->MoveOccupant(position, newPosition, 0xc49);
			SetPosition(newPosition, direction);
			actualSpeed = (newPosition - oldPosition).Length() / elapsed;
		}
		else
		{
			SetFlag(4, true);
			vfn_0x198(4, 0);
		}
	}
	vfn_0x198(0, 0);
	return true;
}
#pragma code_seg()
// submitted: noratheexplora; model Claude Opus 5.6

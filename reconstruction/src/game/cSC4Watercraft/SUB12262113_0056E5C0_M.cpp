//@@block 0056E5C0
// cSC4Watercraft::TranslatePlayerDriveCommands: turns the drive keys of the player into speed and steering, plays the whale
// sound, runs the spray of the fire boat and the tow effect.
#include <math.h>
#include "cRZString.h"
#pragma intrinsic(fabs, acos)

extern float DAT_00b22a80;    // fill value of an unset vector component

struct cS3DVector3 {
	float x, y, z;
	cS3DVector3() : x(DAT_00b22a80), y(DAT_00b22a80), z(DAT_00b22a80) {}
	cS3DVector3(float ax, float ay, float az) : x(ax), y(ay), z(az) {}
	void Set(float ax, float ay, float az) { x = ax; y = ay; z = az; }
	float &operator[](int i) { return (&x)[i]; }
};
// cS3DMatrix3 and cS3DTransform as in the integrated constructor 005D00F0
struct cS3DMatrix3 {
	cS3DVector3 rows[3];
	// codegen-only: __forceinline because the implicit ctor stays a call; the original expands it here
	__forceinline cS3DMatrix3() {}
	void SetColumn(int i, const cS3DVector3 &v) { rows[0][i] = v.x; rows[1][i] = v.y; rows[2][i] = v.z; }
	void SetIdentity()
	{
		SetColumn(0, cS3DVector3(1.0f, 0.0f, 0.0f));
		SetColumn(1, cS3DVector3(0.0f, 1.0f, 0.0f));
		SetColumn(2, cS3DVector3(0.0f, 0.0f, 1.0f));
	}
};
struct cS3DTransform {
	unsigned char changeCount;
	unsigned char changeFlags;
	cS3DMatrix3 rotation;    // +0x04
	cS3DVector3 position;    // +0x28
	float scale;             // +0x34
	// codegen-only: __forceinline because plain inline leaves a call; the original expands it here
	__forceinline cS3DTransform() : changeCount(0), changeFlags(0) { SetIdentity(); }
	void SetIdentity()
	{
		rotation.SetIdentity();
		scale = 1.0f;
		position.Set(0.0f, 0.0f, 0.0f);
		changeFlags = 0;
		changeCount = 0;
	}
};

#define VP_(a, b) a##b
#define VP(a, b) VP_(a, b)
#define V1 virtual void VP(vslot_, __COUNTER__)();
#define V4 V1 V1 V1 V1
#define V16 V4 V4 V4 V4

class cDriveParameters;
class cAutomatonTemplate
{
public:
	cDriveParameters *GetDriveParameters();    // 0x0046B4A0
};
class cAutomatonGroup
{
public:
	cDriveParameters *GetDriveParameters()
	{
		if (driveParameters)
			return driveParameters;
		if (groupTemplate)
			return groupTemplate->GetDriveParameters();
		return 0;
	}

	char pad_0x00[0x0c];
	cAutomatonTemplate *groupTemplate;         // +0x0c
	int type;                                  // +0x10
	char pad_0x14[0x64 - 0x14];
	cDriveParameters *driveParameters;         // +0x64
};
class cSoundEmitter
{
public:
	V4 V1
	virtual void Stop();                                              // +0x14
	V4 V1 V1
	virtual bool Play(const cRZString &name, int arg1, int arg2);     // +0x30
};
class cISC4Automaton
{
public:
	V16 V4 V1 V1
	virtual bool IsType(int type);                                    // +0x58
};
class cISC4VisualEffect
{
public:
	V1 V1 V1
	virtual void Start(int arg);                                      // +0x0c
	virtual void Stop(int arg);                                       // +0x10
	virtual bool IsStarted();                                          // +0x14
	V1 V1
	virtual void SetSourceTransform(const cS3DTransform *transform);        // +0x20
};

// A value measured from the time of its last change of target.
struct cTimedSpeed
{
	float value;
	float target;
	int field_0x08;
	int field_0x0c;

	float GetCurrent();            // 0x004FA960
	void Set(float newTarget)
	{
		if (newTarget != target)
		{
			value = GetCurrent();
			target = newTarget;
			field_0x08 = 0;
			field_0x0c = 0;
		}
	}
};
struct cPlayerDriveState
{
	char pad_0x00[0x28];
	float throttle;                // +0x28, negative in reverse
	char pad_0x2c[0x5c - 0x2c];
	float steering;                // +0x5c
	char pad_0x60[0x7c - 0x60];
	float forward;                 // +0x7c, the four keys: time or amount
	float backward;                // +0x80
	float left;                    // +0x84
	float right;                   // +0x88
	char pad_0x8c[0x98 - 0x8c];
	float whaleSoundTime;          // +0x98
	char pad_0x9c[0xeb - 0x9c];
	bool toggleSpray;              // +0xeb
	char pad_0xec;
	bool startTowing;              // +0xed
	char pad_0xee[0x178 - 0xee];
	int soundCount;                // +0x178
	char pad_0x17c[0x1e0 - 0x17c];
	int field_0x1e0;
	char pad_0x1e4[0x1ff - 0x1e4];
	bool playWhaleSound;           // +0x1ff
	char pad_0x200[0x238 - 0x200];
	float field_0x238;
	float field_0x23c;
	float field_0x240;
	float heading;                 // +0x244
};

// codegen-only: __forceinline on SignOf and Clamp, cl calls the plain functions here (first check); the binary expands them
__forceinline float SignOf(float value) { return value < 0.0f ? -1.0f : 1.0f; }
__forceinline float Clamp(float value, float low, float high)
{
	if (value < low)
		return low;
	if (value > high)
		return high;
	return value;
}

class cSC4Automaton
{
public:
	V4 V1
	virtual cISC4Automaton *AsOccupant();                           // +0x14
	V4 V1 V1
	virtual void GetTransform(cS3DTransform *transform);              // +0x30
	V16 V16 V16 V4 V1 V1
	virtual cAutomatonGroup *GetGroup();                              // +0x10c

	bool TranslatePlayerDriveCommands(cPlayerDriveState *state, float elapsed);   // 0x00509070

	char pad_0x004[0x58 - 4];
	cS3DVector3 direction;         // +0x58
	char pad_0x064[0x18c - 0x64];
	cSoundEmitter sound;           // +0x18c
	char pad_0x190[0x1a0 - 0x190];
	cTimedSpeed speedState;        // +0x1a0
	char pad_0x1b0[0x1e4 - 0x1b0];
};
class cSC4Watercraft : public cSC4Automaton
{
public:
	bool TranslatePlayerDriveCommands(cPlayerDriveState *state, float elapsed);
	float GetSpeedForThrottle(const float &throttle);    // 0x00567080
	float GetThrottleForSpeed(const float &speed);       // 0x005671D0
	float Sign(float value);                             // 0x00566E00
	void EndTowing();                                    // 0x00567E80

	char pad_0x1e4[0x280 - 0x1e4];
	int field_0x280;
	char pad_0x284[0x2d8 - 0x284];
	bool field_0x2d8;
	float speed;                   // +0x2dc
	float field_0x2e0;
	char pad_0x2e4[0x344 - 0x2e4];
	float brakeFactor;             // +0x344
	float turnRate;                // +0x348
	float turnDecay;               // +0x34c
	char pad_0x350[0x358 - 0x350];
	float turnBrake;               // +0x358
	float minimumSpeed;            // +0x35c
	float maximumSpeed;            // +0x360
	float minimumSteering;         // +0x364
	float maximumSteering;         // +0x368
	float acceleration;            // +0x36c
	char pad_0x370[0x3c4 - 0x370];
	float maximumBackward;         // +0x3c4
	float maximumForward;          // +0x3c8
	char pad_0x3cc[0xdac - 0x3cc];
	int driveDirection;            // +0xdac
	char pad_0xdb0[0xdbc - 0xdb0];
	cISC4VisualEffect *towEffect;  // +0xdbc
	int pad_0xdc0;
	cISC4VisualEffect *spray;      // +0xdc4
};

#pragma code_seg(".text$0056E5C0")
bool cSC4Watercraft::TranslatePlayerDriveCommands(cPlayerDriveState *state, float elapsed)
{
	float seconds = elapsed * 0.001f;
	cAutomatonGroup *group = GetGroup();
	if (!group)
	{
		return false;
	}
	if (!group->GetDriveParameters())
	{
		return false;
	}
	if (state->forward >= maximumForward)
	{
		driveDirection = 2;
		state->throttle = state->forward;
	}
	else
	{
		if (state->backward >= maximumBackward)
		{
			driveDirection = 1;
			state->throttle = state->backward * -1.0f;
		}
		else
		{
			driveDirection = 0;
			state->throttle = 0.0f;
		}
	}
	float speedStep = elapsed * acceleration;
	float brakeStep = speedStep * brakeFactor;
	if (state->throttle != 0.0f)
	{
		float newSpeed = GetSpeedForThrottle(state->throttle);
		newSpeed = Clamp(newSpeed, minimumSpeed, maximumSpeed);
		if (speed != 0.0f && SignOf(newSpeed) != SignOf(speed))
		{
			if (speed > 0.0f)
			{
				if (!(fabsf(newSpeed - speed) < brakeStep))
				{
					// two steps: the binary negates, then adds (fchs, fadd at 0x0056E771); as one expression cl subtracts.
					// The other direction below is written the same way.
					newSpeed = -brakeStep;
					newSpeed += speed;
				}
				speed = newSpeed;
				state->backward = maximumBackward;
			}
			else
			{
				if (!(fabsf(newSpeed) + fabsf(speed) < brakeStep))
				{
					newSpeed = brakeStep;
					newSpeed += speed;
				}
				speed = newSpeed;
				state->forward = maximumForward;
			}
		}
		else if (SignOf(state->throttle) == SignOf(speed))
		{
			if (fabsf(newSpeed) > fabsf(speed))
			{
				if (!(fabsf(newSpeed - speed) < speedStep))
					newSpeed = Sign(state->throttle) * speedStep + speed;
				speed = newSpeed;
			}
			else if (state->throttle != 0.0f)
			{
				if (speed > 0.0f)
					state->forward = GetThrottleForSpeed(speed);
				else
					state->backward = GetThrottleForSpeed(speed);
			}
		}
		else
		{
			float limit = (state->throttle < 0.0f) ? brakeStep : speedStep;
			if (!(fabsf(newSpeed - speed) < limit))
				newSpeed = Sign(state->throttle) * limit + speed;
			speed = newSpeed;
		}
	}
	if (state->whaleSoundTime >= 0.0f)
	{
		sound.Stop();
		bool played = state->playWhaleSound && sound.Play("whalefire", 0, 0);
		if (played)
		{
			state->field_0x1e0 = 0;
			state->playWhaleSound = 0;
			state->soundCount++;
		}
	}
	if (AsOccupant()->IsType(0x4409) && spray != 0)
	{
		if (state->toggleSpray != 0)
		{
			if (spray->IsStarted())
			{
				spray->Stop(1);
			}
			else
			{
				if (speed > 0.0f)
				{
					cS3DTransform transform;
					GetTransform(&transform);
					spray->SetSourceTransform(&transform);
					spray->Start(0);
				}
			}
		}
		if (speed <= 0.0f && spray != 0 && spray->IsStarted())
		{
			spray->Stop(1);
		}
		else
		{
			if (speed > 0.0f)
			{
				if (spray != 0 && spray->IsStarted())
				{
					cS3DTransform transform;
					GetTransform(&transform);
					spray->SetSourceTransform(&transform);
				}
			}
		}
	}
	if (state->right >= 0.0f && state->steering <= 0.0f)
	{
		if (-(turnRate * state->right) > state->steering)
		{
			state->right = -(state->steering / turnRate) - elapsed;
		}
		state->steering = -(turnRate * state->right);
	}
	else
	{
		if (state->steering < 0.0f)
		{
			float turnStep = seconds * turnDecay;
			if (state->left > 0.0f)
			{
				turnStep = turnStep * turnBrake;
				state->left = 0.0f;
			}
			float minimumTurnStep = seconds * turnDecay;
			if (minimumTurnStep > turnStep)
			{
				turnStep = minimumTurnStep;
			}
			state->steering = turnStep + state->steering;
			state->steering = (0.0f < state->steering) ? 0.0f : state->steering;
		}
	}
	if (state->left >= 0.0f && state->steering >= 0.0f)
	{
		if (turnRate * state->left < state->steering)
		{
			state->left = state->steering / turnRate + elapsed;
		}
		state->steering = turnRate * state->left;
	}
	else
	{
		if (state->steering > 0.0f)
		{
			float turnStep = seconds * turnDecay;
			if (state->right > 0.0f)
			{
				turnStep = turnStep * turnBrake;
				state->right = 0.0f;
			}
			float minimumTurnStep = seconds * turnDecay;
			if (minimumTurnStep > turnStep)
			{
				turnStep = minimumTurnStep;
			}
			state->steering = state->steering - turnStep;
			state->steering = (0.0f > state->steering) ? 0.0f : state->steering;
		}
	}
	cS3DTransform transform;
	GetTransform(&transform);
	if (GetGroup()->type == 0x4410 && speed == 0.0f && state->startTowing != 0)
	{
		if (field_0x280 == 0)
		{
			field_0x2d8 = 1;
			if (towEffect != 0 && !towEffect->IsStarted())
			{
				towEffect->SetSourceTransform(&transform);
				towEffect->Start(0);
			}
		}
		else
		{
			EndTowing();
		}
	}
	if (towEffect != 0 && towEffect->IsStarted())
	{
		towEffect->SetSourceTransform(&transform);
	}
	field_0x2e0 = state->steering = Clamp(state->steering, minimumSteering, maximumSteering);
	state->field_0x23c = 0.0f;
	state->field_0x240 = 6.2831855f;
	state->field_0x238 = state->steering * -0.125f;
	cS3DVector3 north(0.0f, 0.0f, -1.0f);
	float side = north.z * direction.x - north.x * direction.z;
	if (side > 0.0f)
	{
		state->heading = acosf(direction.x * north.x + direction.y * north.y + direction.z * north.z);
	}
	else
	{
		state->heading = 6.2831855f - acosf(direction.x * north.x + direction.y * north.y + direction.z * north.z);
	}
	state->heading = 6.2831855f - state->heading;
	speedState.Set(fabsf(speed));
	return cSC4Automaton::TranslatePlayerDriveCommands(state, elapsed);
}
#pragma code_seg()
// submitted: noratheexplora; model Claude Opus 5.6

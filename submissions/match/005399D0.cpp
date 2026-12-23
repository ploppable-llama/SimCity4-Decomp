//@@block 005399D0
// cSC4Helicopter::TranslatePlayerDriveCommands: turns the drive keys of the player into rotor controls, plays the missile and
// engine sounds, starts and stops the rotor and picks the place the search light points at.
#include <algorithm>
#include <math.h>
#include "cRZString.h"
#pragma intrinsic(fabs, sqrt)

struct cS3DVector3 {
	float x, y, z;
	cS3DVector3(float ax, float ay, float az) : x(ax), y(ay), z(az) {}
	cS3DVector3 &operator=(const cS3DVector3 &o) { x = o.x; y = o.y; z = o.z; return *this; }
	cS3DVector3 operator-(const cS3DVector3 &o) const { return cS3DVector3(x - o.x, y - o.y, z - o.z); }
	cS3DVector3 operator*(float f) const { return cS3DVector3(x * f, y * f, z * f); }
	float Length() const { return sqrtf(x * x + y * y + z * z); }
};

#define VP_(a, b) a##b
#define VP(a, b) VP_(a, b)
#define V1 virtual void VP(vslot_, __COUNTER__)();
#define V4 V1 V1 V1 V1
#define V16 V4 V4 V4 V4

class cAudioManager
{
public:
	V4 V1
	virtual void Start(int soundId);                                  // +0x14
	virtual void Stop(int soundId);                                   // +0x18
};
cAudioManager *GetAudioManager();    // 0x00602640

class cISC43DRender
{
public:
	V16 V16 V16 V4 V4 V4
	virtual bool PickTerrain(int screenX, int screenY, cS3DVector3 *position, bool arg4, bool arg5);    // +0xf0
};
extern cISC43DRender *DAT_00b43dd0;
extern const float DAT_00a952e0;    // -1.0f, the time of a key that is not pressed
extern bool DAT_00b09fcd;    // the steering keys tilt the helicopter forward and backward
extern bool DAT_00b09fcc;    // the steering keys also roll it

class cSoundEmitter
{
public:
	V4 V1
	virtual void Stop();                                              // +0x14
	V4 V1 V1
	virtual bool Play(const cRZString &name, int arg1, int arg2);     // +0x30
};
class cLoopedSound
{
public:
	V4 V1 V1
	virtual void Stop(int arg);                                       // +0x18
	virtual void Start(int arg);                                      // +0x1c

	char pad_0x04[0x14 - 4];
};
class cISC4Automaton
{
public:
	V16 V4 V1 V1
	virtual bool IsType(int type);                                    // +0x58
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
	float turn;                    // +0x28
	float lift;                    // +0x2c
	char pad_0x30[0x5c - 0x30];
	float tilt;                    // +0x5c
	char pad_0x60[0x7c - 0x60];
	float turnUpKey;               // +0x7c, the keys: negative while not pressed
	float turnDownKey;             // +0x80
	float tiltDownKey;             // +0x84
	float tiltUpKey;               // +0x88
	char pad_0x8c[0x90 - 0x8c];
	float climbKey;                // +0x90
	float descendKey;              // +0x94
	float fireKey;                 // +0x98
	float pickKey;                 // +0x9c
	float beamKey;                 // +0xa0
	char pad_0xa4[0x178 - 0xa4];
	int soundCount;                // +0x178
	char pad_0x17c[0x1e0 - 0x17c];
	int field_0x1e0;
	char pad_0x1e4[0x1ff - 0x1e4];
	bool playFireSound;            // +0x1ff
	char pad_0x200[0x214 - 0x200];
	int cursorX;                   // +0x214
	int cursorY;                   // +0x218
	cS3DVector3 pickedPosition;    // +0x21c
	char pad_0x228;
	bool hasPickedPosition;        // +0x229
	char pad_0x22a[0x234 - 0x22a];
	float maximumTiltAngle;        // +0x234
	float tiltAngle;               // +0x238
};

struct cHelicopterLimits
{
	char pad_0x00[0x0c];
	float maximumTilt;             // +0x0c
	float field_0x10;
	float maximumTurn;             // +0x14
	float field_0x18;
	float turnFactor;              // +0x1c
	float field_0x20;
	float tiltFactor;              // +0x24
};
struct cHelicopterPosition
{
	char pad_0x00[0x1c];
	float height;                  // +0x1c
};
struct cHelicopterBody
{
	cHelicopterLimits *limits;     // +0x00
	int mode;                      // +0x04, 4: taking off
	char pad_0x08[0x94 - 8];
	cHelicopterPosition *place;    // +0x94
	char pad_0x98[0xd0 - 0x98];
	cS3DVector3 velocity;          // +0xd0
	char pad_0xdc[0x104 - 0xdc];
	float tilt;                    // +0x104
	float field_0x108;
	float turn;                    // +0x10c
	char pad_0x110[0x120 - 0x110];
	float field_0x120;
	char pad_0x124[0x148 - 0x124];
	float rotorSpeed;              // +0x148
	char pad_0x14c[0x1c8 - 0x14c];
	float turnScale;               // +0x1c8
	int engineOn;                  // +0x1cc
};
struct cHelicopterControls
{
	float tilt;                    // +0x00
	float turn;                    // +0x04
	float lift;                    // +0x08
	float roll;                    // +0x0c
};

inline float Clamp(float value, float low, float high)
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
	virtual cISC4Automaton *GetAutomaton();                           // +0x14
	V16 V16 V16 V16 V4 V1 V1 V1
	virtual void SetEngineRunning(bool running);                      // +0x134

	bool TranslatePlayerDriveCommands(cPlayerDriveState *state, float elapsed);   // 0x00509070

	char pad_0x004[0x40 - 4];
	cS3DVector3 position;          // +0x40
	char pad_0x04c[0x18c - 0x4c];
	cSoundEmitter sound;           // +0x18c
	char pad_0x190[0x1a0 - 0x190];
	cTimedSpeed speedState;        // +0x1a0
	char pad_0x1b0[0x1e4 - 0x1b0];
};
class cSC4Helicopter : public cSC4Automaton
{
public:
	bool TranslatePlayerDriveCommands(cPlayerDriveState *state, float elapsed);
	float GetAltitude(const cS3DVector3 &at);          // 0x004FB0B0
	void ControlHover(float height, float seconds);    // 0x005353C0
	// codegen-only: __forceinline because the plain member stays a call; the binary expands it at both places
	__forceinline void UpdateEngineSounds()
	{
		SetEngineRunning(body->engineOn != 0);
		if (body->engineOn == 0)
		{
			engineOffSound.Start(1);
			engineOnSound.Stop(0);
		}
		else
		{
			engineOffSound.Stop(0);
			engineOnSound.Start(1);
		}
	}

	char pad_0x1e4[0x1e8 - 0x1e4];
	bool playStartSound;           // +0x1e8
	char pad_0x1e9[0x1f0 - 0x1e9];
	cS3DVector3 takeOffPosition;   // +0x1f0
	float hoverHeight;             // +0x1fc
	char pad_0x200[0x208 - 0x200];
	cS3DVector3 searchPosition;    // +0x208
	char pad_0x214[0x220 - 0x214];
	bool hasSearchPosition;        // +0x220
	char pad_0x221[0x22c - 0x221];
	cLoopedSound engineOnSound;    // +0x22c
	cLoopedSound engineOffSound;   // +0x240
	cHelicopterBody *body;         // +0x254
	cHelicopterControls *controls; // +0x258
	char pad_0x25c[0x260 - 0x25c];
	float turnRate;                // +0x260
	float tiltRate;                // +0x264
	float liftRate;                // +0x268
	float reverseFactor;           // +0x26c
};

#pragma code_seg(".text$005399D0")
bool cSC4Helicopter::TranslatePlayerDriveCommands(cPlayerDriveState *state, float elapsed)
{
	float seconds = elapsed * 0.001f;
	float turnDecay = std::max(0.0f, 1.0f - seconds);
	float tiltDecay = std::max(0.0f, 1.0f - seconds * 2.0f);
	cSC4Automaton::TranslatePlayerDriveCommands(state, elapsed);
	if (state->fireKey >= 0.0f)
	{
		sound.Stop();
		bool played = state->playFireSound && (sound.Play("helicoptermissle", 0, 0) || sound.Play("ufolaser", 0, 0));
		if (played)
		{
			state->field_0x1e0 = 0;
			state->playFireSound = false;
			state->soundCount++;
		}
	}
	if (GetAutomaton()->IsType(0x4308))
	{
		if (state->beamKey != DAT_00a952e0)
			GetAudioManager()->Start(11);
		else
			GetAudioManager()->Stop(11);
	}
	if (body->engineOn == 0)
	{
		state->tilt = 0.0f;
		state->turn = 0.0f;
		state->lift = 0.0f;
		if (state->climbKey >= 0.0f)
		{
			body->engineOn = 1;
			if (playStartSound)
				GetAudioManager()->Start(9);
			body->mode = 4;
			UpdateEngineSounds();
		}
	}
	if (body->engineOn == 1 && body->rotorSpeed >= 400.0f)
	{
		if (state->tiltDownKey >= 0.0f)
		{
			state->tilt -= (state->tilt > 0.0f ? reverseFactor * tiltRate : tiltRate) * seconds;
		}
		else if (state->tiltUpKey >= 0.0f)
		{
			state->tilt += (state->tilt < 0.0f ? reverseFactor * tiltRate : tiltRate) * seconds;
		}
		else
		{
			state->tilt = tiltDecay * state->tilt;
			if (fabsf(state->tilt) < 1.0f)
				state->tilt = 0.0f;
		}
		state->tilt = Clamp(state->tilt, -100.0f, 100.0f);
		// one flag and one decay at the end: the binary has the decay once, reached from the key test and from the speed test
		bool turned = false;
		if (state->turnUpKey >= 0.0f)
		{
			state->turn += (state->turn < 0.0f ? reverseFactor * turnRate : turnRate) * seconds;
			turned = true;
		}
		else if (state->turnDownKey >= 0.0f)
		{
			state->turn -= (state->turn > 0.0f ? reverseFactor * turnRate : turnRate) * seconds;
			turned = true;
		}
		else if (state->tiltDownKey >= 0.0f || state->tiltUpKey >= 0.0f)
		{
			cS3DVector3 velocity = body->velocity * 0.3f;
			// a running sum: the binary squares x in its own register and keeps z
			float groundSpeed = velocity.x * velocity.x;
			groundSpeed += velocity.z * velocity.z;
			groundSpeed = sqrtf(groundSpeed);
			if (groundSpeed < 3.0f)
			{
				state->turn += (state->turn < 0.0f ? reverseFactor * turnRate : turnRate) * seconds;
				turned = true;
			}
			else if (groundSpeed > 30.0f)
			{
				state->turn -= (state->turn > 0.0f ? reverseFactor * turnRate : turnRate) * seconds;
				turned = true;
			}
		}
		if (!turned)
		{
			state->turn = turnDecay * state->turn;
			if (fabsf(state->turn) < 5.0f)
				state->turn = 0.0f;
		}
		state->turn = Clamp(state->turn, -100.0f, 100.0f);
		if (state->climbKey >= 0.0f)
		{
			state->lift += seconds * liftRate;
			hoverHeight = body->place->height * 0.3f;
		}
		else if (state->descendKey >= 0.0f)
		{
			state->lift -= seconds * liftRate;
			hoverHeight = body->place->height * 0.3f;
		}
		else if (body->mode != 0)
		{
			GetAltitude(position);
			ControlHover(hoverHeight, seconds);
			state->lift = controls->lift;
		}
		state->lift = Clamp(state->lift, -150.0f, 100.0f);
	}
	bool tiltEnabled = DAT_00b09fcd;
	controls->tilt = tiltEnabled ? state->tilt : 0.0f;
	controls->turn = -state->turn;
	controls->lift = state->lift;
	controls->roll = DAT_00b09fcc ? Clamp(-state->tilt, -100.0f, 100.0f) : 0.0f;
	cHelicopterLimits *limits = body->limits;
	body->turn = Clamp(body->turnScale * limits->turnFactor * state->turn * 0.025f, -limits->maximumTurn, limits->maximumTurn);
	body->tilt = tiltEnabled ? Clamp(limits->tiltFactor * state->tilt * 0.025f, -limits->maximumTilt, limits->maximumTilt) : 0.0f;
	body->field_0x120 = 0.0f;
	body->field_0x108 = 0.0f;
	hasSearchPosition = state->hasPickedPosition;
	if (state->pickKey >= 0.0f)
	{
		if (DAT_00b43dd0->PickTerrain(state->cursorX, state->cursorY, &searchPosition, true, true))
			state->pickedPosition = searchPosition;
		state->hasPickedPosition = true;
		hasSearchPosition = true;
	}
	cS3DVector3 toTakeOff = takeOffPosition - position;
	cS3DVector3 velocity = body->velocity * 0.3f;
	float speed = velocity.Length();
	if (body->mode == 4)
	{
		if (toTakeOff.Length() > 32.0f)
		{
			body->engineOn = 1;
			body->mode = 1;
			UpdateEngineSounds();
		}
	}
	speedState.Set(speed * 0.001f);
	state->tiltAngle = (limits->maximumTilt * 0.0017453292f) * state->tilt * 0.01f;
	state->maximumTiltAngle = limits->maximumTilt * 0.0017453292f;
	return true;
}
#pragma code_seg()
// submitted: noratheexplora; model Claude Opus 5.6

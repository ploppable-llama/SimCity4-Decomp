//@@block 0055E1F0
// cSC4Vehicle::DoPlummetTick: a vehicle that lost the ground below it. It rocks for a while, then falls until it hits the
// terrain or the water, where a splash effect is started.
#include <math.h>
#pragma intrinsic(sqrt)

extern const float DAT_00b0a0e8;    // 1.0f

struct cS3DVector3
{
	float x, y, z;
	cS3DVector3() {}
	cS3DVector3(float x_, float y_, float z_) : x(x_), y(y_), z(z_) {}
	cS3DVector3(const cS3DVector3 &o) : x(o.x), y(o.y), z(o.z) {}
	cS3DVector3 &operator=(const cS3DVector3 &o) { x = o.x; y = o.y; z = o.z; return *this; }
	cS3DVector3 &operator*=(float f) { x *= f; y *= f; z *= f; return *this; }
	float LengthSquared() const { float sum = z * z; sum += y * y; sum += x * x; return sum; }
	float Length() const { return (float)sqrt(LengthSquared()); }
};
struct cS3DTransform
{
	unsigned char changeCount;
	unsigned char changeFlags;
	float rotation[9];
	cS3DVector3 position;
	float scale;
	// codegen-only: __forceinline here and on SetPosition, each tested alone as a plain member: cl calls it, the binary expands it
	__forceinline cS3DTransform() : changeCount(0), changeFlags(0) { SetIdentity(); }
	void SetIdentity()
	{
		rotation[0] = 1.0f; rotation[3] = 0.0f; rotation[6] = 0.0f;
		rotation[1] = 0.0f; rotation[4] = 1.0f; rotation[7] = 0.0f;
		rotation[2] = 0.0f; rotation[5] = 0.0f; rotation[8] = 1.0f;
		scale = 1.0f;
		position.x = 0.0f; position.y = 0.0f; position.z = 0.0f;
	}
	__forceinline void SetPosition(const cS3DVector3 &newPosition) { position = newPosition; changeFlags |= 1; changeCount++; }
};

#define VP_(a, b) a##b
#define VP(a, b) VP_(a, b)
#define V1 virtual void VP(vslot_, __COUNTER__)();
#define V4 V1 V1 V1 V1
#define V16 V4 V4 V4 V4
#define V64 V16 V16 V16 V16

class cISC4VisualEffect
{
public:
	V1 V1
	virtual unsigned int Release();                               // +0x08
	virtual void Start(int arg);                                  // +0x0c
	virtual void Stop(int arg);                                   // +0x10
	V1 V1 V1
	virtual void SetTransform(const cS3DTransform *transform);    // +0x20
};
class cISC4EffectsManager
{
public:
	V4 V1 V1 V1
	virtual bool CreateVisualEffect(const char *name, cISC4VisualEffect **effect);   // +0x1c
};
class cISTETerrain
{
public:
	V4 V4 V4 V1
	virtual float GetAltitude(float x, float z);                  // +0x34
	V16
	virtual float GetWaterAltitude(float x, float z);             // +0x78
};
class cISC4City
{
public:
	V64 V16 V16 V1 V1
	virtual bool PositionIsInBounds(float x, float z);            // +0x188
};
class cRZRandomMT
{
public:
	double Rand();   // 0x00913A29
};
extern cISTETerrain *DAT_00b43cf4;
extern cISC4City *DAT_00b43cec;
extern cISC4EffectsManager *DAT_00b43d1c;
extern const char *PTR_00b0a0d4;    // name of the splash effect
extern cRZRandomMT DAT_00b21d78;

struct cPlummetState
{
	char pad_0x00[0x28];
	float fallSpeed;                    // +0x28
	float rockSpeed;                    // +0x2c
	float rockCenter;                   // +0x30
	float rockTime;                     // +0x34
	float sinkTime;                     // +0x38
	cISC4VisualEffect *splash;          // +0x3c
};

// Speed change per second into speed change per tick (60 ticks a second). The binary initialises the static at the first
// call although the value is known, so it does not come from a constant expression.
inline float PerSecondSquared(float speed) { return speed * 0.0002777778f; }

template <class T> const T &Max(const T &a, const T &b) { return a < b ? b : a; }

class cSC4Vehicle
{
public:
	V4 V4 V4 V1
	virtual void SetVisible(int visible);                         // +0x34
	V1 V1
	virtual void SetPosition(const cS3DVector3 *position, const cS3DVector3 *direction);   // +0x40
	V4 V4 V4 V1 V1
	virtual bool HasFlag(int flag);                               // +0x7c
	V1
	virtual void SetOpacity(float opacity, float step);           // +0x84
	V16 V4 V1 V1
	virtual cPlummetState *GetPlummetState();                     // +0xe0

	bool DoPlummetTick(float elapsed);

	char pad_0x004[0x40 - 4];
	cS3DVector3 position;               // +0x40
	char pad_0x04c[0x58 - 0x4c];
	cS3DVector3 direction;              // +0x58
};

#pragma code_seg(".text$0055E1F0")
bool cSC4Vehicle::DoPlummetTick(float elapsed)
{
	static float gravity = PerSecondSquared(-3.0f);
	if (HasFlag(1))
		return true;
	cPlummetState *state = GetPlummetState();
	if (state->rockTime > 0.0f)
	{
		state->rockTime -= elapsed;
		cS3DVector3 newDirection = direction;
		newDirection.y += (elapsed * 0.01f) * state->rockSpeed;
		if (newDirection.y < state->rockCenter - 0.05f)
		{
			newDirection.y = state->rockCenter - 0.05f;
			state->rockSpeed = -state->rockSpeed;
		}
		else if (newDirection.y > state->rockCenter + 0.05f)
		{
			newDirection.y = state->rockCenter + 0.05f;
			state->rockSpeed = -state->rockSpeed;
		}
		newDirection *= DAT_00b0a0e8 / newDirection.Length();
		SetPosition(0, &newDirection);
		return true;
	}
	else
	{
		cS3DVector3 newPosition = position;
		newPosition.y += elapsed * state->fallSpeed;
		if (state->sinkTime > 0.0f)
		{
			state->sinkTime -= elapsed;
			if (state->sinkTime <= 0.0f)
			{
				if (state->splash)
				{
					state->splash->Stop(0);
					state->splash->Release();
					state->splash = 0;
				}
				SetVisible(0);
			}
		}
		if (!HasFlag(1))
		{
			state->fallSpeed += gravity * elapsed;
			if (DAT_00b43cec->PositionIsInBounds(newPosition.x, newPosition.z))
			{
				float ground = DAT_00b43cf4->GetAltitude(newPosition.x, newPosition.z);
				float water = DAT_00b43cf4->GetWaterAltitude(newPosition.x, newPosition.z);
				if (newPosition.y <= Max(ground, water) && state->sinkTime <= 0.0f)
				{
					state->fallSpeed = 0.0002777778f;
					if (newPosition.y > ground)
					{
						DAT_00b43d1c->CreateVisualEffect(PTR_00b0a0d4, &state->splash);
						cS3DTransform transform;
						transform.SetPosition(newPosition);
						state->splash->SetTransform(&transform);
						state->splash->Start(0);
						float fade = (float)DAT_00b21d78.Rand();
						SetOpacity(0.0f, fade);
						state->sinkTime = fade * 1000.0f;
					}
					else
					{
						state->sinkTime = 0.0f;
						SetVisible(0);
					}
				}
			}
			else
				SetVisible(0);
		}
		SetPosition(&newPosition, 0);
	}
	return true;
}
#pragma code_seg()
// submitted: noratheexplora; model Claude Opus 5.6
// fixes-bug: recorded draft starts the fall speed and the gravity from 1/3600 and -3/3600 (0x3991a2b4, 0xba5a740f), the binary has 0x3991a2b5 and 0xba5a7410 (0.0002777778f)
// improves: 0055E1F0

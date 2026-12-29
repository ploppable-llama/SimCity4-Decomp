//@@block 0055E1F0
// cSC4Vehicle_0055E1F0::DoPlummetTick: a vehicle that lost the ground below it. It rocks for a while, then falls until it hits the
// terrain or the water, where a splash effect is started.
#include <math.h>
#pragma intrinsic(sqrt)

extern const float DAT_00b0a0e8_0055E1F0;    // 1.0f

struct cS3DVector3_0055E1F0
{
	float x, y, z;
	float &operator[](int i) { return (&x)[i]; }
	const float &operator[](int i) const { return (&x)[i]; }
	cS3DVector3_0055E1F0() {}
	cS3DVector3_0055E1F0(float x_, float y_, float z_) : x(x_), y(y_), z(z_) {}
	cS3DVector3_0055E1F0(const cS3DVector3_0055E1F0 &o) : x(o[0]), y(o[1]), z(o[2]) {}
	cS3DVector3_0055E1F0 &operator=(const cS3DVector3_0055E1F0 &o) { x = o[0]; y = o[1]; z = o[2]; return *this; }
	cS3DVector3_0055E1F0 &operator*=(float f) { x *= f; y *= f; z *= f; return *this; }
	float LengthSquared_0055E1F0() const { return x * x + y * y + z * z; }
	float Length() const { return (float)sqrt(LengthSquared_0055E1F0()); }
};
struct cS3DTransform_0055E1F0
{
	unsigned char changeCount_0055E1F0;
	unsigned char changeFlags_0055E1F0;
	float rotation[9];
	cS3DVector3_0055E1F0 position;
	float scale;
	// codegen-only: __forceinline here and on SetPosition, each tested alone as a plain member: cl calls it, the binary expands it
	__forceinline cS3DTransform_0055E1F0() : changeCount_0055E1F0(0), changeFlags_0055E1F0(0) { SetIdentity_0055E1F0(); }
	void SetIdentity_0055E1F0()
	{
		rotation[0] = 1.0f; rotation[3] = 0.0f; rotation[6] = 0.0f;
		rotation[1] = 0.0f; rotation[4] = 1.0f; rotation[7] = 0.0f;
		rotation[2] = 0.0f; rotation[5] = 0.0f; rotation[8] = 1.0f;
		scale = 1.0f;
		position[0] = 0.0f; position[1] = 0.0f; position[2] = 0.0f;
	}
	__forceinline void SetPosition(const cS3DVector3_0055E1F0 &newPosition) { position = newPosition; changeFlags_0055E1F0 |= 1; changeCount_0055E1F0++; }
};

#define VP_(a, b) a##b
#define VP(a, b) VP_(a, b)
#define V1 virtual void VP(vslot_, __COUNTER__)();
#define V4 V1 V1 V1 V1
#define V16 V4 V4 V4 V4
#define V64 V16 V16 V16 V16

class cISC4VisualEffect_0055E1F0
{
public:
	V1 V1
	virtual unsigned int Release();                               // +0x08
	virtual void Start(int arg);                                  // +0x0c
	virtual void Stop(int arg);                                   // +0x10
	V1 V1 V1
	virtual void SetSourceTransform(const cS3DTransform_0055E1F0 *transform);    // +0x20
};
class cISC4EffectsManager_0055E1F0
{
public:
	V4 V1 V1 V1
	virtual bool CreateVisualEffect(const char *name, cISC4VisualEffect_0055E1F0 **effect);   // +0x1c
};
class cISTETerrain_0055E1F0
{
public:
	V4 V4 V4 V1
	virtual float GetAltitude(float x, float z);                  // +0x34
	V16
	virtual float GetWaterLevel(float x, float z);             // +0x78
};
class cISC4City_0055E1F0
{
public:
	V64 V16 V16 V1 V1
	virtual bool LocationIsInBounds(float x, float z);            // +0x188
};
class cRZRandomMT_0055E1F0
{
public:
	double Rand();   // 0x00913A29
};
extern cISTETerrain_0055E1F0 *DAT_00b43cf4_0055E1F0;
extern cISC4City_0055E1F0 *DAT_00b43cec_0055E1F0;
extern cISC4EffectsManager_0055E1F0 *DAT_00b43d1c_0055E1F0;
extern const char *PTR_00b0a0d4_0055E1F0;    // name of the splash effect
extern cRZRandomMT_0055E1F0 DAT_00b21d78_0055E1F0;

struct cPlummetState_0055E1F0
{
	char pad_0x00[0x28];
	float fallSpeed;                    // +0x28
	float rockSpeed;                    // +0x2c
	float rockCenter;                   // +0x30
	float rockTime;                     // +0x34
	float sinkTime;                     // +0x38
	cISC4VisualEffect_0055E1F0 *splash;          // +0x3c
};

// Speed change per second into speed change per tick (60 ticks a second). The binary initialises the static at the first
// call although the value is known, so it does not come from a constant expression.
inline float PerSecondSquared_0055E1F0(float speed) { return speed * 0.0002777778f; }

template <class T> const T &Max(const T &a, const T &b) { return a < b ? b : a; }

class cSC4Vehicle_0055E1F0
{
public:
	V4 V4 V4 V1
	virtual void Remove(int visible);                         // +0x34
	V1 V1
	virtual void MoveTo(const cS3DVector3_0055E1F0 *position, const cS3DVector3_0055E1F0 *direction);   // +0x40
	V4 V4 V4 V1 V1
	virtual bool CheckAutomataFlag_0055E1F0(int flag);                               // +0x7c
	V1
	virtual void SetOpacity_0055E1F0(float opacity, float step);           // +0x84
	V16 V4 V1 V1
	virtual cPlummetState_0055E1F0 *GetState_0055E1F0();                     // +0xe0

	bool DoPlummetTick(float elapsed);

	char pad_0x004[0x40 - 4];
	cS3DVector3_0055E1F0 position;               // +0x40
	char pad_0x04c[0x58 - 0x4c];
	cS3DVector3_0055E1F0 direction;              // +0x58
};

#pragma code_seg(".text$0055E1F0")
bool cSC4Vehicle_0055E1F0::DoPlummetTick(float elapsed)
{
	static float gravity = PerSecondSquared_0055E1F0(-3.0f);
	if (CheckAutomataFlag_0055E1F0(1))
		return true;
	cPlummetState_0055E1F0 *state = GetState_0055E1F0();
	if (state->rockTime > 0.0f)
	{
		state->rockTime -= elapsed;
		cS3DVector3_0055E1F0 newDirection = direction;
		newDirection[1] += (elapsed * 0.01f) * state->rockSpeed;
		if (newDirection[1] < state->rockCenter - 0.05f)
		{
			newDirection[1] = state->rockCenter - 0.05f;
			state->rockSpeed = -state->rockSpeed;
		}
		else if (newDirection[1] > state->rockCenter + 0.05f)
		{
			newDirection[1] = state->rockCenter + 0.05f;
			state->rockSpeed = -state->rockSpeed;
		}
		newDirection *= DAT_00b0a0e8_0055E1F0 / newDirection.Length();
		MoveTo(0, &newDirection);
		return true;
	}
	else
	{
		cS3DVector3_0055E1F0 newPosition = position;
		newPosition[1] += elapsed * state->fallSpeed;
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
				Remove(0);
			}
		}
		if (!CheckAutomataFlag_0055E1F0(1))
		{
			state->fallSpeed += gravity * elapsed;
			if (DAT_00b43cec_0055E1F0->LocationIsInBounds(newPosition[0], newPosition[2]))
			{
				float ground = DAT_00b43cf4_0055E1F0->GetAltitude(newPosition[0], newPosition[2]);
				float water = DAT_00b43cf4_0055E1F0->GetWaterLevel(newPosition[0], newPosition[2]);
				if (newPosition[1] <= Max(ground, water) && state->sinkTime <= 0.0f)
				{
					state->fallSpeed = 0.0002777778f;
					if (newPosition[1] > ground)
					{
						DAT_00b43d1c_0055E1F0->CreateVisualEffect(PTR_00b0a0d4_0055E1F0, &state->splash);
						cS3DTransform_0055E1F0 transform;
						transform.SetPosition(newPosition);
						state->splash->SetSourceTransform(&transform);
						state->splash->Start(0);
						float fade = (float)DAT_00b21d78_0055E1F0.Rand();
						SetOpacity_0055E1F0(0.0f, fade);
						state->sinkTime = fade * 1000.0f;
					}
					else
					{
						state->sinkTime = 0.0f;
						Remove(0);
					}
				}
			}
			else
				Remove(0);
		}
		MoveTo(&newPosition, 0);
	}
	return true;
}
#pragma code_seg()
// submitted: noratheexplora; model Claude Opus 5.6

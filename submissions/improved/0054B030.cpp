//@@block 0054B030
#include <math.h>
#pragma intrinsic(sqrt, fabs, acos)

extern const float DAT_00b0a078;   // 1.0f
extern float DAT_00b22920;         // fill value of an unset vector component

struct cS3DVector3
{
	float x, y, z;
	cS3DVector3() : x(DAT_00b22920), y(DAT_00b22920), z(DAT_00b22920) {}
	cS3DVector3(float x_, float y_, float z_) : x(x_), y(y_), z(z_) {}
	cS3DVector3(const cS3DVector3 &o) : x(o.x), y(o.y), z(o.z) {}
	float Dot(const cS3DVector3 &o) const { return x * o.x + y * o.y + z * o.z; }
	float Length() const { return (float)sqrt((double)(x * x + y * y + z * z)); }
	// codegen-only: __forceinline here and below, cl calls the plain members in this large function
	__forceinline void Normalize() { float scale = DAT_00b0a078 / Length(); x *= scale; y *= scale; z *= scale; }
};
inline cS3DVector3 operator*(float factor, const cS3DVector3 &v) { return cS3DVector3(factor * v.x, factor * v.y, factor * v.z); }

struct cS3DTransform
{
	bool changeCount, changeFlags;
	float rotation[9];                 // +0x04
	cS3DVector3 position;              // +0x28
	float scale;                       // +0x34
	__forceinline cS3DTransform() : position(0.0f, 0.0f, 0.0f)
	{
		rotation[0] = 1.0f; rotation[3] = 0.0f; rotation[6] = 0.0f;
		rotation[1] = 0.0f; rotation[4] = 1.0f; rotation[7] = 0.0f;
		rotation[2] = 0.0f; rotation[5] = 0.0f; rotation[8] = 1.0f;
		scale = 1.0f;
		position.x = 0.0f;
		position.y = 0.0f;
		position.z = 0.0f;
		changeFlags = false;
		changeCount = false;
	}
};
#define VP_(a, b) a##b
#define VP(a, b) VP_(a, b)
#define V1 virtual void VP(vslot_, __COUNTER__)();
#define V4 V1 V1 V1 V1
#define V16 V4 V4 V4 V4
struct cModelBase { V4 V4 V1 virtual void GetXf(cS3DTransform* x); };
struct cTurretModel : virtual cModelBase { virtual void d0(); };
struct cSoundEffect { V1 V1 V1 virtual void Stop(int); V4 V1 V1 V1 virtual void SetV(int id, cS3DVector3* v, int f); virtual void SetF(int id, float* v, int f); };
struct cGunEffect { V4 virtual void Set(cS3DVector3* p, cS3DVector3* v, int f); };
struct cTimedState { float a, b, c, d; float GetCurrent(); };
struct cISC43DRender { V16 V16 V4 virtual bool Pick(int x, int z, cS3DVector3* out, int f); };
struct cAudioSystem { V4 V1 virtual void Play(int); virtual void Stop(int); };
cAudioSystem* AudioSystem();
extern cISC43DRender* DAT_00b43dc4;
inline cISC43DRender* Renderer() { return DAT_00b43dc4; }
extern float DAT_00b228fc;
extern float DAT_00b228f8;
inline float TurnRate() { return (float)(0.12 * 3.14159265 / 180.0); }
inline float Clamp(float v, float lo, float hi) { if (v < lo) return lo; if (v > hi) return hi; return v; }
struct cPlayerDriveCommands {
	char p0[0x90]; float f90, f94, f98, f9c, fa0; int fa4; float fa8, fac;
	char pb0[0xc4 - 0xb0]; float fc4, fc8; char pcc[0xdc - 0xcc]; float fdc, fe0;
	char pe4[0x178 - 0xe4]; int shotCount; char p17c[0x1e0 - 0x17c]; int i1e0;
	char p1e4[0x1ff - 0x1e4]; char canFire; char p200[0x214 - 0x200]; int cursorX, cursorY;
	char p21c[0x250 - 0x21c]; float f250; int p254, p258; float f25c; int p260, p264; float f268;
};
struct cSC4Tank {
	V16 V1 V1 virtual bool IsX();
	char p4[0x40 - 4]; cS3DVector3 position; char p4c[0x58 - 0x4c]; cS3DVector3 direction; char p64[0x94 - 0x64]; int f94;
	char p98[0x1a0 - 0x98]; cTimedState animation; char p1b0[0x340 - 0x1b0]; char isDriven; char p341[3];
	float f344, f348, turretAngle, driveSpeed, gunPower; int p358, p35c; cTurretModel* turret; cSoundEffect* sound; cGunEffect gun;
	bool Base(cPlayerDriveCommands* c, float dt);
	bool TranslatePlayerDriveCommands(cPlayerDriveCommands* c, float dt);
};
#pragma code_seg(".text$0054B030")
bool cSC4Tank::TranslatePlayerDriveCommands(cPlayerDriveCommands* c, float dt)
{
	isDriven = 1;
	float cursorX = (float)c->cursorX;
	float cursorY = (float)c->cursorY;
	if (IsX())
	{
		return Base(c, dt);
	}
	if (turretAngle > 6.2831855f)
	{
		float a = turretAngle;
		do
		{
			a -= 6.2831855f;
		}
		while (a > 6.2831855f);
		turretAngle = a;
	}
	if (turretAngle < 0.0f)
	{
		float a = turretAngle;
		do
		{
			a += 6.2831855f;
		}
		while (a < 0.0f);
		turretAngle = a;
	}
	float oldAngle = turretAngle;
	float oldSpeed = driveSpeed;
	if (c->fa0 >= 250.0f)
	{
		c->fa0 = 0.0f;
		gunPower = gunPower + 5.0f;
		if (gunPower > 100.0f)
		{
			gunPower = 30.0f;
		}
		gunPower = Clamp(gunPower, 30.0f, 100.0f);
	}
	if (c->f9c >= 0.0f)
	{
		cS3DVector3 target;
		static float turnRate = TurnRate();
		if (Renderer()->Pick((int)cursorX, (int)cursorY, &target, 0))
		{
			cS3DVector3 toTarget(target.x - position.x, 0.0f, target.z - position.z);
			toTarget.Normalize();
			cS3DVector3 heading = direction;
			heading.y = 0.0f;
			heading.Normalize();
			float a = (float)acos((double)heading.Dot(toTarget));
			if (toTarget.z * heading.x - heading.z * toTarget.x > 0.0f)
			{
				a = 6.2831855f - a;
			}
			float step = (a - turretAngle);
			float maxTurn = turnRate * dt;
			float lo = -maxTurn;
			if (lo > (a - turretAngle))
			{
				step = lo;
			}
			else
			{
				if (step > maxTurn)
				{
					step = maxTurn;
				}
			}
			float d = (step > 0.0f) ? (a - turretAngle) : turretAngle - a;
			if (d > 3.1415927f)
			{
				turretAngle = turretAngle - step;
			}
			else
			{
				turretAngle = step + turretAngle;
			}
		}
	}
	if (c->f98 >= 0.0f && turret != 0 && c->canFire != 0)
	{
		c->i1e0 = 0;
		c->canFire = 0;
		c->shotCount++;
		float volume = gunPower * 0.01f;
		cS3DTransform transform;
		turret->GetXf(&transform);
		cS3DVector3 muzzle = transform.position;
		gun.Set(&muzzle, &direction, f94);
		cS3DVector3 soundVelocity = animation.GetCurrent() * direction;
		sound->SetV(0xf, &soundVelocity, 1);
		sound->SetF(0, &volume, 1);
		sound->Stop(0);
	}
	if (c->f90 >= 0.0f)
	{
		float d = c->f90 - c->fc4;
		if (d > 0.0f)
		{
			driveSpeed = d * 0.00025f + driveSpeed;
			driveSpeed = Clamp(driveSpeed, 0.0f, 0.4f);
		}
	}
	if (c->f94 >= 0.0f)
	{
		float d = c->f94 - c->fc8;
		if (d > 0.0f)
		{
			driveSpeed = driveSpeed - d * 0.00025f;
			driveSpeed = Clamp(driveSpeed, 0.0f, 0.4f);
		}
	}
	if (c->fa8 >= 0.0f)
	{
		float d = c->fa8 - c->fdc;
		if (d > 0.0f)
		{
			gunPower = d * 0.02f + gunPower;
			gunPower = Clamp(gunPower, 30.0f, 100.0f);
		}
	}
	if (c->fac >= 0.0f)
	{
		if ((c->fac - c->fe0) > 0.0f)
		{
			gunPower = gunPower - (c->fac - c->fe0) * 0.02f;
			gunPower = Clamp(gunPower, 30.0f, 100.0f);
		}
	}
	if (DAT_00b228fc > 50.0f)
	{
		float a = turretAngle;
		DAT_00b228fc = 0.0f;
		if ((float)fabs(a - oldAngle) > 0.00174533f)
		{
			AudioSystem()->Play(0xc);
		}
		else
		{
			AudioSystem()->Stop(0xc);
		}
	}
	else
	{
		DAT_00b228fc = DAT_00b228fc + dt;
	}
	if (DAT_00b228f8 > 50.0f)
	{
		float s = driveSpeed;
		DAT_00b228f8 = 0.0f;
		if ((float)fabs(s - oldSpeed) > 0.004f)
		{
			AudioSystem()->Play(0xf);
		}
		else
		{
			AudioSystem()->Stop(0xf);
		}
	}
	else
	{
		DAT_00b228f8 = DAT_00b228f8 + dt;
	}
	f344 = (float)c->cursorX;
	f348 = (float)c->cursorY;
	c->f250 = driveSpeed;
	c->f25c = 6.2831855f - turretAngle;
	c->f268 = gunPower;
	return Base(c, dt);
}
#pragma code_seg()
// submitted: noratheexplora; model Claude Opus 5.6
// improves: 0054B030

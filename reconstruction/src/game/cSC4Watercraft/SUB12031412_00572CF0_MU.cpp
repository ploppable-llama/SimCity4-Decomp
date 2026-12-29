// cSC4Automaton_00572CF0 (cSC4Pedestrian/vehicle-like) per-tick update.
extern "C" double __cdecl sqrt(double);
#pragma intrinsic(sqrt)

#define VP_(a,b) a##b
#define VP(a,b) VP_(a,b)
#define V1 virtual void VP(vslot,__COUNTER__)();
#define V2 V1 V1
#define V4 V2 V2
#define V8 V4 V4
#define V16 V8 V8
#define V32 V16 V16

struct cS3DTransform_00572CF0
{
	bool a;
	bool b;
	float m[9];
	float v[4];
};

class cISC4Occupant_00572CF0;

class cISC4AutoController_00572CF0
{
public:
	V2 V1
	virtual void Start(int);                      // +0x0c
	virtual void Stop(int);                       // +0x10
	virtual bool IsRunning();                     // +0x14
	V2
	virtual void SetTransform(cS3DTransform_00572CF0* t);  // +0x20
};

class cISC4AutoManager_00572CF0
{
public:
	V32 V8 V1
	virtual bool Contains(void* a);               // +0xa4
};

class cISC4City_00572CF0
{
public:
	V32 V8 V4 V2
	virtual cISC4AutoManager_00572CF0* GetWatercraftManager();   // +0xb8
	V32 V8 V4
	virtual float CellWidthX();                  // +0x16c
};

extern cISC4City_00572CF0* gCity_00572CF0;
extern float gIdleLimit_00572CF0;       // 0xb0a178
extern float gStopTime_00572CF0;        // 0xb0a17c
extern float gStopDistance_00572CF0;    // 0xb0a180

class cSC4Automaton_00572CF0
{
public:
	V8 V4
	virtual void GetTransform(cS3DTransform_00572CF0* t);  // +0x30
	V16 V1
	virtual void SetAutomataFlag(int a, int b);            // +0x78
	V16 V4 V1
	virtual void Kill_00572CF0(int reason, int a, float b, int c, int d, int e, int f); // +0xd0
	V4
	virtual int HasFlag_00572CF0(int flag);                // +0xe4
	V1
	virtual int GetState_00572CF0();                       // +0xec
	V16 V2
	virtual void SetSpeed_00572CF0(float dt);              // +0x138
	V16 V8 V1
	virtual void UpdateEffects_00572CF0();                    // +0x1a0
	V2
	virtual void UpdateLighting_00572CF0();                // +0x1ac
	V16 V1
	virtual float GetSpeedModifier_00572CF0();                     // +0x1f4

	bool DoAnimationTick(int a, float dt);
	void ResetStuck_00572CF0();
	void Stuck_00572CF0();
	bool HasPath_00572CF0();
	bool CanReroute_00572CF0();
	void Advance(float dt);
	void Steer_00572CF0(float* dt);
	void UpdateHeading_00572CF0();
	void UpdateAnim_00572CF0();
	void UpdateSound_00572CF0();
	bool Tick_00572CF0(int a, float dt);

	char pad_0x4[0x280 - 4];
	int mHasTransform;            // +0x280
	char pad_0x284[0x2b4 - 0x284];
	float mLifeLimit;             // +0x2b4
	float mLife;                  // +0x2b8
	float mAge;                   // +0x2bc
	char pad_0x2c0[0x2cb - 0x2c0];
	bool mFlag2cb;                // +0x2cb
	bool mCounting;               // +0x2cc
	char pad_0x2cd[0x2d0 - 0x2cd];
	float mStillTime;             // +0x2d0
	float mBackTime;              // +0x2d4
	char pad_0x2d8[0x2dc - 0x2d8];
	float mSpeed;                 // +0x2dc
	char pad_0x2e0[0x2e8 - 0x2e0];
	float mPos0[3];               // +0x2e8
	float mPos1[3];               // +0x2f4
	float mDir0[3];               // +0x300
	float mDir1[3];               // +0x30c
	char pad_0x318[0x3d0 - 0x318];
	float mMaxStep;               // +0x3d0
	char pad_0x3d4[0xdc0 - 0x3d4];
	cISC4AutoController_00572CF0* mController; // +0xdc0
};


#pragma code_seg(".text$00572CF0")
bool cSC4Automaton_00572CF0::DoAnimationTick(int a, float dt)
{
	if (GetSpeedModifier_00572CF0() < 1e-05f)
		return true;

	if (mCounting)
		mAge += dt;
	if (mAge > 60000.0f)
		Kill_00572CF0(0x49, 0, -1.0f, 0, 0, 0, 0);

	if (mSpeed != 0.0f)
		SetSpeed_00572CF0(dt);

	if (mHasTransform)
	{
		cS3DTransform_00572CF0 xf;
		xf.m[0] = 1.0f;
		xf.m[3] = 0.0f;
		xf.m[6] = 0.0f;
		xf.m[1] = 0.0f;
		xf.m[4] = 1.0f;
		xf.m[7] = 0.0f;
		xf.m[2] = 0.0f;
		xf.m[5] = 0.0f;
		xf.m[8] = 1.0f;
		xf.v[3] = 1.0f;
		xf.v[0] = 0.0f;
		xf.v[1] = 0.0f;
		xf.v[2] = 0.0f;
		xf.b = false;
		xf.a = false;
		GetTransform(&xf);
		if (mController)
		{
			mController->SetTransform(&xf);
			if (!mController->IsRunning())
				mController->Start(0);
		}
	}
	else if (mController->IsRunning())
		mController->Stop(0);

	bool result = Tick_00572CF0(a, dt);
	if (!result)
		goto done;

	if (mSpeed < 0.0f)
		mBackTime += dt;
	else
		mBackTime = 0;

	{
		static float sMinMove = gCity_00572CF0->CellWidthX() * 0.2f;
		float x = mPos1[0] - mPos0[0];
		float y = mPos1[1] - mPos0[1];
		float z = mPos1[2] - mPos0[2];
		float d[3];
		d[0] = mDir1[0] - mDir0[0];
		d[1] = mDir1[1] - mDir0[1];
		d[2] = mDir1[2] - mDir0[2];
		if (mSpeed == 0.0f &&
			(float)sqrt(z * z + y * y + x * x) < sMinMove &&
			(float)sqrt(d[2] * d[2] + d[1] * d[1] + d[0] * d[0]) < gStopDistance_00572CF0)
		{
			if ((mStillTime += dt) > gStopTime_00572CF0)
				Stuck_00572CF0();
		}
		else
		{
			ResetStuck_00572CF0();
			mStillTime = 0;
		}
	}

	if (mStillTime > gIdleLimit_00572CF0 &&
		!HasFlag_00572CF0(7) && !HasFlag_00572CF0(0x4d) && !HasFlag_00572CF0(0x4c) &&
		!HasFlag_00572CF0(0x4b) && !HasFlag_00572CF0(0x4e) && !HasFlag_00572CF0(0x10))
		return false;

	if (HasFlag_00572CF0(0x10) || HasFlag_00572CF0(0x4b) || HasFlag_00572CF0(0x4a) || HasFlag_00572CF0(0x4e) ||
		HasFlag_00572CF0(0x4d) || mFlag2cb || mCounting)
		goto done;

	if (mLifeLimit != 0.0f && mLife > mLifeLimit)
	{
		cISC4AutoManager_00572CF0* mgr = gCity_00572CF0->GetWatercraftManager();
		if (mgr && mgr->Contains(this) && !HasFlag_00572CF0(0x4c))
		{
			SetAutomataFlag(0x10000, 0);
			mLifeLimit = 0;
		}
		else
			Kill_00572CF0(0x49, 0, -1.0f, 0, 0, 0, 0);
		goto done;
	}
	if (HasFlag_00572CF0(0x4c) || GetState_00572CF0() == 7)
		goto done;

	mLife += dt;
	if (HasPath_00572CF0())
	{
		float lim = mMaxStep;
		float step;
		if (dt < 0.0f)
			step = 0.0f;
		else if (dt > lim)
			step = lim;
		else
			step = dt;
		Advance(step);
		Steer_00572CF0(&step);
		UpdateHeading_00572CF0();
		UpdateAnim_00572CF0();
		UpdateSound_00572CF0();
	}
	else if (CanReroute_00572CF0())
		Kill_00572CF0(0x48, 0, -1.0f, 0, 0, 0, 0);

done:
	UpdateEffects_00572CF0();
	UpdateLighting_00572CF0();
	return result;
}
#pragma code_seg()

// submitted: wave17-f; model claude-opus-5-5

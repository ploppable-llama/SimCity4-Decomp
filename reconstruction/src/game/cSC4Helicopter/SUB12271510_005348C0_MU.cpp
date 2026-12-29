// cSC4Helicopter_005348C0::MoveYReal: vertical movement of a helicopter; class layout as in the matched 0x0053AC50.
class cISTETerrain_005348C0
{
public:
	virtual void vfn_0x00_005348C0(); virtual void vfn_0x04_005348C0(); virtual void vfn_0x08_005348C0(); virtual void vfn_0x0C_005348C0();
	virtual void vfn_0x10_005348C0(); virtual void vfn_0x14_005348C0(); virtual void vfn_0x18_005348C0(); virtual void vfn_0x1C_005348C0();
	virtual void vfn_0x20_005348C0(); virtual void vfn_0x24_005348C0(); virtual void vfn_0x28_005348C0();
	virtual bool LocationIsInBounds(float x, float z);   // +0x2C
	virtual void vfn_0x30_005348C0(); virtual void vfn_0x34_005348C0(); virtual void vfn_0x38_005348C0(); virtual void vfn_0x3C_005348C0();
	virtual void vfn_0x40_005348C0(); virtual void vfn_0x44_005348C0(); virtual void vfn_0x48_005348C0(); virtual void vfn_0x4C_005348C0();
	virtual void vfn_0x50_005348C0(); virtual void vfn_0x54_005348C0(); virtual void vfn_0x58_005348C0(); virtual void vfn_0x5C_005348C0();
	virtual void vfn_0x60_005348C0(); virtual void vfn_0x64_005348C0(); virtual void vfn_0x68_005348C0(); virtual void vfn_0x6C_005348C0();
	virtual void vfn_0x70_005348C0();
	virtual float GetSeaLevel();                         // +0x74
	virtual float GetWaterLevel(float x, float z);         // +0x78
};

struct cS3DVector3_005348C0
{
	float x, y, z;
	cS3DVector3_005348C0() {}
	cS3DVector3_005348C0(float newX, float newY, float newZ) : x(newX), y(newY), z(newZ) {}
	float &operator[](int axis) { return (&x)[axis]; }
	const float &operator[](int axis) const { return (&x)[axis]; }
};

class cISC4Occupant_005348C0
{
public:
	virtual bool QueryInterface(unsigned long iid, void **out);
	virtual unsigned long AddRef();
	virtual unsigned long Release();
	virtual void vfn_0x0C_005348C0(); virtual void vfn_0x10_005348C0(); virtual void vfn_0x14_005348C0(); virtual void vfn_0x18_005348C0();
	virtual void vfn_0x1C_005348C0(); virtual void vfn_0x20_005348C0(); virtual void vfn_0x24_005348C0();
	virtual void GetBoundingBox(cS3DVector3_005348C0 &low, cS3DVector3_005348C0 &high);   // +0x28
};

class cISC4OccupantManager_005348C0
{
public:
	virtual void vfn_0x00_005348C0(); virtual void vfn_0x04_005348C0(); virtual void vfn_0x08_005348C0(); virtual void vfn_0x0C_005348C0();
	virtual void vfn_0x10_005348C0(); virtual void vfn_0x14_005348C0(); virtual void vfn_0x18_005348C0(); virtual void vfn_0x1C_005348C0();
	virtual void vfn_0x20_005348C0(); virtual void vfn_0x24_005348C0(); virtual void vfn_0x28_005348C0(); virtual void vfn_0x2C_005348C0();
	virtual void vfn_0x30_005348C0(); virtual void vfn_0x34_005348C0(); virtual void vfn_0x38_005348C0(); virtual void vfn_0x3C_005348C0();
	virtual void vfn_0x40_005348C0(); virtual void vfn_0x44_005348C0(); virtual void vfn_0x48_005348C0(); virtual void vfn_0x4C_005348C0();
	virtual void vfn_0x50_005348C0(); virtual void vfn_0x54_005348C0(); virtual void vfn_0x58_005348C0(); virtual void vfn_0x5C_005348C0();
	virtual void vfn_0x60_005348C0(); virtual void vfn_0x64_005348C0(); virtual void vfn_0x68_005348C0(); virtual void vfn_0x6C_005348C0();
	virtual void vfn_0x70_005348C0();
	virtual void GetFirstOccupantByPosition(cISC4Occupant_005348C0 **out, float x, float z, unsigned long type);   // +0x74
};

extern cISTETerrain_005348C0 *gTerrain_005348C0;         // 0x00B43CF4
extern cISC4OccupantManager_005348C0 *gOccupantManager_005348C0;  // 0x00B43D0C

struct cModelTransform_005348C0
{
	char pad_0x00[0x18];
	cS3DVector3_005348C0 position;   // +0x18
};

struct cFlightState_005348C0
{
	int field_0x00;
	int phase;                // +0x04
	int field_0x08;
	int direction;            // +0x0C
	char pad_0x10[0x84];
	cModelTransform_005348C0 *model;   // +0x94
	char pad_0x98[0x38];
	cS3DVector3_005348C0 velocity;     // +0xD0
	char pad_0xDC[0x28];
	cS3DVector3_005348C0 field_0x104;
	char pad_0x110[8];
	float field_0x118;
	char pad_0x11C[4];
	cS3DVector3_005348C0 newVelocity;  // +0x120
	char pad_0x12C[0xC];
	float height;             // +0x138
	int field_0x13C;
	char pad_0x140[8];
	float distance;           // +0x148
	char pad_0x14C[4];
	float groundHeight;       // +0x150
	float roofHeight;         // +0x154
	char pad_0x158[0x18];
	int isBelowSurface;       // +0x170
	char pad_0x174[0x58];
	int mode;                 // +0x1CC
};

class cSC4Helicopter_005348C0
{
public:
	float GetAltitude(const cS3DVector3_005348C0 &position);
	void MoveYReal(cFlightState_005348C0 *state, float dt);

	char pad_0x00[0x40];
	cS3DVector3_005348C0 mPosition;    // +0x40
};

#pragma code_seg(".text$005348C0")
void cSC4Helicopter_005348C0::MoveYReal(cFlightState_005348C0 *state, float dt)
{
	float altitude = GetAltitude(mPosition);
	state->roofHeight = state->groundHeight = altitude * 3.3333333f;
	state->field_0x13C = 0;

	cISTETerrain_005348C0 *terrain = gTerrain_005348C0;
	// kept in a bool and used twice, as in the matched 0x0053AC50 (same class), 0x00507470 and 0x00503CB0
	bool inBounds = terrain->LocationIsInBounds(mPosition.x, mPosition.z);
	if (inBounds)
	{
		cISC4Occupant_005348C0 *building = 0;
		gOccupantManager_005348C0->GetFirstOccupantByPosition(&building, mPosition.x, mPosition.z, 0x278128A0);
		if (building)
		{
			cS3DVector3_005348C0 low, high;
			building->GetBoundingBox(low, high);
			state->roofHeight = high.y * 3.3333333f;
			building->Release();
		}
	}
	float surface = inBounds ? terrain->GetWaterLevel(mPosition.x, mPosition.z) : terrain->GetSeaLevel();
	state->isBelowSurface = surface > altitude;

	if (state->phase == 5 || state->phase == 6)
		return;

	// velocity is read through operator[] (as declared in 0x0053AC50): the binary copies this value with fld/fst, velocity.y copies it through a register
	if ((state->newVelocity.y = state->velocity[1]) > 0.0f)
		state->direction = 1;
	else
		state->direction = -1;

	if (state->mode == 1 && state->distance < 400.0f)
	{
		state->newVelocity.y = 0.0f;
		state->velocity[1] = 0.0f;
		return;
	}
	if (state->phase == 0)
	{
		if (state->mode == 0)
		{
			state->newVelocity.y = 0.0f;
			state->velocity[1] = 0.0f;
			return;
		}
		if (state->newVelocity.y < 0.0f)
		{
			state->newVelocity.y = 0.0f;
			state->velocity[1] = 0.0f;
		}
	}
	state->velocity[1] = state->newVelocity.y;
	state->model->position.y += dt * state->newVelocity.y;
	state->height = state->model->position.y - state->groundHeight;
	if (state->phase == 0 && state->newVelocity.y > 0.0f)
	{
		state->field_0x104.x = state->field_0x104.y = state->field_0x104.z = 0.0f;
		state->field_0x118 = 0.0f;
	}
}
#pragma code_seg()
// submitted: noratheexplora; model Claude Opus 5.6
